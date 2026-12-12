#ifndef autoturism_hpp
#define autoturism_hpp

#include "vehicul.hpp"

class autoturism : public vehicul {
private:
    int nr_locuri;
    bool cutie_automata;

protected:
    void afisare(std::ostream& os) const override;

public:
    autoturism();
    autoturism(const std::string& marca, const std::string& model, int an_fabricatie,
               int kilometraj, double tarif_pe_zi, double consum_mediu,
               int nr_locuri, bool cutie_automata);

    int get_nr_locuri() const;
    bool are_cutie_automata() const;

    std::shared_ptr<vehicul> clone() const override;
    double calculeaza_garantie_specifica() const override;
    double estimeaza_cost_carburant(int distanta_km, double pret_unitate) const override;
    double calculeaza_tarif_adaptat(int nr_zile) const override;
};

#endif