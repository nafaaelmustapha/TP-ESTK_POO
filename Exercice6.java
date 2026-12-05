import java.util.Arrays;
import java.util.HashSet;
public class Exercice6 {
    public static void main(String[] args) {
        Etudiant a = new Etudiant("R130456789", "El Idrissi", "Amine"), b = a;
        Etudiant c = new Etudiant("R130456789", "El Idrissi", "Amine");
        Etudiant d = new Etudiant("R135551234", "El Idrissi", "Amine");
        Etudiant[] tab = {b,c,d}; String[] noms = {"b","c","d"};
        for (int i=0; i<tab.length; i++) System.out.println("a/" + noms[i] + " : identite=" + (a==tab[i]) + ", egalite=" + a.equals(tab[i]));
        System.out.println("Taille ensemble : " + new HashSet<>(Arrays.asList(a,b,c,d)).size());
        String s1 = "SD-RCC", s2 = new String("SD-RCC");
        System.out.println("Chaines : == " + (s1==s2) + ", equals " + s1.equals(s2));
    }
}
