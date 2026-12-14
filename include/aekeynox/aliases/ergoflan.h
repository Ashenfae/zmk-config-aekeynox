#include <dt-bindings/zmk/keys.h>
#define USE_ALPHA_ON_OUTER_KEYS

/**
 * Action Combos
 */

#define X_UNDO  &kp CMD(SQT)
#define X_CUT   &kp CMD(Q)
#define X_COPY  &kp CMD(COMMA)
#define X_PASTE &kp CMD(V)
#define X_REDO  &kp CMD(P)

#define X_CTL_W &kp CMD(T)
#define X_SAVE  &kp CMD(S)
#define X_ALL   &kp CMD(A)

#define SA(key) LS(RA(key))

/**
 * Diacritics
 */
 
#define DEAD_CIRCUMFLEX C 
#define DEAD_DIAERESIS  RA(L)
#define DEAD_TILDE      RA(F)
 
#define C_UGRV  &kp RA(SEMI)         // ù
#define SC_UGRV &kp SA(SEMI)         // Ù
#define  C_ACIR DI_CIR    A          // â
#define SC_ACIR DI_CIR LS(A)         // Â
#define  C_OCIR DI_CIR    E          // ô 
#define SC_OCIR DI_CIR LS(E)         // Ô
#define  C_UCIR DI_CIR    SEMI       // û
#define SC_UCIR DI_CIR LS(SEMI)      // Û 
#define  C_ADIA DI_DIA    A          // ä
#define SC_ADIA DI_DIA LS(A)         // Ä
#define  C_IDIA DI_DIA    L          // ï 
#define SC_IDIA DI_DIA LS(L)         // Ï
#define  C_EDIA DI_DIA    D          // ë
#define SC_EDIA DI_DIA LS(D)         // Ë
#define  C_UDIA DI_DIA    SEMI       // ü
#define SC_UDIA DI_DIA LS(SEMI)      // Ü
#define  C_ODIA DI_DIA    E          // ö
#define SC_ODIA DI_DIA LS(E)         // Ö
#define  C_ICIR DI_CIR    L          // î
#define SC_ICIR DI_CIR LS(L)         // Î
#define  C_OE   &kp RA(E)            // œ
#define SC_OE   &kp SA(E)            // œ
#define  C_AE   &kp RA(A)            // æ
#define SC_AE   &kp SA(A)            // Æ
#define  C_SZ &digraph RA(S)    S    // ß
#define SC_SZ &digraph RA(S) LS(S)   // ẞ
#define  C_AO   &kp RA(BSLH)         // ꜵ
#define SC_AO   &kp SA(BSLH)         // Ꜵ
#define  C_NTLD DI_TLD    F          // ñ
#define SC_NTLD DI_TLD LS(F)         // Ñ
#define  C_ETH  &digraph RA(S)    I  // ð
#define SC_ETH  &digraph RA(S) LS(I) // Ð
#define  C_THRN &digraph RA(S)    K  // þ
#define SC_THRN &digraph RA(S) LS(K) // Þ

#include "dead_keys.h"


/**
 * Arsenik Symbols:
 *   ^<>$% @&*'`
 *   {()}= \+-/"
 *   ~[]_# |!;:?
 */

// first row
#define S_CARET &kp RA(N6)
#define S_LT    &kp RA(N4)
#define S_GT    &kp RA(N7)
#define S_DLLR  &kp GRAVE
#define S_PRCNT &kp EQUAL
#define S_AT    &kp N6
#define S_AMPS  &kp RA(R)
#define S_STAR  &kp KP_MULTIPLY
#define S_SQT   &kp RA(C)
#define S_GRAVE &digraph RA(Z) SPACE

// second row
#define S_LBRC  &kp SA(N4)
#define S_LPAR  &kp N4
#define S_RPAR  &kp N7
#define S_RBRC  &kp SA(N7)
#define S_EQUAL &kp MINUS
#define S_BSLH  &kp RA(Y)
#define S_PLUS  &kp KP_PLUS
#define S_MINUS &kp KP_MINUS
#define S_FSLH  &kp KP_DIVIDE
#define S_DQT   &kp N1

// third row
#define S_TILDE &kp RA(LBKT)
#define S_LBKT  &kp LS(N4)
#define S_RBKT  &kp LS(N7)
#define S_HASH  &kp N5
#define S_UNDER &kp LS(N3)
#define S_PIPE  &kp RA(Q)
#define S_EXCL  &kp LS(DOT)
#define S_SEMI  &kp LS(N)
#define S_COLON &kp RA(N)
#define S_QMARK &kp LS(O)

// extra
#define S_COMMA  &kp DOT
#define S_DOT    &kp N
#define S_MONEY  &digraph LS(SPACE) LS(GRAVE)
#define S_DEGRE  &digraph LS(SPACE) SA(EQUAL)
#define S_HYPHEN &kp N3
#define S_MDOT   &kp LS(C)
#define C_ELLIP  &kp SA(N)
#define C_NBHYP  &kp RA(N3)
#define C_LQT    &kp N2
#define C_RQT    &kp N9
#define C_ASH    &digraph RA(S) RA(A)

/**
 * Caps-Word
 */

#define CAPS_WORD_SHIFT_LIST \
    BSLH  Q  W  E  R  T    Y  U  I         P     LBKT    \
    NUBS  A  S  D  F  G    H  J  K      L  SEMI  SQT     \
    RBKT  Z        V  B       M  COMMA     FSLH  RA(NUBS)

#define CAPS_WORD_CONTINUE_LIST O C X LS(C) DOT DEAD_CIRCUMFLEX DEAD_DIAERESIS DEAD_TILDE 
