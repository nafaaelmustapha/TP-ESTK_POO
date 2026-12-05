public class Exercice5 {
    static void bonus(Etudiant e) { e.ajouterNote(20); }
    public static void main(String[] args) {
        Etudiant e1 = new Etudiant("R1", "Nom", "Prenom");
        e1.ajouterNote(12);
        Etudiant e2 = e1; // copie de la référence : alias
        e2.ajouterNote(15);
        System.out.println("Etape 1 : " + e1.nombreNotes() + " " + e2.nombreNotes());

        Etudiant e3 = new Etudiant(e1); // copie indépendante
        e3.ajouterNote(18);
        System.out.println("Etape 2 : " + e1.nombreNotes() + " " + e3.nombreNotes());

        bonus(e1);
        System.out.println("Etape 3 : " + e1.nombreNotes());
    }
}