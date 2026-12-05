from copy import deepcopy
from Etudiant import Etudiant

def bonus(e):
    e.ajouter_note(20)

e1 = Etudiant("R1", "Nom", "Prenom")
e1.ajouter_note(12)
e2 = e1                 # alias : même objet
e2.ajouter_note(15)
print("Etape 1 :", e1.nombre_notes(), e2.nombre_notes())  # 2, 2

e3 = deepcopy(e1)       # copie indépendante
e3.ajouter_note(18)
print("Etape 2 :", e1.nombre_notes(), e3.nombre_notes())  # 2, 3

bonus(e1)
print("Etape 3 :", e1.nombre_notes())  # 3