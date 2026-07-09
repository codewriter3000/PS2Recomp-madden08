#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0065BB58
// Address: 0x65bb58 - 0x65cd60
void sub_0065BB58_0x65bb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065BB58_0x65bb58");
#endif

    switch (ctx->pc) {
        case 0x65bb58u: goto label_65bb58;
        case 0x65bb5cu: goto label_65bb5c;
        case 0x65bb60u: goto label_65bb60;
        case 0x65bb64u: goto label_65bb64;
        case 0x65bb68u: goto label_65bb68;
        case 0x65bb6cu: goto label_65bb6c;
        case 0x65bb70u: goto label_65bb70;
        case 0x65bb74u: goto label_65bb74;
        case 0x65bb78u: goto label_65bb78;
        case 0x65bb7cu: goto label_65bb7c;
        case 0x65bb80u: goto label_65bb80;
        case 0x65bb84u: goto label_65bb84;
        case 0x65bb88u: goto label_65bb88;
        case 0x65bb8cu: goto label_65bb8c;
        case 0x65bb90u: goto label_65bb90;
        case 0x65bb94u: goto label_65bb94;
        case 0x65bb98u: goto label_65bb98;
        case 0x65bb9cu: goto label_65bb9c;
        case 0x65bba0u: goto label_65bba0;
        case 0x65bba4u: goto label_65bba4;
        case 0x65bba8u: goto label_65bba8;
        case 0x65bbacu: goto label_65bbac;
        case 0x65bbb0u: goto label_65bbb0;
        case 0x65bbb4u: goto label_65bbb4;
        case 0x65bbb8u: goto label_65bbb8;
        case 0x65bbbcu: goto label_65bbbc;
        case 0x65bbc0u: goto label_65bbc0;
        case 0x65bbc4u: goto label_65bbc4;
        case 0x65bbc8u: goto label_65bbc8;
        case 0x65bbccu: goto label_65bbcc;
        case 0x65bbd0u: goto label_65bbd0;
        case 0x65bbd4u: goto label_65bbd4;
        case 0x65bbd8u: goto label_65bbd8;
        case 0x65bbdcu: goto label_65bbdc;
        case 0x65bbe0u: goto label_65bbe0;
        case 0x65bbe4u: goto label_65bbe4;
        case 0x65bbe8u: goto label_65bbe8;
        case 0x65bbecu: goto label_65bbec;
        case 0x65bbf0u: goto label_65bbf0;
        case 0x65bbf4u: goto label_65bbf4;
        case 0x65bbf8u: goto label_65bbf8;
        case 0x65bbfcu: goto label_65bbfc;
        case 0x65bc00u: goto label_65bc00;
        case 0x65bc04u: goto label_65bc04;
        case 0x65bc08u: goto label_65bc08;
        case 0x65bc0cu: goto label_65bc0c;
        case 0x65bc10u: goto label_65bc10;
        case 0x65bc14u: goto label_65bc14;
        case 0x65bc18u: goto label_65bc18;
        case 0x65bc1cu: goto label_65bc1c;
        case 0x65bc20u: goto label_65bc20;
        case 0x65bc24u: goto label_65bc24;
        case 0x65bc28u: goto label_65bc28;
        case 0x65bc2cu: goto label_65bc2c;
        case 0x65bc30u: goto label_65bc30;
        case 0x65bc34u: goto label_65bc34;
        case 0x65bc38u: goto label_65bc38;
        case 0x65bc3cu: goto label_65bc3c;
        case 0x65bc40u: goto label_65bc40;
        case 0x65bc44u: goto label_65bc44;
        case 0x65bc48u: goto label_65bc48;
        case 0x65bc4cu: goto label_65bc4c;
        case 0x65bc50u: goto label_65bc50;
        case 0x65bc54u: goto label_65bc54;
        case 0x65bc58u: goto label_65bc58;
        case 0x65bc5cu: goto label_65bc5c;
        case 0x65bc60u: goto label_65bc60;
        case 0x65bc64u: goto label_65bc64;
        case 0x65bc68u: goto label_65bc68;
        case 0x65bc6cu: goto label_65bc6c;
        case 0x65bc70u: goto label_65bc70;
        case 0x65bc74u: goto label_65bc74;
        case 0x65bc78u: goto label_65bc78;
        case 0x65bc7cu: goto label_65bc7c;
        case 0x65bc80u: goto label_65bc80;
        case 0x65bc84u: goto label_65bc84;
        case 0x65bc88u: goto label_65bc88;
        case 0x65bc8cu: goto label_65bc8c;
        case 0x65bc90u: goto label_65bc90;
        case 0x65bc94u: goto label_65bc94;
        case 0x65bc98u: goto label_65bc98;
        case 0x65bc9cu: goto label_65bc9c;
        case 0x65bca0u: goto label_65bca0;
        case 0x65bca4u: goto label_65bca4;
        case 0x65bca8u: goto label_65bca8;
        case 0x65bcacu: goto label_65bcac;
        case 0x65bcb0u: goto label_65bcb0;
        case 0x65bcb4u: goto label_65bcb4;
        case 0x65bcb8u: goto label_65bcb8;
        case 0x65bcbcu: goto label_65bcbc;
        case 0x65bcc0u: goto label_65bcc0;
        case 0x65bcc4u: goto label_65bcc4;
        case 0x65bcc8u: goto label_65bcc8;
        case 0x65bcccu: goto label_65bccc;
        case 0x65bcd0u: goto label_65bcd0;
        case 0x65bcd4u: goto label_65bcd4;
        case 0x65bcd8u: goto label_65bcd8;
        case 0x65bcdcu: goto label_65bcdc;
        case 0x65bce0u: goto label_65bce0;
        case 0x65bce4u: goto label_65bce4;
        case 0x65bce8u: goto label_65bce8;
        case 0x65bcecu: goto label_65bcec;
        case 0x65bcf0u: goto label_65bcf0;
        case 0x65bcf4u: goto label_65bcf4;
        case 0x65bcf8u: goto label_65bcf8;
        case 0x65bcfcu: goto label_65bcfc;
        case 0x65bd00u: goto label_65bd00;
        case 0x65bd04u: goto label_65bd04;
        case 0x65bd08u: goto label_65bd08;
        case 0x65bd0cu: goto label_65bd0c;
        case 0x65bd10u: goto label_65bd10;
        case 0x65bd14u: goto label_65bd14;
        case 0x65bd18u: goto label_65bd18;
        case 0x65bd1cu: goto label_65bd1c;
        case 0x65bd20u: goto label_65bd20;
        case 0x65bd24u: goto label_65bd24;
        case 0x65bd28u: goto label_65bd28;
        case 0x65bd2cu: goto label_65bd2c;
        case 0x65bd30u: goto label_65bd30;
        case 0x65bd34u: goto label_65bd34;
        case 0x65bd38u: goto label_65bd38;
        case 0x65bd3cu: goto label_65bd3c;
        case 0x65bd40u: goto label_65bd40;
        case 0x65bd44u: goto label_65bd44;
        case 0x65bd48u: goto label_65bd48;
        case 0x65bd4cu: goto label_65bd4c;
        case 0x65bd50u: goto label_65bd50;
        case 0x65bd54u: goto label_65bd54;
        case 0x65bd58u: goto label_65bd58;
        case 0x65bd5cu: goto label_65bd5c;
        case 0x65bd60u: goto label_65bd60;
        case 0x65bd64u: goto label_65bd64;
        case 0x65bd68u: goto label_65bd68;
        case 0x65bd6cu: goto label_65bd6c;
        case 0x65bd70u: goto label_65bd70;
        case 0x65bd74u: goto label_65bd74;
        case 0x65bd78u: goto label_65bd78;
        case 0x65bd7cu: goto label_65bd7c;
        case 0x65bd80u: goto label_65bd80;
        case 0x65bd84u: goto label_65bd84;
        case 0x65bd88u: goto label_65bd88;
        case 0x65bd8cu: goto label_65bd8c;
        case 0x65bd90u: goto label_65bd90;
        case 0x65bd94u: goto label_65bd94;
        case 0x65bd98u: goto label_65bd98;
        case 0x65bd9cu: goto label_65bd9c;
        case 0x65bda0u: goto label_65bda0;
        case 0x65bda4u: goto label_65bda4;
        case 0x65bda8u: goto label_65bda8;
        case 0x65bdacu: goto label_65bdac;
        case 0x65bdb0u: goto label_65bdb0;
        case 0x65bdb4u: goto label_65bdb4;
        case 0x65bdb8u: goto label_65bdb8;
        case 0x65bdbcu: goto label_65bdbc;
        case 0x65bdc0u: goto label_65bdc0;
        case 0x65bdc4u: goto label_65bdc4;
        case 0x65bdc8u: goto label_65bdc8;
        case 0x65bdccu: goto label_65bdcc;
        case 0x65bdd0u: goto label_65bdd0;
        case 0x65bdd4u: goto label_65bdd4;
        case 0x65bdd8u: goto label_65bdd8;
        case 0x65bddcu: goto label_65bddc;
        case 0x65bde0u: goto label_65bde0;
        case 0x65bde4u: goto label_65bde4;
        case 0x65bde8u: goto label_65bde8;
        case 0x65bdecu: goto label_65bdec;
        case 0x65bdf0u: goto label_65bdf0;
        case 0x65bdf4u: goto label_65bdf4;
        case 0x65bdf8u: goto label_65bdf8;
        case 0x65bdfcu: goto label_65bdfc;
        case 0x65be00u: goto label_65be00;
        case 0x65be04u: goto label_65be04;
        case 0x65be08u: goto label_65be08;
        case 0x65be0cu: goto label_65be0c;
        case 0x65be10u: goto label_65be10;
        case 0x65be14u: goto label_65be14;
        case 0x65be18u: goto label_65be18;
        case 0x65be1cu: goto label_65be1c;
        case 0x65be20u: goto label_65be20;
        case 0x65be24u: goto label_65be24;
        case 0x65be28u: goto label_65be28;
        case 0x65be2cu: goto label_65be2c;
        case 0x65be30u: goto label_65be30;
        case 0x65be34u: goto label_65be34;
        case 0x65be38u: goto label_65be38;
        case 0x65be3cu: goto label_65be3c;
        case 0x65be40u: goto label_65be40;
        case 0x65be44u: goto label_65be44;
        case 0x65be48u: goto label_65be48;
        case 0x65be4cu: goto label_65be4c;
        case 0x65be50u: goto label_65be50;
        case 0x65be54u: goto label_65be54;
        case 0x65be58u: goto label_65be58;
        case 0x65be5cu: goto label_65be5c;
        case 0x65be60u: goto label_65be60;
        case 0x65be64u: goto label_65be64;
        case 0x65be68u: goto label_65be68;
        case 0x65be6cu: goto label_65be6c;
        case 0x65be70u: goto label_65be70;
        case 0x65be74u: goto label_65be74;
        case 0x65be78u: goto label_65be78;
        case 0x65be7cu: goto label_65be7c;
        case 0x65be80u: goto label_65be80;
        case 0x65be84u: goto label_65be84;
        case 0x65be88u: goto label_65be88;
        case 0x65be8cu: goto label_65be8c;
        case 0x65be90u: goto label_65be90;
        case 0x65be94u: goto label_65be94;
        case 0x65be98u: goto label_65be98;
        case 0x65be9cu: goto label_65be9c;
        case 0x65bea0u: goto label_65bea0;
        case 0x65bea4u: goto label_65bea4;
        case 0x65bea8u: goto label_65bea8;
        case 0x65beacu: goto label_65beac;
        case 0x65beb0u: goto label_65beb0;
        case 0x65beb4u: goto label_65beb4;
        case 0x65beb8u: goto label_65beb8;
        case 0x65bebcu: goto label_65bebc;
        case 0x65bec0u: goto label_65bec0;
        case 0x65bec4u: goto label_65bec4;
        case 0x65bec8u: goto label_65bec8;
        case 0x65beccu: goto label_65becc;
        case 0x65bed0u: goto label_65bed0;
        case 0x65bed4u: goto label_65bed4;
        case 0x65bed8u: goto label_65bed8;
        case 0x65bedcu: goto label_65bedc;
        case 0x65bee0u: goto label_65bee0;
        case 0x65bee4u: goto label_65bee4;
        case 0x65bee8u: goto label_65bee8;
        case 0x65beecu: goto label_65beec;
        case 0x65bef0u: goto label_65bef0;
        case 0x65bef4u: goto label_65bef4;
        case 0x65bef8u: goto label_65bef8;
        case 0x65befcu: goto label_65befc;
        case 0x65bf00u: goto label_65bf00;
        case 0x65bf04u: goto label_65bf04;
        case 0x65bf08u: goto label_65bf08;
        case 0x65bf0cu: goto label_65bf0c;
        case 0x65bf10u: goto label_65bf10;
        case 0x65bf14u: goto label_65bf14;
        case 0x65bf18u: goto label_65bf18;
        case 0x65bf1cu: goto label_65bf1c;
        case 0x65bf20u: goto label_65bf20;
        case 0x65bf24u: goto label_65bf24;
        case 0x65bf28u: goto label_65bf28;
        case 0x65bf2cu: goto label_65bf2c;
        case 0x65bf30u: goto label_65bf30;
        case 0x65bf34u: goto label_65bf34;
        case 0x65bf38u: goto label_65bf38;
        case 0x65bf3cu: goto label_65bf3c;
        case 0x65bf40u: goto label_65bf40;
        case 0x65bf44u: goto label_65bf44;
        case 0x65bf48u: goto label_65bf48;
        case 0x65bf4cu: goto label_65bf4c;
        case 0x65bf50u: goto label_65bf50;
        case 0x65bf54u: goto label_65bf54;
        case 0x65bf58u: goto label_65bf58;
        case 0x65bf5cu: goto label_65bf5c;
        case 0x65bf60u: goto label_65bf60;
        case 0x65bf64u: goto label_65bf64;
        case 0x65bf68u: goto label_65bf68;
        case 0x65bf6cu: goto label_65bf6c;
        case 0x65bf70u: goto label_65bf70;
        case 0x65bf74u: goto label_65bf74;
        case 0x65bf78u: goto label_65bf78;
        case 0x65bf7cu: goto label_65bf7c;
        case 0x65bf80u: goto label_65bf80;
        case 0x65bf84u: goto label_65bf84;
        case 0x65bf88u: goto label_65bf88;
        case 0x65bf8cu: goto label_65bf8c;
        case 0x65bf90u: goto label_65bf90;
        case 0x65bf94u: goto label_65bf94;
        case 0x65bf98u: goto label_65bf98;
        case 0x65bf9cu: goto label_65bf9c;
        case 0x65bfa0u: goto label_65bfa0;
        case 0x65bfa4u: goto label_65bfa4;
        case 0x65bfa8u: goto label_65bfa8;
        case 0x65bfacu: goto label_65bfac;
        case 0x65bfb0u: goto label_65bfb0;
        case 0x65bfb4u: goto label_65bfb4;
        case 0x65bfb8u: goto label_65bfb8;
        case 0x65bfbcu: goto label_65bfbc;
        case 0x65bfc0u: goto label_65bfc0;
        case 0x65bfc4u: goto label_65bfc4;
        case 0x65bfc8u: goto label_65bfc8;
        case 0x65bfccu: goto label_65bfcc;
        case 0x65bfd0u: goto label_65bfd0;
        case 0x65bfd4u: goto label_65bfd4;
        case 0x65bfd8u: goto label_65bfd8;
        case 0x65bfdcu: goto label_65bfdc;
        case 0x65bfe0u: goto label_65bfe0;
        case 0x65bfe4u: goto label_65bfe4;
        case 0x65bfe8u: goto label_65bfe8;
        case 0x65bfecu: goto label_65bfec;
        case 0x65bff0u: goto label_65bff0;
        case 0x65bff4u: goto label_65bff4;
        case 0x65bff8u: goto label_65bff8;
        case 0x65bffcu: goto label_65bffc;
        case 0x65c000u: goto label_65c000;
        case 0x65c004u: goto label_65c004;
        case 0x65c008u: goto label_65c008;
        case 0x65c00cu: goto label_65c00c;
        case 0x65c010u: goto label_65c010;
        case 0x65c014u: goto label_65c014;
        case 0x65c018u: goto label_65c018;
        case 0x65c01cu: goto label_65c01c;
        case 0x65c020u: goto label_65c020;
        case 0x65c024u: goto label_65c024;
        case 0x65c028u: goto label_65c028;
        case 0x65c02cu: goto label_65c02c;
        case 0x65c030u: goto label_65c030;
        case 0x65c034u: goto label_65c034;
        case 0x65c038u: goto label_65c038;
        case 0x65c03cu: goto label_65c03c;
        case 0x65c040u: goto label_65c040;
        case 0x65c044u: goto label_65c044;
        case 0x65c048u: goto label_65c048;
        case 0x65c04cu: goto label_65c04c;
        case 0x65c050u: goto label_65c050;
        case 0x65c054u: goto label_65c054;
        case 0x65c058u: goto label_65c058;
        case 0x65c05cu: goto label_65c05c;
        case 0x65c060u: goto label_65c060;
        case 0x65c064u: goto label_65c064;
        case 0x65c068u: goto label_65c068;
        case 0x65c06cu: goto label_65c06c;
        case 0x65c070u: goto label_65c070;
        case 0x65c074u: goto label_65c074;
        case 0x65c078u: goto label_65c078;
        case 0x65c07cu: goto label_65c07c;
        case 0x65c080u: goto label_65c080;
        case 0x65c084u: goto label_65c084;
        case 0x65c088u: goto label_65c088;
        case 0x65c08cu: goto label_65c08c;
        case 0x65c090u: goto label_65c090;
        case 0x65c094u: goto label_65c094;
        case 0x65c098u: goto label_65c098;
        case 0x65c09cu: goto label_65c09c;
        case 0x65c0a0u: goto label_65c0a0;
        case 0x65c0a4u: goto label_65c0a4;
        case 0x65c0a8u: goto label_65c0a8;
        case 0x65c0acu: goto label_65c0ac;
        case 0x65c0b0u: goto label_65c0b0;
        case 0x65c0b4u: goto label_65c0b4;
        case 0x65c0b8u: goto label_65c0b8;
        case 0x65c0bcu: goto label_65c0bc;
        case 0x65c0c0u: goto label_65c0c0;
        case 0x65c0c4u: goto label_65c0c4;
        case 0x65c0c8u: goto label_65c0c8;
        case 0x65c0ccu: goto label_65c0cc;
        case 0x65c0d0u: goto label_65c0d0;
        case 0x65c0d4u: goto label_65c0d4;
        case 0x65c0d8u: goto label_65c0d8;
        case 0x65c0dcu: goto label_65c0dc;
        case 0x65c0e0u: goto label_65c0e0;
        case 0x65c0e4u: goto label_65c0e4;
        case 0x65c0e8u: goto label_65c0e8;
        case 0x65c0ecu: goto label_65c0ec;
        case 0x65c0f0u: goto label_65c0f0;
        case 0x65c0f4u: goto label_65c0f4;
        case 0x65c0f8u: goto label_65c0f8;
        case 0x65c0fcu: goto label_65c0fc;
        case 0x65c100u: goto label_65c100;
        case 0x65c104u: goto label_65c104;
        case 0x65c108u: goto label_65c108;
        case 0x65c10cu: goto label_65c10c;
        case 0x65c110u: goto label_65c110;
        case 0x65c114u: goto label_65c114;
        case 0x65c118u: goto label_65c118;
        case 0x65c11cu: goto label_65c11c;
        case 0x65c120u: goto label_65c120;
        case 0x65c124u: goto label_65c124;
        case 0x65c128u: goto label_65c128;
        case 0x65c12cu: goto label_65c12c;
        case 0x65c130u: goto label_65c130;
        case 0x65c134u: goto label_65c134;
        case 0x65c138u: goto label_65c138;
        case 0x65c13cu: goto label_65c13c;
        case 0x65c140u: goto label_65c140;
        case 0x65c144u: goto label_65c144;
        case 0x65c148u: goto label_65c148;
        case 0x65c14cu: goto label_65c14c;
        case 0x65c150u: goto label_65c150;
        case 0x65c154u: goto label_65c154;
        case 0x65c158u: goto label_65c158;
        case 0x65c15cu: goto label_65c15c;
        case 0x65c160u: goto label_65c160;
        case 0x65c164u: goto label_65c164;
        case 0x65c168u: goto label_65c168;
        case 0x65c16cu: goto label_65c16c;
        case 0x65c170u: goto label_65c170;
        case 0x65c174u: goto label_65c174;
        case 0x65c178u: goto label_65c178;
        case 0x65c17cu: goto label_65c17c;
        case 0x65c180u: goto label_65c180;
        case 0x65c184u: goto label_65c184;
        case 0x65c188u: goto label_65c188;
        case 0x65c18cu: goto label_65c18c;
        case 0x65c190u: goto label_65c190;
        case 0x65c194u: goto label_65c194;
        case 0x65c198u: goto label_65c198;
        case 0x65c19cu: goto label_65c19c;
        case 0x65c1a0u: goto label_65c1a0;
        case 0x65c1a4u: goto label_65c1a4;
        case 0x65c1a8u: goto label_65c1a8;
        case 0x65c1acu: goto label_65c1ac;
        case 0x65c1b0u: goto label_65c1b0;
        case 0x65c1b4u: goto label_65c1b4;
        case 0x65c1b8u: goto label_65c1b8;
        case 0x65c1bcu: goto label_65c1bc;
        case 0x65c1c0u: goto label_65c1c0;
        case 0x65c1c4u: goto label_65c1c4;
        case 0x65c1c8u: goto label_65c1c8;
        case 0x65c1ccu: goto label_65c1cc;
        case 0x65c1d0u: goto label_65c1d0;
        case 0x65c1d4u: goto label_65c1d4;
        case 0x65c1d8u: goto label_65c1d8;
        case 0x65c1dcu: goto label_65c1dc;
        case 0x65c1e0u: goto label_65c1e0;
        case 0x65c1e4u: goto label_65c1e4;
        case 0x65c1e8u: goto label_65c1e8;
        case 0x65c1ecu: goto label_65c1ec;
        case 0x65c1f0u: goto label_65c1f0;
        case 0x65c1f4u: goto label_65c1f4;
        case 0x65c1f8u: goto label_65c1f8;
        case 0x65c1fcu: goto label_65c1fc;
        case 0x65c200u: goto label_65c200;
        case 0x65c204u: goto label_65c204;
        case 0x65c208u: goto label_65c208;
        case 0x65c20cu: goto label_65c20c;
        case 0x65c210u: goto label_65c210;
        case 0x65c214u: goto label_65c214;
        case 0x65c218u: goto label_65c218;
        case 0x65c21cu: goto label_65c21c;
        case 0x65c220u: goto label_65c220;
        case 0x65c224u: goto label_65c224;
        case 0x65c228u: goto label_65c228;
        case 0x65c22cu: goto label_65c22c;
        case 0x65c230u: goto label_65c230;
        case 0x65c234u: goto label_65c234;
        case 0x65c238u: goto label_65c238;
        case 0x65c23cu: goto label_65c23c;
        case 0x65c240u: goto label_65c240;
        case 0x65c244u: goto label_65c244;
        case 0x65c248u: goto label_65c248;
        case 0x65c24cu: goto label_65c24c;
        case 0x65c250u: goto label_65c250;
        case 0x65c254u: goto label_65c254;
        case 0x65c258u: goto label_65c258;
        case 0x65c25cu: goto label_65c25c;
        case 0x65c260u: goto label_65c260;
        case 0x65c264u: goto label_65c264;
        case 0x65c268u: goto label_65c268;
        case 0x65c26cu: goto label_65c26c;
        case 0x65c270u: goto label_65c270;
        case 0x65c274u: goto label_65c274;
        case 0x65c278u: goto label_65c278;
        case 0x65c27cu: goto label_65c27c;
        case 0x65c280u: goto label_65c280;
        case 0x65c284u: goto label_65c284;
        case 0x65c288u: goto label_65c288;
        case 0x65c28cu: goto label_65c28c;
        case 0x65c290u: goto label_65c290;
        case 0x65c294u: goto label_65c294;
        case 0x65c298u: goto label_65c298;
        case 0x65c29cu: goto label_65c29c;
        case 0x65c2a0u: goto label_65c2a0;
        case 0x65c2a4u: goto label_65c2a4;
        case 0x65c2a8u: goto label_65c2a8;
        case 0x65c2acu: goto label_65c2ac;
        case 0x65c2b0u: goto label_65c2b0;
        case 0x65c2b4u: goto label_65c2b4;
        case 0x65c2b8u: goto label_65c2b8;
        case 0x65c2bcu: goto label_65c2bc;
        case 0x65c2c0u: goto label_65c2c0;
        case 0x65c2c4u: goto label_65c2c4;
        case 0x65c2c8u: goto label_65c2c8;
        case 0x65c2ccu: goto label_65c2cc;
        case 0x65c2d0u: goto label_65c2d0;
        case 0x65c2d4u: goto label_65c2d4;
        case 0x65c2d8u: goto label_65c2d8;
        case 0x65c2dcu: goto label_65c2dc;
        case 0x65c2e0u: goto label_65c2e0;
        case 0x65c2e4u: goto label_65c2e4;
        case 0x65c2e8u: goto label_65c2e8;
        case 0x65c2ecu: goto label_65c2ec;
        case 0x65c2f0u: goto label_65c2f0;
        case 0x65c2f4u: goto label_65c2f4;
        case 0x65c2f8u: goto label_65c2f8;
        case 0x65c2fcu: goto label_65c2fc;
        case 0x65c300u: goto label_65c300;
        case 0x65c304u: goto label_65c304;
        case 0x65c308u: goto label_65c308;
        case 0x65c30cu: goto label_65c30c;
        case 0x65c310u: goto label_65c310;
        case 0x65c314u: goto label_65c314;
        case 0x65c318u: goto label_65c318;
        case 0x65c31cu: goto label_65c31c;
        case 0x65c320u: goto label_65c320;
        case 0x65c324u: goto label_65c324;
        case 0x65c328u: goto label_65c328;
        case 0x65c32cu: goto label_65c32c;
        case 0x65c330u: goto label_65c330;
        case 0x65c334u: goto label_65c334;
        case 0x65c338u: goto label_65c338;
        case 0x65c33cu: goto label_65c33c;
        case 0x65c340u: goto label_65c340;
        case 0x65c344u: goto label_65c344;
        case 0x65c348u: goto label_65c348;
        case 0x65c34cu: goto label_65c34c;
        case 0x65c350u: goto label_65c350;
        case 0x65c354u: goto label_65c354;
        case 0x65c358u: goto label_65c358;
        case 0x65c35cu: goto label_65c35c;
        case 0x65c360u: goto label_65c360;
        case 0x65c364u: goto label_65c364;
        case 0x65c368u: goto label_65c368;
        case 0x65c36cu: goto label_65c36c;
        case 0x65c370u: goto label_65c370;
        case 0x65c374u: goto label_65c374;
        case 0x65c378u: goto label_65c378;
        case 0x65c37cu: goto label_65c37c;
        case 0x65c380u: goto label_65c380;
        case 0x65c384u: goto label_65c384;
        case 0x65c388u: goto label_65c388;
        case 0x65c38cu: goto label_65c38c;
        case 0x65c390u: goto label_65c390;
        case 0x65c394u: goto label_65c394;
        case 0x65c398u: goto label_65c398;
        case 0x65c39cu: goto label_65c39c;
        case 0x65c3a0u: goto label_65c3a0;
        case 0x65c3a4u: goto label_65c3a4;
        case 0x65c3a8u: goto label_65c3a8;
        case 0x65c3acu: goto label_65c3ac;
        case 0x65c3b0u: goto label_65c3b0;
        case 0x65c3b4u: goto label_65c3b4;
        case 0x65c3b8u: goto label_65c3b8;
        case 0x65c3bcu: goto label_65c3bc;
        case 0x65c3c0u: goto label_65c3c0;
        case 0x65c3c4u: goto label_65c3c4;
        case 0x65c3c8u: goto label_65c3c8;
        case 0x65c3ccu: goto label_65c3cc;
        case 0x65c3d0u: goto label_65c3d0;
        case 0x65c3d4u: goto label_65c3d4;
        case 0x65c3d8u: goto label_65c3d8;
        case 0x65c3dcu: goto label_65c3dc;
        case 0x65c3e0u: goto label_65c3e0;
        case 0x65c3e4u: goto label_65c3e4;
        case 0x65c3e8u: goto label_65c3e8;
        case 0x65c3ecu: goto label_65c3ec;
        case 0x65c3f0u: goto label_65c3f0;
        case 0x65c3f4u: goto label_65c3f4;
        case 0x65c3f8u: goto label_65c3f8;
        case 0x65c3fcu: goto label_65c3fc;
        case 0x65c400u: goto label_65c400;
        case 0x65c404u: goto label_65c404;
        case 0x65c408u: goto label_65c408;
        case 0x65c40cu: goto label_65c40c;
        case 0x65c410u: goto label_65c410;
        case 0x65c414u: goto label_65c414;
        case 0x65c418u: goto label_65c418;
        case 0x65c41cu: goto label_65c41c;
        case 0x65c420u: goto label_65c420;
        case 0x65c424u: goto label_65c424;
        case 0x65c428u: goto label_65c428;
        case 0x65c42cu: goto label_65c42c;
        case 0x65c430u: goto label_65c430;
        case 0x65c434u: goto label_65c434;
        case 0x65c438u: goto label_65c438;
        case 0x65c43cu: goto label_65c43c;
        case 0x65c440u: goto label_65c440;
        case 0x65c444u: goto label_65c444;
        case 0x65c448u: goto label_65c448;
        case 0x65c44cu: goto label_65c44c;
        case 0x65c450u: goto label_65c450;
        case 0x65c454u: goto label_65c454;
        case 0x65c458u: goto label_65c458;
        case 0x65c45cu: goto label_65c45c;
        case 0x65c460u: goto label_65c460;
        case 0x65c464u: goto label_65c464;
        case 0x65c468u: goto label_65c468;
        case 0x65c46cu: goto label_65c46c;
        case 0x65c470u: goto label_65c470;
        case 0x65c474u: goto label_65c474;
        case 0x65c478u: goto label_65c478;
        case 0x65c47cu: goto label_65c47c;
        case 0x65c480u: goto label_65c480;
        case 0x65c484u: goto label_65c484;
        case 0x65c488u: goto label_65c488;
        case 0x65c48cu: goto label_65c48c;
        case 0x65c490u: goto label_65c490;
        case 0x65c494u: goto label_65c494;
        case 0x65c498u: goto label_65c498;
        case 0x65c49cu: goto label_65c49c;
        case 0x65c4a0u: goto label_65c4a0;
        case 0x65c4a4u: goto label_65c4a4;
        case 0x65c4a8u: goto label_65c4a8;
        case 0x65c4acu: goto label_65c4ac;
        case 0x65c4b0u: goto label_65c4b0;
        case 0x65c4b4u: goto label_65c4b4;
        case 0x65c4b8u: goto label_65c4b8;
        case 0x65c4bcu: goto label_65c4bc;
        case 0x65c4c0u: goto label_65c4c0;
        case 0x65c4c4u: goto label_65c4c4;
        case 0x65c4c8u: goto label_65c4c8;
        case 0x65c4ccu: goto label_65c4cc;
        case 0x65c4d0u: goto label_65c4d0;
        case 0x65c4d4u: goto label_65c4d4;
        case 0x65c4d8u: goto label_65c4d8;
        case 0x65c4dcu: goto label_65c4dc;
        case 0x65c4e0u: goto label_65c4e0;
        case 0x65c4e4u: goto label_65c4e4;
        case 0x65c4e8u: goto label_65c4e8;
        case 0x65c4ecu: goto label_65c4ec;
        case 0x65c4f0u: goto label_65c4f0;
        case 0x65c4f4u: goto label_65c4f4;
        case 0x65c4f8u: goto label_65c4f8;
        case 0x65c4fcu: goto label_65c4fc;
        case 0x65c500u: goto label_65c500;
        case 0x65c504u: goto label_65c504;
        case 0x65c508u: goto label_65c508;
        case 0x65c50cu: goto label_65c50c;
        case 0x65c510u: goto label_65c510;
        case 0x65c514u: goto label_65c514;
        case 0x65c518u: goto label_65c518;
        case 0x65c51cu: goto label_65c51c;
        case 0x65c520u: goto label_65c520;
        case 0x65c524u: goto label_65c524;
        case 0x65c528u: goto label_65c528;
        case 0x65c52cu: goto label_65c52c;
        case 0x65c530u: goto label_65c530;
        case 0x65c534u: goto label_65c534;
        case 0x65c538u: goto label_65c538;
        case 0x65c53cu: goto label_65c53c;
        case 0x65c540u: goto label_65c540;
        case 0x65c544u: goto label_65c544;
        case 0x65c548u: goto label_65c548;
        case 0x65c54cu: goto label_65c54c;
        case 0x65c550u: goto label_65c550;
        case 0x65c554u: goto label_65c554;
        case 0x65c558u: goto label_65c558;
        case 0x65c55cu: goto label_65c55c;
        case 0x65c560u: goto label_65c560;
        case 0x65c564u: goto label_65c564;
        case 0x65c568u: goto label_65c568;
        case 0x65c56cu: goto label_65c56c;
        case 0x65c570u: goto label_65c570;
        case 0x65c574u: goto label_65c574;
        case 0x65c578u: goto label_65c578;
        case 0x65c57cu: goto label_65c57c;
        case 0x65c580u: goto label_65c580;
        case 0x65c584u: goto label_65c584;
        case 0x65c588u: goto label_65c588;
        case 0x65c58cu: goto label_65c58c;
        case 0x65c590u: goto label_65c590;
        case 0x65c594u: goto label_65c594;
        case 0x65c598u: goto label_65c598;
        case 0x65c59cu: goto label_65c59c;
        case 0x65c5a0u: goto label_65c5a0;
        case 0x65c5a4u: goto label_65c5a4;
        case 0x65c5a8u: goto label_65c5a8;
        case 0x65c5acu: goto label_65c5ac;
        case 0x65c5b0u: goto label_65c5b0;
        case 0x65c5b4u: goto label_65c5b4;
        case 0x65c5b8u: goto label_65c5b8;
        case 0x65c5bcu: goto label_65c5bc;
        case 0x65c5c0u: goto label_65c5c0;
        case 0x65c5c4u: goto label_65c5c4;
        case 0x65c5c8u: goto label_65c5c8;
        case 0x65c5ccu: goto label_65c5cc;
        case 0x65c5d0u: goto label_65c5d0;
        case 0x65c5d4u: goto label_65c5d4;
        case 0x65c5d8u: goto label_65c5d8;
        case 0x65c5dcu: goto label_65c5dc;
        case 0x65c5e0u: goto label_65c5e0;
        case 0x65c5e4u: goto label_65c5e4;
        case 0x65c5e8u: goto label_65c5e8;
        case 0x65c5ecu: goto label_65c5ec;
        case 0x65c5f0u: goto label_65c5f0;
        case 0x65c5f4u: goto label_65c5f4;
        case 0x65c5f8u: goto label_65c5f8;
        case 0x65c5fcu: goto label_65c5fc;
        case 0x65c600u: goto label_65c600;
        case 0x65c604u: goto label_65c604;
        case 0x65c608u: goto label_65c608;
        case 0x65c60cu: goto label_65c60c;
        case 0x65c610u: goto label_65c610;
        case 0x65c614u: goto label_65c614;
        case 0x65c618u: goto label_65c618;
        case 0x65c61cu: goto label_65c61c;
        case 0x65c620u: goto label_65c620;
        case 0x65c624u: goto label_65c624;
        case 0x65c628u: goto label_65c628;
        case 0x65c62cu: goto label_65c62c;
        case 0x65c630u: goto label_65c630;
        case 0x65c634u: goto label_65c634;
        case 0x65c638u: goto label_65c638;
        case 0x65c63cu: goto label_65c63c;
        case 0x65c640u: goto label_65c640;
        case 0x65c644u: goto label_65c644;
        case 0x65c648u: goto label_65c648;
        case 0x65c64cu: goto label_65c64c;
        case 0x65c650u: goto label_65c650;
        case 0x65c654u: goto label_65c654;
        case 0x65c658u: goto label_65c658;
        case 0x65c65cu: goto label_65c65c;
        case 0x65c660u: goto label_65c660;
        case 0x65c664u: goto label_65c664;
        case 0x65c668u: goto label_65c668;
        case 0x65c66cu: goto label_65c66c;
        case 0x65c670u: goto label_65c670;
        case 0x65c674u: goto label_65c674;
        case 0x65c678u: goto label_65c678;
        case 0x65c67cu: goto label_65c67c;
        case 0x65c680u: goto label_65c680;
        case 0x65c684u: goto label_65c684;
        case 0x65c688u: goto label_65c688;
        case 0x65c68cu: goto label_65c68c;
        case 0x65c690u: goto label_65c690;
        case 0x65c694u: goto label_65c694;
        case 0x65c698u: goto label_65c698;
        case 0x65c69cu: goto label_65c69c;
        case 0x65c6a0u: goto label_65c6a0;
        case 0x65c6a4u: goto label_65c6a4;
        case 0x65c6a8u: goto label_65c6a8;
        case 0x65c6acu: goto label_65c6ac;
        case 0x65c6b0u: goto label_65c6b0;
        case 0x65c6b4u: goto label_65c6b4;
        case 0x65c6b8u: goto label_65c6b8;
        case 0x65c6bcu: goto label_65c6bc;
        case 0x65c6c0u: goto label_65c6c0;
        case 0x65c6c4u: goto label_65c6c4;
        case 0x65c6c8u: goto label_65c6c8;
        case 0x65c6ccu: goto label_65c6cc;
        case 0x65c6d0u: goto label_65c6d0;
        case 0x65c6d4u: goto label_65c6d4;
        case 0x65c6d8u: goto label_65c6d8;
        case 0x65c6dcu: goto label_65c6dc;
        case 0x65c6e0u: goto label_65c6e0;
        case 0x65c6e4u: goto label_65c6e4;
        case 0x65c6e8u: goto label_65c6e8;
        case 0x65c6ecu: goto label_65c6ec;
        case 0x65c6f0u: goto label_65c6f0;
        case 0x65c6f4u: goto label_65c6f4;
        case 0x65c6f8u: goto label_65c6f8;
        case 0x65c6fcu: goto label_65c6fc;
        case 0x65c700u: goto label_65c700;
        case 0x65c704u: goto label_65c704;
        case 0x65c708u: goto label_65c708;
        case 0x65c70cu: goto label_65c70c;
        case 0x65c710u: goto label_65c710;
        case 0x65c714u: goto label_65c714;
        case 0x65c718u: goto label_65c718;
        case 0x65c71cu: goto label_65c71c;
        case 0x65c720u: goto label_65c720;
        case 0x65c724u: goto label_65c724;
        case 0x65c728u: goto label_65c728;
        case 0x65c72cu: goto label_65c72c;
        case 0x65c730u: goto label_65c730;
        case 0x65c734u: goto label_65c734;
        case 0x65c738u: goto label_65c738;
        case 0x65c73cu: goto label_65c73c;
        case 0x65c740u: goto label_65c740;
        case 0x65c744u: goto label_65c744;
        case 0x65c748u: goto label_65c748;
        case 0x65c74cu: goto label_65c74c;
        case 0x65c750u: goto label_65c750;
        case 0x65c754u: goto label_65c754;
        case 0x65c758u: goto label_65c758;
        case 0x65c75cu: goto label_65c75c;
        case 0x65c760u: goto label_65c760;
        case 0x65c764u: goto label_65c764;
        case 0x65c768u: goto label_65c768;
        case 0x65c76cu: goto label_65c76c;
        case 0x65c770u: goto label_65c770;
        case 0x65c774u: goto label_65c774;
        case 0x65c778u: goto label_65c778;
        case 0x65c77cu: goto label_65c77c;
        case 0x65c780u: goto label_65c780;
        case 0x65c784u: goto label_65c784;
        case 0x65c788u: goto label_65c788;
        case 0x65c78cu: goto label_65c78c;
        case 0x65c790u: goto label_65c790;
        case 0x65c794u: goto label_65c794;
        case 0x65c798u: goto label_65c798;
        case 0x65c79cu: goto label_65c79c;
        case 0x65c7a0u: goto label_65c7a0;
        case 0x65c7a4u: goto label_65c7a4;
        case 0x65c7a8u: goto label_65c7a8;
        case 0x65c7acu: goto label_65c7ac;
        case 0x65c7b0u: goto label_65c7b0;
        case 0x65c7b4u: goto label_65c7b4;
        case 0x65c7b8u: goto label_65c7b8;
        case 0x65c7bcu: goto label_65c7bc;
        case 0x65c7c0u: goto label_65c7c0;
        case 0x65c7c4u: goto label_65c7c4;
        case 0x65c7c8u: goto label_65c7c8;
        case 0x65c7ccu: goto label_65c7cc;
        case 0x65c7d0u: goto label_65c7d0;
        case 0x65c7d4u: goto label_65c7d4;
        case 0x65c7d8u: goto label_65c7d8;
        case 0x65c7dcu: goto label_65c7dc;
        case 0x65c7e0u: goto label_65c7e0;
        case 0x65c7e4u: goto label_65c7e4;
        case 0x65c7e8u: goto label_65c7e8;
        case 0x65c7ecu: goto label_65c7ec;
        case 0x65c7f0u: goto label_65c7f0;
        case 0x65c7f4u: goto label_65c7f4;
        case 0x65c7f8u: goto label_65c7f8;
        case 0x65c7fcu: goto label_65c7fc;
        case 0x65c800u: goto label_65c800;
        case 0x65c804u: goto label_65c804;
        case 0x65c808u: goto label_65c808;
        case 0x65c80cu: goto label_65c80c;
        case 0x65c810u: goto label_65c810;
        case 0x65c814u: goto label_65c814;
        case 0x65c818u: goto label_65c818;
        case 0x65c81cu: goto label_65c81c;
        case 0x65c820u: goto label_65c820;
        case 0x65c824u: goto label_65c824;
        case 0x65c828u: goto label_65c828;
        case 0x65c82cu: goto label_65c82c;
        case 0x65c830u: goto label_65c830;
        case 0x65c834u: goto label_65c834;
        case 0x65c838u: goto label_65c838;
        case 0x65c83cu: goto label_65c83c;
        case 0x65c840u: goto label_65c840;
        case 0x65c844u: goto label_65c844;
        case 0x65c848u: goto label_65c848;
        case 0x65c84cu: goto label_65c84c;
        case 0x65c850u: goto label_65c850;
        case 0x65c854u: goto label_65c854;
        case 0x65c858u: goto label_65c858;
        case 0x65c85cu: goto label_65c85c;
        case 0x65c860u: goto label_65c860;
        case 0x65c864u: goto label_65c864;
        case 0x65c868u: goto label_65c868;
        case 0x65c86cu: goto label_65c86c;
        case 0x65c870u: goto label_65c870;
        case 0x65c874u: goto label_65c874;
        case 0x65c878u: goto label_65c878;
        case 0x65c87cu: goto label_65c87c;
        case 0x65c880u: goto label_65c880;
        case 0x65c884u: goto label_65c884;
        case 0x65c888u: goto label_65c888;
        case 0x65c88cu: goto label_65c88c;
        case 0x65c890u: goto label_65c890;
        case 0x65c894u: goto label_65c894;
        case 0x65c898u: goto label_65c898;
        case 0x65c89cu: goto label_65c89c;
        case 0x65c8a0u: goto label_65c8a0;
        case 0x65c8a4u: goto label_65c8a4;
        case 0x65c8a8u: goto label_65c8a8;
        case 0x65c8acu: goto label_65c8ac;
        case 0x65c8b0u: goto label_65c8b0;
        case 0x65c8b4u: goto label_65c8b4;
        case 0x65c8b8u: goto label_65c8b8;
        case 0x65c8bcu: goto label_65c8bc;
        case 0x65c8c0u: goto label_65c8c0;
        case 0x65c8c4u: goto label_65c8c4;
        case 0x65c8c8u: goto label_65c8c8;
        case 0x65c8ccu: goto label_65c8cc;
        case 0x65c8d0u: goto label_65c8d0;
        case 0x65c8d4u: goto label_65c8d4;
        case 0x65c8d8u: goto label_65c8d8;
        case 0x65c8dcu: goto label_65c8dc;
        case 0x65c8e0u: goto label_65c8e0;
        case 0x65c8e4u: goto label_65c8e4;
        case 0x65c8e8u: goto label_65c8e8;
        case 0x65c8ecu: goto label_65c8ec;
        case 0x65c8f0u: goto label_65c8f0;
        case 0x65c8f4u: goto label_65c8f4;
        case 0x65c8f8u: goto label_65c8f8;
        case 0x65c8fcu: goto label_65c8fc;
        case 0x65c900u: goto label_65c900;
        case 0x65c904u: goto label_65c904;
        case 0x65c908u: goto label_65c908;
        case 0x65c90cu: goto label_65c90c;
        case 0x65c910u: goto label_65c910;
        case 0x65c914u: goto label_65c914;
        case 0x65c918u: goto label_65c918;
        case 0x65c91cu: goto label_65c91c;
        case 0x65c920u: goto label_65c920;
        case 0x65c924u: goto label_65c924;
        case 0x65c928u: goto label_65c928;
        case 0x65c92cu: goto label_65c92c;
        case 0x65c930u: goto label_65c930;
        case 0x65c934u: goto label_65c934;
        case 0x65c938u: goto label_65c938;
        case 0x65c93cu: goto label_65c93c;
        case 0x65c940u: goto label_65c940;
        case 0x65c944u: goto label_65c944;
        case 0x65c948u: goto label_65c948;
        case 0x65c94cu: goto label_65c94c;
        case 0x65c950u: goto label_65c950;
        case 0x65c954u: goto label_65c954;
        case 0x65c958u: goto label_65c958;
        case 0x65c95cu: goto label_65c95c;
        case 0x65c960u: goto label_65c960;
        case 0x65c964u: goto label_65c964;
        case 0x65c968u: goto label_65c968;
        case 0x65c96cu: goto label_65c96c;
        case 0x65c970u: goto label_65c970;
        case 0x65c974u: goto label_65c974;
        case 0x65c978u: goto label_65c978;
        case 0x65c97cu: goto label_65c97c;
        case 0x65c980u: goto label_65c980;
        case 0x65c984u: goto label_65c984;
        case 0x65c988u: goto label_65c988;
        case 0x65c98cu: goto label_65c98c;
        case 0x65c990u: goto label_65c990;
        case 0x65c994u: goto label_65c994;
        case 0x65c998u: goto label_65c998;
        case 0x65c99cu: goto label_65c99c;
        case 0x65c9a0u: goto label_65c9a0;
        case 0x65c9a4u: goto label_65c9a4;
        case 0x65c9a8u: goto label_65c9a8;
        case 0x65c9acu: goto label_65c9ac;
        case 0x65c9b0u: goto label_65c9b0;
        case 0x65c9b4u: goto label_65c9b4;
        case 0x65c9b8u: goto label_65c9b8;
        case 0x65c9bcu: goto label_65c9bc;
        case 0x65c9c0u: goto label_65c9c0;
        case 0x65c9c4u: goto label_65c9c4;
        case 0x65c9c8u: goto label_65c9c8;
        case 0x65c9ccu: goto label_65c9cc;
        case 0x65c9d0u: goto label_65c9d0;
        case 0x65c9d4u: goto label_65c9d4;
        case 0x65c9d8u: goto label_65c9d8;
        case 0x65c9dcu: goto label_65c9dc;
        case 0x65c9e0u: goto label_65c9e0;
        case 0x65c9e4u: goto label_65c9e4;
        case 0x65c9e8u: goto label_65c9e8;
        case 0x65c9ecu: goto label_65c9ec;
        case 0x65c9f0u: goto label_65c9f0;
        case 0x65c9f4u: goto label_65c9f4;
        case 0x65c9f8u: goto label_65c9f8;
        case 0x65c9fcu: goto label_65c9fc;
        case 0x65ca00u: goto label_65ca00;
        case 0x65ca04u: goto label_65ca04;
        case 0x65ca08u: goto label_65ca08;
        case 0x65ca0cu: goto label_65ca0c;
        case 0x65ca10u: goto label_65ca10;
        case 0x65ca14u: goto label_65ca14;
        case 0x65ca18u: goto label_65ca18;
        case 0x65ca1cu: goto label_65ca1c;
        case 0x65ca20u: goto label_65ca20;
        case 0x65ca24u: goto label_65ca24;
        case 0x65ca28u: goto label_65ca28;
        case 0x65ca2cu: goto label_65ca2c;
        case 0x65ca30u: goto label_65ca30;
        case 0x65ca34u: goto label_65ca34;
        case 0x65ca38u: goto label_65ca38;
        case 0x65ca3cu: goto label_65ca3c;
        case 0x65ca40u: goto label_65ca40;
        case 0x65ca44u: goto label_65ca44;
        case 0x65ca48u: goto label_65ca48;
        case 0x65ca4cu: goto label_65ca4c;
        case 0x65ca50u: goto label_65ca50;
        case 0x65ca54u: goto label_65ca54;
        case 0x65ca58u: goto label_65ca58;
        case 0x65ca5cu: goto label_65ca5c;
        case 0x65ca60u: goto label_65ca60;
        case 0x65ca64u: goto label_65ca64;
        case 0x65ca68u: goto label_65ca68;
        case 0x65ca6cu: goto label_65ca6c;
        case 0x65ca70u: goto label_65ca70;
        case 0x65ca74u: goto label_65ca74;
        case 0x65ca78u: goto label_65ca78;
        case 0x65ca7cu: goto label_65ca7c;
        case 0x65ca80u: goto label_65ca80;
        case 0x65ca84u: goto label_65ca84;
        case 0x65ca88u: goto label_65ca88;
        case 0x65ca8cu: goto label_65ca8c;
        case 0x65ca90u: goto label_65ca90;
        case 0x65ca94u: goto label_65ca94;
        case 0x65ca98u: goto label_65ca98;
        case 0x65ca9cu: goto label_65ca9c;
        case 0x65caa0u: goto label_65caa0;
        case 0x65caa4u: goto label_65caa4;
        case 0x65caa8u: goto label_65caa8;
        case 0x65caacu: goto label_65caac;
        case 0x65cab0u: goto label_65cab0;
        case 0x65cab4u: goto label_65cab4;
        case 0x65cab8u: goto label_65cab8;
        case 0x65cabcu: goto label_65cabc;
        case 0x65cac0u: goto label_65cac0;
        case 0x65cac4u: goto label_65cac4;
        case 0x65cac8u: goto label_65cac8;
        case 0x65caccu: goto label_65cacc;
        case 0x65cad0u: goto label_65cad0;
        case 0x65cad4u: goto label_65cad4;
        case 0x65cad8u: goto label_65cad8;
        case 0x65cadcu: goto label_65cadc;
        case 0x65cae0u: goto label_65cae0;
        case 0x65cae4u: goto label_65cae4;
        case 0x65cae8u: goto label_65cae8;
        case 0x65caecu: goto label_65caec;
        case 0x65caf0u: goto label_65caf0;
        case 0x65caf4u: goto label_65caf4;
        case 0x65caf8u: goto label_65caf8;
        case 0x65cafcu: goto label_65cafc;
        case 0x65cb00u: goto label_65cb00;
        case 0x65cb04u: goto label_65cb04;
        case 0x65cb08u: goto label_65cb08;
        case 0x65cb0cu: goto label_65cb0c;
        case 0x65cb10u: goto label_65cb10;
        case 0x65cb14u: goto label_65cb14;
        case 0x65cb18u: goto label_65cb18;
        case 0x65cb1cu: goto label_65cb1c;
        case 0x65cb20u: goto label_65cb20;
        case 0x65cb24u: goto label_65cb24;
        case 0x65cb28u: goto label_65cb28;
        case 0x65cb2cu: goto label_65cb2c;
        case 0x65cb30u: goto label_65cb30;
        case 0x65cb34u: goto label_65cb34;
        case 0x65cb38u: goto label_65cb38;
        case 0x65cb3cu: goto label_65cb3c;
        case 0x65cb40u: goto label_65cb40;
        case 0x65cb44u: goto label_65cb44;
        case 0x65cb48u: goto label_65cb48;
        case 0x65cb4cu: goto label_65cb4c;
        case 0x65cb50u: goto label_65cb50;
        case 0x65cb54u: goto label_65cb54;
        case 0x65cb58u: goto label_65cb58;
        case 0x65cb5cu: goto label_65cb5c;
        case 0x65cb60u: goto label_65cb60;
        case 0x65cb64u: goto label_65cb64;
        case 0x65cb68u: goto label_65cb68;
        case 0x65cb6cu: goto label_65cb6c;
        case 0x65cb70u: goto label_65cb70;
        case 0x65cb74u: goto label_65cb74;
        case 0x65cb78u: goto label_65cb78;
        case 0x65cb7cu: goto label_65cb7c;
        case 0x65cb80u: goto label_65cb80;
        case 0x65cb84u: goto label_65cb84;
        case 0x65cb88u: goto label_65cb88;
        case 0x65cb8cu: goto label_65cb8c;
        case 0x65cb90u: goto label_65cb90;
        case 0x65cb94u: goto label_65cb94;
        case 0x65cb98u: goto label_65cb98;
        case 0x65cb9cu: goto label_65cb9c;
        case 0x65cba0u: goto label_65cba0;
        case 0x65cba4u: goto label_65cba4;
        case 0x65cba8u: goto label_65cba8;
        case 0x65cbacu: goto label_65cbac;
        case 0x65cbb0u: goto label_65cbb0;
        case 0x65cbb4u: goto label_65cbb4;
        case 0x65cbb8u: goto label_65cbb8;
        case 0x65cbbcu: goto label_65cbbc;
        case 0x65cbc0u: goto label_65cbc0;
        case 0x65cbc4u: goto label_65cbc4;
        case 0x65cbc8u: goto label_65cbc8;
        case 0x65cbccu: goto label_65cbcc;
        case 0x65cbd0u: goto label_65cbd0;
        case 0x65cbd4u: goto label_65cbd4;
        case 0x65cbd8u: goto label_65cbd8;
        case 0x65cbdcu: goto label_65cbdc;
        case 0x65cbe0u: goto label_65cbe0;
        case 0x65cbe4u: goto label_65cbe4;
        case 0x65cbe8u: goto label_65cbe8;
        case 0x65cbecu: goto label_65cbec;
        case 0x65cbf0u: goto label_65cbf0;
        case 0x65cbf4u: goto label_65cbf4;
        case 0x65cbf8u: goto label_65cbf8;
        case 0x65cbfcu: goto label_65cbfc;
        case 0x65cc00u: goto label_65cc00;
        case 0x65cc04u: goto label_65cc04;
        case 0x65cc08u: goto label_65cc08;
        case 0x65cc0cu: goto label_65cc0c;
        case 0x65cc10u: goto label_65cc10;
        case 0x65cc14u: goto label_65cc14;
        case 0x65cc18u: goto label_65cc18;
        case 0x65cc1cu: goto label_65cc1c;
        case 0x65cc20u: goto label_65cc20;
        case 0x65cc24u: goto label_65cc24;
        case 0x65cc28u: goto label_65cc28;
        case 0x65cc2cu: goto label_65cc2c;
        case 0x65cc30u: goto label_65cc30;
        case 0x65cc34u: goto label_65cc34;
        case 0x65cc38u: goto label_65cc38;
        case 0x65cc3cu: goto label_65cc3c;
        case 0x65cc40u: goto label_65cc40;
        case 0x65cc44u: goto label_65cc44;
        case 0x65cc48u: goto label_65cc48;
        case 0x65cc4cu: goto label_65cc4c;
        case 0x65cc50u: goto label_65cc50;
        case 0x65cc54u: goto label_65cc54;
        case 0x65cc58u: goto label_65cc58;
        case 0x65cc5cu: goto label_65cc5c;
        case 0x65cc60u: goto label_65cc60;
        case 0x65cc64u: goto label_65cc64;
        case 0x65cc68u: goto label_65cc68;
        case 0x65cc6cu: goto label_65cc6c;
        case 0x65cc70u: goto label_65cc70;
        case 0x65cc74u: goto label_65cc74;
        case 0x65cc78u: goto label_65cc78;
        case 0x65cc7cu: goto label_65cc7c;
        case 0x65cc80u: goto label_65cc80;
        case 0x65cc84u: goto label_65cc84;
        case 0x65cc88u: goto label_65cc88;
        case 0x65cc8cu: goto label_65cc8c;
        case 0x65cc90u: goto label_65cc90;
        case 0x65cc94u: goto label_65cc94;
        case 0x65cc98u: goto label_65cc98;
        case 0x65cc9cu: goto label_65cc9c;
        case 0x65cca0u: goto label_65cca0;
        case 0x65cca4u: goto label_65cca4;
        case 0x65cca8u: goto label_65cca8;
        case 0x65ccacu: goto label_65ccac;
        case 0x65ccb0u: goto label_65ccb0;
        case 0x65ccb4u: goto label_65ccb4;
        case 0x65ccb8u: goto label_65ccb8;
        case 0x65ccbcu: goto label_65ccbc;
        case 0x65ccc0u: goto label_65ccc0;
        case 0x65ccc4u: goto label_65ccc4;
        case 0x65ccc8u: goto label_65ccc8;
        case 0x65ccccu: goto label_65cccc;
        case 0x65ccd0u: goto label_65ccd0;
        case 0x65ccd4u: goto label_65ccd4;
        case 0x65ccd8u: goto label_65ccd8;
        case 0x65ccdcu: goto label_65ccdc;
        case 0x65cce0u: goto label_65cce0;
        case 0x65cce4u: goto label_65cce4;
        case 0x65cce8u: goto label_65cce8;
        case 0x65ccecu: goto label_65ccec;
        case 0x65ccf0u: goto label_65ccf0;
        case 0x65ccf4u: goto label_65ccf4;
        case 0x65ccf8u: goto label_65ccf8;
        case 0x65ccfcu: goto label_65ccfc;
        case 0x65cd00u: goto label_65cd00;
        case 0x65cd04u: goto label_65cd04;
        case 0x65cd08u: goto label_65cd08;
        case 0x65cd0cu: goto label_65cd0c;
        case 0x65cd10u: goto label_65cd10;
        case 0x65cd14u: goto label_65cd14;
        case 0x65cd18u: goto label_65cd18;
        case 0x65cd1cu: goto label_65cd1c;
        case 0x65cd20u: goto label_65cd20;
        case 0x65cd24u: goto label_65cd24;
        case 0x65cd28u: goto label_65cd28;
        case 0x65cd2cu: goto label_65cd2c;
        case 0x65cd30u: goto label_65cd30;
        case 0x65cd34u: goto label_65cd34;
        case 0x65cd38u: goto label_65cd38;
        case 0x65cd3cu: goto label_65cd3c;
        case 0x65cd40u: goto label_65cd40;
        case 0x65cd44u: goto label_65cd44;
        case 0x65cd48u: goto label_65cd48;
        case 0x65cd4cu: goto label_65cd4c;
        case 0x65cd50u: goto label_65cd50;
        case 0x65cd54u: goto label_65cd54;
        case 0x65cd58u: goto label_65cd58;
        case 0x65cd5cu: goto label_65cd5c;
        default: break;
    }

    ctx->pc = 0x65bb58u;

label_65bb58:
    // 0x65bb58: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x65bb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
label_65bb5c:
    // 0x65bb5c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65bb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65bb60:
    // 0x65bb60: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x65bb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_65bb64:
    // 0x65bb64: 0x2447b978  addiu       $a3, $v0, -0x4688
    ctx->pc = 0x65bb64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949240));
label_65bb68:
    // 0x65bb68: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x65bb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_65bb6c:
    // 0x65bb6c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x65bb6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65bb70:
    // 0x65bb70: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x65bb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_65bb74:
    // 0x65bb74: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x65bb74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65bb78:
    // 0x65bb78: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x65bb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_65bb7c:
    // 0x65bb7c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x65bb7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_65bb80:
    // 0x65bb80: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x65bb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_65bb84:
    // 0x65bb84: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x65bb84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65bb88:
    // 0x65bb88: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x65bb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_65bb8c:
    // 0x65bb8c: 0x30e20007  andi        $v0, $a3, 0x7
    ctx->pc = 0x65bb8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
label_65bb90:
    // 0x65bb90: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_65bb94:
    if (ctx->pc == 0x65BB94u) {
        ctx->pc = 0x65BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BB90u;
        // 0x65bb94: 0xffbf0160  sd          $ra, 0x160($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BB98u;
        goto label_65bb98;
    }
    ctx->pc = 0x65BB90u;
    {
        const bool branch_taken_0x65bb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BB90u;
        // 0x65bb94: 0xffbf0160  sd          $ra, 0x160($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bb90) {
            ctx->pc = 0x65BBF4u;
            goto label_65bbf4;
        }
    }
    ctx->pc = 0x65BB98u;
label_65bb98:
    // 0x65bb98: 0x24e20140  addiu       $v0, $a3, 0x140
    ctx->pc = 0x65bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 320));
label_65bb9c:
    // 0x65bb9c: 0x3c110093  lui         $s1, 0x93
    ctx->pc = 0x65bb9cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)147 << 16));
label_65bba0:
    // 0x65bba0: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x65bba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_65bba4:
    // 0x65bba4: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x65bba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_65bba8:
    // 0x65bba8: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x65bba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_65bbac:
    // 0x65bbac: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x65bbacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_65bbb0:
    // 0x65bbb0: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x65bbb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_65bbb4:
    // 0x65bbb4: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x65bbb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_65bbb8:
    // 0x65bbb8: 0x68e8001f  ldl         $t0, 0x1F($a3)
    ctx->pc = 0x65bbb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_65bbbc:
    // 0x65bbbc: 0x6ce80018  ldr         $t0, 0x18($a3)
    ctx->pc = 0x65bbbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_65bbc0:
    // 0x65bbc0: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x65bbc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65bbc4:
    // 0x65bbc4: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x65bbc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65bbc8:
    // 0x65bbc8: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x65bbc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65bbcc:
    // 0x65bbcc: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x65bbccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65bbd0:
    // 0x65bbd0: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x65bbd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65bbd4:
    // 0x65bbd4: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x65bbd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65bbd8:
    // 0x65bbd8: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x65bbd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65bbdc:
    // 0x65bbdc: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x65bbdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65bbe0:
    // 0x65bbe0: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x65bbe0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
label_65bbe4:
    // 0x65bbe4: 0x14e2ffee  bne         $a3, $v0, . + 4 + (-0x12 << 2)
label_65bbe8:
    if (ctx->pc == 0x65BBE8u) {
        ctx->pc = 0x65BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BBE4u;
        // 0x65bbe8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BBECu;
        goto label_65bbec;
    }
    ctx->pc = 0x65BBE4u;
    {
        const bool branch_taken_0x65bbe4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x65BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BBE4u;
        // 0x65bbe8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bbe4) {
            ctx->pc = 0x65BBA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65bba0;
        }
    }
    ctx->pc = 0x65BBECu;
label_65bbec:
    // 0x65bbec: 0x1000000e  b           . + 4 + (0xE << 2)
label_65bbf0:
    if (ctx->pc == 0x65BBF0u) {
        ctx->pc = 0x65BBF4u;
        goto label_65bbf4;
    }
    ctx->pc = 0x65BBECu;
    {
        const bool branch_taken_0x65bbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65bbec) {
            ctx->pc = 0x65BC28u;
            goto label_65bc28;
        }
    }
    ctx->pc = 0x65BBF4u;
label_65bbf4:
    // 0x65bbf4: 0x24e20140  addiu       $v0, $a3, 0x140
    ctx->pc = 0x65bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 320));
label_65bbf8:
    // 0x65bbf8: 0x3c110093  lui         $s1, 0x93
    ctx->pc = 0x65bbf8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)147 << 16));
label_65bbfc:
    // 0x65bbfc: 0xdce90000  ld          $t1, 0x0($a3)
    ctx->pc = 0x65bbfcu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 7), 0)));
label_65bc00:
    // 0x65bc00: 0xdcea0008  ld          $t2, 0x8($a3)
    ctx->pc = 0x65bc00u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 8)));
label_65bc04:
    // 0x65bc04: 0xdce40010  ld          $a0, 0x10($a3)
    ctx->pc = 0x65bc04u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 16)));
label_65bc08:
    // 0x65bc08: 0xdce50018  ld          $a1, 0x18($a3)
    ctx->pc = 0x65bc08u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 7), 24)));
label_65bc0c:
    // 0x65bc0c: 0xfc690000  sd          $t1, 0x0($v1)
    ctx->pc = 0x65bc0cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 9));
label_65bc10:
    // 0x65bc10: 0xfc6a0008  sd          $t2, 0x8($v1)
    ctx->pc = 0x65bc10u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 10));
label_65bc14:
    // 0x65bc14: 0xfc640010  sd          $a0, 0x10($v1)
    ctx->pc = 0x65bc14u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 4));
label_65bc18:
    // 0x65bc18: 0xfc650018  sd          $a1, 0x18($v1)
    ctx->pc = 0x65bc18u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 5));
label_65bc1c:
    // 0x65bc1c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x65bc1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
label_65bc20:
    // 0x65bc20: 0x14e2fff6  bne         $a3, $v0, . + 4 + (-0xA << 2)
label_65bc24:
    if (ctx->pc == 0x65BC24u) {
        ctx->pc = 0x65BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BC20u;
        // 0x65bc24: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BC28u;
        goto label_65bc28;
    }
    ctx->pc = 0x65BC20u;
    {
        const bool branch_taken_0x65bc20 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x65BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BC20u;
        // 0x65bc24: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bc20) {
            ctx->pc = 0x65BBFCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65bbfc;
        }
    }
    ctx->pc = 0x65BC28u;
label_65bc28:
    // 0x65bc28: 0x68e80007  ldl         $t0, 0x7($a3)
    ctx->pc = 0x65bc28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_65bc2c:
    // 0x65bc2c: 0x6ce80000  ldr         $t0, 0x0($a3)
    ctx->pc = 0x65bc2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_65bc30:
    // 0x65bc30: 0x68e9000f  ldl         $t1, 0xF($a3)
    ctx->pc = 0x65bc30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_65bc34:
    // 0x65bc34: 0x6ce90008  ldr         $t1, 0x8($a3)
    ctx->pc = 0x65bc34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_65bc38:
    // 0x65bc38: 0x68ea0017  ldl         $t2, 0x17($a3)
    ctx->pc = 0x65bc38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
label_65bc3c:
    // 0x65bc3c: 0x6cea0010  ldr         $t2, 0x10($a3)
    ctx->pc = 0x65bc3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
label_65bc40:
    // 0x65bc40: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x65bc40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
label_65bc44:
    // 0x65bc44: 0xb0680007  sdl         $t0, 0x7($v1)
    ctx->pc = 0x65bc44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65bc48:
    // 0x65bc48: 0xb4680000  sdr         $t0, 0x0($v1)
    ctx->pc = 0x65bc48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65bc4c:
    // 0x65bc4c: 0xb069000f  sdl         $t1, 0xF($v1)
    ctx->pc = 0x65bc4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65bc50:
    // 0x65bc50: 0xb4690008  sdr         $t1, 0x8($v1)
    ctx->pc = 0x65bc50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65bc54:
    // 0x65bc54: 0xb06a0017  sdl         $t2, 0x17($v1)
    ctx->pc = 0x65bc54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65bc58:
    // 0x65bc58: 0xb46a0010  sdr         $t2, 0x10($v1)
    ctx->pc = 0x65bc58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65bc5c:
    // 0x65bc5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x65bc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_65bc60:
    // 0x65bc60: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x65bc60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
label_65bc64:
    // 0x65bc64: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x65bc64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_65bc68:
    // 0x65bc68: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x65bc68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_65bc6c:
    // 0x65bc6c: 0xc194af0  jal         func_652BC0
label_65bc70:
    if (ctx->pc == 0x65BC70u) {
        ctx->pc = 0x65BC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BC6Cu;
        // 0x65bc70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BC74u;
        goto label_65bc74;
    }
    ctx->pc = 0x65BC6Cu;
    SET_GPR_U32(ctx, 31, 0x65BC74u);
    ctx->pc = 0x65BC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BC6Cu;
    // 0x65bc70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652BC0u, 0x65BC6Cu, 0x65BC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BC74u;
label_65bc74:
    // 0x65bc74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x65bc74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65bc78:
    // 0x65bc78: 0x92221fe8  lbu         $v0, 0x1FE8($s1)
    ctx->pc = 0x65bc78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8168)));
label_65bc7c:
    // 0x65bc7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_65bc80:
    if (ctx->pc == 0x65BC80u) {
        ctx->pc = 0x65BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BC7Cu;
        // 0x65bc80: 0x26231fe8  addiu       $v1, $s1, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 8168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BC84u;
        goto label_65bc84;
    }
    ctx->pc = 0x65BC7Cu;
    {
        const bool branch_taken_0x65bc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BC7Cu;
        // 0x65bc80: 0x26231fe8  addiu       $v1, $s1, 0x1FE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 8168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bc7c) {
            ctx->pc = 0x65BC94u;
            goto label_65bc94;
        }
    }
    ctx->pc = 0x65BC84u;
label_65bc84:
    // 0x65bc84: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x65bc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_65bc88:
    // 0x65bc88: 0x24100039  addiu       $s0, $zero, 0x39
    ctx->pc = 0x65bc88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
label_65bc8c:
    // 0x65bc8c: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x65bc8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
label_65bc90:
    // 0x65bc90: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x65bc90u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_65bc94:
    // 0x65bc94: 0x2e020057  sltiu       $v0, $s0, 0x57
    ctx->pc = 0x65bc94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)87) ? 1 : 0);
label_65bc98:
    // 0x65bc98: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_65bc9c:
    if (ctx->pc == 0x65BC9Cu) {
        ctx->pc = 0x65BC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BC98u;
        // 0x65bc9c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BCA0u;
        goto label_65bca0;
    }
    ctx->pc = 0x65BC98u;
    {
        const bool branch_taken_0x65bc98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65BC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BC98u;
        // 0x65bc9c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bc98) {
            ctx->pc = 0x65BCD4u;
            goto label_65bcd4;
        }
    }
    ctx->pc = 0x65BCA0u;
label_65bca0:
    // 0x65bca0: 0x5d8821  addu        $s1, $v0, $sp
    ctx->pc = 0x65bca0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_65bca4:
    // 0x65bca4: 0x0  nop
    ctx->pc = 0x65bca4u;
    // NOP
label_65bca8:
    // 0x65bca8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x65bca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_65bcac:
    // 0x65bcac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_65bcb0:
    if (ctx->pc == 0x65BCB0u) {
        ctx->pc = 0x65BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BCACu;
        // 0x65bcb0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BCB4u;
        goto label_65bcb4;
    }
    ctx->pc = 0x65BCACu;
    {
        const bool branch_taken_0x65bcac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BCACu;
        // 0x65bcb0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bcac) {
            ctx->pc = 0x65BCC4u;
            goto label_65bcc4;
        }
    }
    ctx->pc = 0x65BCB4u;
label_65bcb4:
    // 0x65bcb4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x65bcb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_65bcb8:
    // 0x65bcb8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x65bcb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_65bcbc:
    // 0x65bcbc: 0x40f809  jalr        $v0
label_65bcc0:
    if (ctx->pc == 0x65BCC0u) {
        ctx->pc = 0x65BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BCBCu;
        // 0x65bcc0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BCC4u;
        goto label_65bcc4;
    }
    ctx->pc = 0x65BCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x65BCC4u);
        ctx->pc = 0x65BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BCBCu;
        // 0x65bcc0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65BCBCu, 0x65BCC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x65BCC4u;
label_65bcc4:
    // 0x65bcc4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x65bcc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_65bcc8:
    // 0x65bcc8: 0x2e020057  sltiu       $v0, $s0, 0x57
    ctx->pc = 0x65bcc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)87) ? 1 : 0);
label_65bccc:
    // 0x65bccc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_65bcd0:
    if (ctx->pc == 0x65BCD0u) {
        ctx->pc = 0x65BCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BCCCu;
        // 0x65bcd0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BCD4u;
        goto label_65bcd4;
    }
    ctx->pc = 0x65BCCCu;
    {
        const bool branch_taken_0x65bccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65BCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BCCCu;
        // 0x65bcd0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bccc) {
            ctx->pc = 0x65BCA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65bca8;
        }
    }
    ctx->pc = 0x65BCD4u;
label_65bcd4:
    // 0x65bcd4: 0xc1951f2  jal         func_6547C8
label_65bcd8:
    if (ctx->pc == 0x65BCD8u) {
        ctx->pc = 0x65BCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BCD4u;
        // 0x65bcd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BCDCu;
        goto label_65bcdc;
    }
    ctx->pc = 0x65BCD4u;
    SET_GPR_U32(ctx, 31, 0x65BCDCu);
    ctx->pc = 0x65BCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BCD4u;
    // 0x65bcd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6547C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6547C8u, 0x65BCD4u, 0x65BCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BCDCu;
label_65bcdc:
    // 0x65bcdc: 0xc19524c  jal         func_654930
label_65bce0:
    if (ctx->pc == 0x65BCE0u) {
        ctx->pc = 0x65BCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BCDCu;
        // 0x65bce0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BCE4u;
        goto label_65bce4;
    }
    ctx->pc = 0x65BCDCu;
    SET_GPR_U32(ctx, 31, 0x65BCE4u);
    ctx->pc = 0x65BCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BCDCu;
    // 0x65bce0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x654930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x654930u, 0x65BCDCu, 0x65BCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BCE4u;
label_65bce4:
    // 0x65bce4: 0xc195152  jal         func_654548
label_65bce8:
    if (ctx->pc == 0x65BCE8u) {
        ctx->pc = 0x65BCECu;
        goto label_65bcec;
    }
    ctx->pc = 0x65BCE4u;
    SET_GPR_U32(ctx, 31, 0x65BCECu);
    ctx->pc = 0x654548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x654548u, 0x65BCE4u, 0x65BCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BCECu;
label_65bcec:
    // 0x65bcec: 0xc195180  jal         func_654600
label_65bcf0:
    if (ctx->pc == 0x65BCF0u) {
        ctx->pc = 0x65BCF4u;
        goto label_65bcf4;
    }
    ctx->pc = 0x65BCECu;
    SET_GPR_U32(ctx, 31, 0x65BCF4u);
    ctx->pc = 0x654600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x654600u, 0x65BCECu, 0x65BCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BCF4u;
label_65bcf4:
    // 0x65bcf4: 0xc1950f2  jal         func_6543C8
label_65bcf8:
    if (ctx->pc == 0x65BCF8u) {
        ctx->pc = 0x65BCFCu;
        goto label_65bcfc;
    }
    ctx->pc = 0x65BCF4u;
    SET_GPR_U32(ctx, 31, 0x65BCFCu);
    ctx->pc = 0x6543C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6543C8u, 0x65BCF4u, 0x65BCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BCFCu;
label_65bcfc:
    // 0x65bcfc: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x65bcfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_65bd00:
    // 0x65bd00: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x65bd00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_65bd04:
    // 0x65bd04: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x65bd04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_65bd08:
    // 0x65bd08: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x65bd08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_65bd0c:
    // 0x65bd0c: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x65bd0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_65bd10:
    // 0x65bd10: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x65bd10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_65bd14:
    // 0x65bd14: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x65bd14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
label_65bd18:
    // 0x65bd18: 0x3e00008  jr          $ra
label_65bd1c:
    if (ctx->pc == 0x65BD1Cu) {
        ctx->pc = 0x65BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BD18u;
        // 0x65bd1c: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BD20u;
        goto label_65bd20;
    }
    ctx->pc = 0x65BD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BD18u;
        // 0x65bd1c: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65BD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65BD20u;
label_65bd20:
    // 0x65bd20: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65bd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_65bd24:
    // 0x65bd24: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65bd24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65bd28:
    // 0x65bd28: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65bd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_65bd2c:
    // 0x65bd2c: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x65bd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
label_65bd30:
    // 0x65bd30: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65bd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_65bd34:
    // 0x65bd34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65bd34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65bd38:
    // 0x65bd38: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65bd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_65bd3c:
    // 0x65bd3c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65bd3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65bd40:
    // 0x65bd40: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65bd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_65bd44:
    // 0x65bd44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65bd44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65bd48:
    // 0x65bd48: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65bd48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65bd4c:
    // 0x65bd4c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65bd4cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65bd50:
    // 0x65bd50: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65bd50u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65bd54:
    // 0x65bd54: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x65bd54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
label_65bd58:
    // 0x65bd58: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x65bd58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
label_65bd5c:
    // 0x65bd5c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x65bd5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_65bd60:
    // 0x65bd60: 0xc1eb53a  jal         func_7AD4E8
label_65bd64:
    if (ctx->pc == 0x65BD64u) {
        ctx->pc = 0x65BD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BD60u;
        // 0x65bd64: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BD68u;
        goto label_65bd68;
    }
    ctx->pc = 0x65BD60u;
    SET_GPR_U32(ctx, 31, 0x65BD68u);
    ctx->pc = 0x65BD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BD60u;
    // 0x65bd64: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65BD60u, 0x65BD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BD68u;
label_65bd68:
    // 0x65bd68: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65bd68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65bd6c:
    // 0x65bd6c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65bd6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65bd70:
    // 0x65bd70: 0x24a5bae0  addiu       $a1, $a1, -0x4520
    ctx->pc = 0x65bd70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949600));
label_65bd74:
    // 0x65bd74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65bd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65bd78:
    // 0x65bd78: 0xc1ff91c  jal         func_7FE470
label_65bd7c:
    if (ctx->pc == 0x65BD7Cu) {
        ctx->pc = 0x65BD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BD78u;
        // 0x65bd7c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BD80u;
        goto label_65bd80;
    }
    ctx->pc = 0x65BD78u;
    SET_GPR_U32(ctx, 31, 0x65BD80u);
    ctx->pc = 0x65BD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BD78u;
    // 0x65bd7c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65BD78u, 0x65BD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BD80u;
label_65bd80:
    // 0x65bd80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65bd80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65bd84:
    // 0x65bd84: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_65bd88:
    if (ctx->pc == 0x65BD88u) {
        ctx->pc = 0x65BD8Cu;
        goto label_65bd8c;
    }
    ctx->pc = 0x65BD84u;
    {
        const bool branch_taken_0x65bd84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65bd84) {
            ctx->pc = 0x65BDB0u;
            goto label_65bdb0;
        }
    }
    ctx->pc = 0x65BD8Cu;
label_65bd8c:
    // 0x65bd8c: 0xc1eb99e  jal         func_7AE678
label_65bd90:
    if (ctx->pc == 0x65BD90u) {
        ctx->pc = 0x65BD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BD8Cu;
        // 0x65bd90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BD94u;
        goto label_65bd94;
    }
    ctx->pc = 0x65BD8Cu;
    SET_GPR_U32(ctx, 31, 0x65BD94u);
    ctx->pc = 0x65BD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BD8Cu;
    // 0x65bd90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65BD8Cu, 0x65BD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BD94u;
label_65bd94:
    // 0x65bd94: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65bd94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65bd98:
    // 0x65bd98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65bd98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65bd9c:
    // 0x65bd9c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65bd9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65bda0:
    // 0x65bda0: 0xc1eb90a  jal         func_7AE428
label_65bda4:
    if (ctx->pc == 0x65BDA4u) {
        ctx->pc = 0x65BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BDA0u;
        // 0x65bda4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BDA8u;
        goto label_65bda8;
    }
    ctx->pc = 0x65BDA0u;
    SET_GPR_U32(ctx, 31, 0x65BDA8u);
    ctx->pc = 0x65BDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BDA0u;
    // 0x65bda4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65BDA0u, 0x65BDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BDA8u;
label_65bda8:
    // 0x65bda8: 0x10000009  b           . + 4 + (0x9 << 2)
label_65bdac:
    if (ctx->pc == 0x65BDACu) {
        ctx->pc = 0x65BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BDA8u;
        // 0x65bdac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BDB0u;
        goto label_65bdb0;
    }
    ctx->pc = 0x65BDA8u;
    {
        const bool branch_taken_0x65bda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BDA8u;
        // 0x65bdac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bda8) {
            ctx->pc = 0x65BDD0u;
            goto label_65bdd0;
        }
    }
    ctx->pc = 0x65BDB0u;
label_65bdb0:
    // 0x65bdb0: 0xc1eb99e  jal         func_7AE678
label_65bdb4:
    if (ctx->pc == 0x65BDB4u) {
        ctx->pc = 0x65BDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BDB0u;
        // 0x65bdb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BDB8u;
        goto label_65bdb8;
    }
    ctx->pc = 0x65BDB0u;
    SET_GPR_U32(ctx, 31, 0x65BDB8u);
    ctx->pc = 0x65BDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BDB0u;
    // 0x65bdb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65BDB0u, 0x65BDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BDB8u;
label_65bdb8:
    // 0x65bdb8: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65bdb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65bdbc:
    // 0x65bdbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65bdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65bdc0:
    // 0x65bdc0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65bdc0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65bdc4:
    // 0x65bdc4: 0xc1eb90a  jal         func_7AE428
label_65bdc8:
    if (ctx->pc == 0x65BDC8u) {
        ctx->pc = 0x65BDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BDC4u;
        // 0x65bdc8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BDCCu;
        goto label_65bdcc;
    }
    ctx->pc = 0x65BDC4u;
    SET_GPR_U32(ctx, 31, 0x65BDCCu);
    ctx->pc = 0x65BDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BDC4u;
    // 0x65bdc8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65BDC4u, 0x65BDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BDCCu;
label_65bdcc:
    // 0x65bdcc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65bdccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65bdd0:
    // 0x65bdd0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65bdd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_65bdd4:
    // 0x65bdd4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65bdd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_65bdd8:
    // 0x65bdd8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65bdd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_65bddc:
    // 0x65bddc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65bddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_65bde0:
    // 0x65bde0: 0x3e00008  jr          $ra
label_65bde4:
    if (ctx->pc == 0x65BDE4u) {
        ctx->pc = 0x65BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BDE0u;
        // 0x65bde4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BDE8u;
        goto label_65bde8;
    }
    ctx->pc = 0x65BDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BDE0u;
        // 0x65bde4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65BDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65BDE8u;
label_65bde8:
    // 0x65bde8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65bde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_65bdec:
    // 0x65bdec: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65bdecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65bdf0:
    // 0x65bdf0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65bdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_65bdf4:
    // 0x65bdf4: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x65bdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
label_65bdf8:
    // 0x65bdf8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65bdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_65bdfc:
    // 0x65bdfc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65bdfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65be00:
    // 0x65be00: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65be00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_65be04:
    // 0x65be04: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65be04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65be08:
    // 0x65be08: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65be08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_65be0c:
    // 0x65be0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65be0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65be10:
    // 0x65be10: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65be10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65be14:
    // 0x65be14: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65be14u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65be18:
    // 0x65be18: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65be18u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65be1c:
    // 0x65be1c: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x65be1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
label_65be20:
    // 0x65be20: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x65be20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
label_65be24:
    // 0x65be24: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x65be24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_65be28:
    // 0x65be28: 0xc1eb53a  jal         func_7AD4E8
label_65be2c:
    if (ctx->pc == 0x65BE2Cu) {
        ctx->pc = 0x65BE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BE28u;
        // 0x65be2c: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BE30u;
        goto label_65be30;
    }
    ctx->pc = 0x65BE28u;
    SET_GPR_U32(ctx, 31, 0x65BE30u);
    ctx->pc = 0x65BE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BE28u;
    // 0x65be2c: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65BE28u, 0x65BE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BE30u;
label_65be30:
    // 0x65be30: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65be30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65be34:
    // 0x65be34: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65be34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65be38:
    // 0x65be38: 0x24a5bb18  addiu       $a1, $a1, -0x44E8
    ctx->pc = 0x65be38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949656));
label_65be3c:
    // 0x65be3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65be3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65be40:
    // 0x65be40: 0xc1ff91c  jal         func_7FE470
label_65be44:
    if (ctx->pc == 0x65BE44u) {
        ctx->pc = 0x65BE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BE40u;
        // 0x65be44: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BE48u;
        goto label_65be48;
    }
    ctx->pc = 0x65BE40u;
    SET_GPR_U32(ctx, 31, 0x65BE48u);
    ctx->pc = 0x65BE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BE40u;
    // 0x65be44: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65BE40u, 0x65BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BE48u;
label_65be48:
    // 0x65be48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65be48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65be4c:
    // 0x65be4c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_65be50:
    if (ctx->pc == 0x65BE50u) {
        ctx->pc = 0x65BE54u;
        goto label_65be54;
    }
    ctx->pc = 0x65BE4Cu;
    {
        const bool branch_taken_0x65be4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65be4c) {
            ctx->pc = 0x65BE78u;
            goto label_65be78;
        }
    }
    ctx->pc = 0x65BE54u;
label_65be54:
    // 0x65be54: 0xc1eb99e  jal         func_7AE678
label_65be58:
    if (ctx->pc == 0x65BE58u) {
        ctx->pc = 0x65BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BE54u;
        // 0x65be58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BE5Cu;
        goto label_65be5c;
    }
    ctx->pc = 0x65BE54u;
    SET_GPR_U32(ctx, 31, 0x65BE5Cu);
    ctx->pc = 0x65BE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BE54u;
    // 0x65be58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65BE54u, 0x65BE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BE5Cu;
label_65be5c:
    // 0x65be5c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65be5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65be60:
    // 0x65be60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65be60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65be64:
    // 0x65be64: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65be64u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65be68:
    // 0x65be68: 0xc1eb90a  jal         func_7AE428
label_65be6c:
    if (ctx->pc == 0x65BE6Cu) {
        ctx->pc = 0x65BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BE68u;
        // 0x65be6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BE70u;
        goto label_65be70;
    }
    ctx->pc = 0x65BE68u;
    SET_GPR_U32(ctx, 31, 0x65BE70u);
    ctx->pc = 0x65BE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BE68u;
    // 0x65be6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65BE68u, 0x65BE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BE70u;
label_65be70:
    // 0x65be70: 0x10000009  b           . + 4 + (0x9 << 2)
label_65be74:
    if (ctx->pc == 0x65BE74u) {
        ctx->pc = 0x65BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BE70u;
        // 0x65be74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BE78u;
        goto label_65be78;
    }
    ctx->pc = 0x65BE70u;
    {
        const bool branch_taken_0x65be70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BE70u;
        // 0x65be74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65be70) {
            ctx->pc = 0x65BE98u;
            goto label_65be98;
        }
    }
    ctx->pc = 0x65BE78u;
label_65be78:
    // 0x65be78: 0xc1eb99e  jal         func_7AE678
label_65be7c:
    if (ctx->pc == 0x65BE7Cu) {
        ctx->pc = 0x65BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BE78u;
        // 0x65be7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BE80u;
        goto label_65be80;
    }
    ctx->pc = 0x65BE78u;
    SET_GPR_U32(ctx, 31, 0x65BE80u);
    ctx->pc = 0x65BE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BE78u;
    // 0x65be7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65BE78u, 0x65BE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BE80u;
label_65be80:
    // 0x65be80: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65be80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65be84:
    // 0x65be84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65be84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65be88:
    // 0x65be88: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65be88u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65be8c:
    // 0x65be8c: 0xc1eb90a  jal         func_7AE428
label_65be90:
    if (ctx->pc == 0x65BE90u) {
        ctx->pc = 0x65BE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BE8Cu;
        // 0x65be90: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BE94u;
        goto label_65be94;
    }
    ctx->pc = 0x65BE8Cu;
    SET_GPR_U32(ctx, 31, 0x65BE94u);
    ctx->pc = 0x65BE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BE8Cu;
    // 0x65be90: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65BE8Cu, 0x65BE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BE94u;
label_65be94:
    // 0x65be94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65be94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65be98:
    // 0x65be98: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65be98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_65be9c:
    // 0x65be9c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65be9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_65bea0:
    // 0x65bea0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65bea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_65bea4:
    // 0x65bea4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65bea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_65bea8:
    // 0x65bea8: 0x3e00008  jr          $ra
label_65beac:
    if (ctx->pc == 0x65BEACu) {
        ctx->pc = 0x65BEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BEA8u;
        // 0x65beac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BEB0u;
        goto label_65beb0;
    }
    ctx->pc = 0x65BEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65BEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BEA8u;
        // 0x65beac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65BEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65BEB0u;
label_65beb0:
    // 0x65beb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x65beb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_65beb4:
    // 0x65beb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65beb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65beb8:
    // 0x65beb8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x65beb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_65bebc:
    // 0x65bebc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x65bebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_65bec0:
    // 0x65bec0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x65bec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_65bec4:
    // 0x65bec4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65bec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65bec8:
    // 0x65bec8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x65bec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_65becc:
    // 0x65becc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65beccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65bed0:
    // 0x65bed0: 0xc1eb53a  jal         func_7AD4E8
label_65bed4:
    if (ctx->pc == 0x65BED4u) {
        ctx->pc = 0x65BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BED0u;
        // 0x65bed4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BED8u;
        goto label_65bed8;
    }
    ctx->pc = 0x65BED0u;
    SET_GPR_U32(ctx, 31, 0x65BED8u);
    ctx->pc = 0x65BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BED0u;
    // 0x65bed4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65BED0u, 0x65BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BED8u;
label_65bed8:
    // 0x65bed8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65bed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65bedc:
    // 0x65bedc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x65bedcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65bee0:
    // 0x65bee0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65bee0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65bee4:
    // 0x65bee4: 0x24a5bb50  addiu       $a1, $a1, -0x44B0
    ctx->pc = 0x65bee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949712));
label_65bee8:
    // 0x65bee8: 0xc1ff91c  jal         func_7FE470
label_65beec:
    if (ctx->pc == 0x65BEECu) {
        ctx->pc = 0x65BEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BEE8u;
        // 0x65beec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BEF0u;
        goto label_65bef0;
    }
    ctx->pc = 0x65BEE8u;
    SET_GPR_U32(ctx, 31, 0x65BEF0u);
    ctx->pc = 0x65BEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BEE8u;
    // 0x65beec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65BEE8u, 0x65BEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BEF0u;
label_65bef0:
    // 0x65bef0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65bef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65bef4:
    // 0x65bef4: 0xc1eb99e  jal         func_7AE678
label_65bef8:
    if (ctx->pc == 0x65BEF8u) {
        ctx->pc = 0x65BEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BEF4u;
        // 0x65bef8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BEFCu;
        goto label_65befc;
    }
    ctx->pc = 0x65BEF4u;
    SET_GPR_U32(ctx, 31, 0x65BEFCu);
    ctx->pc = 0x65BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BEF4u;
    // 0x65bef8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65BEF4u, 0x65BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BEFCu;
label_65befc:
    // 0x65befc: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65befcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65bf00:
    // 0x65bf00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65bf00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65bf04:
    // 0x65bf04: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65bf04u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65bf08:
    // 0x65bf08: 0xc1eb90a  jal         func_7AE428
label_65bf0c:
    if (ctx->pc == 0x65BF0Cu) {
        ctx->pc = 0x65BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BF08u;
        // 0x65bf0c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BF10u;
        goto label_65bf10;
    }
    ctx->pc = 0x65BF08u;
    SET_GPR_U32(ctx, 31, 0x65BF10u);
    ctx->pc = 0x65BF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BF08u;
    // 0x65bf0c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65BF08u, 0x65BF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BF10u;
label_65bf10:
    // 0x65bf10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65bf10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65bf14:
    // 0x65bf14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x65bf14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_65bf18:
    // 0x65bf18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x65bf18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_65bf1c:
    // 0x65bf1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x65bf1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_65bf20:
    // 0x65bf20: 0x3e00008  jr          $ra
label_65bf24:
    if (ctx->pc == 0x65BF24u) {
        ctx->pc = 0x65BF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BF20u;
        // 0x65bf24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BF28u;
        goto label_65bf28;
    }
    ctx->pc = 0x65BF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65BF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BF20u;
        // 0x65bf24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65BF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65BF28u;
label_65bf28:
    // 0x65bf28: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x65bf28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_65bf2c:
    // 0x65bf2c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65bf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65bf30:
    // 0x65bf30: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x65bf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_65bf34:
    // 0x65bf34: 0x27a40012  addiu       $a0, $sp, 0x12
    ctx->pc = 0x65bf34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
label_65bf38:
    // 0x65bf38: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x65bf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_65bf3c:
    // 0x65bf3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65bf3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65bf40:
    // 0x65bf40: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x65bf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_65bf44:
    // 0x65bf44: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65bf44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65bf48:
    // 0x65bf48: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x65bf48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_65bf4c:
    // 0x65bf4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65bf4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65bf50:
    // 0x65bf50: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65bf50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65bf54:
    // 0x65bf54: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65bf54u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65bf58:
    // 0x65bf58: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65bf58u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65bf5c:
    // 0x65bf5c: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x65bf5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
label_65bf60:
    // 0x65bf60: 0xa3a70011  sb          $a3, 0x11($sp)
    ctx->pc = 0x65bf60u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 7));
label_65bf64:
    // 0x65bf64: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x65bf64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_65bf68:
    // 0x65bf68: 0xc1eb53a  jal         func_7AD4E8
label_65bf6c:
    if (ctx->pc == 0x65BF6Cu) {
        ctx->pc = 0x65BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BF68u;
        // 0x65bf6c: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BF70u;
        goto label_65bf70;
    }
    ctx->pc = 0x65BF68u;
    SET_GPR_U32(ctx, 31, 0x65BF70u);
    ctx->pc = 0x65BF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BF68u;
    // 0x65bf6c: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65BF68u, 0x65BF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BF70u;
label_65bf70:
    // 0x65bf70: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65bf70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65bf74:
    // 0x65bf74: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65bf74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65bf78:
    // 0x65bf78: 0x24a5bb88  addiu       $a1, $a1, -0x4478
    ctx->pc = 0x65bf78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949768));
label_65bf7c:
    // 0x65bf7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65bf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65bf80:
    // 0x65bf80: 0xc1ff91c  jal         func_7FE470
label_65bf84:
    if (ctx->pc == 0x65BF84u) {
        ctx->pc = 0x65BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BF80u;
        // 0x65bf84: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BF88u;
        goto label_65bf88;
    }
    ctx->pc = 0x65BF80u;
    SET_GPR_U32(ctx, 31, 0x65BF88u);
    ctx->pc = 0x65BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BF80u;
    // 0x65bf84: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65BF80u, 0x65BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BF88u;
label_65bf88:
    // 0x65bf88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65bf88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65bf8c:
    // 0x65bf8c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_65bf90:
    if (ctx->pc == 0x65BF90u) {
        ctx->pc = 0x65BF94u;
        goto label_65bf94;
    }
    ctx->pc = 0x65BF8Cu;
    {
        const bool branch_taken_0x65bf8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65bf8c) {
            ctx->pc = 0x65BFB8u;
            goto label_65bfb8;
        }
    }
    ctx->pc = 0x65BF94u;
label_65bf94:
    // 0x65bf94: 0xc1eb99e  jal         func_7AE678
label_65bf98:
    if (ctx->pc == 0x65BF98u) {
        ctx->pc = 0x65BF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BF94u;
        // 0x65bf98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BF9Cu;
        goto label_65bf9c;
    }
    ctx->pc = 0x65BF94u;
    SET_GPR_U32(ctx, 31, 0x65BF9Cu);
    ctx->pc = 0x65BF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BF94u;
    // 0x65bf98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65BF94u, 0x65BF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BF9Cu;
label_65bf9c:
    // 0x65bf9c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65bf9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65bfa0:
    // 0x65bfa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65bfa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65bfa4:
    // 0x65bfa4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65bfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65bfa8:
    // 0x65bfa8: 0xc1eb90a  jal         func_7AE428
label_65bfac:
    if (ctx->pc == 0x65BFACu) {
        ctx->pc = 0x65BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BFA8u;
        // 0x65bfac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BFB0u;
        goto label_65bfb0;
    }
    ctx->pc = 0x65BFA8u;
    SET_GPR_U32(ctx, 31, 0x65BFB0u);
    ctx->pc = 0x65BFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BFA8u;
    // 0x65bfac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65BFA8u, 0x65BFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BFB0u;
label_65bfb0:
    // 0x65bfb0: 0x10000009  b           . + 4 + (0x9 << 2)
label_65bfb4:
    if (ctx->pc == 0x65BFB4u) {
        ctx->pc = 0x65BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BFB0u;
        // 0x65bfb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BFB8u;
        goto label_65bfb8;
    }
    ctx->pc = 0x65BFB0u;
    {
        const bool branch_taken_0x65bfb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BFB0u;
        // 0x65bfb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65bfb0) {
            ctx->pc = 0x65BFD8u;
            goto label_65bfd8;
        }
    }
    ctx->pc = 0x65BFB8u;
label_65bfb8:
    // 0x65bfb8: 0xc1eb99e  jal         func_7AE678
label_65bfbc:
    if (ctx->pc == 0x65BFBCu) {
        ctx->pc = 0x65BFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BFB8u;
        // 0x65bfbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BFC0u;
        goto label_65bfc0;
    }
    ctx->pc = 0x65BFB8u;
    SET_GPR_U32(ctx, 31, 0x65BFC0u);
    ctx->pc = 0x65BFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BFB8u;
    // 0x65bfbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65BFB8u, 0x65BFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BFC0u;
label_65bfc0:
    // 0x65bfc0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65bfc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65bfc4:
    // 0x65bfc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65bfc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65bfc8:
    // 0x65bfc8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65bfc8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65bfcc:
    // 0x65bfcc: 0xc1eb90a  jal         func_7AE428
label_65bfd0:
    if (ctx->pc == 0x65BFD0u) {
        ctx->pc = 0x65BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BFCCu;
        // 0x65bfd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BFD4u;
        goto label_65bfd4;
    }
    ctx->pc = 0x65BFCCu;
    SET_GPR_U32(ctx, 31, 0x65BFD4u);
    ctx->pc = 0x65BFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BFCCu;
    // 0x65bfd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65BFCCu, 0x65BFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BFD4u;
label_65bfd4:
    // 0x65bfd4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65bfd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65bfd8:
    // 0x65bfd8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x65bfd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_65bfdc:
    // 0x65bfdc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x65bfdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_65bfe0:
    // 0x65bfe0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x65bfe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_65bfe4:
    // 0x65bfe4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x65bfe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_65bfe8:
    // 0x65bfe8: 0x3e00008  jr          $ra
label_65bfec:
    if (ctx->pc == 0x65BFECu) {
        ctx->pc = 0x65BFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BFE8u;
        // 0x65bfec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65BFF0u;
        goto label_65bff0;
    }
    ctx->pc = 0x65BFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65BFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BFE8u;
        // 0x65bfec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65BFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65BFF0u;
label_65bff0:
    // 0x65bff0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x65bff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_65bff4:
    // 0x65bff4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65bff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65bff8:
    // 0x65bff8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x65bff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_65bffc:
    // 0x65bffc: 0x27a40012  addiu       $a0, $sp, 0x12
    ctx->pc = 0x65bffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
label_65c000:
    // 0x65c000: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x65c000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_65c004:
    // 0x65c004: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c008:
    // 0x65c008: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x65c008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_65c00c:
    // 0x65c00c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65c00cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65c010:
    // 0x65c010: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x65c010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_65c014:
    // 0x65c014: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c018:
    // 0x65c018: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c018u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65c01c:
    // 0x65c01c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c01cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65c020:
    // 0x65c020: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c020u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65c024:
    // 0x65c024: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x65c024u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
label_65c028:
    // 0x65c028: 0xa3a70011  sb          $a3, 0x11($sp)
    ctx->pc = 0x65c028u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 7));
label_65c02c:
    // 0x65c02c: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x65c02cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_65c030:
    // 0x65c030: 0xc1eb53a  jal         func_7AD4E8
label_65c034:
    if (ctx->pc == 0x65C034u) {
        ctx->pc = 0x65C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C030u;
        // 0x65c034: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C038u;
        goto label_65c038;
    }
    ctx->pc = 0x65C030u;
    SET_GPR_U32(ctx, 31, 0x65C038u);
    ctx->pc = 0x65C034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C030u;
    // 0x65c034: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C030u, 0x65C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C038u;
label_65c038:
    // 0x65c038: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65c03c:
    // 0x65c03c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65c03cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c040:
    // 0x65c040: 0x24a5bb88  addiu       $a1, $a1, -0x4478
    ctx->pc = 0x65c040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949768));
label_65c044:
    // 0x65c044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c048:
    // 0x65c048: 0xc1ff91c  jal         func_7FE470
label_65c04c:
    if (ctx->pc == 0x65C04Cu) {
        ctx->pc = 0x65C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C048u;
        // 0x65c04c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C050u;
        goto label_65c050;
    }
    ctx->pc = 0x65C048u;
    SET_GPR_U32(ctx, 31, 0x65C050u);
    ctx->pc = 0x65C04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C048u;
    // 0x65c04c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C048u, 0x65C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C050u;
label_65c050:
    // 0x65c050: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65c050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65c054:
    // 0x65c054: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
label_65c058:
    if (ctx->pc == 0x65C058u) {
        ctx->pc = 0x65C058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C054u;
        // 0x65c058: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C05Cu;
        goto label_65c05c;
    }
    ctx->pc = 0x65C054u;
    {
        const bool branch_taken_0x65c054 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65C058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C054u;
        // 0x65c058: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c054) {
            ctx->pc = 0x65C084u;
            goto label_65c084;
        }
    }
    ctx->pc = 0x65C05Cu;
label_65c05c:
    // 0x65c05c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65c060:
    // 0x65c060: 0xc1eb90a  jal         func_7AE428
label_65c064:
    if (ctx->pc == 0x65C064u) {
        ctx->pc = 0x65C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C060u;
        // 0x65c064: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C068u;
        goto label_65c068;
    }
    ctx->pc = 0x65C060u;
    SET_GPR_U32(ctx, 31, 0x65C068u);
    ctx->pc = 0x65C064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C060u;
    // 0x65c064: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C060u, 0x65C068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C068u;
label_65c068:
    // 0x65c068: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65c06c:
    // 0x65c06c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65c070:
    // 0x65c070: 0x24a57830  addiu       $a1, $a1, 0x7830
    ctx->pc = 0x65c070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30768));
label_65c074:
    // 0x65c074: 0xc1eb90a  jal         func_7AE428
label_65c078:
    if (ctx->pc == 0x65C078u) {
        ctx->pc = 0x65C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C074u;
        // 0x65c078: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C07Cu;
        goto label_65c07c;
    }
    ctx->pc = 0x65C074u;
    SET_GPR_U32(ctx, 31, 0x65C07Cu);
    ctx->pc = 0x65C078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C074u;
    // 0x65c078: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C074u, 0x65C07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C07Cu;
label_65c07c:
    // 0x65c07c: 0x10000009  b           . + 4 + (0x9 << 2)
label_65c080:
    if (ctx->pc == 0x65C080u) {
        ctx->pc = 0x65C080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C07Cu;
        // 0x65c080: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C084u;
        goto label_65c084;
    }
    ctx->pc = 0x65C07Cu;
    {
        const bool branch_taken_0x65c07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C07Cu;
        // 0x65c080: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c07c) {
            ctx->pc = 0x65C0A4u;
            goto label_65c0a4;
        }
    }
    ctx->pc = 0x65C084u;
label_65c084:
    // 0x65c084: 0xc1eb99e  jal         func_7AE678
label_65c088:
    if (ctx->pc == 0x65C088u) {
        ctx->pc = 0x65C088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C084u;
        // 0x65c088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C08Cu;
        goto label_65c08c;
    }
    ctx->pc = 0x65C084u;
    SET_GPR_U32(ctx, 31, 0x65C08Cu);
    ctx->pc = 0x65C088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C084u;
    // 0x65c088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C084u, 0x65C08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C08Cu;
label_65c08c:
    // 0x65c08c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c08cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c090:
    // 0x65c090: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65c094:
    // 0x65c094: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c094u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c098:
    // 0x65c098: 0xc1eb90a  jal         func_7AE428
label_65c09c:
    if (ctx->pc == 0x65C09Cu) {
        ctx->pc = 0x65C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C098u;
        // 0x65c09c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C0A0u;
        goto label_65c0a0;
    }
    ctx->pc = 0x65C098u;
    SET_GPR_U32(ctx, 31, 0x65C0A0u);
    ctx->pc = 0x65C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C098u;
    // 0x65c09c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C098u, 0x65C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C0A0u;
label_65c0a0:
    // 0x65c0a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65c0a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c0a4:
    // 0x65c0a4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x65c0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_65c0a8:
    // 0x65c0a8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x65c0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_65c0ac:
    // 0x65c0ac: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x65c0acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_65c0b0:
    // 0x65c0b0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x65c0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_65c0b4:
    // 0x65c0b4: 0x3e00008  jr          $ra
label_65c0b8:
    if (ctx->pc == 0x65C0B8u) {
        ctx->pc = 0x65C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C0B4u;
        // 0x65c0b8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C0BCu;
        goto label_65c0bc;
    }
    ctx->pc = 0x65C0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C0B4u;
        // 0x65c0b8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C0BCu;
label_65c0bc:
    // 0x65c0bc: 0x0  nop
    ctx->pc = 0x65c0bcu;
    // NOP
label_65c0c0:
    // 0x65c0c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x65c0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_65c0c4:
    // 0x65c0c4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65c0c8:
    // 0x65c0c8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x65c0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_65c0cc:
    // 0x65c0cc: 0x27a40012  addiu       $a0, $sp, 0x12
    ctx->pc = 0x65c0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
label_65c0d0:
    // 0x65c0d0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x65c0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_65c0d4:
    // 0x65c0d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c0d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c0d8:
    // 0x65c0d8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x65c0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_65c0dc:
    // 0x65c0dc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65c0dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65c0e0:
    // 0x65c0e0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x65c0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_65c0e4:
    // 0x65c0e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c0e8:
    // 0x65c0e8: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c0e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65c0ec:
    // 0x65c0ec: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c0ecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65c0f0:
    // 0x65c0f0: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c0f0u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65c0f4:
    // 0x65c0f4: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x65c0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
label_65c0f8:
    // 0x65c0f8: 0xa3a70011  sb          $a3, 0x11($sp)
    ctx->pc = 0x65c0f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 7));
label_65c0fc:
    // 0x65c0fc: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x65c0fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_65c100:
    // 0x65c100: 0xc1eb53a  jal         func_7AD4E8
label_65c104:
    if (ctx->pc == 0x65C104u) {
        ctx->pc = 0x65C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C100u;
        // 0x65c104: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C108u;
        goto label_65c108;
    }
    ctx->pc = 0x65C100u;
    SET_GPR_U32(ctx, 31, 0x65C108u);
    ctx->pc = 0x65C104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C100u;
    // 0x65c104: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C100u, 0x65C108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C108u;
label_65c108:
    // 0x65c108: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65c10c:
    // 0x65c10c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65c10cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c110:
    // 0x65c110: 0x24a5bbc0  addiu       $a1, $a1, -0x4440
    ctx->pc = 0x65c110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949824));
label_65c114:
    // 0x65c114: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c118:
    // 0x65c118: 0xc1ff91c  jal         func_7FE470
label_65c11c:
    if (ctx->pc == 0x65C11Cu) {
        ctx->pc = 0x65C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C118u;
        // 0x65c11c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C120u;
        goto label_65c120;
    }
    ctx->pc = 0x65C118u;
    SET_GPR_U32(ctx, 31, 0x65C120u);
    ctx->pc = 0x65C11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C118u;
    // 0x65c11c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C118u, 0x65C120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C120u;
label_65c120:
    // 0x65c120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65c120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65c124:
    // 0x65c124: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_65c128:
    if (ctx->pc == 0x65C128u) {
        ctx->pc = 0x65C12Cu;
        goto label_65c12c;
    }
    ctx->pc = 0x65C124u;
    {
        const bool branch_taken_0x65c124 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65c124) {
            ctx->pc = 0x65C150u;
            goto label_65c150;
        }
    }
    ctx->pc = 0x65C12Cu;
label_65c12c:
    // 0x65c12c: 0xc1eb99e  jal         func_7AE678
label_65c130:
    if (ctx->pc == 0x65C130u) {
        ctx->pc = 0x65C130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C12Cu;
        // 0x65c130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C134u;
        goto label_65c134;
    }
    ctx->pc = 0x65C12Cu;
    SET_GPR_U32(ctx, 31, 0x65C134u);
    ctx->pc = 0x65C130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C12Cu;
    // 0x65c130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C12Cu, 0x65C134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C134u;
label_65c134:
    // 0x65c134: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c138:
    // 0x65c138: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65c13c:
    // 0x65c13c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c13cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c140:
    // 0x65c140: 0xc1eb90a  jal         func_7AE428
label_65c144:
    if (ctx->pc == 0x65C144u) {
        ctx->pc = 0x65C144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C140u;
        // 0x65c144: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C148u;
        goto label_65c148;
    }
    ctx->pc = 0x65C140u;
    SET_GPR_U32(ctx, 31, 0x65C148u);
    ctx->pc = 0x65C144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C140u;
    // 0x65c144: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C140u, 0x65C148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C148u;
label_65c148:
    // 0x65c148: 0x10000009  b           . + 4 + (0x9 << 2)
label_65c14c:
    if (ctx->pc == 0x65C14Cu) {
        ctx->pc = 0x65C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C148u;
        // 0x65c14c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C150u;
        goto label_65c150;
    }
    ctx->pc = 0x65C148u;
    {
        const bool branch_taken_0x65c148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C148u;
        // 0x65c14c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c148) {
            ctx->pc = 0x65C170u;
            goto label_65c170;
        }
    }
    ctx->pc = 0x65C150u;
label_65c150:
    // 0x65c150: 0xc1eb99e  jal         func_7AE678
label_65c154:
    if (ctx->pc == 0x65C154u) {
        ctx->pc = 0x65C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C150u;
        // 0x65c154: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C158u;
        goto label_65c158;
    }
    ctx->pc = 0x65C150u;
    SET_GPR_U32(ctx, 31, 0x65C158u);
    ctx->pc = 0x65C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C150u;
    // 0x65c154: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C150u, 0x65C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C158u;
label_65c158:
    // 0x65c158: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c15c:
    // 0x65c15c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65c160:
    // 0x65c160: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c160u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c164:
    // 0x65c164: 0xc1eb90a  jal         func_7AE428
label_65c168:
    if (ctx->pc == 0x65C168u) {
        ctx->pc = 0x65C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C164u;
        // 0x65c168: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C16Cu;
        goto label_65c16c;
    }
    ctx->pc = 0x65C164u;
    SET_GPR_U32(ctx, 31, 0x65C16Cu);
    ctx->pc = 0x65C168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C164u;
    // 0x65c168: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C164u, 0x65C16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C16Cu;
label_65c16c:
    // 0x65c16c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65c16cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c170:
    // 0x65c170: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x65c170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_65c174:
    // 0x65c174: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x65c174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_65c178:
    // 0x65c178: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x65c178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_65c17c:
    // 0x65c17c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x65c17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_65c180:
    // 0x65c180: 0x3e00008  jr          $ra
label_65c184:
    if (ctx->pc == 0x65C184u) {
        ctx->pc = 0x65C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C180u;
        // 0x65c184: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C188u;
        goto label_65c188;
    }
    ctx->pc = 0x65C180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C180u;
        // 0x65c184: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C188u;
label_65c188:
    // 0x65c188: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x65c188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_65c18c:
    // 0x65c18c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65c190:
    // 0x65c190: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x65c190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_65c194:
    // 0x65c194: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x65c194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_65c198:
    // 0x65c198: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c19c:
    // 0x65c19c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x65c19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_65c1a0:
    // 0x65c1a0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65c1a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65c1a4:
    // 0x65c1a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x65c1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_65c1a8:
    // 0x65c1a8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x65c1a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_65c1ac:
    // 0x65c1ac: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x65c1acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
label_65c1b0:
    // 0x65c1b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c1b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c1b4:
    // 0x65c1b4: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c1b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65c1b8:
    // 0x65c1b8: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c1b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65c1bc:
    // 0x65c1bc: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c1bcu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65c1c0:
    // 0x65c1c0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x65c1c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_65c1c4:
    // 0x65c1c4: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x65c1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
label_65c1c8:
    // 0x65c1c8: 0xc1eb53a  jal         func_7AD4E8
label_65c1cc:
    if (ctx->pc == 0x65C1CCu) {
        ctx->pc = 0x65C1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C1C8u;
        // 0x65c1cc: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C1D0u;
        goto label_65c1d0;
    }
    ctx->pc = 0x65C1C8u;
    SET_GPR_U32(ctx, 31, 0x65C1D0u);
    ctx->pc = 0x65C1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C1C8u;
    // 0x65c1cc: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C1C8u, 0x65C1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C1D0u;
label_65c1d0:
    // 0x65c1d0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65c1d4:
    // 0x65c1d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65c1d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c1d8:
    // 0x65c1d8: 0x24a5b330  addiu       $a1, $a1, -0x4CD0
    ctx->pc = 0x65c1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947632));
label_65c1dc:
    // 0x65c1dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c1e0:
    // 0x65c1e0: 0xc1ff91c  jal         func_7FE470
label_65c1e4:
    if (ctx->pc == 0x65C1E4u) {
        ctx->pc = 0x65C1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C1E0u;
        // 0x65c1e4: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C1E8u;
        goto label_65c1e8;
    }
    ctx->pc = 0x65C1E0u;
    SET_GPR_U32(ctx, 31, 0x65C1E8u);
    ctx->pc = 0x65C1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C1E0u;
    // 0x65c1e4: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C1E0u, 0x65C1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C1E8u;
label_65c1e8:
    // 0x65c1e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65c1e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65c1ec:
    // 0x65c1ec: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
label_65c1f0:
    if (ctx->pc == 0x65C1F0u) {
        ctx->pc = 0x65C1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C1ECu;
        // 0x65c1f0: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C1F4u;
        goto label_65c1f4;
    }
    ctx->pc = 0x65C1ECu;
    {
        const bool branch_taken_0x65c1ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65C1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C1ECu;
        // 0x65c1f0: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c1ec) {
            ctx->pc = 0x65C208u;
            goto label_65c208;
        }
    }
    ctx->pc = 0x65C1F4u;
label_65c1f4:
    // 0x65c1f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65c1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65c1f8:
    // 0x65c1f8: 0xc197358  jal         func_65CD60
label_65c1fc:
    if (ctx->pc == 0x65C1FCu) {
        ctx->pc = 0x65C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C1F8u;
        // 0x65c1fc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C200u;
        goto label_65c200;
    }
    ctx->pc = 0x65C1F8u;
    SET_GPR_U32(ctx, 31, 0x65C200u);
    ctx->pc = 0x65C1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C1F8u;
    // 0x65c1fc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65CD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65CD60u, 0x65C1F8u, 0x65C200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C200u;
label_65c200:
    // 0x65c200: 0x10000009  b           . + 4 + (0x9 << 2)
label_65c204:
    if (ctx->pc == 0x65C204u) {
        ctx->pc = 0x65C204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C200u;
        // 0x65c204: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C208u;
        goto label_65c208;
    }
    ctx->pc = 0x65C200u;
    {
        const bool branch_taken_0x65c200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C200u;
        // 0x65c204: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c200) {
            ctx->pc = 0x65C228u;
            goto label_65c228;
        }
    }
    ctx->pc = 0x65C208u;
label_65c208:
    // 0x65c208: 0xc1eb99e  jal         func_7AE678
label_65c20c:
    if (ctx->pc == 0x65C20Cu) {
        ctx->pc = 0x65C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C208u;
        // 0x65c20c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C210u;
        goto label_65c210;
    }
    ctx->pc = 0x65C208u;
    SET_GPR_U32(ctx, 31, 0x65C210u);
    ctx->pc = 0x65C20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C208u;
    // 0x65c20c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C208u, 0x65C210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C210u;
label_65c210:
    // 0x65c210: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c214:
    // 0x65c214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65c218:
    // 0x65c218: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c218u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c21c:
    // 0x65c21c: 0xc1eb90a  jal         func_7AE428
label_65c220:
    if (ctx->pc == 0x65C220u) {
        ctx->pc = 0x65C220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C21Cu;
        // 0x65c220: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C224u;
        goto label_65c224;
    }
    ctx->pc = 0x65C21Cu;
    SET_GPR_U32(ctx, 31, 0x65C224u);
    ctx->pc = 0x65C220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C21Cu;
    // 0x65c220: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C21Cu, 0x65C224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C224u;
label_65c224:
    // 0x65c224: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65c224u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c228:
    // 0x65c228: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x65c228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_65c22c:
    // 0x65c22c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x65c22cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_65c230:
    // 0x65c230: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x65c230u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_65c234:
    // 0x65c234: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x65c234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_65c238:
    // 0x65c238: 0x3e00008  jr          $ra
label_65c23c:
    if (ctx->pc == 0x65C23Cu) {
        ctx->pc = 0x65C23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C238u;
        // 0x65c23c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C240u;
        goto label_65c240;
    }
    ctx->pc = 0x65C238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C238u;
        // 0x65c23c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C240u;
label_65c240:
    // 0x65c240: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x65c240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_65c244:
    // 0x65c244: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65c248:
    // 0x65c248: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x65c248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_65c24c:
    // 0x65c24c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x65c24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_65c250:
    // 0x65c250: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c254:
    // 0x65c254: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x65c254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_65c258:
    // 0x65c258: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65c258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65c25c:
    // 0x65c25c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x65c25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_65c260:
    // 0x65c260: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x65c260u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_65c264:
    // 0x65c264: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x65c264u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
label_65c268:
    // 0x65c268: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c26c:
    // 0x65c26c: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c26cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65c270:
    // 0x65c270: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c270u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65c274:
    // 0x65c274: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c274u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65c278:
    // 0x65c278: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x65c278u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_65c27c:
    // 0x65c27c: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x65c27cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
label_65c280:
    // 0x65c280: 0xc1eb53a  jal         func_7AD4E8
label_65c284:
    if (ctx->pc == 0x65C284u) {
        ctx->pc = 0x65C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C280u;
        // 0x65c284: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C288u;
        goto label_65c288;
    }
    ctx->pc = 0x65C280u;
    SET_GPR_U32(ctx, 31, 0x65C288u);
    ctx->pc = 0x65C284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C280u;
    // 0x65c284: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C280u, 0x65C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C288u;
label_65c288:
    // 0x65c288: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65c28c:
    // 0x65c28c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65c28cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c290:
    // 0x65c290: 0x24a5b330  addiu       $a1, $a1, -0x4CD0
    ctx->pc = 0x65c290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947632));
label_65c294:
    // 0x65c294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c298:
    // 0x65c298: 0xc1ff91c  jal         func_7FE470
label_65c29c:
    if (ctx->pc == 0x65C29Cu) {
        ctx->pc = 0x65C29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C298u;
        // 0x65c29c: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C2A0u;
        goto label_65c2a0;
    }
    ctx->pc = 0x65C298u;
    SET_GPR_U32(ctx, 31, 0x65C2A0u);
    ctx->pc = 0x65C29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C298u;
    // 0x65c29c: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C298u, 0x65C2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C2A0u;
label_65c2a0:
    // 0x65c2a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65c2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65c2a4:
    // 0x65c2a4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
label_65c2a8:
    if (ctx->pc == 0x65C2A8u) {
        ctx->pc = 0x65C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C2A4u;
        // 0x65c2a8: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C2ACu;
        goto label_65c2ac;
    }
    ctx->pc = 0x65C2A4u;
    {
        const bool branch_taken_0x65c2a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C2A4u;
        // 0x65c2a8: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c2a4) {
            ctx->pc = 0x65C2C0u;
            goto label_65c2c0;
        }
    }
    ctx->pc = 0x65C2ACu;
label_65c2ac:
    // 0x65c2ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65c2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65c2b0:
    // 0x65c2b0: 0xc1973b8  jal         func_65CEE0
label_65c2b4:
    if (ctx->pc == 0x65C2B4u) {
        ctx->pc = 0x65C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C2B0u;
        // 0x65c2b4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C2B8u;
        goto label_65c2b8;
    }
    ctx->pc = 0x65C2B0u;
    SET_GPR_U32(ctx, 31, 0x65C2B8u);
    ctx->pc = 0x65C2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C2B0u;
    // 0x65c2b4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65CEE0u, 0x65C2B0u, 0x65C2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C2B8u;
label_65c2b8:
    // 0x65c2b8: 0x10000009  b           . + 4 + (0x9 << 2)
label_65c2bc:
    if (ctx->pc == 0x65C2BCu) {
        ctx->pc = 0x65C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C2B8u;
        // 0x65c2bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C2C0u;
        goto label_65c2c0;
    }
    ctx->pc = 0x65C2B8u;
    {
        const bool branch_taken_0x65c2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C2B8u;
        // 0x65c2bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c2b8) {
            ctx->pc = 0x65C2E0u;
            goto label_65c2e0;
        }
    }
    ctx->pc = 0x65C2C0u;
label_65c2c0:
    // 0x65c2c0: 0xc1eb99e  jal         func_7AE678
label_65c2c4:
    if (ctx->pc == 0x65C2C4u) {
        ctx->pc = 0x65C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C2C0u;
        // 0x65c2c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C2C8u;
        goto label_65c2c8;
    }
    ctx->pc = 0x65C2C0u;
    SET_GPR_U32(ctx, 31, 0x65C2C8u);
    ctx->pc = 0x65C2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C2C0u;
    // 0x65c2c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C2C0u, 0x65C2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C2C8u;
label_65c2c8:
    // 0x65c2c8: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c2c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c2cc:
    // 0x65c2cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65c2d0:
    // 0x65c2d0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c2d4:
    // 0x65c2d4: 0xc1eb90a  jal         func_7AE428
label_65c2d8:
    if (ctx->pc == 0x65C2D8u) {
        ctx->pc = 0x65C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C2D4u;
        // 0x65c2d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C2DCu;
        goto label_65c2dc;
    }
    ctx->pc = 0x65C2D4u;
    SET_GPR_U32(ctx, 31, 0x65C2DCu);
    ctx->pc = 0x65C2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C2D4u;
    // 0x65c2d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C2D4u, 0x65C2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C2DCu;
label_65c2dc:
    // 0x65c2dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65c2dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c2e0:
    // 0x65c2e0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x65c2e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_65c2e4:
    // 0x65c2e4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x65c2e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_65c2e8:
    // 0x65c2e8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x65c2e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_65c2ec:
    // 0x65c2ec: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x65c2ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_65c2f0:
    // 0x65c2f0: 0x3e00008  jr          $ra
label_65c2f4:
    if (ctx->pc == 0x65C2F4u) {
        ctx->pc = 0x65C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C2F0u;
        // 0x65c2f4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C2F8u;
        goto label_65c2f8;
    }
    ctx->pc = 0x65C2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C2F0u;
        // 0x65c2f4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C2F8u;
label_65c2f8:
    // 0x65c2f8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x65c2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_65c2fc:
    // 0x65c2fc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65c300:
    // 0x65c300: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x65c300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_65c304:
    // 0x65c304: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x65c304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
label_65c308:
    // 0x65c308: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x65c308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_65c30c:
    // 0x65c30c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x65c30cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65c310:
    // 0x65c310: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x65c310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_65c314:
    // 0x65c314: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x65c314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c318:
    // 0x65c318: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x65c318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_65c31c:
    // 0x65c31c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c320:
    // 0x65c320: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x65c320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_65c324:
    // 0x65c324: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x65c324u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_65c328:
    // 0x65c328: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c328u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65c32c:
    // 0x65c32c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c32cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65c330:
    // 0x65c330: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c330u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65c334:
    // 0x65c334: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x65c334u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
label_65c338:
    // 0x65c338: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x65c338u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
label_65c33c:
    // 0x65c33c: 0xc1eb53a  jal         func_7AD4E8
label_65c340:
    if (ctx->pc == 0x65C340u) {
        ctx->pc = 0x65C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C33Cu;
        // 0x65c340: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C344u;
        goto label_65c344;
    }
    ctx->pc = 0x65C33Cu;
    SET_GPR_U32(ctx, 31, 0x65C344u);
    ctx->pc = 0x65C340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C33Cu;
    // 0x65c340: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C33Cu, 0x65C344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C344u;
label_65c344:
    // 0x65c344: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x65c344u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c348:
    // 0x65c348: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x65c348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
label_65c34c:
    // 0x65c34c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c350:
    // 0x65c350: 0xc1fe7b6  jal         func_7F9ED8
label_65c354:
    if (ctx->pc == 0x65C354u) {
        ctx->pc = 0x65C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C350u;
        // 0x65c354: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C358u;
        goto label_65c358;
    }
    ctx->pc = 0x65C350u;
    SET_GPR_U32(ctx, 31, 0x65C358u);
    ctx->pc = 0x65C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C350u;
    // 0x65c354: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x65C350u, 0x65C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C358u;
label_65c358:
    // 0x65c358: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_65c35c:
    if (ctx->pc == 0x65C35Cu) {
        ctx->pc = 0x65C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C358u;
        // 0x65c35c: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C360u;
        goto label_65c360;
    }
    ctx->pc = 0x65C358u;
    {
        const bool branch_taken_0x65c358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C358u;
        // 0x65c35c: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c358) {
            ctx->pc = 0x65C370u;
            goto label_65c370;
        }
    }
    ctx->pc = 0x65C360u;
label_65c360:
    // 0x65c360: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c364:
    // 0x65c364: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x65c364u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
label_65c368:
    // 0x65c368: 0xc19bb3a  jal         func_66ECE8
label_65c36c:
    if (ctx->pc == 0x65C36Cu) {
        ctx->pc = 0x65C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C368u;
        // 0x65c36c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C370u;
        goto label_65c370;
    }
    ctx->pc = 0x65C368u;
    SET_GPR_U32(ctx, 31, 0x65C370u);
    ctx->pc = 0x65C36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C368u;
    // 0x65c36c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x65C368u, 0x65C370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C370u;
label_65c370:
    // 0x65c370: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65c374:
    // 0x65c374: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x65c374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65c378:
    // 0x65c378: 0x24a5bbf8  addiu       $a1, $a1, -0x4408
    ctx->pc = 0x65c378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949880));
label_65c37c:
    // 0x65c37c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c380:
    // 0x65c380: 0xc1ff91c  jal         func_7FE470
label_65c384:
    if (ctx->pc == 0x65C384u) {
        ctx->pc = 0x65C384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C380u;
        // 0x65c384: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C388u;
        goto label_65c388;
    }
    ctx->pc = 0x65C380u;
    SET_GPR_U32(ctx, 31, 0x65C388u);
    ctx->pc = 0x65C384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C380u;
    // 0x65c384: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C380u, 0x65C388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C388u;
label_65c388:
    // 0x65c388: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x65c388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65c38c:
    // 0x65c38c: 0x1620001b  bnez        $s1, . + 4 + (0x1B << 2)
label_65c390:
    if (ctx->pc == 0x65C390u) {
        ctx->pc = 0x65C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C38Cu;
        // 0x65c390: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C394u;
        goto label_65c394;
    }
    ctx->pc = 0x65C38Cu;
    {
        const bool branch_taken_0x65c38c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x65C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C38Cu;
        // 0x65c390: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c38c) {
            ctx->pc = 0x65C3FCu;
            goto label_65c3fc;
        }
    }
    ctx->pc = 0x65C394u;
label_65c394:
    // 0x65c394: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x65c394u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_65c398:
    // 0x65c398: 0x24a5bc30  addiu       $a1, $a1, -0x43D0
    ctx->pc = 0x65c398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949936));
label_65c39c:
    // 0x65c39c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c3a0:
    // 0x65c3a0: 0xc1ff91c  jal         func_7FE470
label_65c3a4:
    if (ctx->pc == 0x65C3A4u) {
        ctx->pc = 0x65C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C3A0u;
        // 0x65c3a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C3A8u;
        goto label_65c3a8;
    }
    ctx->pc = 0x65C3A0u;
    SET_GPR_U32(ctx, 31, 0x65C3A8u);
    ctx->pc = 0x65C3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C3A0u;
    // 0x65c3a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C3A0u, 0x65C3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C3A8u;
label_65c3a8:
    // 0x65c3a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x65c3a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65c3ac:
    // 0x65c3ac: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
label_65c3b0:
    if (ctx->pc == 0x65C3B0u) {
        ctx->pc = 0x65C3B4u;
        goto label_65c3b4;
    }
    ctx->pc = 0x65C3ACu;
    {
        const bool branch_taken_0x65c3ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x65c3ac) {
            ctx->pc = 0x65C3D8u;
            goto label_65c3d8;
        }
    }
    ctx->pc = 0x65C3B4u;
label_65c3b4:
    // 0x65c3b4: 0xc1eb99e  jal         func_7AE678
label_65c3b8:
    if (ctx->pc == 0x65C3B8u) {
        ctx->pc = 0x65C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C3B4u;
        // 0x65c3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C3BCu;
        goto label_65c3bc;
    }
    ctx->pc = 0x65C3B4u;
    SET_GPR_U32(ctx, 31, 0x65C3BCu);
    ctx->pc = 0x65C3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C3B4u;
    // 0x65c3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C3B4u, 0x65C3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C3BCu;
label_65c3bc:
    // 0x65c3bc: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c3c0:
    // 0x65c3c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c3c4:
    // 0x65c3c4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c3c8:
    // 0x65c3c8: 0xc1eb90a  jal         func_7AE428
label_65c3cc:
    if (ctx->pc == 0x65C3CCu) {
        ctx->pc = 0x65C3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C3C8u;
        // 0x65c3cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C3D0u;
        goto label_65c3d0;
    }
    ctx->pc = 0x65C3C8u;
    SET_GPR_U32(ctx, 31, 0x65C3D0u);
    ctx->pc = 0x65C3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C3C8u;
    // 0x65c3cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C3C8u, 0x65C3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C3D0u;
label_65c3d0:
    // 0x65c3d0: 0x10000011  b           . + 4 + (0x11 << 2)
label_65c3d4:
    if (ctx->pc == 0x65C3D4u) {
        ctx->pc = 0x65C3D8u;
        goto label_65c3d8;
    }
    ctx->pc = 0x65C3D0u;
    {
        const bool branch_taken_0x65c3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65c3d0) {
            ctx->pc = 0x65C418u;
            goto label_65c418;
        }
    }
    ctx->pc = 0x65C3D8u;
label_65c3d8:
    // 0x65c3d8: 0xc1eb99e  jal         func_7AE678
label_65c3dc:
    if (ctx->pc == 0x65C3DCu) {
        ctx->pc = 0x65C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C3D8u;
        // 0x65c3dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C3E0u;
        goto label_65c3e0;
    }
    ctx->pc = 0x65C3D8u;
    SET_GPR_U32(ctx, 31, 0x65C3E0u);
    ctx->pc = 0x65C3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C3D8u;
    // 0x65c3dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C3D8u, 0x65C3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C3E0u;
label_65c3e0:
    // 0x65c3e0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c3e4:
    // 0x65c3e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c3e8:
    // 0x65c3e8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c3e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c3ec:
    // 0x65c3ec: 0xc1eb90a  jal         func_7AE428
label_65c3f0:
    if (ctx->pc == 0x65C3F0u) {
        ctx->pc = 0x65C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C3ECu;
        // 0x65c3f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C3F4u;
        goto label_65c3f4;
    }
    ctx->pc = 0x65C3ECu;
    SET_GPR_U32(ctx, 31, 0x65C3F4u);
    ctx->pc = 0x65C3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C3ECu;
    // 0x65c3f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C3ECu, 0x65C3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C3F4u;
label_65c3f4:
    // 0x65c3f4: 0x10000008  b           . + 4 + (0x8 << 2)
label_65c3f8:
    if (ctx->pc == 0x65C3F8u) {
        ctx->pc = 0x65C3FCu;
        goto label_65c3fc;
    }
    ctx->pc = 0x65C3F4u;
    {
        const bool branch_taken_0x65c3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65c3f4) {
            ctx->pc = 0x65C418u;
            goto label_65c418;
        }
    }
    ctx->pc = 0x65C3FCu;
label_65c3fc:
    // 0x65c3fc: 0xc1eb99e  jal         func_7AE678
label_65c400:
    if (ctx->pc == 0x65C400u) {
        ctx->pc = 0x65C400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C3FCu;
        // 0x65c400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C404u;
        goto label_65c404;
    }
    ctx->pc = 0x65C3FCu;
    SET_GPR_U32(ctx, 31, 0x65C404u);
    ctx->pc = 0x65C400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C3FCu;
    // 0x65c400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C3FCu, 0x65C404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C404u;
label_65c404:
    // 0x65c404: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c408:
    // 0x65c408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c40c:
    // 0x65c40c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c40cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c410:
    // 0x65c410: 0xc1eb90a  jal         func_7AE428
label_65c414:
    if (ctx->pc == 0x65C414u) {
        ctx->pc = 0x65C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C410u;
        // 0x65c414: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C418u;
        goto label_65c418;
    }
    ctx->pc = 0x65C410u;
    SET_GPR_U32(ctx, 31, 0x65C418u);
    ctx->pc = 0x65C414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C410u;
    // 0x65c414: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C410u, 0x65C418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C418u;
label_65c418:
    // 0x65c418: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
label_65c41c:
    if (ctx->pc == 0x65C41Cu) {
        ctx->pc = 0x65C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C418u;
        // 0x65c41c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C420u;
        goto label_65c420;
    }
    ctx->pc = 0x65C418u;
    {
        const bool branch_taken_0x65c418 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C418u;
        // 0x65c41c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c418) {
            ctx->pc = 0x65C42Cu;
            goto label_65c42c;
        }
    }
    ctx->pc = 0x65C420u;
label_65c420:
    // 0x65c420: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x65c420u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
label_65c424:
    // 0x65c424: 0xc19bb72  jal         func_66EDC8
label_65c428:
    if (ctx->pc == 0x65C428u) {
        ctx->pc = 0x65C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C424u;
        // 0x65c428: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C42Cu;
        goto label_65c42c;
    }
    ctx->pc = 0x65C424u;
    SET_GPR_U32(ctx, 31, 0x65C42Cu);
    ctx->pc = 0x65C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C424u;
    // 0x65c428: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x65C424u, 0x65C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C42Cu;
label_65c42c:
    // 0x65c42c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x65c42cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65c430:
    // 0x65c430: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x65c430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_65c434:
    // 0x65c434: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x65c434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_65c438:
    // 0x65c438: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x65c438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_65c43c:
    // 0x65c43c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x65c43cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_65c440:
    // 0x65c440: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x65c440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_65c444:
    // 0x65c444: 0x3e00008  jr          $ra
label_65c448:
    if (ctx->pc == 0x65C448u) {
        ctx->pc = 0x65C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C444u;
        // 0x65c448: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C44Cu;
        goto label_65c44c;
    }
    ctx->pc = 0x65C444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C444u;
        // 0x65c448: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C44Cu;
label_65c44c:
    // 0x65c44c: 0x0  nop
    ctx->pc = 0x65c44cu;
    // NOP
label_65c450:
    // 0x65c450: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65c450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_65c454:
    // 0x65c454: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65c458:
    // 0x65c458: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65c458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_65c45c:
    // 0x65c45c: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x65c45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
label_65c460:
    // 0x65c460: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65c460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_65c464:
    // 0x65c464: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c468:
    // 0x65c468: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65c468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_65c46c:
    // 0x65c46c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65c46cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65c470:
    // 0x65c470: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65c470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_65c474:
    // 0x65c474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c478:
    // 0x65c478: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c478u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65c47c:
    // 0x65c47c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c47cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65c480:
    // 0x65c480: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c480u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65c484:
    // 0x65c484: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x65c484u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
label_65c488:
    // 0x65c488: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x65c488u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
label_65c48c:
    // 0x65c48c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x65c48cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_65c490:
    // 0x65c490: 0xc1eb53a  jal         func_7AD4E8
label_65c494:
    if (ctx->pc == 0x65C494u) {
        ctx->pc = 0x65C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C490u;
        // 0x65c494: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C498u;
        goto label_65c498;
    }
    ctx->pc = 0x65C490u;
    SET_GPR_U32(ctx, 31, 0x65C498u);
    ctx->pc = 0x65C494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C490u;
    // 0x65c494: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C490u, 0x65C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C498u;
label_65c498:
    // 0x65c498: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c498u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65c49c:
    // 0x65c49c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65c49cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c4a0:
    // 0x65c4a0: 0x24a5bc68  addiu       $a1, $a1, -0x4398
    ctx->pc = 0x65c4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949992));
label_65c4a4:
    // 0x65c4a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c4a8:
    // 0x65c4a8: 0xc1ff91c  jal         func_7FE470
label_65c4ac:
    if (ctx->pc == 0x65C4ACu) {
        ctx->pc = 0x65C4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C4A8u;
        // 0x65c4ac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C4B0u;
        goto label_65c4b0;
    }
    ctx->pc = 0x65C4A8u;
    SET_GPR_U32(ctx, 31, 0x65C4B0u);
    ctx->pc = 0x65C4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C4A8u;
    // 0x65c4ac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C4A8u, 0x65C4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C4B0u;
label_65c4b0:
    // 0x65c4b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65c4b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65c4b4:
    // 0x65c4b4: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_65c4b8:
    if (ctx->pc == 0x65C4B8u) {
        ctx->pc = 0x65C4BCu;
        goto label_65c4bc;
    }
    ctx->pc = 0x65C4B4u;
    {
        const bool branch_taken_0x65c4b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65c4b4) {
            ctx->pc = 0x65C4E0u;
            goto label_65c4e0;
        }
    }
    ctx->pc = 0x65C4BCu;
label_65c4bc:
    // 0x65c4bc: 0xc1eb99e  jal         func_7AE678
label_65c4c0:
    if (ctx->pc == 0x65C4C0u) {
        ctx->pc = 0x65C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C4BCu;
        // 0x65c4c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C4C4u;
        goto label_65c4c4;
    }
    ctx->pc = 0x65C4BCu;
    SET_GPR_U32(ctx, 31, 0x65C4C4u);
    ctx->pc = 0x65C4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C4BCu;
    // 0x65c4c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C4BCu, 0x65C4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C4C4u;
label_65c4c4:
    // 0x65c4c4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c4c8:
    // 0x65c4c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65c4cc:
    // 0x65c4cc: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c4d0:
    // 0x65c4d0: 0xc1eb90a  jal         func_7AE428
label_65c4d4:
    if (ctx->pc == 0x65C4D4u) {
        ctx->pc = 0x65C4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C4D0u;
        // 0x65c4d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C4D8u;
        goto label_65c4d8;
    }
    ctx->pc = 0x65C4D0u;
    SET_GPR_U32(ctx, 31, 0x65C4D8u);
    ctx->pc = 0x65C4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C4D0u;
    // 0x65c4d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C4D0u, 0x65C4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C4D8u;
label_65c4d8:
    // 0x65c4d8: 0x10000009  b           . + 4 + (0x9 << 2)
label_65c4dc:
    if (ctx->pc == 0x65C4DCu) {
        ctx->pc = 0x65C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C4D8u;
        // 0x65c4dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C4E0u;
        goto label_65c4e0;
    }
    ctx->pc = 0x65C4D8u;
    {
        const bool branch_taken_0x65c4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C4D8u;
        // 0x65c4dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c4d8) {
            ctx->pc = 0x65C500u;
            goto label_65c500;
        }
    }
    ctx->pc = 0x65C4E0u;
label_65c4e0:
    // 0x65c4e0: 0xc1eb99e  jal         func_7AE678
label_65c4e4:
    if (ctx->pc == 0x65C4E4u) {
        ctx->pc = 0x65C4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C4E0u;
        // 0x65c4e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C4E8u;
        goto label_65c4e8;
    }
    ctx->pc = 0x65C4E0u;
    SET_GPR_U32(ctx, 31, 0x65C4E8u);
    ctx->pc = 0x65C4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C4E0u;
    // 0x65c4e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C4E0u, 0x65C4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C4E8u;
label_65c4e8:
    // 0x65c4e8: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c4ec:
    // 0x65c4ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65c4f0:
    // 0x65c4f0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c4f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c4f4:
    // 0x65c4f4: 0xc1eb90a  jal         func_7AE428
label_65c4f8:
    if (ctx->pc == 0x65C4F8u) {
        ctx->pc = 0x65C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C4F4u;
        // 0x65c4f8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C4FCu;
        goto label_65c4fc;
    }
    ctx->pc = 0x65C4F4u;
    SET_GPR_U32(ctx, 31, 0x65C4FCu);
    ctx->pc = 0x65C4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C4F4u;
    // 0x65c4f8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C4F4u, 0x65C4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C4FCu;
label_65c4fc:
    // 0x65c4fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65c4fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c500:
    // 0x65c500: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65c500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_65c504:
    // 0x65c504: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65c504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_65c508:
    // 0x65c508: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65c508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_65c50c:
    // 0x65c50c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65c50cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_65c510:
    // 0x65c510: 0x3e00008  jr          $ra
label_65c514:
    if (ctx->pc == 0x65C514u) {
        ctx->pc = 0x65C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C510u;
        // 0x65c514: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C518u;
        goto label_65c518;
    }
    ctx->pc = 0x65C510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C510u;
        // 0x65c514: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C518u;
label_65c518:
    // 0x65c518: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x65c518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_65c51c:
    // 0x65c51c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65c520:
    // 0x65c520: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x65c520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_65c524:
    // 0x65c524: 0x27a40052  addiu       $a0, $sp, 0x52
    ctx->pc = 0x65c524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
label_65c528:
    // 0x65c528: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x65c528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_65c52c:
    // 0x65c52c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x65c52cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65c530:
    // 0x65c530: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x65c530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_65c534:
    // 0x65c534: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x65c534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c538:
    // 0x65c538: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x65c538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_65c53c:
    // 0x65c53c: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x65c53cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_65c540:
    // 0x65c540: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x65c540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_65c544:
    // 0x65c544: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c548:
    // 0x65c548: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c548u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65c54c:
    // 0x65c54c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c54cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65c550:
    // 0x65c550: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c550u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65c554:
    // 0x65c554: 0xa3a30050  sb          $v1, 0x50($sp)
    ctx->pc = 0x65c554u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 3));
label_65c558:
    // 0x65c558: 0xa3a70051  sb          $a3, 0x51($sp)
    ctx->pc = 0x65c558u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 7));
label_65c55c:
    // 0x65c55c: 0xc1eb53a  jal         func_7AD4E8
label_65c560:
    if (ctx->pc == 0x65C560u) {
        ctx->pc = 0x65C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C55Cu;
        // 0x65c560: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C564u;
        goto label_65c564;
    }
    ctx->pc = 0x65C55Cu;
    SET_GPR_U32(ctx, 31, 0x65C564u);
    ctx->pc = 0x65C560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C55Cu;
    // 0x65c560: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C55Cu, 0x65C564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C564u;
label_65c564:
    // 0x65c564: 0x2e2200e6  sltiu       $v0, $s1, 0xE6
    ctx->pc = 0x65c564u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)230) ? 1 : 0);
label_65c568:
    // 0x65c568: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_65c56c:
    if (ctx->pc == 0x65C56Cu) {
        ctx->pc = 0x65C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C568u;
        // 0x65c56c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C570u;
        goto label_65c570;
    }
    ctx->pc = 0x65C568u;
    {
        const bool branch_taken_0x65c568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C568u;
        // 0x65c56c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c568) {
            ctx->pc = 0x65C5A0u;
            goto label_65c5a0;
        }
    }
    ctx->pc = 0x65C570u;
label_65c570:
    // 0x65c570: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x65c570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c574:
    // 0x65c574: 0xc199264  jal         func_664990
label_65c578:
    if (ctx->pc == 0x65C578u) {
        ctx->pc = 0x65C578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C574u;
        // 0x65c578: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C57Cu;
        goto label_65c57c;
    }
    ctx->pc = 0x65C574u;
    SET_GPR_U32(ctx, 31, 0x65C57Cu);
    ctx->pc = 0x65C578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C574u;
    // 0x65c578: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664990u, 0x65C574u, 0x65C57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C57Cu;
label_65c57c:
    // 0x65c57c: 0xc1eb99e  jal         func_7AE678
label_65c580:
    if (ctx->pc == 0x65C580u) {
        ctx->pc = 0x65C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C57Cu;
        // 0x65c580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C584u;
        goto label_65c584;
    }
    ctx->pc = 0x65C57Cu;
    SET_GPR_U32(ctx, 31, 0x65C584u);
    ctx->pc = 0x65C580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C57Cu;
    // 0x65c580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C57Cu, 0x65C584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C584u;
label_65c584:
    // 0x65c584: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c588:
    // 0x65c588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c58c:
    // 0x65c58c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c58cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c590:
    // 0x65c590: 0xc1eb90a  jal         func_7AE428
label_65c594:
    if (ctx->pc == 0x65C594u) {
        ctx->pc = 0x65C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C590u;
        // 0x65c594: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C598u;
        goto label_65c598;
    }
    ctx->pc = 0x65C590u;
    SET_GPR_U32(ctx, 31, 0x65C598u);
    ctx->pc = 0x65C594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C590u;
    // 0x65c594: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C590u, 0x65C598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C598u;
label_65c598:
    // 0x65c598: 0x1000000a  b           . + 4 + (0xA << 2)
label_65c59c:
    if (ctx->pc == 0x65C59Cu) {
        ctx->pc = 0x65C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C598u;
        // 0x65c59c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C5A0u;
        goto label_65c5a0;
    }
    ctx->pc = 0x65C598u;
    {
        const bool branch_taken_0x65c598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C598u;
        // 0x65c59c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c598) {
            ctx->pc = 0x65C5C4u;
            goto label_65c5c4;
        }
    }
    ctx->pc = 0x65C5A0u;
label_65c5a0:
    // 0x65c5a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c5a4:
    // 0x65c5a4: 0xc1eb99e  jal         func_7AE678
label_65c5a8:
    if (ctx->pc == 0x65C5A8u) {
        ctx->pc = 0x65C5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C5A4u;
        // 0x65c5a8: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C5ACu;
        goto label_65c5ac;
    }
    ctx->pc = 0x65C5A4u;
    SET_GPR_U32(ctx, 31, 0x65C5ACu);
    ctx->pc = 0x65C5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C5A4u;
    // 0x65c5a8: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C5A4u, 0x65C5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C5ACu;
label_65c5ac:
    // 0x65c5ac: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c5acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c5b0:
    // 0x65c5b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c5b4:
    // 0x65c5b4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c5b8:
    // 0x65c5b8: 0xc1eb90a  jal         func_7AE428
label_65c5bc:
    if (ctx->pc == 0x65C5BCu) {
        ctx->pc = 0x65C5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C5B8u;
        // 0x65c5bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C5C0u;
        goto label_65c5c0;
    }
    ctx->pc = 0x65C5B8u;
    SET_GPR_U32(ctx, 31, 0x65C5C0u);
    ctx->pc = 0x65C5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C5B8u;
    // 0x65c5bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C5B8u, 0x65C5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C5C0u;
label_65c5c0:
    // 0x65c5c0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x65c5c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_65c5c4:
    // 0x65c5c4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x65c5c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_65c5c8:
    // 0x65c5c8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x65c5c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_65c5cc:
    // 0x65c5cc: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x65c5ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_65c5d0:
    // 0x65c5d0: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x65c5d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_65c5d4:
    // 0x65c5d4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x65c5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_65c5d8:
    // 0x65c5d8: 0x3e00008  jr          $ra
label_65c5dc:
    if (ctx->pc == 0x65C5DCu) {
        ctx->pc = 0x65C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C5D8u;
        // 0x65c5dc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C5E0u;
        goto label_65c5e0;
    }
    ctx->pc = 0x65C5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C5D8u;
        // 0x65c5dc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C5E0u;
label_65c5e0:
    // 0x65c5e0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x65c5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_65c5e4:
    // 0x65c5e4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65c5e8:
    // 0x65c5e8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x65c5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_65c5ec:
    // 0x65c5ec: 0x27a40052  addiu       $a0, $sp, 0x52
    ctx->pc = 0x65c5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
label_65c5f0:
    // 0x65c5f0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x65c5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_65c5f4:
    // 0x65c5f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c5f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c5f8:
    // 0x65c5f8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x65c5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_65c5fc:
    // 0x65c5fc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x65c5fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65c600:
    // 0x65c600: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x65c600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_65c604:
    // 0x65c604: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x65c604u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_65c608:
    // 0x65c608: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x65c608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_65c60c:
    // 0x65c60c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c610:
    // 0x65c610: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c610u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65c614:
    // 0x65c614: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c614u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65c618:
    // 0x65c618: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c618u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65c61c:
    // 0x65c61c: 0xa3a30050  sb          $v1, 0x50($sp)
    ctx->pc = 0x65c61cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 3));
label_65c620:
    // 0x65c620: 0xa3a70051  sb          $a3, 0x51($sp)
    ctx->pc = 0x65c620u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 7));
label_65c624:
    // 0x65c624: 0xc1eb53a  jal         func_7AD4E8
label_65c628:
    if (ctx->pc == 0x65C628u) {
        ctx->pc = 0x65C628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C624u;
        // 0x65c628: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C62Cu;
        goto label_65c62c;
    }
    ctx->pc = 0x65C624u;
    SET_GPR_U32(ctx, 31, 0x65C62Cu);
    ctx->pc = 0x65C628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C624u;
    // 0x65c628: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C624u, 0x65C62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C62Cu;
label_65c62c:
    // 0x65c62c: 0x2e0200e6  sltiu       $v0, $s0, 0xE6
    ctx->pc = 0x65c62cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)230) ? 1 : 0);
label_65c630:
    // 0x65c630: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
label_65c634:
    if (ctx->pc == 0x65C634u) {
        ctx->pc = 0x65C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C630u;
        // 0x65c634: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C638u;
        goto label_65c638;
    }
    ctx->pc = 0x65C630u;
    {
        const bool branch_taken_0x65c630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C630u;
        // 0x65c634: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c630) {
            ctx->pc = 0x65C754u;
            goto label_65c754;
        }
    }
    ctx->pc = 0x65C638u;
label_65c638:
    // 0x65c638: 0x2603ff82  addiu       $v1, $s0, -0x7E
    ctx->pc = 0x65c638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967170));
label_65c63c:
    // 0x65c63c: 0x2c620068  sltiu       $v0, $v1, 0x68
    ctx->pc = 0x65c63cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)104) ? 1 : 0);
label_65c640:
    // 0x65c640: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
label_65c644:
    if (ctx->pc == 0x65C644u) {
        ctx->pc = 0x65C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C640u;
        // 0x65c644: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C648u;
        goto label_65c648;
    }
    ctx->pc = 0x65C640u;
    {
        const bool branch_taken_0x65c640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C640u;
        // 0x65c644: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c640) {
            ctx->pc = 0x65C730u;
            goto label_65c730;
        }
    }
    ctx->pc = 0x65C648u;
label_65c648:
    // 0x65c648: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x65c648u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_65c64c:
    // 0x65c64c: 0x2442bcb0  addiu       $v0, $v0, -0x4350
    ctx->pc = 0x65c64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950064));
label_65c650:
    // 0x65c650: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65c650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_65c654:
    // 0x65c654: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x65c654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_65c658:
    // 0x65c658: 0x800008  jr          $a0
label_65c65c:
    if (ctx->pc == 0x65C65Cu) {
        ctx->pc = 0x65C660u;
        goto label_65c660;
    }
    ctx->pc = 0x65C658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x65C660u: goto label_65c660;
            case 0x65C670u: goto label_65c670;
            case 0x65C680u: goto label_65c680;
            case 0x65C690u: goto label_65c690;
            case 0x65C6A0u: goto label_65c6a0;
            case 0x65C6B0u: goto label_65c6b0;
            case 0x65C6C0u: goto label_65c6c0;
            case 0x65C6D0u: goto label_65c6d0;
            case 0x65C6E0u: goto label_65c6e0;
            case 0x65C6F0u: goto label_65c6f0;
            case 0x65C700u: goto label_65c700;
            case 0x65C71Cu: goto label_65c71c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C658u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x65C660u;
label_65c660:
    // 0x65c660: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c660u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65c664:
    // 0x65c664: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c668:
    // 0x65c668: 0x10000028  b           . + 4 + (0x28 << 2)
label_65c66c:
    if (ctx->pc == 0x65C66Cu) {
        ctx->pc = 0x65C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C668u;
        // 0x65c66c: 0x24a57838  addiu       $a1, $a1, 0x7838 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C670u;
        goto label_65c670;
    }
    ctx->pc = 0x65C668u;
    {
        const bool branch_taken_0x65c668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C668u;
        // 0x65c66c: 0x24a57838  addiu       $a1, $a1, 0x7838 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c668) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C670u;
label_65c670:
    // 0x65c670: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65c674:
    // 0x65c674: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c678:
    // 0x65c678: 0x10000024  b           . + 4 + (0x24 << 2)
label_65c67c:
    if (ctx->pc == 0x65C67Cu) {
        ctx->pc = 0x65C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C678u;
        // 0x65c67c: 0x24a57840  addiu       $a1, $a1, 0x7840 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C680u;
        goto label_65c680;
    }
    ctx->pc = 0x65C678u;
    {
        const bool branch_taken_0x65c678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C678u;
        // 0x65c67c: 0x24a57840  addiu       $a1, $a1, 0x7840 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c678) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C680u;
label_65c680:
    // 0x65c680: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65c684:
    // 0x65c684: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c688:
    // 0x65c688: 0x10000020  b           . + 4 + (0x20 << 2)
label_65c68c:
    if (ctx->pc == 0x65C68Cu) {
        ctx->pc = 0x65C68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C688u;
        // 0x65c68c: 0x24a57848  addiu       $a1, $a1, 0x7848 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C690u;
        goto label_65c690;
    }
    ctx->pc = 0x65C688u;
    {
        const bool branch_taken_0x65c688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C688u;
        // 0x65c68c: 0x24a57848  addiu       $a1, $a1, 0x7848 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c688) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C690u;
label_65c690:
    // 0x65c690: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c690u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65c694:
    // 0x65c694: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c698:
    // 0x65c698: 0x1000001c  b           . + 4 + (0x1C << 2)
label_65c69c:
    if (ctx->pc == 0x65C69Cu) {
        ctx->pc = 0x65C69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C698u;
        // 0x65c69c: 0x24a57850  addiu       $a1, $a1, 0x7850 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C6A0u;
        goto label_65c6a0;
    }
    ctx->pc = 0x65C698u;
    {
        const bool branch_taken_0x65c698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C698u;
        // 0x65c69c: 0x24a57850  addiu       $a1, $a1, 0x7850 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c698) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C6A0u;
label_65c6a0:
    // 0x65c6a0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65c6a4:
    // 0x65c6a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c6a8:
    // 0x65c6a8: 0x10000018  b           . + 4 + (0x18 << 2)
label_65c6ac:
    if (ctx->pc == 0x65C6ACu) {
        ctx->pc = 0x65C6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6A8u;
        // 0x65c6ac: 0x24a57858  addiu       $a1, $a1, 0x7858 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30808));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C6B0u;
        goto label_65c6b0;
    }
    ctx->pc = 0x65C6A8u;
    {
        const bool branch_taken_0x65c6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6A8u;
        // 0x65c6ac: 0x24a57858  addiu       $a1, $a1, 0x7858 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c6a8) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C6B0u;
label_65c6b0:
    // 0x65c6b0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65c6b4:
    // 0x65c6b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c6b8:
    // 0x65c6b8: 0x10000014  b           . + 4 + (0x14 << 2)
label_65c6bc:
    if (ctx->pc == 0x65C6BCu) {
        ctx->pc = 0x65C6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6B8u;
        // 0x65c6bc: 0x24a57860  addiu       $a1, $a1, 0x7860 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30816));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C6C0u;
        goto label_65c6c0;
    }
    ctx->pc = 0x65C6B8u;
    {
        const bool branch_taken_0x65c6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6B8u;
        // 0x65c6bc: 0x24a57860  addiu       $a1, $a1, 0x7860 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c6b8) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C6C0u;
label_65c6c0:
    // 0x65c6c0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65c6c4:
    // 0x65c6c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c6c8:
    // 0x65c6c8: 0x10000010  b           . + 4 + (0x10 << 2)
label_65c6cc:
    if (ctx->pc == 0x65C6CCu) {
        ctx->pc = 0x65C6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6C8u;
        // 0x65c6cc: 0x24a57868  addiu       $a1, $a1, 0x7868 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C6D0u;
        goto label_65c6d0;
    }
    ctx->pc = 0x65C6C8u;
    {
        const bool branch_taken_0x65c6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6C8u;
        // 0x65c6cc: 0x24a57868  addiu       $a1, $a1, 0x7868 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c6c8) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C6D0u;
label_65c6d0:
    // 0x65c6d0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65c6d4:
    // 0x65c6d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c6d8:
    // 0x65c6d8: 0x1000000c  b           . + 4 + (0xC << 2)
label_65c6dc:
    if (ctx->pc == 0x65C6DCu) {
        ctx->pc = 0x65C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6D8u;
        // 0x65c6dc: 0x24a57870  addiu       $a1, $a1, 0x7870 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30832));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C6E0u;
        goto label_65c6e0;
    }
    ctx->pc = 0x65C6D8u;
    {
        const bool branch_taken_0x65c6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6D8u;
        // 0x65c6dc: 0x24a57870  addiu       $a1, $a1, 0x7870 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c6d8) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C6E0u;
label_65c6e0:
    // 0x65c6e0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65c6e4:
    // 0x65c6e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c6e8:
    // 0x65c6e8: 0x10000008  b           . + 4 + (0x8 << 2)
label_65c6ec:
    if (ctx->pc == 0x65C6ECu) {
        ctx->pc = 0x65C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6E8u;
        // 0x65c6ec: 0x24a57878  addiu       $a1, $a1, 0x7878 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30840));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C6F0u;
        goto label_65c6f0;
    }
    ctx->pc = 0x65C6E8u;
    {
        const bool branch_taken_0x65c6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6E8u;
        // 0x65c6ec: 0x24a57878  addiu       $a1, $a1, 0x7878 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c6e8) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C6F0u;
label_65c6f0:
    // 0x65c6f0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65c6f4:
    // 0x65c6f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c6f8:
    // 0x65c6f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_65c6fc:
    if (ctx->pc == 0x65C6FCu) {
        ctx->pc = 0x65C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6F8u;
        // 0x65c6fc: 0x24a57880  addiu       $a1, $a1, 0x7880 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30848));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C700u;
        goto label_65c700;
    }
    ctx->pc = 0x65C6F8u;
    {
        const bool branch_taken_0x65c6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C6F8u;
        // 0x65c6fc: 0x24a57880  addiu       $a1, $a1, 0x7880 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c6f8) {
            ctx->pc = 0x65C70Cu;
            goto label_65c70c;
        }
    }
    ctx->pc = 0x65C700u;
label_65c700:
    // 0x65c700: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65c700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65c704:
    // 0x65c704: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c708:
    // 0x65c708: 0x24a57888  addiu       $a1, $a1, 0x7888
    ctx->pc = 0x65c708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30856));
label_65c70c:
    // 0x65c70c: 0xc1eba28  jal         func_7AE8A0
label_65c710:
    if (ctx->pc == 0x65C710u) {
        ctx->pc = 0x65C710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C70Cu;
        // 0x65c710: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C714u;
        goto label_65c714;
    }
    ctx->pc = 0x65C70Cu;
    SET_GPR_U32(ctx, 31, 0x65C714u);
    ctx->pc = 0x65C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C70Cu;
    // 0x65c710: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x65C70Cu, 0x65C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C714u;
label_65c714:
    // 0x65c714: 0x10000006  b           . + 4 + (0x6 << 2)
label_65c718:
    if (ctx->pc == 0x65C718u) {
        ctx->pc = 0x65C71Cu;
        goto label_65c71c;
    }
    ctx->pc = 0x65C714u;
    {
        const bool branch_taken_0x65c714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65c714) {
            ctx->pc = 0x65C730u;
            goto label_65c730;
        }
    }
    ctx->pc = 0x65C71Cu;
label_65c71c:
    // 0x65c71c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c71cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65c720:
    // 0x65c720: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c724:
    // 0x65c724: 0x24a5bca0  addiu       $a1, $a1, -0x4360
    ctx->pc = 0x65c724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950048));
label_65c728:
    // 0x65c728: 0xc1eba28  jal         func_7AE8A0
label_65c72c:
    if (ctx->pc == 0x65C72Cu) {
        ctx->pc = 0x65C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C728u;
        // 0x65c72c: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C730u;
        goto label_65c730;
    }
    ctx->pc = 0x65C728u;
    SET_GPR_U32(ctx, 31, 0x65C730u);
    ctx->pc = 0x65C72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C728u;
    // 0x65c72c: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x65C728u, 0x65C730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C730u;
label_65c730:
    // 0x65c730: 0xc1eb99e  jal         func_7AE678
label_65c734:
    if (ctx->pc == 0x65C734u) {
        ctx->pc = 0x65C734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C730u;
        // 0x65c734: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C738u;
        goto label_65c738;
    }
    ctx->pc = 0x65C730u;
    SET_GPR_U32(ctx, 31, 0x65C738u);
    ctx->pc = 0x65C734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C730u;
    // 0x65c734: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C730u, 0x65C738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C738u;
label_65c738:
    // 0x65c738: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c73c:
    // 0x65c73c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65c73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65c740:
    // 0x65c740: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c740u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c744:
    // 0x65c744: 0xc1eb90a  jal         func_7AE428
label_65c748:
    if (ctx->pc == 0x65C748u) {
        ctx->pc = 0x65C748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C744u;
        // 0x65c748: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C74Cu;
        goto label_65c74c;
    }
    ctx->pc = 0x65C744u;
    SET_GPR_U32(ctx, 31, 0x65C74Cu);
    ctx->pc = 0x65C748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C744u;
    // 0x65c748: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C744u, 0x65C74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C74Cu;
label_65c74c:
    // 0x65c74c: 0x1000000a  b           . + 4 + (0xA << 2)
label_65c750:
    if (ctx->pc == 0x65C750u) {
        ctx->pc = 0x65C750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C74Cu;
        // 0x65c750: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C754u;
        goto label_65c754;
    }
    ctx->pc = 0x65C74Cu;
    {
        const bool branch_taken_0x65c74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C74Cu;
        // 0x65c750: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c74c) {
            ctx->pc = 0x65C778u;
            goto label_65c778;
        }
    }
    ctx->pc = 0x65C754u;
label_65c754:
    // 0x65c754: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65c754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65c758:
    // 0x65c758: 0xc1eb99e  jal         func_7AE678
label_65c75c:
    if (ctx->pc == 0x65C75Cu) {
        ctx->pc = 0x65C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C758u;
        // 0x65c75c: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C760u;
        goto label_65c760;
    }
    ctx->pc = 0x65C758u;
    SET_GPR_U32(ctx, 31, 0x65C760u);
    ctx->pc = 0x65C75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C758u;
    // 0x65c75c: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C758u, 0x65C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C760u;
label_65c760:
    // 0x65c760: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c764:
    // 0x65c764: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65c764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65c768:
    // 0x65c768: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c768u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c76c:
    // 0x65c76c: 0xc1eb90a  jal         func_7AE428
label_65c770:
    if (ctx->pc == 0x65C770u) {
        ctx->pc = 0x65C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C76Cu;
        // 0x65c770: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C774u;
        goto label_65c774;
    }
    ctx->pc = 0x65C76Cu;
    SET_GPR_U32(ctx, 31, 0x65C774u);
    ctx->pc = 0x65C770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C76Cu;
    // 0x65c770: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C76Cu, 0x65C774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C774u;
label_65c774:
    // 0x65c774: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x65c774u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_65c778:
    // 0x65c778: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x65c778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_65c77c:
    // 0x65c77c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x65c77cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_65c780:
    // 0x65c780: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x65c780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_65c784:
    // 0x65c784: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x65c784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_65c788:
    // 0x65c788: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x65c788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_65c78c:
    // 0x65c78c: 0x3e00008  jr          $ra
label_65c790:
    if (ctx->pc == 0x65C790u) {
        ctx->pc = 0x65C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C78Cu;
        // 0x65c790: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C794u;
        goto label_65c794;
    }
    ctx->pc = 0x65C78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C78Cu;
        // 0x65c790: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C794u;
label_65c794:
    // 0x65c794: 0x0  nop
    ctx->pc = 0x65c794u;
    // NOP
label_65c798:
    // 0x65c798: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x65c798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_65c79c:
    // 0x65c79c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x65c79cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c7a0:
    // 0x65c7a0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x65c7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_65c7a4:
    // 0x65c7a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c7a8:
    // 0x65c7a8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x65c7a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65c7ac:
    // 0x65c7ac: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x65c7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_65c7b0:
    // 0x65c7b0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65c7b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
label_65c7b4:
    // 0x65c7b4: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x65c7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_65c7b8:
    // 0x65c7b8: 0xc1eb8ae  jal         func_7AE2B8
label_65c7bc:
    if (ctx->pc == 0x65C7BCu) {
        ctx->pc = 0x65C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C7B8u;
        // 0x65c7bc: 0x24c67890  addiu       $a2, $a2, 0x7890 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C7C0u;
        goto label_65c7c0;
    }
    ctx->pc = 0x65C7B8u;
    SET_GPR_U32(ctx, 31, 0x65C7C0u);
    ctx->pc = 0x65C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C7B8u;
    // 0x65c7bc: 0x24c67890  addiu       $a2, $a2, 0x7890 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65C7B8u, 0x65C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C7C0u;
label_65c7c0:
    // 0x65c7c0: 0xc1eb99e  jal         func_7AE678
label_65c7c4:
    if (ctx->pc == 0x65C7C4u) {
        ctx->pc = 0x65C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C7C0u;
        // 0x65c7c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C7C8u;
        goto label_65c7c8;
    }
    ctx->pc = 0x65C7C0u;
    SET_GPR_U32(ctx, 31, 0x65C7C8u);
    ctx->pc = 0x65C7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C7C0u;
    // 0x65c7c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C7C0u, 0x65C7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C7C8u;
label_65c7c8:
    // 0x65c7c8: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c7cc:
    // 0x65c7cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c7d0:
    // 0x65c7d0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c7d4:
    // 0x65c7d4: 0xc1eb90a  jal         func_7AE428
label_65c7d8:
    if (ctx->pc == 0x65C7D8u) {
        ctx->pc = 0x65C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C7D4u;
        // 0x65c7d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C7DCu;
        goto label_65c7dc;
    }
    ctx->pc = 0x65C7D4u;
    SET_GPR_U32(ctx, 31, 0x65C7DCu);
    ctx->pc = 0x65C7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C7D4u;
    // 0x65c7d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C7D4u, 0x65C7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C7DCu;
label_65c7dc:
    // 0x65c7dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x65c7dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_65c7e0:
    // 0x65c7e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65c7e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c7e4:
    // 0x65c7e4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x65c7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_65c7e8:
    // 0x65c7e8: 0x3e00008  jr          $ra
label_65c7ec:
    if (ctx->pc == 0x65C7ECu) {
        ctx->pc = 0x65C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C7E8u;
        // 0x65c7ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C7F0u;
        goto label_65c7f0;
    }
    ctx->pc = 0x65C7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C7E8u;
        // 0x65c7ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C7F0u;
label_65c7f0:
    // 0x65c7f0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x65c7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_65c7f4:
    // 0x65c7f4: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x65c7f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_65c7f8:
    // 0x65c7f8: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x65c7f8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
label_65c7fc:
    // 0x65c7fc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x65c7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_65c800:
    // 0x65c800: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x65c800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_65c804:
    // 0x65c804: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x65c804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65c808:
    // 0x65c808: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_65c80c:
    if (ctx->pc == 0x65C80Cu) {
        ctx->pc = 0x65C80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C808u;
        // 0x65c80c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C810u;
        goto label_65c810;
    }
    ctx->pc = 0x65C808u;
    {
        const bool branch_taken_0x65c808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65c808) {
            ctx->pc = 0x65C80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65C808u;
            // 0x65c80c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65C810u;
            goto label_65c810;
        }
    }
    ctx->pc = 0x65C810u;
label_65c810:
    // 0x65c810: 0x1810  mfhi        $v1
    ctx->pc = 0x65c810u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_65c814:
    // 0x65c814: 0x2463fff5  addiu       $v1, $v1, -0xB
    ctx->pc = 0x65c814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967285));
label_65c818:
    // 0x65c818: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x65c818u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_65c81c:
    // 0x65c81c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_65c820:
    if (ctx->pc == 0x65C820u) {
        ctx->pc = 0x65C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C81Cu;
        // 0x65c820: 0x3c060090  lui         $a2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C824u;
        goto label_65c824;
    }
    ctx->pc = 0x65C81Cu;
    {
        const bool branch_taken_0x65c81c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C81Cu;
        // 0x65c820: 0x3c060090  lui         $a2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c81c) {
            ctx->pc = 0x65C830u;
            goto label_65c830;
        }
    }
    ctx->pc = 0x65C824u;
label_65c824:
    // 0x65c824: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x65c824u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c828:
    // 0x65c828: 0x1000001e  b           . + 4 + (0x1E << 2)
label_65c82c:
    if (ctx->pc == 0x65C82Cu) {
        ctx->pc = 0x65C82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C828u;
        // 0x65c82c: 0x24c67898  addiu       $a2, $a2, 0x7898 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C830u;
        goto label_65c830;
    }
    ctx->pc = 0x65C828u;
    {
        const bool branch_taken_0x65c828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C828u;
        // 0x65c82c: 0x24c67898  addiu       $a2, $a2, 0x7898 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c828) {
            ctx->pc = 0x65C8A4u;
            goto label_65c8a4;
        }
    }
    ctx->pc = 0x65C830u;
label_65c830:
    // 0x65c830: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x65c830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_65c834:
    // 0x65c834: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x65c834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_65c838:
    // 0x65c838: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x65c838u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
label_65c83c:
    // 0x65c83c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_65c840:
    if (ctx->pc == 0x65C840u) {
        ctx->pc = 0x65C840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C83Cu;
        // 0x65c840: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C844u;
        goto label_65c844;
    }
    ctx->pc = 0x65C83Cu;
    {
        const bool branch_taken_0x65c83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65c83c) {
            ctx->pc = 0x65C840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65C83Cu;
            // 0x65c840: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65C844u;
            goto label_65c844;
        }
    }
    ctx->pc = 0x65C844u;
label_65c844:
    // 0x65c844: 0x2010  mfhi        $a0
    ctx->pc = 0x65c844u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_65c848:
    // 0x65c848: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_65c84c:
    if (ctx->pc == 0x65C84Cu) {
        ctx->pc = 0x65C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C848u;
        // 0x65c84c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C850u;
        goto label_65c850;
    }
    ctx->pc = 0x65C848u;
    {
        const bool branch_taken_0x65c848 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x65C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C848u;
        // 0x65c84c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c848) {
            ctx->pc = 0x65C860u;
            goto label_65c860;
        }
    }
    ctx->pc = 0x65C850u;
label_65c850:
    // 0x65c850: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65c850u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
label_65c854:
    // 0x65c854: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x65c854u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c858:
    // 0x65c858: 0x10000012  b           . + 4 + (0x12 << 2)
label_65c85c:
    if (ctx->pc == 0x65C85Cu) {
        ctx->pc = 0x65C85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C858u;
        // 0x65c85c: 0x24c678a0  addiu       $a2, $a2, 0x78A0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C860u;
        goto label_65c860;
    }
    ctx->pc = 0x65C858u;
    {
        const bool branch_taken_0x65c858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C858u;
        // 0x65c85c: 0x24c678a0  addiu       $a2, $a2, 0x78A0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c858) {
            ctx->pc = 0x65C8A4u;
            goto label_65c8a4;
        }
    }
    ctx->pc = 0x65C860u;
label_65c860:
    // 0x65c860: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x65c860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_65c864:
    // 0x65c864: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_65c868:
    if (ctx->pc == 0x65C868u) {
        ctx->pc = 0x65C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C864u;
        // 0x65c868: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C86Cu;
        goto label_65c86c;
    }
    ctx->pc = 0x65C864u;
    {
        const bool branch_taken_0x65c864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65c864) {
            ctx->pc = 0x65C868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65C864u;
            // 0x65c868: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65C86Cu;
            goto label_65c86c;
        }
    }
    ctx->pc = 0x65C86Cu;
label_65c86c:
    // 0x65c86c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_65c870:
    if (ctx->pc == 0x65C870u) {
        ctx->pc = 0x65C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C86Cu;
        // 0x65c870: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C874u;
        goto label_65c874;
    }
    ctx->pc = 0x65C86Cu;
    {
        const bool branch_taken_0x65c86c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x65C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C86Cu;
        // 0x65c870: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c86c) {
            ctx->pc = 0x65C884u;
            goto label_65c884;
        }
    }
    ctx->pc = 0x65C874u;
label_65c874:
    // 0x65c874: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65c874u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
label_65c878:
    // 0x65c878: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x65c878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c87c:
    // 0x65c87c: 0x10000009  b           . + 4 + (0x9 << 2)
label_65c880:
    if (ctx->pc == 0x65C880u) {
        ctx->pc = 0x65C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C87Cu;
        // 0x65c880: 0x24c678a8  addiu       $a2, $a2, 0x78A8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C884u;
        goto label_65c884;
    }
    ctx->pc = 0x65C87Cu;
    {
        const bool branch_taken_0x65c87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C87Cu;
        // 0x65c880: 0x24c678a8  addiu       $a2, $a2, 0x78A8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c87c) {
            ctx->pc = 0x65C8A4u;
            goto label_65c8a4;
        }
    }
    ctx->pc = 0x65C884u;
label_65c884:
    // 0x65c884: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x65c884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_65c888:
    // 0x65c888: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_65c88c:
    if (ctx->pc == 0x65C88Cu) {
        ctx->pc = 0x65C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C888u;
        // 0x65c88c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C890u;
        goto label_65c890;
    }
    ctx->pc = 0x65C888u;
    {
        const bool branch_taken_0x65c888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65c888) {
            ctx->pc = 0x65C88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65C888u;
            // 0x65c88c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65C890u;
            goto label_65c890;
        }
    }
    ctx->pc = 0x65C890u;
label_65c890:
    // 0x65c890: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
label_65c894:
    if (ctx->pc == 0x65C894u) {
        ctx->pc = 0x65C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C890u;
        // 0x65c894: 0x3c060090  lui         $a2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C898u;
        goto label_65c898;
    }
    ctx->pc = 0x65C890u;
    {
        const bool branch_taken_0x65c890 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x65C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C890u;
        // 0x65c894: 0x3c060090  lui         $a2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c890) {
            ctx->pc = 0x65C8B8u;
            goto label_65c8b8;
        }
    }
    ctx->pc = 0x65C898u;
label_65c898:
    // 0x65c898: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65c898u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
label_65c89c:
    // 0x65c89c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x65c89cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c8a0:
    // 0x65c8a0: 0x24c678b0  addiu       $a2, $a2, 0x78B0
    ctx->pc = 0x65c8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30896));
label_65c8a4:
    // 0x65c8a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c8a8:
    // 0x65c8a8: 0xc1eb8ae  jal         func_7AE2B8
label_65c8ac:
    if (ctx->pc == 0x65C8ACu) {
        ctx->pc = 0x65C8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C8A8u;
        // 0x65c8ac: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C8B0u;
        goto label_65c8b0;
    }
    ctx->pc = 0x65C8A8u;
    SET_GPR_U32(ctx, 31, 0x65C8B0u);
    ctx->pc = 0x65C8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C8A8u;
    // 0x65c8ac: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65C8A8u, 0x65C8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C8B0u;
label_65c8b0:
    // 0x65c8b0: 0x10000006  b           . + 4 + (0x6 << 2)
label_65c8b4:
    if (ctx->pc == 0x65C8B4u) {
        ctx->pc = 0x65C8B8u;
        goto label_65c8b8;
    }
    ctx->pc = 0x65C8B0u;
    {
        const bool branch_taken_0x65c8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65c8b0) {
            ctx->pc = 0x65C8CCu;
            goto label_65c8cc;
        }
    }
    ctx->pc = 0x65C8B8u;
label_65c8b8:
    // 0x65c8b8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x65c8b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c8bc:
    // 0x65c8bc: 0x24c67898  addiu       $a2, $a2, 0x7898
    ctx->pc = 0x65c8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30872));
label_65c8c0:
    // 0x65c8c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65c8c4:
    // 0x65c8c4: 0xc1eb8ae  jal         func_7AE2B8
label_65c8c8:
    if (ctx->pc == 0x65C8C8u) {
        ctx->pc = 0x65C8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C8C4u;
        // 0x65c8c8: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C8CCu;
        goto label_65c8cc;
    }
    ctx->pc = 0x65C8C4u;
    SET_GPR_U32(ctx, 31, 0x65C8CCu);
    ctx->pc = 0x65C8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C8C4u;
    // 0x65c8c8: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65C8C4u, 0x65C8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C8CCu;
label_65c8cc:
    // 0x65c8cc: 0xc1eb99e  jal         func_7AE678
label_65c8d0:
    if (ctx->pc == 0x65C8D0u) {
        ctx->pc = 0x65C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C8CCu;
        // 0x65c8d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C8D4u;
        goto label_65c8d4;
    }
    ctx->pc = 0x65C8CCu;
    SET_GPR_U32(ctx, 31, 0x65C8D4u);
    ctx->pc = 0x65C8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C8CCu;
    // 0x65c8d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C8CCu, 0x65C8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C8D4u;
label_65c8d4:
    // 0x65c8d4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c8d8:
    // 0x65c8d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c8dc:
    // 0x65c8dc: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c8e0:
    // 0x65c8e0: 0xc1eb90a  jal         func_7AE428
label_65c8e4:
    if (ctx->pc == 0x65C8E4u) {
        ctx->pc = 0x65C8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C8E0u;
        // 0x65c8e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C8E8u;
        goto label_65c8e8;
    }
    ctx->pc = 0x65C8E0u;
    SET_GPR_U32(ctx, 31, 0x65C8E8u);
    ctx->pc = 0x65C8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C8E0u;
    // 0x65c8e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C8E0u, 0x65C8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C8E8u;
label_65c8e8:
    // 0x65c8e8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x65c8e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_65c8ec:
    // 0x65c8ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65c8ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c8f0:
    // 0x65c8f0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x65c8f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_65c8f4:
    // 0x65c8f4: 0x3e00008  jr          $ra
label_65c8f8:
    if (ctx->pc == 0x65C8F8u) {
        ctx->pc = 0x65C8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C8F4u;
        // 0x65c8f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C8FCu;
        goto label_65c8fc;
    }
    ctx->pc = 0x65C8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C8F4u;
        // 0x65c8f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C8FCu;
label_65c8fc:
    // 0x65c8fc: 0x0  nop
    ctx->pc = 0x65c8fcu;
    // NOP
label_65c900:
    // 0x65c900: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x65c900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_65c904:
    // 0x65c904: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65c908:
    // 0x65c908: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x65c908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_65c90c:
    // 0x65c90c: 0x27a40032  addiu       $a0, $sp, 0x32
    ctx->pc = 0x65c90cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
label_65c910:
    // 0x65c910: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x65c910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_65c914:
    // 0x65c914: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c918:
    // 0x65c918: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x65c918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_65c91c:
    // 0x65c91c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65c91cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65c920:
    // 0x65c920: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x65c920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_65c924:
    // 0x65c924: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c928:
    // 0x65c928: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c928u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65c92c:
    // 0x65c92c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c92cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65c930:
    // 0x65c930: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c930u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65c934:
    // 0x65c934: 0xa3a30030  sb          $v1, 0x30($sp)
    ctx->pc = 0x65c934u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 3));
label_65c938:
    // 0x65c938: 0xa3a70031  sb          $a3, 0x31($sp)
    ctx->pc = 0x65c938u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 7));
label_65c93c:
    // 0x65c93c: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x65c93cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_65c940:
    // 0x65c940: 0xc1eb53a  jal         func_7AD4E8
label_65c944:
    if (ctx->pc == 0x65C944u) {
        ctx->pc = 0x65C944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C940u;
        // 0x65c944: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C948u;
        goto label_65c948;
    }
    ctx->pc = 0x65C940u;
    SET_GPR_U32(ctx, 31, 0x65C948u);
    ctx->pc = 0x65C944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C940u;
    // 0x65c944: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C940u, 0x65C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C948u;
label_65c948:
    // 0x65c948: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65c94c:
    // 0x65c94c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65c94cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c950:
    // 0x65c950: 0x24a5be50  addiu       $a1, $a1, -0x41B0
    ctx->pc = 0x65c950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950480));
label_65c954:
    // 0x65c954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c958:
    // 0x65c958: 0xc1ff91c  jal         func_7FE470
label_65c95c:
    if (ctx->pc == 0x65C95Cu) {
        ctx->pc = 0x65C95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C958u;
        // 0x65c95c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C960u;
        goto label_65c960;
    }
    ctx->pc = 0x65C958u;
    SET_GPR_U32(ctx, 31, 0x65C960u);
    ctx->pc = 0x65C95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C958u;
    // 0x65c95c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C958u, 0x65C960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C960u;
label_65c960:
    // 0x65c960: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65c960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65c964:
    // 0x65c964: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_65c968:
    if (ctx->pc == 0x65C968u) {
        ctx->pc = 0x65C96Cu;
        goto label_65c96c;
    }
    ctx->pc = 0x65C964u;
    {
        const bool branch_taken_0x65c964 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65c964) {
            ctx->pc = 0x65C990u;
            goto label_65c990;
        }
    }
    ctx->pc = 0x65C96Cu;
label_65c96c:
    // 0x65c96c: 0xc1eb99e  jal         func_7AE678
label_65c970:
    if (ctx->pc == 0x65C970u) {
        ctx->pc = 0x65C970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C96Cu;
        // 0x65c970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C974u;
        goto label_65c974;
    }
    ctx->pc = 0x65C96Cu;
    SET_GPR_U32(ctx, 31, 0x65C974u);
    ctx->pc = 0x65C970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C96Cu;
    // 0x65c970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C96Cu, 0x65C974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C974u;
label_65c974:
    // 0x65c974: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c978:
    // 0x65c978: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65c97c:
    // 0x65c97c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c97cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c980:
    // 0x65c980: 0xc1eb90a  jal         func_7AE428
label_65c984:
    if (ctx->pc == 0x65C984u) {
        ctx->pc = 0x65C984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C980u;
        // 0x65c984: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C988u;
        goto label_65c988;
    }
    ctx->pc = 0x65C980u;
    SET_GPR_U32(ctx, 31, 0x65C988u);
    ctx->pc = 0x65C984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C980u;
    // 0x65c984: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C980u, 0x65C988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C988u;
label_65c988:
    // 0x65c988: 0x10000009  b           . + 4 + (0x9 << 2)
label_65c98c:
    if (ctx->pc == 0x65C98Cu) {
        ctx->pc = 0x65C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C988u;
        // 0x65c98c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C990u;
        goto label_65c990;
    }
    ctx->pc = 0x65C988u;
    {
        const bool branch_taken_0x65c988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C988u;
        // 0x65c98c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c988) {
            ctx->pc = 0x65C9B0u;
            goto label_65c9b0;
        }
    }
    ctx->pc = 0x65C990u;
label_65c990:
    // 0x65c990: 0xc1eb99e  jal         func_7AE678
label_65c994:
    if (ctx->pc == 0x65C994u) {
        ctx->pc = 0x65C994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C990u;
        // 0x65c994: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C998u;
        goto label_65c998;
    }
    ctx->pc = 0x65C990u;
    SET_GPR_U32(ctx, 31, 0x65C998u);
    ctx->pc = 0x65C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C990u;
    // 0x65c994: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C990u, 0x65C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C998u;
label_65c998:
    // 0x65c998: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65c99c:
    // 0x65c99c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65c9a0:
    // 0x65c9a0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65c9a4:
    // 0x65c9a4: 0xc1eb90a  jal         func_7AE428
label_65c9a8:
    if (ctx->pc == 0x65C9A8u) {
        ctx->pc = 0x65C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C9A4u;
        // 0x65c9a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C9ACu;
        goto label_65c9ac;
    }
    ctx->pc = 0x65C9A4u;
    SET_GPR_U32(ctx, 31, 0x65C9ACu);
    ctx->pc = 0x65C9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C9A4u;
    // 0x65c9a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C9A4u, 0x65C9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C9ACu;
label_65c9ac:
    // 0x65c9ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65c9acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c9b0:
    // 0x65c9b0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x65c9b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_65c9b4:
    // 0x65c9b4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x65c9b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_65c9b8:
    // 0x65c9b8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x65c9b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_65c9bc:
    // 0x65c9bc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x65c9bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_65c9c0:
    // 0x65c9c0: 0x3e00008  jr          $ra
label_65c9c4:
    if (ctx->pc == 0x65C9C4u) {
        ctx->pc = 0x65C9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C9C0u;
        // 0x65c9c4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65C9C8u;
        goto label_65c9c8;
    }
    ctx->pc = 0x65C9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C9C0u;
        // 0x65c9c4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C9C8u;
label_65c9c8:
    // 0x65c9c8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x65c9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_65c9cc:
    // 0x65c9cc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65c9d0:
    // 0x65c9d0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x65c9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_65c9d4:
    // 0x65c9d4: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x65c9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
label_65c9d8:
    // 0x65c9d8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x65c9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_65c9dc:
    // 0x65c9dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c9dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65c9e0:
    // 0x65c9e0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x65c9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_65c9e4:
    // 0x65c9e4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65c9e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65c9e8:
    // 0x65c9e8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x65c9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_65c9ec:
    // 0x65c9ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c9ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65c9f0:
    // 0x65c9f0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65c9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_65c9f4:
    // 0x65c9f4: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x65c9f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_65c9f8:
    // 0x65c9f8: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c9f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65c9fc:
    // 0x65c9fc: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c9fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65ca00:
    // 0x65ca00: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65ca00u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65ca04:
    // 0x65ca04: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x65ca04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
label_65ca08:
    // 0x65ca08: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x65ca08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
label_65ca0c:
    // 0x65ca0c: 0xc1eb53a  jal         func_7AD4E8
label_65ca10:
    if (ctx->pc == 0x65CA10u) {
        ctx->pc = 0x65CA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA0Cu;
        // 0x65ca10: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CA14u;
        goto label_65ca14;
    }
    ctx->pc = 0x65CA0Cu;
    SET_GPR_U32(ctx, 31, 0x65CA14u);
    ctx->pc = 0x65CA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA0Cu;
    // 0x65ca10: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65CA0Cu, 0x65CA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA14u;
label_65ca14:
    // 0x65ca14: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65ca14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65ca18:
    // 0x65ca18: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65ca18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65ca1c:
    // 0x65ca1c: 0x24a5be88  addiu       $a1, $a1, -0x4178
    ctx->pc = 0x65ca1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950536));
label_65ca20:
    // 0x65ca20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ca20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65ca24:
    // 0x65ca24: 0xc1ff91c  jal         func_7FE470
label_65ca28:
    if (ctx->pc == 0x65CA28u) {
        ctx->pc = 0x65CA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA24u;
        // 0x65ca28: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CA2Cu;
        goto label_65ca2c;
    }
    ctx->pc = 0x65CA24u;
    SET_GPR_U32(ctx, 31, 0x65CA2Cu);
    ctx->pc = 0x65CA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA24u;
    // 0x65ca28: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65CA24u, 0x65CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA2Cu;
label_65ca2c:
    // 0x65ca2c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x65ca2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65ca30:
    // 0x65ca30: 0x16600017  bnez        $s3, . + 4 + (0x17 << 2)
label_65ca34:
    if (ctx->pc == 0x65CA34u) {
        ctx->pc = 0x65CA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA30u;
        // 0x65ca34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CA38u;
        goto label_65ca38;
    }
    ctx->pc = 0x65CA30u;
    {
        const bool branch_taken_0x65ca30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x65CA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA30u;
        // 0x65ca34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ca30) {
            ctx->pc = 0x65CA90u;
            goto label_65ca90;
        }
    }
    ctx->pc = 0x65CA38u;
label_65ca38:
    // 0x65ca38: 0xc1eb95a  jal         func_7AE568
label_65ca3c:
    if (ctx->pc == 0x65CA3Cu) {
        ctx->pc = 0x65CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA38u;
        // 0x65ca3c: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CA40u;
        goto label_65ca40;
    }
    ctx->pc = 0x65CA38u;
    SET_GPR_U32(ctx, 31, 0x65CA40u);
    ctx->pc = 0x65CA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA38u;
    // 0x65ca3c: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x65CA38u, 0x65CA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA40u;
label_65ca40:
    // 0x65ca40: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_65ca44:
    if (ctx->pc == 0x65CA44u) {
        ctx->pc = 0x65CA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA40u;
        // 0x65ca44: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CA48u;
        goto label_65ca48;
    }
    ctx->pc = 0x65CA40u;
    {
        const bool branch_taken_0x65ca40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA40u;
        // 0x65ca44: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ca40) {
            ctx->pc = 0x65CA6Cu;
            goto label_65ca6c;
        }
    }
    ctx->pc = 0x65CA48u;
label_65ca48:
    // 0x65ca48: 0xc1eb99e  jal         func_7AE678
label_65ca4c:
    if (ctx->pc == 0x65CA4Cu) {
        ctx->pc = 0x65CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA48u;
        // 0x65ca4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CA50u;
        goto label_65ca50;
    }
    ctx->pc = 0x65CA48u;
    SET_GPR_U32(ctx, 31, 0x65CA50u);
    ctx->pc = 0x65CA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA48u;
    // 0x65ca4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CA48u, 0x65CA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA50u;
label_65ca50:
    // 0x65ca50: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65ca50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65ca54:
    // 0x65ca54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65ca54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65ca58:
    // 0x65ca58: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65ca58u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65ca5c:
    // 0x65ca5c: 0xc1eb90a  jal         func_7AE428
label_65ca60:
    if (ctx->pc == 0x65CA60u) {
        ctx->pc = 0x65CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA5Cu;
        // 0x65ca60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CA64u;
        goto label_65ca64;
    }
    ctx->pc = 0x65CA5Cu;
    SET_GPR_U32(ctx, 31, 0x65CA64u);
    ctx->pc = 0x65CA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA5Cu;
    // 0x65ca60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CA5Cu, 0x65CA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA64u;
label_65ca64:
    // 0x65ca64: 0x10000012  b           . + 4 + (0x12 << 2)
label_65ca68:
    if (ctx->pc == 0x65CA68u) {
        ctx->pc = 0x65CA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA64u;
        // 0x65ca68: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CA6Cu;
        goto label_65ca6c;
    }
    ctx->pc = 0x65CA64u;
    {
        const bool branch_taken_0x65ca64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA64u;
        // 0x65ca68: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ca64) {
            ctx->pc = 0x65CAB0u;
            goto label_65cab0;
        }
    }
    ctx->pc = 0x65CA6Cu;
label_65ca6c:
    // 0x65ca6c: 0xc1eb99e  jal         func_7AE678
label_65ca70:
    if (ctx->pc == 0x65CA70u) {
        ctx->pc = 0x65CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA6Cu;
        // 0x65ca70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CA74u;
        goto label_65ca74;
    }
    ctx->pc = 0x65CA6Cu;
    SET_GPR_U32(ctx, 31, 0x65CA74u);
    ctx->pc = 0x65CA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA6Cu;
    // 0x65ca70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CA6Cu, 0x65CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA74u;
label_65ca74:
    // 0x65ca74: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65ca74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65ca78:
    // 0x65ca78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65ca78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65ca7c:
    // 0x65ca7c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65ca7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65ca80:
    // 0x65ca80: 0xc1eb90a  jal         func_7AE428
label_65ca84:
    if (ctx->pc == 0x65CA84u) {
        ctx->pc = 0x65CA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA80u;
        // 0x65ca84: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CA88u;
        goto label_65ca88;
    }
    ctx->pc = 0x65CA80u;
    SET_GPR_U32(ctx, 31, 0x65CA88u);
    ctx->pc = 0x65CA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA80u;
    // 0x65ca84: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CA80u, 0x65CA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA88u;
label_65ca88:
    // 0x65ca88: 0x10000009  b           . + 4 + (0x9 << 2)
label_65ca8c:
    if (ctx->pc == 0x65CA8Cu) {
        ctx->pc = 0x65CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA88u;
        // 0x65ca8c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CA90u;
        goto label_65ca90;
    }
    ctx->pc = 0x65CA88u;
    {
        const bool branch_taken_0x65ca88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA88u;
        // 0x65ca8c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ca88) {
            ctx->pc = 0x65CAB0u;
            goto label_65cab0;
        }
    }
    ctx->pc = 0x65CA90u;
label_65ca90:
    // 0x65ca90: 0xc1eb99e  jal         func_7AE678
label_65ca94:
    if (ctx->pc == 0x65CA94u) {
        ctx->pc = 0x65CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CA90u;
        // 0x65ca94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CA98u;
        goto label_65ca98;
    }
    ctx->pc = 0x65CA90u;
    SET_GPR_U32(ctx, 31, 0x65CA98u);
    ctx->pc = 0x65CA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CA90u;
    // 0x65ca94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CA90u, 0x65CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CA98u;
label_65ca98:
    // 0x65ca98: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65ca98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65ca9c:
    // 0x65ca9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65ca9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65caa0:
    // 0x65caa0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65caa0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65caa4:
    // 0x65caa4: 0xc1eb90a  jal         func_7AE428
label_65caa8:
    if (ctx->pc == 0x65CAA8u) {
        ctx->pc = 0x65CAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CAA4u;
        // 0x65caa8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CAACu;
        goto label_65caac;
    }
    ctx->pc = 0x65CAA4u;
    SET_GPR_U32(ctx, 31, 0x65CAACu);
    ctx->pc = 0x65CAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CAA4u;
    // 0x65caa8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CAA4u, 0x65CAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CAACu;
label_65caac:
    // 0x65caac: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x65caacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_65cab0:
    // 0x65cab0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x65cab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_65cab4:
    // 0x65cab4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x65cab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_65cab8:
    // 0x65cab8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x65cab8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_65cabc:
    // 0x65cabc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x65cabcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_65cac0:
    // 0x65cac0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65cac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_65cac4:
    // 0x65cac4: 0x3e00008  jr          $ra
label_65cac8:
    if (ctx->pc == 0x65CAC8u) {
        ctx->pc = 0x65CAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CAC4u;
        // 0x65cac8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CACCu;
        goto label_65cacc;
    }
    ctx->pc = 0x65CAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65CAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CAC4u;
        // 0x65cac8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65CAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65CACCu;
label_65cacc:
    // 0x65cacc: 0x0  nop
    ctx->pc = 0x65caccu;
    // NOP
label_65cad0:
    // 0x65cad0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x65cad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_65cad4:
    // 0x65cad4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65cad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65cad8:
    // 0x65cad8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x65cad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_65cadc:
    // 0x65cadc: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x65cadcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
label_65cae0:
    // 0x65cae0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x65cae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_65cae4:
    // 0x65cae4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65cae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65cae8:
    // 0x65cae8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x65cae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_65caec:
    // 0x65caec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x65caecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65caf0:
    // 0x65caf0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x65caf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_65caf4:
    // 0x65caf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65caf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65caf8:
    // 0x65caf8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65caf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_65cafc:
    // 0x65cafc: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65cafcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65cb00:
    // 0x65cb00: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65cb00u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65cb04:
    // 0x65cb04: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65cb04u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65cb08:
    // 0x65cb08: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x65cb08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_65cb0c:
    // 0x65cb0c: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x65cb0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
label_65cb10:
    // 0x65cb10: 0xc1eb53a  jal         func_7AD4E8
label_65cb14:
    if (ctx->pc == 0x65CB14u) {
        ctx->pc = 0x65CB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CB10u;
        // 0x65cb14: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CB18u;
        goto label_65cb18;
    }
    ctx->pc = 0x65CB10u;
    SET_GPR_U32(ctx, 31, 0x65CB18u);
    ctx->pc = 0x65CB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CB10u;
    // 0x65cb14: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65CB10u, 0x65CB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CB18u;
label_65cb18:
    // 0x65cb18: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65cb18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65cb1c:
    // 0x65cb1c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65cb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65cb20:
    // 0x65cb20: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x65cb20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_65cb24:
    // 0x65cb24: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65cb24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65cb28:
    // 0x65cb28: 0x24a5bf28  addiu       $a1, $a1, -0x40D8
    ctx->pc = 0x65cb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950696));
label_65cb2c:
    // 0x65cb2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65cb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65cb30:
    // 0x65cb30: 0x2449bf18  addiu       $t1, $v0, -0x40E8
    ctx->pc = 0x65cb30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950680));
label_65cb34:
    // 0x65cb34: 0x692a0007  ldl         $t2, 0x7($t1)
    ctx->pc = 0x65cb34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
label_65cb38:
    // 0x65cb38: 0x6d2a0000  ldr         $t2, 0x0($t1)
    ctx->pc = 0x65cb38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
label_65cb3c:
    // 0x65cb3c: 0x6923000f  ldl         $v1, 0xF($t1)
    ctx->pc = 0x65cb3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_65cb40:
    // 0x65cb40: 0x6d230008  ldr         $v1, 0x8($t1)
    ctx->pc = 0x65cb40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_65cb44:
    // 0x65cb44: 0xb3aa0057  sdl         $t2, 0x57($sp)
    ctx->pc = 0x65cb44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65cb48:
    // 0x65cb48: 0xb7aa0050  sdr         $t2, 0x50($sp)
    ctx->pc = 0x65cb48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65cb4c:
    // 0x65cb4c: 0xb3a3005f  sdl         $v1, 0x5F($sp)
    ctx->pc = 0x65cb4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65cb50:
    // 0x65cb50: 0xb7a30058  sdr         $v1, 0x58($sp)
    ctx->pc = 0x65cb50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65cb54:
    // 0x65cb54: 0xc1ff91c  jal         func_7FE470
label_65cb58:
    if (ctx->pc == 0x65CB58u) {
        ctx->pc = 0x65CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CB54u;
        // 0x65cb58: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CB5Cu;
        goto label_65cb5c;
    }
    ctx->pc = 0x65CB54u;
    SET_GPR_U32(ctx, 31, 0x65CB5Cu);
    ctx->pc = 0x65CB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CB54u;
    // 0x65cb58: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65CB54u, 0x65CB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CB5Cu;
label_65cb5c:
    // 0x65cb5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x65cb5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65cb60:
    // 0x65cb60: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
label_65cb64:
    if (ctx->pc == 0x65CB64u) {
        ctx->pc = 0x65CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CB60u;
        // 0x65cb64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CB68u;
        goto label_65cb68;
    }
    ctx->pc = 0x65CB60u;
    {
        const bool branch_taken_0x65cb60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x65CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CB60u;
        // 0x65cb64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65cb60) {
            ctx->pc = 0x65CB94u;
            goto label_65cb94;
        }
    }
    ctx->pc = 0x65CB68u;
label_65cb68:
    // 0x65cb68: 0x8fb00060  lw          $s0, 0x60($sp)
    ctx->pc = 0x65cb68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_65cb6c:
    // 0x65cb6c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x65cb6cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_65cb70:
    // 0x65cb70: 0xc1eb99e  jal         func_7AE678
label_65cb74:
    if (ctx->pc == 0x65CB74u) {
        ctx->pc = 0x65CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CB70u;
        // 0x65cb74: 0x2708021  addu        $s0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CB78u;
        goto label_65cb78;
    }
    ctx->pc = 0x65CB70u;
    SET_GPR_U32(ctx, 31, 0x65CB78u);
    ctx->pc = 0x65CB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CB70u;
    // 0x65cb74: 0x2708021  addu        $s0, $s3, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CB70u, 0x65CB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CB78u;
label_65cb78:
    // 0x65cb78: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cb78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65cb7c:
    // 0x65cb7c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x65cb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_65cb80:
    // 0x65cb80: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65cb80u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65cb84:
    // 0x65cb84: 0xc1eb90a  jal         func_7AE428
label_65cb88:
    if (ctx->pc == 0x65CB88u) {
        ctx->pc = 0x65CB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CB84u;
        // 0x65cb88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CB8Cu;
        goto label_65cb8c;
    }
    ctx->pc = 0x65CB84u;
    SET_GPR_U32(ctx, 31, 0x65CB8Cu);
    ctx->pc = 0x65CB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CB84u;
    // 0x65cb88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CB84u, 0x65CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CB8Cu;
label_65cb8c:
    // 0x65cb8c: 0x10000009  b           . + 4 + (0x9 << 2)
label_65cb90:
    if (ctx->pc == 0x65CB90u) {
        ctx->pc = 0x65CB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CB8Cu;
        // 0x65cb90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CB94u;
        goto label_65cb94;
    }
    ctx->pc = 0x65CB8Cu;
    {
        const bool branch_taken_0x65cb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CB8Cu;
        // 0x65cb90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65cb8c) {
            ctx->pc = 0x65CBB4u;
            goto label_65cbb4;
        }
    }
    ctx->pc = 0x65CB94u;
label_65cb94:
    // 0x65cb94: 0xc1eb99e  jal         func_7AE678
label_65cb98:
    if (ctx->pc == 0x65CB98u) {
        ctx->pc = 0x65CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CB94u;
        // 0x65cb98: 0x3411ffff  ori         $s1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CB9Cu;
        goto label_65cb9c;
    }
    ctx->pc = 0x65CB94u;
    SET_GPR_U32(ctx, 31, 0x65CB9Cu);
    ctx->pc = 0x65CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CB94u;
    // 0x65cb98: 0x3411ffff  ori         $s1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CB94u, 0x65CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CB9Cu;
label_65cb9c:
    // 0x65cb9c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cb9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65cba0:
    // 0x65cba0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65cba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65cba4:
    // 0x65cba4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65cba4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65cba8:
    // 0x65cba8: 0xc1eb90a  jal         func_7AE428
label_65cbac:
    if (ctx->pc == 0x65CBACu) {
        ctx->pc = 0x65CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CBA8u;
        // 0x65cbac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CBB0u;
        goto label_65cbb0;
    }
    ctx->pc = 0x65CBA8u;
    SET_GPR_U32(ctx, 31, 0x65CBB0u);
    ctx->pc = 0x65CBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CBA8u;
    // 0x65cbac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CBA8u, 0x65CBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CBB0u;
label_65cbb0:
    // 0x65cbb0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x65cbb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65cbb4:
    // 0x65cbb4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x65cbb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_65cbb8:
    // 0x65cbb8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x65cbb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_65cbbc:
    // 0x65cbbc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x65cbbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_65cbc0:
    // 0x65cbc0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x65cbc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_65cbc4:
    // 0x65cbc4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65cbc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_65cbc8:
    // 0x65cbc8: 0x3e00008  jr          $ra
label_65cbcc:
    if (ctx->pc == 0x65CBCCu) {
        ctx->pc = 0x65CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CBC8u;
        // 0x65cbcc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CBD0u;
        goto label_65cbd0;
    }
    ctx->pc = 0x65CBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CBC8u;
        // 0x65cbcc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65CBC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65CBD0u;
label_65cbd0:
    // 0x65cbd0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65cbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_65cbd4:
    // 0x65cbd4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65cbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65cbd8:
    // 0x65cbd8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65cbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_65cbdc:
    // 0x65cbdc: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x65cbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
label_65cbe0:
    // 0x65cbe0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65cbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_65cbe4:
    // 0x65cbe4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65cbe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65cbe8:
    // 0x65cbe8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65cbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_65cbec:
    // 0x65cbec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65cbecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65cbf0:
    // 0x65cbf0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65cbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_65cbf4:
    // 0x65cbf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65cbf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65cbf8:
    // 0x65cbf8: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65cbf8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65cbfc:
    // 0x65cbfc: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65cbfcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65cc00:
    // 0x65cc00: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65cc00u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65cc04:
    // 0x65cc04: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x65cc04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
label_65cc08:
    // 0x65cc08: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x65cc08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
label_65cc0c:
    // 0x65cc0c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x65cc0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_65cc10:
    // 0x65cc10: 0xc1eb53a  jal         func_7AD4E8
label_65cc14:
    if (ctx->pc == 0x65CC14u) {
        ctx->pc = 0x65CC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CC10u;
        // 0x65cc14: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CC18u;
        goto label_65cc18;
    }
    ctx->pc = 0x65CC10u;
    SET_GPR_U32(ctx, 31, 0x65CC18u);
    ctx->pc = 0x65CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CC10u;
    // 0x65cc14: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65CC10u, 0x65CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CC18u;
label_65cc18:
    // 0x65cc18: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65cc18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65cc1c:
    // 0x65cc1c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65cc1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65cc20:
    // 0x65cc20: 0x24a5bf60  addiu       $a1, $a1, -0x40A0
    ctx->pc = 0x65cc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950752));
label_65cc24:
    // 0x65cc24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65cc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65cc28:
    // 0x65cc28: 0xc1ff91c  jal         func_7FE470
label_65cc2c:
    if (ctx->pc == 0x65CC2Cu) {
        ctx->pc = 0x65CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CC28u;
        // 0x65cc2c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CC30u;
        goto label_65cc30;
    }
    ctx->pc = 0x65CC28u;
    SET_GPR_U32(ctx, 31, 0x65CC30u);
    ctx->pc = 0x65CC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CC28u;
    // 0x65cc2c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65CC28u, 0x65CC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CC30u;
label_65cc30:
    // 0x65cc30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65cc30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65cc34:
    // 0x65cc34: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_65cc38:
    if (ctx->pc == 0x65CC38u) {
        ctx->pc = 0x65CC3Cu;
        goto label_65cc3c;
    }
    ctx->pc = 0x65CC34u;
    {
        const bool branch_taken_0x65cc34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65cc34) {
            ctx->pc = 0x65CC60u;
            goto label_65cc60;
        }
    }
    ctx->pc = 0x65CC3Cu;
label_65cc3c:
    // 0x65cc3c: 0xc1eb99e  jal         func_7AE678
label_65cc40:
    if (ctx->pc == 0x65CC40u) {
        ctx->pc = 0x65CC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CC3Cu;
        // 0x65cc40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CC44u;
        goto label_65cc44;
    }
    ctx->pc = 0x65CC3Cu;
    SET_GPR_U32(ctx, 31, 0x65CC44u);
    ctx->pc = 0x65CC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CC3Cu;
    // 0x65cc40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CC3Cu, 0x65CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CC44u;
label_65cc44:
    // 0x65cc44: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cc44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65cc48:
    // 0x65cc48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65cc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65cc4c:
    // 0x65cc4c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65cc4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65cc50:
    // 0x65cc50: 0xc1eb90a  jal         func_7AE428
label_65cc54:
    if (ctx->pc == 0x65CC54u) {
        ctx->pc = 0x65CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CC50u;
        // 0x65cc54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CC58u;
        goto label_65cc58;
    }
    ctx->pc = 0x65CC50u;
    SET_GPR_U32(ctx, 31, 0x65CC58u);
    ctx->pc = 0x65CC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CC50u;
    // 0x65cc54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CC50u, 0x65CC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CC58u;
label_65cc58:
    // 0x65cc58: 0x10000009  b           . + 4 + (0x9 << 2)
label_65cc5c:
    if (ctx->pc == 0x65CC5Cu) {
        ctx->pc = 0x65CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CC58u;
        // 0x65cc5c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CC60u;
        goto label_65cc60;
    }
    ctx->pc = 0x65CC58u;
    {
        const bool branch_taken_0x65cc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CC58u;
        // 0x65cc5c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65cc58) {
            ctx->pc = 0x65CC80u;
            goto label_65cc80;
        }
    }
    ctx->pc = 0x65CC60u;
label_65cc60:
    // 0x65cc60: 0xc1eb99e  jal         func_7AE678
label_65cc64:
    if (ctx->pc == 0x65CC64u) {
        ctx->pc = 0x65CC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CC60u;
        // 0x65cc64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CC68u;
        goto label_65cc68;
    }
    ctx->pc = 0x65CC60u;
    SET_GPR_U32(ctx, 31, 0x65CC68u);
    ctx->pc = 0x65CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CC60u;
    // 0x65cc64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CC60u, 0x65CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CC68u;
label_65cc68:
    // 0x65cc68: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cc68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65cc6c:
    // 0x65cc6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65cc6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65cc70:
    // 0x65cc70: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65cc70u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65cc74:
    // 0x65cc74: 0xc1eb90a  jal         func_7AE428
label_65cc78:
    if (ctx->pc == 0x65CC78u) {
        ctx->pc = 0x65CC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CC74u;
        // 0x65cc78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CC7Cu;
        goto label_65cc7c;
    }
    ctx->pc = 0x65CC74u;
    SET_GPR_U32(ctx, 31, 0x65CC7Cu);
    ctx->pc = 0x65CC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CC74u;
    // 0x65cc78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CC74u, 0x65CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CC7Cu;
label_65cc7c:
    // 0x65cc7c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65cc7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65cc80:
    // 0x65cc80: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65cc80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_65cc84:
    // 0x65cc84: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65cc84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_65cc88:
    // 0x65cc88: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65cc88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_65cc8c:
    // 0x65cc8c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65cc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_65cc90:
    // 0x65cc90: 0x3e00008  jr          $ra
label_65cc94:
    if (ctx->pc == 0x65CC94u) {
        ctx->pc = 0x65CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CC90u;
        // 0x65cc94: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CC98u;
        goto label_65cc98;
    }
    ctx->pc = 0x65CC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CC90u;
        // 0x65cc94: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65CC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65CC98u;
label_65cc98:
    // 0x65cc98: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x65cc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_65cc9c:
    // 0x65cc9c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65cc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65cca0:
    // 0x65cca0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x65cca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_65cca4:
    // 0x65cca4: 0x27a40042  addiu       $a0, $sp, 0x42
    ctx->pc = 0x65cca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
label_65cca8:
    // 0x65cca8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x65cca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_65ccac:
    // 0x65ccac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65ccacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_65ccb0:
    // 0x65ccb0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x65ccb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_65ccb4:
    // 0x65ccb4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65ccb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65ccb8:
    // 0x65ccb8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x65ccb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_65ccbc:
    // 0x65ccbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65ccbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65ccc0:
    // 0x65ccc0: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65ccc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
label_65ccc4:
    // 0x65ccc4: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65ccc4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_65ccc8:
    // 0x65ccc8: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65ccc8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_65cccc:
    // 0x65cccc: 0xa3a30040  sb          $v1, 0x40($sp)
    ctx->pc = 0x65ccccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 3));
label_65ccd0:
    // 0x65ccd0: 0xa3a70041  sb          $a3, 0x41($sp)
    ctx->pc = 0x65ccd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 7));
label_65ccd4:
    // 0x65ccd4: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x65ccd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_65ccd8:
    // 0x65ccd8: 0xc1eb53a  jal         func_7AD4E8
label_65ccdc:
    if (ctx->pc == 0x65CCDCu) {
        ctx->pc = 0x65CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CCD8u;
        // 0x65ccdc: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CCE0u;
        goto label_65cce0;
    }
    ctx->pc = 0x65CCD8u;
    SET_GPR_U32(ctx, 31, 0x65CCE0u);
    ctx->pc = 0x65CCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CCD8u;
    // 0x65ccdc: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65CCD8u, 0x65CCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CCE0u;
label_65cce0:
    // 0x65cce0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65cce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_65cce4:
    // 0x65cce4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65cce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65cce8:
    // 0x65cce8: 0x24a5bf98  addiu       $a1, $a1, -0x4068
    ctx->pc = 0x65cce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950808));
label_65ccec:
    // 0x65ccec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ccecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65ccf0:
    // 0x65ccf0: 0xc1ff91c  jal         func_7FE470
label_65ccf4:
    if (ctx->pc == 0x65CCF4u) {
        ctx->pc = 0x65CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CCF0u;
        // 0x65ccf4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CCF8u;
        goto label_65ccf8;
    }
    ctx->pc = 0x65CCF0u;
    SET_GPR_U32(ctx, 31, 0x65CCF8u);
    ctx->pc = 0x65CCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CCF0u;
    // 0x65ccf4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65CCF0u, 0x65CCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CCF8u;
label_65ccf8:
    // 0x65ccf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65ccf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65ccfc:
    // 0x65ccfc: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_65cd00:
    if (ctx->pc == 0x65CD00u) {
        ctx->pc = 0x65CD04u;
        goto label_65cd04;
    }
    ctx->pc = 0x65CCFCu;
    {
        const bool branch_taken_0x65ccfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65ccfc) {
            ctx->pc = 0x65CD28u;
            goto label_65cd28;
        }
    }
    ctx->pc = 0x65CD04u;
label_65cd04:
    // 0x65cd04: 0xc1eb99e  jal         func_7AE678
label_65cd08:
    if (ctx->pc == 0x65CD08u) {
        ctx->pc = 0x65CD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CD04u;
        // 0x65cd08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CD0Cu;
        goto label_65cd0c;
    }
    ctx->pc = 0x65CD04u;
    SET_GPR_U32(ctx, 31, 0x65CD0Cu);
    ctx->pc = 0x65CD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CD04u;
    // 0x65cd08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CD04u, 0x65CD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CD0Cu;
label_65cd0c:
    // 0x65cd0c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65cd10:
    // 0x65cd10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65cd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65cd14:
    // 0x65cd14: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65cd14u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65cd18:
    // 0x65cd18: 0xc1eb90a  jal         func_7AE428
label_65cd1c:
    if (ctx->pc == 0x65CD1Cu) {
        ctx->pc = 0x65CD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CD18u;
        // 0x65cd1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CD20u;
        goto label_65cd20;
    }
    ctx->pc = 0x65CD18u;
    SET_GPR_U32(ctx, 31, 0x65CD20u);
    ctx->pc = 0x65CD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CD18u;
    // 0x65cd1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CD18u, 0x65CD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CD20u;
label_65cd20:
    // 0x65cd20: 0x10000009  b           . + 4 + (0x9 << 2)
label_65cd24:
    if (ctx->pc == 0x65CD24u) {
        ctx->pc = 0x65CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CD20u;
        // 0x65cd24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CD28u;
        goto label_65cd28;
    }
    ctx->pc = 0x65CD20u;
    {
        const bool branch_taken_0x65cd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CD20u;
        // 0x65cd24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65cd20) {
            ctx->pc = 0x65CD48u;
            goto label_65cd48;
        }
    }
    ctx->pc = 0x65CD28u;
label_65cd28:
    // 0x65cd28: 0xc1eb99e  jal         func_7AE678
label_65cd2c:
    if (ctx->pc == 0x65CD2Cu) {
        ctx->pc = 0x65CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CD28u;
        // 0x65cd2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CD30u;
        goto label_65cd30;
    }
    ctx->pc = 0x65CD28u;
    SET_GPR_U32(ctx, 31, 0x65CD30u);
    ctx->pc = 0x65CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CD28u;
    // 0x65cd2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CD28u, 0x65CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CD30u;
label_65cd30:
    // 0x65cd30: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cd30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65cd34:
    // 0x65cd34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65cd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65cd38:
    // 0x65cd38: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65cd38u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65cd3c:
    // 0x65cd3c: 0xc1eb90a  jal         func_7AE428
label_65cd40:
    if (ctx->pc == 0x65CD40u) {
        ctx->pc = 0x65CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CD3Cu;
        // 0x65cd40: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CD44u;
        goto label_65cd44;
    }
    ctx->pc = 0x65CD3Cu;
    SET_GPR_U32(ctx, 31, 0x65CD44u);
    ctx->pc = 0x65CD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CD3Cu;
    // 0x65cd40: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CD3Cu, 0x65CD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CD44u;
label_65cd44:
    // 0x65cd44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65cd44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65cd48:
    // 0x65cd48: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x65cd48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_65cd4c:
    // 0x65cd4c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x65cd4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_65cd50:
    // 0x65cd50: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x65cd50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_65cd54:
    // 0x65cd54: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x65cd54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_65cd58:
    // 0x65cd58: 0x3e00008  jr          $ra
label_65cd5c:
    if (ctx->pc == 0x65CD5Cu) {
        ctx->pc = 0x65CD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CD58u;
        // 0x65cd5c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65CD60u;
        goto label_fallthrough_0x65cd58;
    }
    ctx->pc = 0x65CD58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65CD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CD58u;
        // 0x65cd5c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65CD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x65cd58:
    ctx->pc = 0x65CD60u;
}
