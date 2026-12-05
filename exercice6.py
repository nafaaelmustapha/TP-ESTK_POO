from etudiant import Etudiant
a = Etudiant('R130456789', 'El Idrissi', 'Amine')
b = a
c = Etudiant('R130456789', 'El Idrissi', 'Amine')
d = Etudiant('R135551234', 'El Idrissi', 'Amine')
for nom, obj in [('b', b), ('c', c), ('d', d)]:
    print(f'a/{nom} : identite={a is obj}, egalite={a == obj}')
print('Taille ensemble :', len({a, b, c, d}))
s1 = 'SD-RCC'
s2 = ''.join(['SD', '-RCC'])
print('Chaines : ==', s1 == s2, ', is', s1 is s2)
