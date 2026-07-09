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

// Function: sub_0035BA20
// Address: 0x35ba20 - 0x35c130
void sub_0035BA20_0x35ba20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035BA20_0x35ba20");
#endif

    switch (ctx->pc) {
        case 0x35ba20u: goto label_35ba20;
        case 0x35ba24u: goto label_35ba24;
        case 0x35ba28u: goto label_35ba28;
        case 0x35ba2cu: goto label_35ba2c;
        case 0x35ba30u: goto label_35ba30;
        case 0x35ba34u: goto label_35ba34;
        case 0x35ba38u: goto label_35ba38;
        case 0x35ba3cu: goto label_35ba3c;
        case 0x35ba40u: goto label_35ba40;
        case 0x35ba44u: goto label_35ba44;
        case 0x35ba48u: goto label_35ba48;
        case 0x35ba4cu: goto label_35ba4c;
        case 0x35ba50u: goto label_35ba50;
        case 0x35ba54u: goto label_35ba54;
        case 0x35ba58u: goto label_35ba58;
        case 0x35ba5cu: goto label_35ba5c;
        case 0x35ba60u: goto label_35ba60;
        case 0x35ba64u: goto label_35ba64;
        case 0x35ba68u: goto label_35ba68;
        case 0x35ba6cu: goto label_35ba6c;
        case 0x35ba70u: goto label_35ba70;
        case 0x35ba74u: goto label_35ba74;
        case 0x35ba78u: goto label_35ba78;
        case 0x35ba7cu: goto label_35ba7c;
        case 0x35ba80u: goto label_35ba80;
        case 0x35ba84u: goto label_35ba84;
        case 0x35ba88u: goto label_35ba88;
        case 0x35ba8cu: goto label_35ba8c;
        case 0x35ba90u: goto label_35ba90;
        case 0x35ba94u: goto label_35ba94;
        case 0x35ba98u: goto label_35ba98;
        case 0x35ba9cu: goto label_35ba9c;
        case 0x35baa0u: goto label_35baa0;
        case 0x35baa4u: goto label_35baa4;
        case 0x35baa8u: goto label_35baa8;
        case 0x35baacu: goto label_35baac;
        case 0x35bab0u: goto label_35bab0;
        case 0x35bab4u: goto label_35bab4;
        case 0x35bab8u: goto label_35bab8;
        case 0x35babcu: goto label_35babc;
        case 0x35bac0u: goto label_35bac0;
        case 0x35bac4u: goto label_35bac4;
        case 0x35bac8u: goto label_35bac8;
        case 0x35baccu: goto label_35bacc;
        case 0x35bad0u: goto label_35bad0;
        case 0x35bad4u: goto label_35bad4;
        case 0x35bad8u: goto label_35bad8;
        case 0x35badcu: goto label_35badc;
        case 0x35bae0u: goto label_35bae0;
        case 0x35bae4u: goto label_35bae4;
        case 0x35bae8u: goto label_35bae8;
        case 0x35baecu: goto label_35baec;
        case 0x35baf0u: goto label_35baf0;
        case 0x35baf4u: goto label_35baf4;
        case 0x35baf8u: goto label_35baf8;
        case 0x35bafcu: goto label_35bafc;
        case 0x35bb00u: goto label_35bb00;
        case 0x35bb04u: goto label_35bb04;
        case 0x35bb08u: goto label_35bb08;
        case 0x35bb0cu: goto label_35bb0c;
        case 0x35bb10u: goto label_35bb10;
        case 0x35bb14u: goto label_35bb14;
        case 0x35bb18u: goto label_35bb18;
        case 0x35bb1cu: goto label_35bb1c;
        case 0x35bb20u: goto label_35bb20;
        case 0x35bb24u: goto label_35bb24;
        case 0x35bb28u: goto label_35bb28;
        case 0x35bb2cu: goto label_35bb2c;
        case 0x35bb30u: goto label_35bb30;
        case 0x35bb34u: goto label_35bb34;
        case 0x35bb38u: goto label_35bb38;
        case 0x35bb3cu: goto label_35bb3c;
        case 0x35bb40u: goto label_35bb40;
        case 0x35bb44u: goto label_35bb44;
        case 0x35bb48u: goto label_35bb48;
        case 0x35bb4cu: goto label_35bb4c;
        case 0x35bb50u: goto label_35bb50;
        case 0x35bb54u: goto label_35bb54;
        case 0x35bb58u: goto label_35bb58;
        case 0x35bb5cu: goto label_35bb5c;
        case 0x35bb60u: goto label_35bb60;
        case 0x35bb64u: goto label_35bb64;
        case 0x35bb68u: goto label_35bb68;
        case 0x35bb6cu: goto label_35bb6c;
        case 0x35bb70u: goto label_35bb70;
        case 0x35bb74u: goto label_35bb74;
        case 0x35bb78u: goto label_35bb78;
        case 0x35bb7cu: goto label_35bb7c;
        case 0x35bb80u: goto label_35bb80;
        case 0x35bb84u: goto label_35bb84;
        case 0x35bb88u: goto label_35bb88;
        case 0x35bb8cu: goto label_35bb8c;
        case 0x35bb90u: goto label_35bb90;
        case 0x35bb94u: goto label_35bb94;
        case 0x35bb98u: goto label_35bb98;
        case 0x35bb9cu: goto label_35bb9c;
        case 0x35bba0u: goto label_35bba0;
        case 0x35bba4u: goto label_35bba4;
        case 0x35bba8u: goto label_35bba8;
        case 0x35bbacu: goto label_35bbac;
        case 0x35bbb0u: goto label_35bbb0;
        case 0x35bbb4u: goto label_35bbb4;
        case 0x35bbb8u: goto label_35bbb8;
        case 0x35bbbcu: goto label_35bbbc;
        case 0x35bbc0u: goto label_35bbc0;
        case 0x35bbc4u: goto label_35bbc4;
        case 0x35bbc8u: goto label_35bbc8;
        case 0x35bbccu: goto label_35bbcc;
        case 0x35bbd0u: goto label_35bbd0;
        case 0x35bbd4u: goto label_35bbd4;
        case 0x35bbd8u: goto label_35bbd8;
        case 0x35bbdcu: goto label_35bbdc;
        case 0x35bbe0u: goto label_35bbe0;
        case 0x35bbe4u: goto label_35bbe4;
        case 0x35bbe8u: goto label_35bbe8;
        case 0x35bbecu: goto label_35bbec;
        case 0x35bbf0u: goto label_35bbf0;
        case 0x35bbf4u: goto label_35bbf4;
        case 0x35bbf8u: goto label_35bbf8;
        case 0x35bbfcu: goto label_35bbfc;
        case 0x35bc00u: goto label_35bc00;
        case 0x35bc04u: goto label_35bc04;
        case 0x35bc08u: goto label_35bc08;
        case 0x35bc0cu: goto label_35bc0c;
        case 0x35bc10u: goto label_35bc10;
        case 0x35bc14u: goto label_35bc14;
        case 0x35bc18u: goto label_35bc18;
        case 0x35bc1cu: goto label_35bc1c;
        case 0x35bc20u: goto label_35bc20;
        case 0x35bc24u: goto label_35bc24;
        case 0x35bc28u: goto label_35bc28;
        case 0x35bc2cu: goto label_35bc2c;
        case 0x35bc30u: goto label_35bc30;
        case 0x35bc34u: goto label_35bc34;
        case 0x35bc38u: goto label_35bc38;
        case 0x35bc3cu: goto label_35bc3c;
        case 0x35bc40u: goto label_35bc40;
        case 0x35bc44u: goto label_35bc44;
        case 0x35bc48u: goto label_35bc48;
        case 0x35bc4cu: goto label_35bc4c;
        case 0x35bc50u: goto label_35bc50;
        case 0x35bc54u: goto label_35bc54;
        case 0x35bc58u: goto label_35bc58;
        case 0x35bc5cu: goto label_35bc5c;
        case 0x35bc60u: goto label_35bc60;
        case 0x35bc64u: goto label_35bc64;
        case 0x35bc68u: goto label_35bc68;
        case 0x35bc6cu: goto label_35bc6c;
        case 0x35bc70u: goto label_35bc70;
        case 0x35bc74u: goto label_35bc74;
        case 0x35bc78u: goto label_35bc78;
        case 0x35bc7cu: goto label_35bc7c;
        case 0x35bc80u: goto label_35bc80;
        case 0x35bc84u: goto label_35bc84;
        case 0x35bc88u: goto label_35bc88;
        case 0x35bc8cu: goto label_35bc8c;
        case 0x35bc90u: goto label_35bc90;
        case 0x35bc94u: goto label_35bc94;
        case 0x35bc98u: goto label_35bc98;
        case 0x35bc9cu: goto label_35bc9c;
        case 0x35bca0u: goto label_35bca0;
        case 0x35bca4u: goto label_35bca4;
        case 0x35bca8u: goto label_35bca8;
        case 0x35bcacu: goto label_35bcac;
        case 0x35bcb0u: goto label_35bcb0;
        case 0x35bcb4u: goto label_35bcb4;
        case 0x35bcb8u: goto label_35bcb8;
        case 0x35bcbcu: goto label_35bcbc;
        case 0x35bcc0u: goto label_35bcc0;
        case 0x35bcc4u: goto label_35bcc4;
        case 0x35bcc8u: goto label_35bcc8;
        case 0x35bcccu: goto label_35bccc;
        case 0x35bcd0u: goto label_35bcd0;
        case 0x35bcd4u: goto label_35bcd4;
        case 0x35bcd8u: goto label_35bcd8;
        case 0x35bcdcu: goto label_35bcdc;
        case 0x35bce0u: goto label_35bce0;
        case 0x35bce4u: goto label_35bce4;
        case 0x35bce8u: goto label_35bce8;
        case 0x35bcecu: goto label_35bcec;
        case 0x35bcf0u: goto label_35bcf0;
        case 0x35bcf4u: goto label_35bcf4;
        case 0x35bcf8u: goto label_35bcf8;
        case 0x35bcfcu: goto label_35bcfc;
        case 0x35bd00u: goto label_35bd00;
        case 0x35bd04u: goto label_35bd04;
        case 0x35bd08u: goto label_35bd08;
        case 0x35bd0cu: goto label_35bd0c;
        case 0x35bd10u: goto label_35bd10;
        case 0x35bd14u: goto label_35bd14;
        case 0x35bd18u: goto label_35bd18;
        case 0x35bd1cu: goto label_35bd1c;
        case 0x35bd20u: goto label_35bd20;
        case 0x35bd24u: goto label_35bd24;
        case 0x35bd28u: goto label_35bd28;
        case 0x35bd2cu: goto label_35bd2c;
        case 0x35bd30u: goto label_35bd30;
        case 0x35bd34u: goto label_35bd34;
        case 0x35bd38u: goto label_35bd38;
        case 0x35bd3cu: goto label_35bd3c;
        case 0x35bd40u: goto label_35bd40;
        case 0x35bd44u: goto label_35bd44;
        case 0x35bd48u: goto label_35bd48;
        case 0x35bd4cu: goto label_35bd4c;
        case 0x35bd50u: goto label_35bd50;
        case 0x35bd54u: goto label_35bd54;
        case 0x35bd58u: goto label_35bd58;
        case 0x35bd5cu: goto label_35bd5c;
        case 0x35bd60u: goto label_35bd60;
        case 0x35bd64u: goto label_35bd64;
        case 0x35bd68u: goto label_35bd68;
        case 0x35bd6cu: goto label_35bd6c;
        case 0x35bd70u: goto label_35bd70;
        case 0x35bd74u: goto label_35bd74;
        case 0x35bd78u: goto label_35bd78;
        case 0x35bd7cu: goto label_35bd7c;
        case 0x35bd80u: goto label_35bd80;
        case 0x35bd84u: goto label_35bd84;
        case 0x35bd88u: goto label_35bd88;
        case 0x35bd8cu: goto label_35bd8c;
        case 0x35bd90u: goto label_35bd90;
        case 0x35bd94u: goto label_35bd94;
        case 0x35bd98u: goto label_35bd98;
        case 0x35bd9cu: goto label_35bd9c;
        case 0x35bda0u: goto label_35bda0;
        case 0x35bda4u: goto label_35bda4;
        case 0x35bda8u: goto label_35bda8;
        case 0x35bdacu: goto label_35bdac;
        case 0x35bdb0u: goto label_35bdb0;
        case 0x35bdb4u: goto label_35bdb4;
        case 0x35bdb8u: goto label_35bdb8;
        case 0x35bdbcu: goto label_35bdbc;
        case 0x35bdc0u: goto label_35bdc0;
        case 0x35bdc4u: goto label_35bdc4;
        case 0x35bdc8u: goto label_35bdc8;
        case 0x35bdccu: goto label_35bdcc;
        case 0x35bdd0u: goto label_35bdd0;
        case 0x35bdd4u: goto label_35bdd4;
        case 0x35bdd8u: goto label_35bdd8;
        case 0x35bddcu: goto label_35bddc;
        case 0x35bde0u: goto label_35bde0;
        case 0x35bde4u: goto label_35bde4;
        case 0x35bde8u: goto label_35bde8;
        case 0x35bdecu: goto label_35bdec;
        case 0x35bdf0u: goto label_35bdf0;
        case 0x35bdf4u: goto label_35bdf4;
        case 0x35bdf8u: goto label_35bdf8;
        case 0x35bdfcu: goto label_35bdfc;
        case 0x35be00u: goto label_35be00;
        case 0x35be04u: goto label_35be04;
        case 0x35be08u: goto label_35be08;
        case 0x35be0cu: goto label_35be0c;
        case 0x35be10u: goto label_35be10;
        case 0x35be14u: goto label_35be14;
        case 0x35be18u: goto label_35be18;
        case 0x35be1cu: goto label_35be1c;
        case 0x35be20u: goto label_35be20;
        case 0x35be24u: goto label_35be24;
        case 0x35be28u: goto label_35be28;
        case 0x35be2cu: goto label_35be2c;
        case 0x35be30u: goto label_35be30;
        case 0x35be34u: goto label_35be34;
        case 0x35be38u: goto label_35be38;
        case 0x35be3cu: goto label_35be3c;
        case 0x35be40u: goto label_35be40;
        case 0x35be44u: goto label_35be44;
        case 0x35be48u: goto label_35be48;
        case 0x35be4cu: goto label_35be4c;
        case 0x35be50u: goto label_35be50;
        case 0x35be54u: goto label_35be54;
        case 0x35be58u: goto label_35be58;
        case 0x35be5cu: goto label_35be5c;
        case 0x35be60u: goto label_35be60;
        case 0x35be64u: goto label_35be64;
        case 0x35be68u: goto label_35be68;
        case 0x35be6cu: goto label_35be6c;
        case 0x35be70u: goto label_35be70;
        case 0x35be74u: goto label_35be74;
        case 0x35be78u: goto label_35be78;
        case 0x35be7cu: goto label_35be7c;
        case 0x35be80u: goto label_35be80;
        case 0x35be84u: goto label_35be84;
        case 0x35be88u: goto label_35be88;
        case 0x35be8cu: goto label_35be8c;
        case 0x35be90u: goto label_35be90;
        case 0x35be94u: goto label_35be94;
        case 0x35be98u: goto label_35be98;
        case 0x35be9cu: goto label_35be9c;
        case 0x35bea0u: goto label_35bea0;
        case 0x35bea4u: goto label_35bea4;
        case 0x35bea8u: goto label_35bea8;
        case 0x35beacu: goto label_35beac;
        case 0x35beb0u: goto label_35beb0;
        case 0x35beb4u: goto label_35beb4;
        case 0x35beb8u: goto label_35beb8;
        case 0x35bebcu: goto label_35bebc;
        case 0x35bec0u: goto label_35bec0;
        case 0x35bec4u: goto label_35bec4;
        case 0x35bec8u: goto label_35bec8;
        case 0x35beccu: goto label_35becc;
        case 0x35bed0u: goto label_35bed0;
        case 0x35bed4u: goto label_35bed4;
        case 0x35bed8u: goto label_35bed8;
        case 0x35bedcu: goto label_35bedc;
        case 0x35bee0u: goto label_35bee0;
        case 0x35bee4u: goto label_35bee4;
        case 0x35bee8u: goto label_35bee8;
        case 0x35beecu: goto label_35beec;
        case 0x35bef0u: goto label_35bef0;
        case 0x35bef4u: goto label_35bef4;
        case 0x35bef8u: goto label_35bef8;
        case 0x35befcu: goto label_35befc;
        case 0x35bf00u: goto label_35bf00;
        case 0x35bf04u: goto label_35bf04;
        case 0x35bf08u: goto label_35bf08;
        case 0x35bf0cu: goto label_35bf0c;
        case 0x35bf10u: goto label_35bf10;
        case 0x35bf14u: goto label_35bf14;
        case 0x35bf18u: goto label_35bf18;
        case 0x35bf1cu: goto label_35bf1c;
        case 0x35bf20u: goto label_35bf20;
        case 0x35bf24u: goto label_35bf24;
        case 0x35bf28u: goto label_35bf28;
        case 0x35bf2cu: goto label_35bf2c;
        case 0x35bf30u: goto label_35bf30;
        case 0x35bf34u: goto label_35bf34;
        case 0x35bf38u: goto label_35bf38;
        case 0x35bf3cu: goto label_35bf3c;
        case 0x35bf40u: goto label_35bf40;
        case 0x35bf44u: goto label_35bf44;
        case 0x35bf48u: goto label_35bf48;
        case 0x35bf4cu: goto label_35bf4c;
        case 0x35bf50u: goto label_35bf50;
        case 0x35bf54u: goto label_35bf54;
        case 0x35bf58u: goto label_35bf58;
        case 0x35bf5cu: goto label_35bf5c;
        case 0x35bf60u: goto label_35bf60;
        case 0x35bf64u: goto label_35bf64;
        case 0x35bf68u: goto label_35bf68;
        case 0x35bf6cu: goto label_35bf6c;
        case 0x35bf70u: goto label_35bf70;
        case 0x35bf74u: goto label_35bf74;
        case 0x35bf78u: goto label_35bf78;
        case 0x35bf7cu: goto label_35bf7c;
        case 0x35bf80u: goto label_35bf80;
        case 0x35bf84u: goto label_35bf84;
        case 0x35bf88u: goto label_35bf88;
        case 0x35bf8cu: goto label_35bf8c;
        case 0x35bf90u: goto label_35bf90;
        case 0x35bf94u: goto label_35bf94;
        case 0x35bf98u: goto label_35bf98;
        case 0x35bf9cu: goto label_35bf9c;
        case 0x35bfa0u: goto label_35bfa0;
        case 0x35bfa4u: goto label_35bfa4;
        case 0x35bfa8u: goto label_35bfa8;
        case 0x35bfacu: goto label_35bfac;
        case 0x35bfb0u: goto label_35bfb0;
        case 0x35bfb4u: goto label_35bfb4;
        case 0x35bfb8u: goto label_35bfb8;
        case 0x35bfbcu: goto label_35bfbc;
        case 0x35bfc0u: goto label_35bfc0;
        case 0x35bfc4u: goto label_35bfc4;
        case 0x35bfc8u: goto label_35bfc8;
        case 0x35bfccu: goto label_35bfcc;
        case 0x35bfd0u: goto label_35bfd0;
        case 0x35bfd4u: goto label_35bfd4;
        case 0x35bfd8u: goto label_35bfd8;
        case 0x35bfdcu: goto label_35bfdc;
        case 0x35bfe0u: goto label_35bfe0;
        case 0x35bfe4u: goto label_35bfe4;
        case 0x35bfe8u: goto label_35bfe8;
        case 0x35bfecu: goto label_35bfec;
        case 0x35bff0u: goto label_35bff0;
        case 0x35bff4u: goto label_35bff4;
        case 0x35bff8u: goto label_35bff8;
        case 0x35bffcu: goto label_35bffc;
        case 0x35c000u: goto label_35c000;
        case 0x35c004u: goto label_35c004;
        case 0x35c008u: goto label_35c008;
        case 0x35c00cu: goto label_35c00c;
        case 0x35c010u: goto label_35c010;
        case 0x35c014u: goto label_35c014;
        case 0x35c018u: goto label_35c018;
        case 0x35c01cu: goto label_35c01c;
        case 0x35c020u: goto label_35c020;
        case 0x35c024u: goto label_35c024;
        case 0x35c028u: goto label_35c028;
        case 0x35c02cu: goto label_35c02c;
        case 0x35c030u: goto label_35c030;
        case 0x35c034u: goto label_35c034;
        case 0x35c038u: goto label_35c038;
        case 0x35c03cu: goto label_35c03c;
        case 0x35c040u: goto label_35c040;
        case 0x35c044u: goto label_35c044;
        case 0x35c048u: goto label_35c048;
        case 0x35c04cu: goto label_35c04c;
        case 0x35c050u: goto label_35c050;
        case 0x35c054u: goto label_35c054;
        case 0x35c058u: goto label_35c058;
        case 0x35c05cu: goto label_35c05c;
        case 0x35c060u: goto label_35c060;
        case 0x35c064u: goto label_35c064;
        case 0x35c068u: goto label_35c068;
        case 0x35c06cu: goto label_35c06c;
        case 0x35c070u: goto label_35c070;
        case 0x35c074u: goto label_35c074;
        case 0x35c078u: goto label_35c078;
        case 0x35c07cu: goto label_35c07c;
        case 0x35c080u: goto label_35c080;
        case 0x35c084u: goto label_35c084;
        case 0x35c088u: goto label_35c088;
        case 0x35c08cu: goto label_35c08c;
        case 0x35c090u: goto label_35c090;
        case 0x35c094u: goto label_35c094;
        case 0x35c098u: goto label_35c098;
        case 0x35c09cu: goto label_35c09c;
        case 0x35c0a0u: goto label_35c0a0;
        case 0x35c0a4u: goto label_35c0a4;
        case 0x35c0a8u: goto label_35c0a8;
        case 0x35c0acu: goto label_35c0ac;
        case 0x35c0b0u: goto label_35c0b0;
        case 0x35c0b4u: goto label_35c0b4;
        case 0x35c0b8u: goto label_35c0b8;
        case 0x35c0bcu: goto label_35c0bc;
        case 0x35c0c0u: goto label_35c0c0;
        case 0x35c0c4u: goto label_35c0c4;
        case 0x35c0c8u: goto label_35c0c8;
        case 0x35c0ccu: goto label_35c0cc;
        case 0x35c0d0u: goto label_35c0d0;
        case 0x35c0d4u: goto label_35c0d4;
        case 0x35c0d8u: goto label_35c0d8;
        case 0x35c0dcu: goto label_35c0dc;
        case 0x35c0e0u: goto label_35c0e0;
        case 0x35c0e4u: goto label_35c0e4;
        case 0x35c0e8u: goto label_35c0e8;
        case 0x35c0ecu: goto label_35c0ec;
        case 0x35c0f0u: goto label_35c0f0;
        case 0x35c0f4u: goto label_35c0f4;
        case 0x35c0f8u: goto label_35c0f8;
        case 0x35c0fcu: goto label_35c0fc;
        case 0x35c100u: goto label_35c100;
        case 0x35c104u: goto label_35c104;
        case 0x35c108u: goto label_35c108;
        case 0x35c10cu: goto label_35c10c;
        case 0x35c110u: goto label_35c110;
        case 0x35c114u: goto label_35c114;
        case 0x35c118u: goto label_35c118;
        case 0x35c11cu: goto label_35c11c;
        case 0x35c120u: goto label_35c120;
        case 0x35c124u: goto label_35c124;
        case 0x35c128u: goto label_35c128;
        case 0x35c12cu: goto label_35c12c;
        default: break;
    }

    ctx->pc = 0x35ba20u;

label_35ba20:
    // 0x35ba20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35ba20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35ba24:
    // 0x35ba24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35ba24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_35ba28:
    // 0x35ba28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35ba28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35ba2c:
    // 0x35ba2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35ba2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_35ba30:
    // 0x35ba30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35ba30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35ba34:
    // 0x35ba34: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x35ba34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35ba38:
    // 0x35ba38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35ba38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35ba3c:
    // 0x35ba3c: 0xc115cd0  jal         func_457340
label_35ba40:
    if (ctx->pc == 0x35BA40u) {
        ctx->pc = 0x35BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BA3Cu;
        // 0x35ba40: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BA44u;
        goto label_35ba44;
    }
    ctx->pc = 0x35BA3Cu;
    SET_GPR_U32(ctx, 31, 0x35BA44u);
    ctx->pc = 0x35BA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BA3Cu;
    // 0x35ba40: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35BA3Cu, 0x35BA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BA44u;
label_35ba44:
    // 0x35ba44: 0xc1197a4  jal         func_465E90
label_35ba48:
    if (ctx->pc == 0x35BA48u) {
        ctx->pc = 0x35BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BA44u;
        // 0x35ba48: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BA4Cu;
        goto label_35ba4c;
    }
    ctx->pc = 0x35BA44u;
    SET_GPR_U32(ctx, 31, 0x35BA4Cu);
    ctx->pc = 0x35BA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BA44u;
    // 0x35ba48: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x35BA44u, 0x35BA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BA4Cu;
label_35ba4c:
    // 0x35ba4c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35ba4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35ba50:
    // 0x35ba50: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35ba50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35ba54:
    // 0x35ba54: 0x24639c80  addiu       $v1, $v1, -0x6380
    ctx->pc = 0x35ba54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941824));
label_35ba58:
    // 0x35ba58: 0x24429cb0  addiu       $v0, $v0, -0x6350
    ctx->pc = 0x35ba58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941872));
label_35ba5c:
    // 0x35ba5c: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x35ba5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_35ba60:
    // 0x35ba60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x35ba60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35ba64:
    // 0x35ba64: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x35ba64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_35ba68:
    // 0x35ba68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35ba68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35ba6c:
    // 0x35ba6c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x35ba6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_35ba70:
    // 0x35ba70: 0xc115d28  jal         func_4574A0
label_35ba74:
    if (ctx->pc == 0x35BA74u) {
        ctx->pc = 0x35BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BA70u;
        // 0x35ba74: 0xae050010  sw          $a1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BA78u;
        goto label_35ba78;
    }
    ctx->pc = 0x35BA70u;
    SET_GPR_U32(ctx, 31, 0x35BA78u);
    ctx->pc = 0x35BA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BA70u;
    // 0x35ba74: 0xae050010  sw          $a1, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x35BA70u, 0x35BA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BA78u;
label_35ba78:
    // 0x35ba78: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35ba78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35ba7c:
    // 0x35ba7c: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x35ba7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
label_35ba80:
    // 0x35ba80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x35ba80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35ba84:
    // 0x35ba84: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x35ba84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35ba88:
    // 0x35ba88: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35ba88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35ba8c:
    // 0x35ba8c: 0x24c6bb70  addiu       $a2, $a2, -0x4490
    ctx->pc = 0x35ba8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949744));
label_35ba90:
    // 0x35ba90: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x35ba90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_35ba94:
    // 0x35ba94: 0xc0fa556  jal         func_3E9558
label_35ba98:
    if (ctx->pc == 0x35BA98u) {
        ctx->pc = 0x35BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BA94u;
        // 0x35ba98: 0x8c4400ac  lw          $a0, 0xAC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BA9Cu;
        goto label_35ba9c;
    }
    ctx->pc = 0x35BA94u;
    SET_GPR_U32(ctx, 31, 0x35BA9Cu);
    ctx->pc = 0x35BA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BA94u;
    // 0x35ba98: 0x8c4400ac  lw          $a0, 0xAC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9558u, 0x35BA94u, 0x35BA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BA9Cu;
label_35ba9c:
    // 0x35ba9c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35ba9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35baa0:
    // 0x35baa0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35baa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35baa4:
    // 0x35baa4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35baa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35baa8:
    // 0x35baa8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35baa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35baac:
    // 0x35baac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35baacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35bab0:
    // 0x35bab0: 0x3e00008  jr          $ra
label_35bab4:
    if (ctx->pc == 0x35BAB4u) {
        ctx->pc = 0x35BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BAB0u;
        // 0x35bab4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BAB8u;
        goto label_35bab8;
    }
    ctx->pc = 0x35BAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BAB0u;
        // 0x35bab4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BAB8u;
label_35bab8:
    // 0x35bab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35bab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35babc:
    // 0x35babc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35babcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35bac0:
    // 0x35bac0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35bac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35bac4:
    // 0x35bac4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x35bac4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_35bac8:
    // 0x35bac8: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_35bacc:
    if (ctx->pc == 0x35BACCu) {
        ctx->pc = 0x35BACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BAC8u;
        // 0x35bacc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BAD0u;
        goto label_35bad0;
    }
    ctx->pc = 0x35BAC8u;
    {
        const bool branch_taken_0x35bac8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35BACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BAC8u;
        // 0x35bacc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bac8) {
            ctx->pc = 0x35BADCu;
            goto label_35badc;
        }
    }
    ctx->pc = 0x35BAD0u;
label_35bad0:
    // 0x35bad0: 0xc115d3c  jal         func_4574F0
label_35bad4:
    if (ctx->pc == 0x35BAD4u) {
        ctx->pc = 0x35BAD8u;
        goto label_35bad8;
    }
    ctx->pc = 0x35BAD0u;
    SET_GPR_U32(ctx, 31, 0x35BAD8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35BAD0u, 0x35BAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BAD8u;
label_35bad8:
    // 0x35bad8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35bad8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35badc:
    // 0x35badc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35badcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35bae0:
    // 0x35bae0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35bae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35bae4:
    // 0x35bae4: 0x3e00008  jr          $ra
label_35bae8:
    if (ctx->pc == 0x35BAE8u) {
        ctx->pc = 0x35BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BAE4u;
        // 0x35bae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BAECu;
        goto label_35baec;
    }
    ctx->pc = 0x35BAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BAE4u;
        // 0x35bae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BAECu;
label_35baec:
    // 0x35baec: 0x0  nop
    ctx->pc = 0x35baecu;
    // NOP
label_35baf0:
    // 0x35baf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35baf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35baf4:
    // 0x35baf4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x35baf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35baf8:
    // 0x35baf8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35baf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35bafc:
    // 0x35bafc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35bafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35bb00:
    // 0x35bb00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35bb00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35bb04:
    // 0x35bb04: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x35bb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_35bb08:
    // 0x35bb08: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35bb08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35bb0c:
    // 0x35bb0c: 0xc0fa544  jal         func_3E9510
label_35bb10:
    if (ctx->pc == 0x35BB10u) {
        ctx->pc = 0x35BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BB0Cu;
        // 0x35bb10: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BB14u;
        goto label_35bb14;
    }
    ctx->pc = 0x35BB0Cu;
    SET_GPR_U32(ctx, 31, 0x35BB14u);
    ctx->pc = 0x35BB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BB0Cu;
    // 0x35bb10: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x35BB0Cu, 0x35BB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BB14u;
label_35bb14:
    // 0x35bb14: 0xc115d3c  jal         func_4574F0
label_35bb18:
    if (ctx->pc == 0x35BB18u) {
        ctx->pc = 0x35BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BB14u;
        // 0x35bb18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BB1Cu;
        goto label_35bb1c;
    }
    ctx->pc = 0x35BB14u;
    SET_GPR_U32(ctx, 31, 0x35BB1Cu);
    ctx->pc = 0x35BB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BB14u;
    // 0x35bb18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35BB14u, 0x35BB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BB1Cu;
label_35bb1c:
    // 0x35bb1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35bb1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35bb20:
    // 0x35bb20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35bb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35bb24:
    // 0x35bb24: 0x3e00008  jr          $ra
label_35bb28:
    if (ctx->pc == 0x35BB28u) {
        ctx->pc = 0x35BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BB24u;
        // 0x35bb28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BB2Cu;
        goto label_35bb2c;
    }
    ctx->pc = 0x35BB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BB24u;
        // 0x35bb28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BB2Cu;
label_35bb2c:
    // 0x35bb2c: 0x0  nop
    ctx->pc = 0x35bb2cu;
    // NOP
label_35bb30:
    // 0x35bb30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35bb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35bb34:
    // 0x35bb34: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x35bb34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35bb38:
    // 0x35bb38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35bb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35bb3c:
    // 0x35bb3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35bb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35bb40:
    // 0x35bb40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35bb40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35bb44:
    // 0x35bb44: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x35bb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_35bb48:
    // 0x35bb48: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35bb48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35bb4c:
    // 0x35bb4c: 0xc0fa544  jal         func_3E9510
label_35bb50:
    if (ctx->pc == 0x35BB50u) {
        ctx->pc = 0x35BB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BB4Cu;
        // 0x35bb50: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BB54u;
        goto label_35bb54;
    }
    ctx->pc = 0x35BB4Cu;
    SET_GPR_U32(ctx, 31, 0x35BB54u);
    ctx->pc = 0x35BB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BB4Cu;
    // 0x35bb50: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x35BB4Cu, 0x35BB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BB54u;
label_35bb54:
    // 0x35bb54: 0xc115d3c  jal         func_4574F0
label_35bb58:
    if (ctx->pc == 0x35BB58u) {
        ctx->pc = 0x35BB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BB54u;
        // 0x35bb58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BB5Cu;
        goto label_35bb5c;
    }
    ctx->pc = 0x35BB54u;
    SET_GPR_U32(ctx, 31, 0x35BB5Cu);
    ctx->pc = 0x35BB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BB54u;
    // 0x35bb58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35BB54u, 0x35BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BB5Cu;
label_35bb5c:
    // 0x35bb5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35bb5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35bb60:
    // 0x35bb60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35bb60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35bb64:
    // 0x35bb64: 0x3e00008  jr          $ra
label_35bb68:
    if (ctx->pc == 0x35BB68u) {
        ctx->pc = 0x35BB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BB64u;
        // 0x35bb68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BB6Cu;
        goto label_35bb6c;
    }
    ctx->pc = 0x35BB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BB64u;
        // 0x35bb68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BB6Cu;
label_35bb6c:
    // 0x35bb6c: 0x0  nop
    ctx->pc = 0x35bb6cu;
    // NOP
label_35bb70:
    // 0x35bb70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x35bb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_35bb74:
    // 0x35bb74: 0x28c2ff94  slti        $v0, $a2, -0x6C
    ctx->pc = 0x35bb74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967188) ? 1 : 0);
label_35bb78:
    // 0x35bb78: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x35bb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_35bb7c:
    // 0x35bb7c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x35bb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_35bb80:
    // 0x35bb80: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x35bb80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_35bb84:
    // 0x35bb84: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x35bb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_35bb88:
    // 0x35bb88: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x35bb88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35bb8c:
    // 0x35bb8c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x35bb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_35bb90:
    // 0x35bb90: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x35bb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_35bb94:
    // 0x35bb94: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x35bb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_35bb98:
    // 0x35bb98: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
label_35bb9c:
    if (ctx->pc == 0x35BB9Cu) {
        ctx->pc = 0x35BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BB98u;
        // 0x35bb9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBA0u;
        goto label_35bba0;
    }
    ctx->pc = 0x35BB98u;
    {
        const bool branch_taken_0x35bb98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BB98u;
        // 0x35bb9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bb98) {
            ctx->pc = 0x35BCCCu;
            goto label_35bccc;
        }
    }
    ctx->pc = 0x35BBA0u;
label_35bba0:
    // 0x35bba0: 0x28c2ff96  slti        $v0, $a2, -0x6A
    ctx->pc = 0x35bba0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967190) ? 1 : 0);
label_35bba4:
    // 0x35bba4: 0x54400040  bnel        $v0, $zero, . + 4 + (0x40 << 2)
label_35bba8:
    if (ctx->pc == 0x35BBA8u) {
        ctx->pc = 0x35BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BBA4u;
        // 0x35bba8: 0x8e87000c  lw          $a3, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBACu;
        goto label_35bbac;
    }
    ctx->pc = 0x35BBA4u;
    {
        const bool branch_taken_0x35bba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35bba4) {
            ctx->pc = 0x35BBA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BBA4u;
            // 0x35bba8: 0x8e87000c  lw          $a3, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BCA8u;
            goto label_35bca8;
        }
    }
    ctx->pc = 0x35BBACu;
label_35bbac:
    // 0x35bbac: 0x54c00048  bnel        $a2, $zero, . + 4 + (0x48 << 2)
label_35bbb0:
    if (ctx->pc == 0x35BBB0u) {
        ctx->pc = 0x35BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BBACu;
        // 0x35bbb0: 0x8e87000c  lw          $a3, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBB4u;
        goto label_35bbb4;
    }
    ctx->pc = 0x35BBACu;
    {
        const bool branch_taken_0x35bbac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x35bbac) {
            ctx->pc = 0x35BBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BBACu;
            // 0x35bbb0: 0x8e87000c  lw          $a3, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BCD0u;
            goto label_35bcd0;
        }
    }
    ctx->pc = 0x35BBB4u;
label_35bbb4:
    // 0x35bbb4: 0xc117a02  jal         func_45E808
label_35bbb8:
    if (ctx->pc == 0x35BBB8u) {
        ctx->pc = 0x35BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BBB4u;
        // 0x35bbb8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBBCu;
        goto label_35bbbc;
    }
    ctx->pc = 0x35BBB4u;
    SET_GPR_U32(ctx, 31, 0x35BBBCu);
    ctx->pc = 0x35BBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BBB4u;
    // 0x35bbb8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35BBB4u, 0x35BBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BBBCu;
label_35bbbc:
    // 0x35bbbc: 0xc117170  jal         func_45C5C0
label_35bbc0:
    if (ctx->pc == 0x35BBC0u) {
        ctx->pc = 0x35BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BBBCu;
        // 0x35bbc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBC4u;
        goto label_35bbc4;
    }
    ctx->pc = 0x35BBBCu;
    SET_GPR_U32(ctx, 31, 0x35BBC4u);
    ctx->pc = 0x35BBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BBBCu;
    // 0x35bbc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35BBBCu, 0x35BBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BBC4u;
label_35bbc4:
    // 0x35bbc4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35bbc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35bbc8:
    // 0x35bbc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35bbc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bbcc:
    // 0x35bbcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35bbccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bbd0:
    // 0x35bbd0: 0xc115ce6  jal         func_457398
label_35bbd4:
    if (ctx->pc == 0x35BBD4u) {
        ctx->pc = 0x35BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BBD0u;
        // 0x35bbd4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBD8u;
        goto label_35bbd8;
    }
    ctx->pc = 0x35BBD0u;
    SET_GPR_U32(ctx, 31, 0x35BBD8u);
    ctx->pc = 0x35BBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BBD0u;
    // 0x35bbd4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35BBD0u, 0x35BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BBD8u;
label_35bbd8:
    // 0x35bbd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35bbd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35bbdc:
    // 0x35bbdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35bbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bbe0:
    // 0x35bbe0: 0xc115cd0  jal         func_457340
label_35bbe4:
    if (ctx->pc == 0x35BBE4u) {
        ctx->pc = 0x35BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BBE0u;
        // 0x35bbe4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBE8u;
        goto label_35bbe8;
    }
    ctx->pc = 0x35BBE0u;
    SET_GPR_U32(ctx, 31, 0x35BBE8u);
    ctx->pc = 0x35BBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BBE0u;
    // 0x35bbe4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35BBE0u, 0x35BBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BBE8u;
label_35bbe8:
    // 0x35bbe8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x35bbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_35bbec:
    // 0x35bbec: 0x246359d8  addiu       $v1, $v1, 0x59D8
    ctx->pc = 0x35bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23000));
label_35bbf0:
    // 0x35bbf0: 0xc117170  jal         func_45C5C0
label_35bbf4:
    if (ctx->pc == 0x35BBF4u) {
        ctx->pc = 0x35BBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BBF0u;
        // 0x35bbf4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BBF8u;
        goto label_35bbf8;
    }
    ctx->pc = 0x35BBF0u;
    SET_GPR_U32(ctx, 31, 0x35BBF8u);
    ctx->pc = 0x35BBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BBF0u;
    // 0x35bbf4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35BBF0u, 0x35BBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BBF8u;
label_35bbf8:
    // 0x35bbf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35bbf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35bbfc:
    // 0x35bbfc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35bbfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35bc00:
    // 0x35bc00: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x35bc00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_35bc04:
    // 0x35bc04: 0xc116ece  jal         func_45BB38
label_35bc08:
    if (ctx->pc == 0x35BC08u) {
        ctx->pc = 0x35BC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC04u;
        // 0x35bc08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC0Cu;
        goto label_35bc0c;
    }
    ctx->pc = 0x35BC04u;
    SET_GPR_U32(ctx, 31, 0x35BC0Cu);
    ctx->pc = 0x35BC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BC04u;
    // 0x35bc08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x35BC04u, 0x35BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BC0Cu;
label_35bc0c:
    // 0x35bc0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35bc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35bc10:
    // 0x35bc10: 0xc117a4c  jal         func_45E930
label_35bc14:
    if (ctx->pc == 0x35BC14u) {
        ctx->pc = 0x35BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC10u;
        // 0x35bc14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC18u;
        goto label_35bc18;
    }
    ctx->pc = 0x35BC10u;
    SET_GPR_U32(ctx, 31, 0x35BC18u);
    ctx->pc = 0x35BC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BC10u;
    // 0x35bc14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35BC10u, 0x35BC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BC18u;
label_35bc18:
    // 0x35bc18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35bc18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35bc1c:
    // 0x35bc1c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x35bc1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35bc20:
    // 0x35bc20: 0xc0fa56e  jal         func_3E95B8
label_35bc24:
    if (ctx->pc == 0x35BC24u) {
        ctx->pc = 0x35BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC20u;
        // 0x35bc24: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC28u;
        goto label_35bc28;
    }
    ctx->pc = 0x35BC20u;
    SET_GPR_U32(ctx, 31, 0x35BC28u);
    ctx->pc = 0x35BC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BC20u;
    // 0x35bc24: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E95B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E95B8u, 0x35BC20u, 0x35BC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BC28u;
label_35bc28:
    // 0x35bc28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35bc28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35bc2c:
    // 0x35bc2c: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
label_35bc30:
    if (ctx->pc == 0x35BC30u) {
        ctx->pc = 0x35BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC2Cu;
        // 0x35bc30: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC34u;
        goto label_35bc34;
    }
    ctx->pc = 0x35BC2Cu;
    {
        const bool branch_taken_0x35bc2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC2Cu;
        // 0x35bc30: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bc2c) {
            ctx->pc = 0x35BC70u;
            goto label_35bc70;
        }
    }
    ctx->pc = 0x35BC34u;
label_35bc34:
    // 0x35bc34: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x35bc34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_35bc38:
    // 0x35bc38: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_35bc3c:
    if (ctx->pc == 0x35BC3Cu) {
        ctx->pc = 0x35BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC38u;
        // 0x35bc3c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC40u;
        goto label_35bc40;
    }
    ctx->pc = 0x35BC38u;
    {
        const bool branch_taken_0x35bc38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35bc38) {
            ctx->pc = 0x35BC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BC38u;
            // 0x35bc3c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BC74u;
            goto label_35bc74;
        }
    }
    ctx->pc = 0x35BC40u;
label_35bc40:
    // 0x35bc40: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35bc40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35bc44:
    // 0x35bc44: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35bc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35bc48:
    // 0x35bc48: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x35bc48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_35bc4c:
    // 0x35bc4c: 0x8c670028  lw          $a3, 0x28($v1)
    ctx->pc = 0x35bc4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_35bc50:
    // 0x35bc50: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x35bc50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_35bc54:
    // 0x35bc54: 0x84c40010  lh          $a0, 0x10($a2)
    ctx->pc = 0x35bc54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
label_35bc58:
    // 0x35bc58: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x35bc58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_35bc5c:
    // 0x35bc5c: 0x40f809  jalr        $v0
label_35bc60:
    if (ctx->pc == 0x35BC60u) {
        ctx->pc = 0x35BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC5Cu;
        // 0x35bc60: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC64u;
        goto label_35bc64;
    }
    ctx->pc = 0x35BC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BC64u);
        ctx->pc = 0x35BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC5Cu;
        // 0x35bc60: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BC5Cu, 0x35BC64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BC64u;
label_35bc64:
    // 0x35bc64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35bc64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35bc68:
    // 0x35bc68: 0xc116f22  jal         func_45BC88
label_35bc6c:
    if (ctx->pc == 0x35BC6Cu) {
        ctx->pc = 0x35BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC68u;
        // 0x35bc6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC70u;
        goto label_35bc70;
    }
    ctx->pc = 0x35BC68u;
    SET_GPR_U32(ctx, 31, 0x35BC70u);
    ctx->pc = 0x35BC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BC68u;
    // 0x35bc6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35BC68u, 0x35BC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BC70u;
label_35bc70:
    // 0x35bc70: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x35bc70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_35bc74:
    // 0x35bc74: 0x2a620014  slti        $v0, $s3, 0x14
    ctx->pc = 0x35bc74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)20) ? 1 : 0);
label_35bc78:
    // 0x35bc78: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
label_35bc7c:
    if (ctx->pc == 0x35BC7Cu) {
        ctx->pc = 0x35BC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC78u;
        // 0x35bc7c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC80u;
        goto label_35bc80;
    }
    ctx->pc = 0x35BC78u;
    {
        const bool branch_taken_0x35bc78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35BC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC78u;
        // 0x35bc7c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bc78) {
            ctx->pc = 0x35BC20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35bc20;
        }
    }
    ctx->pc = 0x35BC80u;
label_35bc80:
    // 0x35bc80: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x35bc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_35bc84:
    // 0x35bc84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_35bc88:
    if (ctx->pc == 0x35BC88u) {
        ctx->pc = 0x35BC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC84u;
        // 0x35bc88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC8Cu;
        goto label_35bc8c;
    }
    ctx->pc = 0x35BC84u;
    {
        const bool branch_taken_0x35bc84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC84u;
        // 0x35bc88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bc84) {
            ctx->pc = 0x35BC98u;
            goto label_35bc98;
        }
    }
    ctx->pc = 0x35BC8Cu;
label_35bc8c:
    // 0x35bc8c: 0x8e87000c  lw          $a3, 0xC($s4)
    ctx->pc = 0x35bc8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_35bc90:
    // 0x35bc90: 0x10000007  b           . + 4 + (0x7 << 2)
label_35bc94:
    if (ctx->pc == 0x35BC94u) {
        ctx->pc = 0x35BC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC90u;
        // 0x35bc94: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BC98u;
        goto label_35bc98;
    }
    ctx->pc = 0x35BC90u;
    {
        const bool branch_taken_0x35bc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BC90u;
        // 0x35bc94: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bc90) {
            ctx->pc = 0x35BCB0u;
            goto label_35bcb0;
        }
    }
    ctx->pc = 0x35BC98u;
label_35bc98:
    // 0x35bc98: 0x8e87000c  lw          $a3, 0xC($s4)
    ctx->pc = 0x35bc98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_35bc9c:
    // 0x35bc9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35bc9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bca0:
    // 0x35bca0: 0x10000003  b           . + 4 + (0x3 << 2)
label_35bca4:
    if (ctx->pc == 0x35BCA4u) {
        ctx->pc = 0x35BCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCA0u;
        // 0x35bca4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BCA8u;
        goto label_35bca8;
    }
    ctx->pc = 0x35BCA0u;
    {
        const bool branch_taken_0x35bca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCA0u;
        // 0x35bca4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bca0) {
            ctx->pc = 0x35BCB0u;
            goto label_35bcb0;
        }
    }
    ctx->pc = 0x35BCA8u;
label_35bca8:
    // 0x35bca8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35bca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bcac:
    // 0x35bcac: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x35bcacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_35bcb0:
    // 0x35bcb0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x35bcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35bcb4:
    // 0x35bcb4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35bcb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35bcb8:
    // 0x35bcb8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35bcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35bcbc:
    // 0x35bcbc: 0x60f809  jalr        $v1
label_35bcc0:
    if (ctx->pc == 0x35BCC0u) {
        ctx->pc = 0x35BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCBCu;
        // 0x35bcc0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BCC4u;
        goto label_35bcc4;
    }
    ctx->pc = 0x35BCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35BCC4u);
        ctx->pc = 0x35BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCBCu;
        // 0x35bcc0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BCBCu, 0x35BCC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BCC4u;
label_35bcc4:
    // 0x35bcc4: 0x1000000a  b           . + 4 + (0xA << 2)
label_35bcc8:
    if (ctx->pc == 0x35BCC8u) {
        ctx->pc = 0x35BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCC4u;
        // 0x35bcc8: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BCCCu;
        goto label_35bccc;
    }
    ctx->pc = 0x35BCC4u;
    {
        const bool branch_taken_0x35bcc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCC4u;
        // 0x35bcc8: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bcc4) {
            ctx->pc = 0x35BCF0u;
            goto label_35bcf0;
        }
    }
    ctx->pc = 0x35BCCCu;
label_35bccc:
    // 0x35bccc: 0x8e87000c  lw          $a3, 0xC($s4)
    ctx->pc = 0x35bcccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_35bcd0:
    // 0x35bcd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35bcd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bcd4:
    // 0x35bcd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35bcd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bcd8:
    // 0x35bcd8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x35bcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35bcdc:
    // 0x35bcdc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35bcdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35bce0:
    // 0x35bce0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35bce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35bce4:
    // 0x35bce4: 0x60f809  jalr        $v1
label_35bce8:
    if (ctx->pc == 0x35BCE8u) {
        ctx->pc = 0x35BCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCE4u;
        // 0x35bce8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BCECu;
        goto label_35bcec;
    }
    ctx->pc = 0x35BCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35BCECu);
        ctx->pc = 0x35BCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BCE4u;
        // 0x35bce8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BCE4u, 0x35BCECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BCECu;
label_35bcec:
    // 0x35bcec: 0xae800010  sw          $zero, 0x10($s4)
    ctx->pc = 0x35bcecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
label_35bcf0:
    // 0x35bcf0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x35bcf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35bcf4:
    // 0x35bcf4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x35bcf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35bcf8:
    // 0x35bcf8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x35bcf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35bcfc:
    // 0x35bcfc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x35bcfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35bd00:
    // 0x35bd00: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x35bd00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35bd04:
    // 0x35bd04: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x35bd04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35bd08:
    // 0x35bd08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35bd08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35bd0c:
    // 0x35bd0c: 0x3e00008  jr          $ra
label_35bd10:
    if (ctx->pc == 0x35BD10u) {
        ctx->pc = 0x35BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD0Cu;
        // 0x35bd10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BD14u;
        goto label_35bd14;
    }
    ctx->pc = 0x35BD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD0Cu;
        // 0x35bd10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BD0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BD14u;
label_35bd14:
    // 0x35bd14: 0x0  nop
    ctx->pc = 0x35bd14u;
    // NOP
label_35bd18:
    // 0x35bd18: 0x3e00008  jr          $ra
label_35bd1c:
    if (ctx->pc == 0x35BD1Cu) {
        ctx->pc = 0x35BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD18u;
        // 0x35bd1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BD20u;
        goto label_35bd20;
    }
    ctx->pc = 0x35BD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD18u;
        // 0x35bd1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BD20u;
label_35bd20:
    // 0x35bd20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35bd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35bd24:
    // 0x35bd24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35bd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35bd28:
    // 0x35bd28: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x35bd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35bd2c:
    // 0x35bd2c: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x35bd2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_35bd30:
    // 0x35bd30: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x35bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_35bd34:
    // 0x35bd34: 0x40f809  jalr        $v0
label_35bd38:
    if (ctx->pc == 0x35BD38u) {
        ctx->pc = 0x35BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD34u;
        // 0x35bd38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BD3Cu;
        goto label_35bd3c;
    }
    ctx->pc = 0x35BD34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BD3Cu);
        ctx->pc = 0x35BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD34u;
        // 0x35bd38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BD34u, 0x35BD3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BD3Cu;
label_35bd3c:
    // 0x35bd3c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x35bd3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_35bd40:
    // 0x35bd40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35bd40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35bd44:
    // 0x35bd44: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x35bd44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_35bd48:
    // 0x35bd48: 0x3e00008  jr          $ra
label_35bd4c:
    if (ctx->pc == 0x35BD4Cu) {
        ctx->pc = 0x35BD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD48u;
        // 0x35bd4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BD50u;
        goto label_35bd50;
    }
    ctx->pc = 0x35BD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD48u;
        // 0x35bd4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BD50u;
label_35bd50:
    // 0x35bd50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35bd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35bd54:
    // 0x35bd54: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x35bd54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35bd58:
    // 0x35bd58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35bd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35bd5c:
    // 0x35bd5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35bd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35bd60:
    // 0x35bd60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35bd60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bd64:
    // 0x35bd64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35bd64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35bd68:
    // 0x35bd68: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x35bd68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35bd6c:
    // 0x35bd6c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x35bd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_35bd70:
    // 0x35bd70: 0x84c40010  lh          $a0, 0x10($a2)
    ctx->pc = 0x35bd70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
label_35bd74:
    // 0x35bd74: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35bd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35bd78:
    // 0x35bd78: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x35bd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_35bd7c:
    // 0x35bd7c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x35bd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_35bd80:
    // 0x35bd80: 0x40f809  jalr        $v0
label_35bd84:
    if (ctx->pc == 0x35BD84u) {
        ctx->pc = 0x35BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD80u;
        // 0x35bd84: 0x8c7000ac  lw          $s0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BD88u;
        goto label_35bd88;
    }
    ctx->pc = 0x35BD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BD88u);
        ctx->pc = 0x35BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD80u;
        // 0x35bd84: 0x8c7000ac  lw          $s0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BD80u, 0x35BD88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BD88u;
label_35bd88:
    // 0x35bd88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35bd88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bd8c:
    // 0x35bd8c: 0xc0fa7a4  jal         func_3E9E90
label_35bd90:
    if (ctx->pc == 0x35BD90u) {
        ctx->pc = 0x35BD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD8Cu;
        // 0x35bd90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BD94u;
        goto label_35bd94;
    }
    ctx->pc = 0x35BD8Cu;
    SET_GPR_U32(ctx, 31, 0x35BD94u);
    ctx->pc = 0x35BD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BD8Cu;
    // 0x35bd90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x35BD8Cu, 0x35BD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BD94u;
label_35bd94:
    // 0x35bd94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35bd94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35bd98:
    // 0x35bd98: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
label_35bd9c:
    if (ctx->pc == 0x35BD9Cu) {
        ctx->pc = 0x35BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD98u;
        // 0x35bd9c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDA0u;
        goto label_35bda0;
    }
    ctx->pc = 0x35BD98u;
    {
        const bool branch_taken_0x35bd98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BD98u;
        // 0x35bd9c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bd98) {
            ctx->pc = 0x35BE30u;
            goto label_35be30;
        }
    }
    ctx->pc = 0x35BDA0u;
label_35bda0:
    // 0x35bda0: 0xc0fa5f0  jal         func_3E97C0
label_35bda4:
    if (ctx->pc == 0x35BDA4u) {
        ctx->pc = 0x35BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDA0u;
        // 0x35bda4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDA8u;
        goto label_35bda8;
    }
    ctx->pc = 0x35BDA0u;
    SET_GPR_U32(ctx, 31, 0x35BDA8u);
    ctx->pc = 0x35BDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BDA0u;
    // 0x35bda4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97C0u, 0x35BDA0u, 0x35BDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BDA8u;
label_35bda8:
    // 0x35bda8: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_35bdac:
    if (ctx->pc == 0x35BDACu) {
        ctx->pc = 0x35BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDA8u;
        // 0x35bdac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDB0u;
        goto label_35bdb0;
    }
    ctx->pc = 0x35BDA8u;
    {
        const bool branch_taken_0x35bda8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDA8u;
        // 0x35bdac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bda8) {
            ctx->pc = 0x35BE30u;
            goto label_35be30;
        }
    }
    ctx->pc = 0x35BDB0u;
label_35bdb0:
    // 0x35bdb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35bdb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bdb4:
    // 0x35bdb4: 0xc0fa5e8  jal         func_3E97A0
label_35bdb8:
    if (ctx->pc == 0x35BDB8u) {
        ctx->pc = 0x35BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDB4u;
        // 0x35bdb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDBCu;
        goto label_35bdbc;
    }
    ctx->pc = 0x35BDB4u;
    SET_GPR_U32(ctx, 31, 0x35BDBCu);
    ctx->pc = 0x35BDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BDB4u;
    // 0x35bdb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35BDB4u, 0x35BDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BDBCu;
label_35bdbc:
    // 0x35bdbc: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_35bdc0:
    if (ctx->pc == 0x35BDC0u) {
        ctx->pc = 0x35BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDBCu;
        // 0x35bdc0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDC4u;
        goto label_35bdc4;
    }
    ctx->pc = 0x35BDBCu;
    {
        const bool branch_taken_0x35bdbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35bdbc) {
            ctx->pc = 0x35BDC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BDBCu;
            // 0x35bdc0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BE2Cu;
            goto label_35be2c;
        }
    }
    ctx->pc = 0x35BDC4u;
label_35bdc4:
    // 0x35bdc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35bdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bdc8:
    // 0x35bdc8: 0xc0fa5e8  jal         func_3E97A0
label_35bdcc:
    if (ctx->pc == 0x35BDCCu) {
        ctx->pc = 0x35BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDC8u;
        // 0x35bdcc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDD0u;
        goto label_35bdd0;
    }
    ctx->pc = 0x35BDC8u;
    SET_GPR_U32(ctx, 31, 0x35BDD0u);
    ctx->pc = 0x35BDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BDC8u;
    // 0x35bdcc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35BDC8u, 0x35BDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BDD0u;
label_35bdd0:
    // 0x35bdd0: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_35bdd4:
    if (ctx->pc == 0x35BDD4u) {
        ctx->pc = 0x35BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDD0u;
        // 0x35bdd4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDD8u;
        goto label_35bdd8;
    }
    ctx->pc = 0x35BDD0u;
    {
        const bool branch_taken_0x35bdd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35bdd0) {
            ctx->pc = 0x35BDD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BDD0u;
            // 0x35bdd4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BE2Cu;
            goto label_35be2c;
        }
    }
    ctx->pc = 0x35BDD8u;
label_35bdd8:
    // 0x35bdd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35bdd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bddc:
    // 0x35bddc: 0xc0fa5e8  jal         func_3E97A0
label_35bde0:
    if (ctx->pc == 0x35BDE0u) {
        ctx->pc = 0x35BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDDCu;
        // 0x35bde0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDE4u;
        goto label_35bde4;
    }
    ctx->pc = 0x35BDDCu;
    SET_GPR_U32(ctx, 31, 0x35BDE4u);
    ctx->pc = 0x35BDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BDDCu;
    // 0x35bde0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35BDDCu, 0x35BDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BDE4u;
label_35bde4:
    // 0x35bde4: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_35bde8:
    if (ctx->pc == 0x35BDE8u) {
        ctx->pc = 0x35BDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDE4u;
        // 0x35bde8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDECu;
        goto label_35bdec;
    }
    ctx->pc = 0x35BDE4u;
    {
        const bool branch_taken_0x35bde4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35bde4) {
            ctx->pc = 0x35BDE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BDE4u;
            // 0x35bde8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BE2Cu;
            goto label_35be2c;
        }
    }
    ctx->pc = 0x35BDECu;
label_35bdec:
    // 0x35bdec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35bdecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bdf0:
    // 0x35bdf0: 0xc0fa5e8  jal         func_3E97A0
label_35bdf4:
    if (ctx->pc == 0x35BDF4u) {
        ctx->pc = 0x35BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDF0u;
        // 0x35bdf4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BDF8u;
        goto label_35bdf8;
    }
    ctx->pc = 0x35BDF0u;
    SET_GPR_U32(ctx, 31, 0x35BDF8u);
    ctx->pc = 0x35BDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BDF0u;
    // 0x35bdf4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35BDF0u, 0x35BDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BDF8u;
label_35bdf8:
    // 0x35bdf8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_35bdfc:
    if (ctx->pc == 0x35BDFCu) {
        ctx->pc = 0x35BDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDF8u;
        // 0x35bdfc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE00u;
        goto label_35be00;
    }
    ctx->pc = 0x35BDF8u;
    {
        const bool branch_taken_0x35bdf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35bdf8) {
            ctx->pc = 0x35BDFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BDF8u;
            // 0x35bdfc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BE2Cu;
            goto label_35be2c;
        }
    }
    ctx->pc = 0x35BE00u;
label_35be00:
    // 0x35be00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35be00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35be04:
    // 0x35be04: 0xc0fa5e8  jal         func_3E97A0
label_35be08:
    if (ctx->pc == 0x35BE08u) {
        ctx->pc = 0x35BE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE04u;
        // 0x35be08: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE0Cu;
        goto label_35be0c;
    }
    ctx->pc = 0x35BE04u;
    SET_GPR_U32(ctx, 31, 0x35BE0Cu);
    ctx->pc = 0x35BE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BE04u;
    // 0x35be08: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35BE04u, 0x35BE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BE0Cu;
label_35be0c:
    // 0x35be0c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_35be10:
    if (ctx->pc == 0x35BE10u) {
        ctx->pc = 0x35BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE0Cu;
        // 0x35be10: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE14u;
        goto label_35be14;
    }
    ctx->pc = 0x35BE0Cu;
    {
        const bool branch_taken_0x35be0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35be0c) {
            ctx->pc = 0x35BE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BE0Cu;
            // 0x35be10: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BE2Cu;
            goto label_35be2c;
        }
    }
    ctx->pc = 0x35BE14u;
label_35be14:
    // 0x35be14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35be14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35be18:
    // 0x35be18: 0xc0fa5e8  jal         func_3E97A0
label_35be1c:
    if (ctx->pc == 0x35BE1Cu) {
        ctx->pc = 0x35BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE18u;
        // 0x35be1c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE20u;
        goto label_35be20;
    }
    ctx->pc = 0x35BE18u;
    SET_GPR_U32(ctx, 31, 0x35BE20u);
    ctx->pc = 0x35BE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BE18u;
    // 0x35be1c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35BE18u, 0x35BE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BE20u;
label_35be20:
    // 0x35be20: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_35be24:
    if (ctx->pc == 0x35BE24u) {
        ctx->pc = 0x35BE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE20u;
        // 0x35be24: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE28u;
        goto label_35be28;
    }
    ctx->pc = 0x35BE20u;
    {
        const bool branch_taken_0x35be20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE20u;
        // 0x35be24: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35be20) {
            ctx->pc = 0x35BE30u;
            goto label_35be30;
        }
    }
    ctx->pc = 0x35BE28u;
label_35be28:
    // 0x35be28: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x35be28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35be2c:
    // 0x35be2c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x35be2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35be30:
    // 0x35be30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35be30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35be34:
    // 0x35be34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35be34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35be38:
    // 0x35be38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35be38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35be3c:
    // 0x35be3c: 0x3e00008  jr          $ra
label_35be40:
    if (ctx->pc == 0x35BE40u) {
        ctx->pc = 0x35BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE3Cu;
        // 0x35be40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE44u;
        goto label_35be44;
    }
    ctx->pc = 0x35BE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE3Cu;
        // 0x35be40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BE44u;
label_35be44:
    // 0x35be44: 0x0  nop
    ctx->pc = 0x35be44u;
    // NOP
label_35be48:
    // 0x35be48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35be48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35be4c:
    // 0x35be4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35be4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35be50:
    // 0x35be50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35be50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35be54:
    // 0x35be54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35be54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35be58:
    // 0x35be58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35be58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35be5c:
    // 0x35be5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35be5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35be60:
    // 0x35be60: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35be60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35be64:
    // 0x35be64: 0x84640238  lh          $a0, 0x238($v1)
    ctx->pc = 0x35be64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 568)));
label_35be68:
    // 0x35be68: 0x8c62023c  lw          $v0, 0x23C($v1)
    ctx->pc = 0x35be68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 572)));
label_35be6c:
    // 0x35be6c: 0x40f809  jalr        $v0
label_35be70:
    if (ctx->pc == 0x35BE70u) {
        ctx->pc = 0x35BE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE6Cu;
        // 0x35be70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE74u;
        goto label_35be74;
    }
    ctx->pc = 0x35BE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BE74u);
        ctx->pc = 0x35BE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE6Cu;
        // 0x35be70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BE6Cu, 0x35BE74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BE74u;
label_35be74:
    // 0x35be74: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_35be78:
    if (ctx->pc == 0x35BE78u) {
        ctx->pc = 0x35BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE74u;
        // 0x35be78: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE7Cu;
        goto label_35be7c;
    }
    ctx->pc = 0x35BE74u;
    {
        const bool branch_taken_0x35be74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35be74) {
            ctx->pc = 0x35BE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BE74u;
            // 0x35be78: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BE9Cu;
            goto label_35be9c;
        }
    }
    ctx->pc = 0x35BE7Cu;
label_35be7c:
    // 0x35be7c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35be7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35be80:
    // 0x35be80: 0x84640210  lh          $a0, 0x210($v1)
    ctx->pc = 0x35be80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 528)));
label_35be84:
    // 0x35be84: 0x8c620214  lw          $v0, 0x214($v1)
    ctx->pc = 0x35be84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 532)));
label_35be88:
    // 0x35be88: 0x40f809  jalr        $v0
label_35be8c:
    if (ctx->pc == 0x35BE8Cu) {
        ctx->pc = 0x35BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE88u;
        // 0x35be8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE90u;
        goto label_35be90;
    }
    ctx->pc = 0x35BE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BE90u);
        ctx->pc = 0x35BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE88u;
        // 0x35be8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BE88u, 0x35BE90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BE90u;
label_35be90:
    // 0x35be90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_35be94:
    if (ctx->pc == 0x35BE94u) {
        ctx->pc = 0x35BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE90u;
        // 0x35be94: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BE98u;
        goto label_35be98;
    }
    ctx->pc = 0x35BE90u;
    {
        const bool branch_taken_0x35be90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BE90u;
        // 0x35be94: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35be90) {
            ctx->pc = 0x35BEA0u;
            goto label_35bea0;
        }
    }
    ctx->pc = 0x35BE98u;
label_35be98:
    // 0x35be98: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x35be98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35be9c:
    // 0x35be9c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x35be9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35bea0:
    // 0x35bea0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35bea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35bea4:
    // 0x35bea4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35bea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35bea8:
    // 0x35bea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35bea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35beac:
    // 0x35beac: 0x3e00008  jr          $ra
label_35beb0:
    if (ctx->pc == 0x35BEB0u) {
        ctx->pc = 0x35BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BEACu;
        // 0x35beb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BEB4u;
        goto label_35beb4;
    }
    ctx->pc = 0x35BEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BEACu;
        // 0x35beb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BEB4u;
label_35beb4:
    // 0x35beb4: 0x0  nop
    ctx->pc = 0x35beb4u;
    // NOP
label_35beb8:
    // 0x35beb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35beb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35bebc:
    // 0x35bebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35bebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35bec0:
    // 0x35bec0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x35bec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35bec4:
    // 0x35bec4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x35bec4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35bec8:
    // 0x35bec8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x35bec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_35becc:
    // 0x35becc: 0x40f809  jalr        $v0
label_35bed0:
    if (ctx->pc == 0x35BED0u) {
        ctx->pc = 0x35BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BECCu;
        // 0x35bed0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BED4u;
        goto label_35bed4;
    }
    ctx->pc = 0x35BECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BED4u);
        ctx->pc = 0x35BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BECCu;
        // 0x35bed0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BECCu, 0x35BED4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BED4u;
label_35bed4:
    // 0x35bed4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35bed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35bed8:
    // 0x35bed8: 0x3e00008  jr          $ra
label_35bedc:
    if (ctx->pc == 0x35BEDCu) {
        ctx->pc = 0x35BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BED8u;
        // 0x35bedc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BEE0u;
        goto label_35bee0;
    }
    ctx->pc = 0x35BED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BED8u;
        // 0x35bedc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BEE0u;
label_35bee0:
    // 0x35bee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35bee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35bee4:
    // 0x35bee4: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x35bee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35bee8:
    // 0x35bee8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35bee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35beec:
    // 0x35beec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35beecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35bef0:
    // 0x35bef0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35bef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35bef4:
    // 0x35bef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35bef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35bef8:
    // 0x35bef8: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x35bef8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35befc:
    // 0x35befc: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x35befcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_35bf00:
    // 0x35bf00: 0x84c40010  lh          $a0, 0x10($a2)
    ctx->pc = 0x35bf00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
label_35bf04:
    // 0x35bf04: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35bf04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35bf08:
    // 0x35bf08: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x35bf08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_35bf0c:
    // 0x35bf0c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x35bf0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_35bf10:
    // 0x35bf10: 0x40f809  jalr        $v0
label_35bf14:
    if (ctx->pc == 0x35BF14u) {
        ctx->pc = 0x35BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF10u;
        // 0x35bf14: 0x8c7000ac  lw          $s0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF18u;
        goto label_35bf18;
    }
    ctx->pc = 0x35BF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BF18u);
        ctx->pc = 0x35BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF10u;
        // 0x35bf14: 0x8c7000ac  lw          $s0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BF10u, 0x35BF18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BF18u;
label_35bf18:
    // 0x35bf18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35bf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bf1c:
    // 0x35bf1c: 0xc0fa7a4  jal         func_3E9E90
label_35bf20:
    if (ctx->pc == 0x35BF20u) {
        ctx->pc = 0x35BF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF1Cu;
        // 0x35bf20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF24u;
        goto label_35bf24;
    }
    ctx->pc = 0x35BF1Cu;
    SET_GPR_U32(ctx, 31, 0x35BF24u);
    ctx->pc = 0x35BF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BF1Cu;
    // 0x35bf20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x35BF1Cu, 0x35BF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BF24u;
label_35bf24:
    // 0x35bf24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_35bf28:
    if (ctx->pc == 0x35BF28u) {
        ctx->pc = 0x35BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF24u;
        // 0x35bf28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF2Cu;
        goto label_35bf2c;
    }
    ctx->pc = 0x35BF24u;
    {
        const bool branch_taken_0x35bf24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF24u;
        // 0x35bf28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bf24) {
            ctx->pc = 0x35BF38u;
            goto label_35bf38;
        }
    }
    ctx->pc = 0x35BF2Cu;
label_35bf2c:
    // 0x35bf2c: 0xc0fa5e8  jal         func_3E97A0
label_35bf30:
    if (ctx->pc == 0x35BF30u) {
        ctx->pc = 0x35BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF2Cu;
        // 0x35bf30: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF34u;
        goto label_35bf34;
    }
    ctx->pc = 0x35BF2Cu;
    SET_GPR_U32(ctx, 31, 0x35BF34u);
    ctx->pc = 0x35BF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BF2Cu;
    // 0x35bf30: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35BF2Cu, 0x35BF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BF34u;
label_35bf34:
    // 0x35bf34: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x35bf34u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_35bf38:
    // 0x35bf38: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x35bf38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35bf3c:
    // 0x35bf3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35bf3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35bf40:
    // 0x35bf40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35bf40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35bf44:
    // 0x35bf44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35bf44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35bf48:
    // 0x35bf48: 0x3e00008  jr          $ra
label_35bf4c:
    if (ctx->pc == 0x35BF4Cu) {
        ctx->pc = 0x35BF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF48u;
        // 0x35bf4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF50u;
        goto label_35bf50;
    }
    ctx->pc = 0x35BF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF48u;
        // 0x35bf4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BF50u;
label_35bf50:
    // 0x35bf50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35bf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35bf54:
    // 0x35bf54: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35bf54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35bf58:
    // 0x35bf58: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35bf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_35bf5c:
    // 0x35bf5c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35bf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_35bf60:
    // 0x35bf60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35bf60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35bf64:
    // 0x35bf64: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35bf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35bf68:
    // 0x35bf68: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x35bf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_35bf6c:
    // 0x35bf6c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x35bf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_35bf70:
    // 0x35bf70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35bf70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35bf74:
    // 0x35bf74: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35bf74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35bf78:
    // 0x35bf78: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x35bf78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_35bf7c:
    // 0x35bf7c: 0x8c9400ac  lw          $s4, 0xAC($a0)
    ctx->pc = 0x35bf7cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
label_35bf80:
    // 0x35bf80: 0x12800044  beqz        $s4, . + 4 + (0x44 << 2)
label_35bf84:
    if (ctx->pc == 0x35BF84u) {
        ctx->pc = 0x35BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF80u;
        // 0x35bf84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF88u;
        goto label_35bf88;
    }
    ctx->pc = 0x35BF80u;
    {
        const bool branch_taken_0x35bf80 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF80u;
        // 0x35bf84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bf80) {
            ctx->pc = 0x35C094u;
            goto label_35c094;
        }
    }
    ctx->pc = 0x35BF88u;
label_35bf88:
    // 0x35bf88: 0xc0fa4cc  jal         func_3E9330
label_35bf8c:
    if (ctx->pc == 0x35BF8Cu) {
        ctx->pc = 0x35BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF88u;
        // 0x35bf8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF90u;
        goto label_35bf90;
    }
    ctx->pc = 0x35BF88u;
    SET_GPR_U32(ctx, 31, 0x35BF90u);
    ctx->pc = 0x35BF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BF88u;
    // 0x35bf8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9330u, 0x35BF88u, 0x35BF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BF90u;
label_35bf90:
    // 0x35bf90: 0x8e2200a8  lw          $v0, 0xA8($s1)
    ctx->pc = 0x35bf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_35bf94:
    // 0x35bf94: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_35bf98:
    if (ctx->pc == 0x35BF98u) {
        ctx->pc = 0x35BF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF94u;
        // 0x35bf98: 0x8e2200ac  lw          $v0, 0xAC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BF9Cu;
        goto label_35bf9c;
    }
    ctx->pc = 0x35BF94u;
    {
        const bool branch_taken_0x35bf94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35bf94) {
            ctx->pc = 0x35BF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BF94u;
            // 0x35bf98: 0x8e2200ac  lw          $v0, 0xAC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35BFACu;
            goto label_35bfac;
        }
    }
    ctx->pc = 0x35BF9Cu;
label_35bf9c:
    // 0x35bf9c: 0xc0d73b4  jal         func_35CED0
label_35bfa0:
    if (ctx->pc == 0x35BFA0u) {
        ctx->pc = 0x35BFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BF9Cu;
        // 0x35bfa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BFA4u;
        goto label_35bfa4;
    }
    ctx->pc = 0x35BF9Cu;
    SET_GPR_U32(ctx, 31, 0x35BFA4u);
    ctx->pc = 0x35BFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BF9Cu;
    // 0x35bfa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35CED0u, 0x35BF9Cu, 0x35BFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BFA4u;
label_35bfa4:
    // 0x35bfa4: 0xae2000a8  sw          $zero, 0xA8($s1)
    ctx->pc = 0x35bfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 0));
label_35bfa8:
    // 0x35bfa8: 0x8e2200ac  lw          $v0, 0xAC($s1)
    ctx->pc = 0x35bfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
label_35bfac:
    // 0x35bfac: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
label_35bfb0:
    if (ctx->pc == 0x35BFB0u) {
        ctx->pc = 0x35BFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFACu;
        // 0x35bfb0: 0x8e2200b8  lw          $v0, 0xB8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BFB4u;
        goto label_35bfb4;
    }
    ctx->pc = 0x35BFACu;
    {
        const bool branch_taken_0x35bfac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35bfac) {
            ctx->pc = 0x35BFB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35BFACu;
            // 0x35bfb0: 0x8e2200b8  lw          $v0, 0xB8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C000u;
            goto label_35c000;
        }
    }
    ctx->pc = 0x35BFB4u;
label_35bfb4:
    // 0x35bfb4: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x35bfb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_35bfb8:
    // 0x35bfb8: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x35bfb8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_35bfbc:
    // 0x35bfbc: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
label_35bfc0:
    if (ctx->pc == 0x35BFC0u) {
        ctx->pc = 0x35BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFBCu;
        // 0x35bfc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BFC4u;
        goto label_35bfc4;
    }
    ctx->pc = 0x35BFBCu;
    {
        const bool branch_taken_0x35bfbc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFBCu;
        // 0x35bfc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bfbc) {
            ctx->pc = 0x35BFF8u;
            goto label_35bff8;
        }
    }
    ctx->pc = 0x35BFC4u;
label_35bfc4:
    // 0x35bfc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35bfc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35bfc8:
    // 0x35bfc8: 0xc117016  jal         func_45C058
label_35bfcc:
    if (ctx->pc == 0x35BFCCu) {
        ctx->pc = 0x35BFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFC8u;
        // 0x35bfcc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BFD0u;
        goto label_35bfd0;
    }
    ctx->pc = 0x35BFC8u;
    SET_GPR_U32(ctx, 31, 0x35BFD0u);
    ctx->pc = 0x35BFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BFC8u;
    // 0x35bfcc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x35BFC8u, 0x35BFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BFD0u;
label_35bfd0:
    // 0x35bfd0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35bfd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_35bfd4:
    // 0x35bfd4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x35bfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35bfd8:
    // 0x35bfd8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x35bfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35bfdc:
    // 0x35bfdc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35bfdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35bfe0:
    // 0x35bfe0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35bfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35bfe4:
    // 0x35bfe4: 0x60f809  jalr        $v1
label_35bfe8:
    if (ctx->pc == 0x35BFE8u) {
        ctx->pc = 0x35BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFE4u;
        // 0x35bfe8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BFECu;
        goto label_35bfec;
    }
    ctx->pc = 0x35BFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35BFECu);
        ctx->pc = 0x35BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFE4u;
        // 0x35bfe8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BFE4u, 0x35BFECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BFECu;
label_35bfec:
    // 0x35bfec: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x35bfecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_35bff0:
    // 0x35bff0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_35bff4:
    if (ctx->pc == 0x35BFF4u) {
        ctx->pc = 0x35BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFF0u;
        // 0x35bff4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BFF8u;
        goto label_35bff8;
    }
    ctx->pc = 0x35BFF0u;
    {
        const bool branch_taken_0x35bff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BFF0u;
        // 0x35bff4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bff0) {
            ctx->pc = 0x35BFC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35bfc8;
        }
    }
    ctx->pc = 0x35BFF8u;
label_35bff8:
    // 0x35bff8: 0xae2000ac  sw          $zero, 0xAC($s1)
    ctx->pc = 0x35bff8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 172), GPR_U32(ctx, 0));
label_35bffc:
    // 0x35bffc: 0x8e2200b8  lw          $v0, 0xB8($s1)
    ctx->pc = 0x35bffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
label_35c000:
    // 0x35c000: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
label_35c004:
    if (ctx->pc == 0x35C004u) {
        ctx->pc = 0x35C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C000u;
        // 0x35c004: 0x8e3000b0  lw          $s0, 0xB0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C008u;
        goto label_35c008;
    }
    ctx->pc = 0x35C000u;
    {
        const bool branch_taken_0x35c000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35c000) {
            ctx->pc = 0x35C004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35C000u;
            // 0x35c004: 0x8e3000b0  lw          $s0, 0xB0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C058u;
            goto label_35c058;
        }
    }
    ctx->pc = 0x35C008u;
label_35c008:
    // 0x35c008: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x35c008u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_35c00c:
    // 0x35c00c: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x35c00cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_35c010:
    // 0x35c010: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
label_35c014:
    if (ctx->pc == 0x35C014u) {
        ctx->pc = 0x35C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C010u;
        // 0x35c014: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C018u;
        goto label_35c018;
    }
    ctx->pc = 0x35C010u;
    {
        const bool branch_taken_0x35c010 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C010u;
        // 0x35c014: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c010) {
            ctx->pc = 0x35C050u;
            goto label_35c050;
        }
    }
    ctx->pc = 0x35C018u;
label_35c018:
    // 0x35c018: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35c018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c01c:
    // 0x35c01c: 0x0  nop
    ctx->pc = 0x35c01cu;
    // NOP
label_35c020:
    // 0x35c020: 0xc117016  jal         func_45C058
label_35c024:
    if (ctx->pc == 0x35C024u) {
        ctx->pc = 0x35C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C020u;
        // 0x35c024: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C028u;
        goto label_35c028;
    }
    ctx->pc = 0x35C020u;
    SET_GPR_U32(ctx, 31, 0x35C028u);
    ctx->pc = 0x35C024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C020u;
    // 0x35c024: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x35C020u, 0x35C028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C028u;
label_35c028:
    // 0x35c028: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35c028u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_35c02c:
    // 0x35c02c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x35c02cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35c030:
    // 0x35c030: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x35c030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35c034:
    // 0x35c034: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x35c034u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_35c038:
    // 0x35c038: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x35c038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_35c03c:
    // 0x35c03c: 0x60f809  jalr        $v1
label_35c040:
    if (ctx->pc == 0x35C040u) {
        ctx->pc = 0x35C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C03Cu;
        // 0x35c040: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C044u;
        goto label_35c044;
    }
    ctx->pc = 0x35C03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35C044u);
        ctx->pc = 0x35C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C03Cu;
        // 0x35c040: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C03Cu, 0x35C044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35C044u;
label_35c044:
    // 0x35c044: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x35c044u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_35c048:
    // 0x35c048: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_35c04c:
    if (ctx->pc == 0x35C04Cu) {
        ctx->pc = 0x35C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C048u;
        // 0x35c04c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C050u;
        goto label_35c050;
    }
    ctx->pc = 0x35C048u;
    {
        const bool branch_taken_0x35c048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C048u;
        // 0x35c04c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c048) {
            ctx->pc = 0x35C020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35c020;
        }
    }
    ctx->pc = 0x35C050u;
label_35c050:
    // 0x35c050: 0xae2000b8  sw          $zero, 0xB8($s1)
    ctx->pc = 0x35c050u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 0));
label_35c054:
    // 0x35c054: 0x8e3000b0  lw          $s0, 0xB0($s1)
    ctx->pc = 0x35c054u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_35c058:
    // 0x35c058: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35c058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35c05c:
    // 0x35c05c: 0x5602000e  bnel        $s0, $v0, . + 4 + (0xE << 2)
label_35c060:
    if (ctx->pc == 0x35C060u) {
        ctx->pc = 0x35C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C05Cu;
        // 0x35c060: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C064u;
        goto label_35c064;
    }
    ctx->pc = 0x35C05Cu;
    {
        const bool branch_taken_0x35c05c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x35c05c) {
            ctx->pc = 0x35C060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35C05Cu;
            // 0x35c060: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C098u;
            goto label_35c098;
        }
    }
    ctx->pc = 0x35C064u;
label_35c064:
    // 0x35c064: 0x8e2200b4  lw          $v0, 0xB4($s1)
    ctx->pc = 0x35c064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
label_35c068:
    // 0x35c068: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_35c06c:
    if (ctx->pc == 0x35C06Cu) {
        ctx->pc = 0x35C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C068u;
        // 0x35c06c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C070u;
        goto label_35c070;
    }
    ctx->pc = 0x35C068u;
    {
        const bool branch_taken_0x35c068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C068u;
        // 0x35c06c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c068) {
            ctx->pc = 0x35C094u;
            goto label_35c094;
        }
    }
    ctx->pc = 0x35C070u;
label_35c070:
    // 0x35c070: 0xc0fa49a  jal         func_3E9268
label_35c074:
    if (ctx->pc == 0x35C074u) {
        ctx->pc = 0x35C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C070u;
        // 0x35c074: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C078u;
        goto label_35c078;
    }
    ctx->pc = 0x35C070u;
    SET_GPR_U32(ctx, 31, 0x35C078u);
    ctx->pc = 0x35C074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C070u;
    // 0x35c074: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x35C070u, 0x35C078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C078u;
label_35c078:
    // 0x35c078: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x35c078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35c07c:
    // 0x35c07c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_35c080:
    if (ctx->pc == 0x35C080u) {
        ctx->pc = 0x35C080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C07Cu;
        // 0x35c080: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C084u;
        goto label_35c084;
    }
    ctx->pc = 0x35C07Cu;
    {
        const bool branch_taken_0x35c07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x35C080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C07Cu;
        // 0x35c080: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c07c) {
            ctx->pc = 0x35C094u;
            goto label_35c094;
        }
    }
    ctx->pc = 0x35C084u;
label_35c084:
    // 0x35c084: 0xc0d70a2  jal         func_35C288
label_35c088:
    if (ctx->pc == 0x35C088u) {
        ctx->pc = 0x35C088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C084u;
        // 0x35c088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C08Cu;
        goto label_35c08c;
    }
    ctx->pc = 0x35C084u;
    SET_GPR_U32(ctx, 31, 0x35C08Cu);
    ctx->pc = 0x35C088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C084u;
    // 0x35c088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C288u, 0x35C084u, 0x35C08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C08Cu;
label_35c08c:
    // 0x35c08c: 0xae3000b4  sw          $s0, 0xB4($s1)
    ctx->pc = 0x35c08cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 16));
label_35c090:
    // 0x35c090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35c090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35c094:
    // 0x35c094: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35c094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35c098:
    // 0x35c098: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35c098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35c09c:
    // 0x35c09c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35c09cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35c0a0:
    // 0x35c0a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x35c0a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35c0a4:
    // 0x35c0a4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x35c0a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35c0a8:
    // 0x35c0a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35c0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35c0ac:
    // 0x35c0ac: 0x3e00008  jr          $ra
label_35c0b0:
    if (ctx->pc == 0x35C0B0u) {
        ctx->pc = 0x35C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C0ACu;
        // 0x35c0b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C0B4u;
        goto label_35c0b4;
    }
    ctx->pc = 0x35C0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C0ACu;
        // 0x35c0b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35C0B4u;
label_35c0b4:
    // 0x35c0b4: 0x0  nop
    ctx->pc = 0x35c0b4u;
    // NOP
label_35c0b8:
    // 0x35c0b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35c0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35c0bc:
    // 0x35c0bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35c0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35c0c0:
    // 0x35c0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35c0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35c0c4:
    // 0x35c0c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35c0c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35c0c8:
    // 0x35c0c8: 0x8e0700d0  lw          $a3, 0xD0($s0)
    ctx->pc = 0x35c0c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
label_35c0cc:
    // 0x35c0cc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x35c0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35c0d0:
    // 0x35c0d0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35c0d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35c0d4:
    // 0x35c0d4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35c0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35c0d8:
    // 0x35c0d8: 0x60f809  jalr        $v1
label_35c0dc:
    if (ctx->pc == 0x35C0DCu) {
        ctx->pc = 0x35C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C0D8u;
        // 0x35c0dc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C0E0u;
        goto label_35c0e0;
    }
    ctx->pc = 0x35C0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35C0E0u);
        ctx->pc = 0x35C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C0D8u;
        // 0x35c0dc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C0D8u, 0x35C0E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35C0E0u;
label_35c0e0:
    // 0x35c0e0: 0x8e0400cc  lw          $a0, 0xCC($s0)
    ctx->pc = 0x35c0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
label_35c0e4:
    // 0x35c0e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35c0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c0e8:
    // 0x35c0e8: 0xc115d5a  jal         func_457568
label_35c0ec:
    if (ctx->pc == 0x35C0ECu) {
        ctx->pc = 0x35C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C0E8u;
        // 0x35c0ec: 0xae0000d0  sw          $zero, 0xD0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C0F0u;
        goto label_35c0f0;
    }
    ctx->pc = 0x35C0E8u;
    SET_GPR_U32(ctx, 31, 0x35C0F0u);
    ctx->pc = 0x35C0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C0E8u;
    // 0x35c0ec: 0xae0000d0  sw          $zero, 0xD0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35C0E8u, 0x35C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C0F0u;
label_35c0f0:
    // 0x35c0f0: 0xae0000cc  sw          $zero, 0xCC($s0)
    ctx->pc = 0x35c0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 0));
label_35c0f4:
    // 0x35c0f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35c0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35c0f8:
    // 0x35c0f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35c0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35c0fc:
    // 0x35c0fc: 0x3e00008  jr          $ra
label_35c100:
    if (ctx->pc == 0x35C100u) {
        ctx->pc = 0x35C100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C0FCu;
        // 0x35c100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C104u;
        goto label_35c104;
    }
    ctx->pc = 0x35C0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35C100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C0FCu;
        // 0x35c100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35C104u;
label_35c104:
    // 0x35c104: 0x0  nop
    ctx->pc = 0x35c104u;
    // NOP
label_35c108:
    // 0x35c108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35c108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35c10c:
    // 0x35c10c: 0x24c6fff9  addiu       $a2, $a2, -0x7
    ctx->pc = 0x35c10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967289));
label_35c110:
    // 0x35c110: 0x2cc60002  sltiu       $a2, $a2, 0x2
    ctx->pc = 0x35c110u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_35c114:
    // 0x35c114: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_35c118:
    if (ctx->pc == 0x35C118u) {
        ctx->pc = 0x35C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C114u;
        // 0x35c118: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C11Cu;
        goto label_35c11c;
    }
    ctx->pc = 0x35C114u;
    {
        const bool branch_taken_0x35c114 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C114u;
        // 0x35c118: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c114) {
            ctx->pc = 0x35C124u;
            goto label_35c124;
        }
    }
    ctx->pc = 0x35C11Cu;
label_35c11c:
    // 0x35c11c: 0xc0d704c  jal         func_35C130
label_35c120:
    if (ctx->pc == 0x35C120u) {
        ctx->pc = 0x35C124u;
        goto label_35c124;
    }
    ctx->pc = 0x35C11Cu;
    SET_GPR_U32(ctx, 31, 0x35C124u);
    ctx->pc = 0x35C130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C130u, 0x35C11Cu, 0x35C124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C124u;
label_35c124:
    // 0x35c124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35c124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35c128:
    // 0x35c128: 0x3e00008  jr          $ra
label_35c12c:
    if (ctx->pc == 0x35C12Cu) {
        ctx->pc = 0x35C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C128u;
        // 0x35c12c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C130u;
        goto label_fallthrough_0x35c128;
    }
    ctx->pc = 0x35C128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C128u;
        // 0x35c12c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35c128:
    ctx->pc = 0x35C130u;
}
