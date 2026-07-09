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

// Function: sub_0039BC18
// Address: 0x39bc18 - 0x39c200
void sub_0039BC18_0x39bc18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039BC18_0x39bc18");
#endif

    switch (ctx->pc) {
        case 0x39bc18u: goto label_39bc18;
        case 0x39bc1cu: goto label_39bc1c;
        case 0x39bc20u: goto label_39bc20;
        case 0x39bc24u: goto label_39bc24;
        case 0x39bc28u: goto label_39bc28;
        case 0x39bc2cu: goto label_39bc2c;
        case 0x39bc30u: goto label_39bc30;
        case 0x39bc34u: goto label_39bc34;
        case 0x39bc38u: goto label_39bc38;
        case 0x39bc3cu: goto label_39bc3c;
        case 0x39bc40u: goto label_39bc40;
        case 0x39bc44u: goto label_39bc44;
        case 0x39bc48u: goto label_39bc48;
        case 0x39bc4cu: goto label_39bc4c;
        case 0x39bc50u: goto label_39bc50;
        case 0x39bc54u: goto label_39bc54;
        case 0x39bc58u: goto label_39bc58;
        case 0x39bc5cu: goto label_39bc5c;
        case 0x39bc60u: goto label_39bc60;
        case 0x39bc64u: goto label_39bc64;
        case 0x39bc68u: goto label_39bc68;
        case 0x39bc6cu: goto label_39bc6c;
        case 0x39bc70u: goto label_39bc70;
        case 0x39bc74u: goto label_39bc74;
        case 0x39bc78u: goto label_39bc78;
        case 0x39bc7cu: goto label_39bc7c;
        case 0x39bc80u: goto label_39bc80;
        case 0x39bc84u: goto label_39bc84;
        case 0x39bc88u: goto label_39bc88;
        case 0x39bc8cu: goto label_39bc8c;
        case 0x39bc90u: goto label_39bc90;
        case 0x39bc94u: goto label_39bc94;
        case 0x39bc98u: goto label_39bc98;
        case 0x39bc9cu: goto label_39bc9c;
        case 0x39bca0u: goto label_39bca0;
        case 0x39bca4u: goto label_39bca4;
        case 0x39bca8u: goto label_39bca8;
        case 0x39bcacu: goto label_39bcac;
        case 0x39bcb0u: goto label_39bcb0;
        case 0x39bcb4u: goto label_39bcb4;
        case 0x39bcb8u: goto label_39bcb8;
        case 0x39bcbcu: goto label_39bcbc;
        case 0x39bcc0u: goto label_39bcc0;
        case 0x39bcc4u: goto label_39bcc4;
        case 0x39bcc8u: goto label_39bcc8;
        case 0x39bcccu: goto label_39bccc;
        case 0x39bcd0u: goto label_39bcd0;
        case 0x39bcd4u: goto label_39bcd4;
        case 0x39bcd8u: goto label_39bcd8;
        case 0x39bcdcu: goto label_39bcdc;
        case 0x39bce0u: goto label_39bce0;
        case 0x39bce4u: goto label_39bce4;
        case 0x39bce8u: goto label_39bce8;
        case 0x39bcecu: goto label_39bcec;
        case 0x39bcf0u: goto label_39bcf0;
        case 0x39bcf4u: goto label_39bcf4;
        case 0x39bcf8u: goto label_39bcf8;
        case 0x39bcfcu: goto label_39bcfc;
        case 0x39bd00u: goto label_39bd00;
        case 0x39bd04u: goto label_39bd04;
        case 0x39bd08u: goto label_39bd08;
        case 0x39bd0cu: goto label_39bd0c;
        case 0x39bd10u: goto label_39bd10;
        case 0x39bd14u: goto label_39bd14;
        case 0x39bd18u: goto label_39bd18;
        case 0x39bd1cu: goto label_39bd1c;
        case 0x39bd20u: goto label_39bd20;
        case 0x39bd24u: goto label_39bd24;
        case 0x39bd28u: goto label_39bd28;
        case 0x39bd2cu: goto label_39bd2c;
        case 0x39bd30u: goto label_39bd30;
        case 0x39bd34u: goto label_39bd34;
        case 0x39bd38u: goto label_39bd38;
        case 0x39bd3cu: goto label_39bd3c;
        case 0x39bd40u: goto label_39bd40;
        case 0x39bd44u: goto label_39bd44;
        case 0x39bd48u: goto label_39bd48;
        case 0x39bd4cu: goto label_39bd4c;
        case 0x39bd50u: goto label_39bd50;
        case 0x39bd54u: goto label_39bd54;
        case 0x39bd58u: goto label_39bd58;
        case 0x39bd5cu: goto label_39bd5c;
        case 0x39bd60u: goto label_39bd60;
        case 0x39bd64u: goto label_39bd64;
        case 0x39bd68u: goto label_39bd68;
        case 0x39bd6cu: goto label_39bd6c;
        case 0x39bd70u: goto label_39bd70;
        case 0x39bd74u: goto label_39bd74;
        case 0x39bd78u: goto label_39bd78;
        case 0x39bd7cu: goto label_39bd7c;
        case 0x39bd80u: goto label_39bd80;
        case 0x39bd84u: goto label_39bd84;
        case 0x39bd88u: goto label_39bd88;
        case 0x39bd8cu: goto label_39bd8c;
        case 0x39bd90u: goto label_39bd90;
        case 0x39bd94u: goto label_39bd94;
        case 0x39bd98u: goto label_39bd98;
        case 0x39bd9cu: goto label_39bd9c;
        case 0x39bda0u: goto label_39bda0;
        case 0x39bda4u: goto label_39bda4;
        case 0x39bda8u: goto label_39bda8;
        case 0x39bdacu: goto label_39bdac;
        case 0x39bdb0u: goto label_39bdb0;
        case 0x39bdb4u: goto label_39bdb4;
        case 0x39bdb8u: goto label_39bdb8;
        case 0x39bdbcu: goto label_39bdbc;
        case 0x39bdc0u: goto label_39bdc0;
        case 0x39bdc4u: goto label_39bdc4;
        case 0x39bdc8u: goto label_39bdc8;
        case 0x39bdccu: goto label_39bdcc;
        case 0x39bdd0u: goto label_39bdd0;
        case 0x39bdd4u: goto label_39bdd4;
        case 0x39bdd8u: goto label_39bdd8;
        case 0x39bddcu: goto label_39bddc;
        case 0x39bde0u: goto label_39bde0;
        case 0x39bde4u: goto label_39bde4;
        case 0x39bde8u: goto label_39bde8;
        case 0x39bdecu: goto label_39bdec;
        case 0x39bdf0u: goto label_39bdf0;
        case 0x39bdf4u: goto label_39bdf4;
        case 0x39bdf8u: goto label_39bdf8;
        case 0x39bdfcu: goto label_39bdfc;
        case 0x39be00u: goto label_39be00;
        case 0x39be04u: goto label_39be04;
        case 0x39be08u: goto label_39be08;
        case 0x39be0cu: goto label_39be0c;
        case 0x39be10u: goto label_39be10;
        case 0x39be14u: goto label_39be14;
        case 0x39be18u: goto label_39be18;
        case 0x39be1cu: goto label_39be1c;
        case 0x39be20u: goto label_39be20;
        case 0x39be24u: goto label_39be24;
        case 0x39be28u: goto label_39be28;
        case 0x39be2cu: goto label_39be2c;
        case 0x39be30u: goto label_39be30;
        case 0x39be34u: goto label_39be34;
        case 0x39be38u: goto label_39be38;
        case 0x39be3cu: goto label_39be3c;
        case 0x39be40u: goto label_39be40;
        case 0x39be44u: goto label_39be44;
        case 0x39be48u: goto label_39be48;
        case 0x39be4cu: goto label_39be4c;
        case 0x39be50u: goto label_39be50;
        case 0x39be54u: goto label_39be54;
        case 0x39be58u: goto label_39be58;
        case 0x39be5cu: goto label_39be5c;
        case 0x39be60u: goto label_39be60;
        case 0x39be64u: goto label_39be64;
        case 0x39be68u: goto label_39be68;
        case 0x39be6cu: goto label_39be6c;
        case 0x39be70u: goto label_39be70;
        case 0x39be74u: goto label_39be74;
        case 0x39be78u: goto label_39be78;
        case 0x39be7cu: goto label_39be7c;
        case 0x39be80u: goto label_39be80;
        case 0x39be84u: goto label_39be84;
        case 0x39be88u: goto label_39be88;
        case 0x39be8cu: goto label_39be8c;
        case 0x39be90u: goto label_39be90;
        case 0x39be94u: goto label_39be94;
        case 0x39be98u: goto label_39be98;
        case 0x39be9cu: goto label_39be9c;
        case 0x39bea0u: goto label_39bea0;
        case 0x39bea4u: goto label_39bea4;
        case 0x39bea8u: goto label_39bea8;
        case 0x39beacu: goto label_39beac;
        case 0x39beb0u: goto label_39beb0;
        case 0x39beb4u: goto label_39beb4;
        case 0x39beb8u: goto label_39beb8;
        case 0x39bebcu: goto label_39bebc;
        case 0x39bec0u: goto label_39bec0;
        case 0x39bec4u: goto label_39bec4;
        case 0x39bec8u: goto label_39bec8;
        case 0x39beccu: goto label_39becc;
        case 0x39bed0u: goto label_39bed0;
        case 0x39bed4u: goto label_39bed4;
        case 0x39bed8u: goto label_39bed8;
        case 0x39bedcu: goto label_39bedc;
        case 0x39bee0u: goto label_39bee0;
        case 0x39bee4u: goto label_39bee4;
        case 0x39bee8u: goto label_39bee8;
        case 0x39beecu: goto label_39beec;
        case 0x39bef0u: goto label_39bef0;
        case 0x39bef4u: goto label_39bef4;
        case 0x39bef8u: goto label_39bef8;
        case 0x39befcu: goto label_39befc;
        case 0x39bf00u: goto label_39bf00;
        case 0x39bf04u: goto label_39bf04;
        case 0x39bf08u: goto label_39bf08;
        case 0x39bf0cu: goto label_39bf0c;
        case 0x39bf10u: goto label_39bf10;
        case 0x39bf14u: goto label_39bf14;
        case 0x39bf18u: goto label_39bf18;
        case 0x39bf1cu: goto label_39bf1c;
        case 0x39bf20u: goto label_39bf20;
        case 0x39bf24u: goto label_39bf24;
        case 0x39bf28u: goto label_39bf28;
        case 0x39bf2cu: goto label_39bf2c;
        case 0x39bf30u: goto label_39bf30;
        case 0x39bf34u: goto label_39bf34;
        case 0x39bf38u: goto label_39bf38;
        case 0x39bf3cu: goto label_39bf3c;
        case 0x39bf40u: goto label_39bf40;
        case 0x39bf44u: goto label_39bf44;
        case 0x39bf48u: goto label_39bf48;
        case 0x39bf4cu: goto label_39bf4c;
        case 0x39bf50u: goto label_39bf50;
        case 0x39bf54u: goto label_39bf54;
        case 0x39bf58u: goto label_39bf58;
        case 0x39bf5cu: goto label_39bf5c;
        case 0x39bf60u: goto label_39bf60;
        case 0x39bf64u: goto label_39bf64;
        case 0x39bf68u: goto label_39bf68;
        case 0x39bf6cu: goto label_39bf6c;
        case 0x39bf70u: goto label_39bf70;
        case 0x39bf74u: goto label_39bf74;
        case 0x39bf78u: goto label_39bf78;
        case 0x39bf7cu: goto label_39bf7c;
        case 0x39bf80u: goto label_39bf80;
        case 0x39bf84u: goto label_39bf84;
        case 0x39bf88u: goto label_39bf88;
        case 0x39bf8cu: goto label_39bf8c;
        case 0x39bf90u: goto label_39bf90;
        case 0x39bf94u: goto label_39bf94;
        case 0x39bf98u: goto label_39bf98;
        case 0x39bf9cu: goto label_39bf9c;
        case 0x39bfa0u: goto label_39bfa0;
        case 0x39bfa4u: goto label_39bfa4;
        case 0x39bfa8u: goto label_39bfa8;
        case 0x39bfacu: goto label_39bfac;
        case 0x39bfb0u: goto label_39bfb0;
        case 0x39bfb4u: goto label_39bfb4;
        case 0x39bfb8u: goto label_39bfb8;
        case 0x39bfbcu: goto label_39bfbc;
        case 0x39bfc0u: goto label_39bfc0;
        case 0x39bfc4u: goto label_39bfc4;
        case 0x39bfc8u: goto label_39bfc8;
        case 0x39bfccu: goto label_39bfcc;
        case 0x39bfd0u: goto label_39bfd0;
        case 0x39bfd4u: goto label_39bfd4;
        case 0x39bfd8u: goto label_39bfd8;
        case 0x39bfdcu: goto label_39bfdc;
        case 0x39bfe0u: goto label_39bfe0;
        case 0x39bfe4u: goto label_39bfe4;
        case 0x39bfe8u: goto label_39bfe8;
        case 0x39bfecu: goto label_39bfec;
        case 0x39bff0u: goto label_39bff0;
        case 0x39bff4u: goto label_39bff4;
        case 0x39bff8u: goto label_39bff8;
        case 0x39bffcu: goto label_39bffc;
        case 0x39c000u: goto label_39c000;
        case 0x39c004u: goto label_39c004;
        case 0x39c008u: goto label_39c008;
        case 0x39c00cu: goto label_39c00c;
        case 0x39c010u: goto label_39c010;
        case 0x39c014u: goto label_39c014;
        case 0x39c018u: goto label_39c018;
        case 0x39c01cu: goto label_39c01c;
        case 0x39c020u: goto label_39c020;
        case 0x39c024u: goto label_39c024;
        case 0x39c028u: goto label_39c028;
        case 0x39c02cu: goto label_39c02c;
        case 0x39c030u: goto label_39c030;
        case 0x39c034u: goto label_39c034;
        case 0x39c038u: goto label_39c038;
        case 0x39c03cu: goto label_39c03c;
        case 0x39c040u: goto label_39c040;
        case 0x39c044u: goto label_39c044;
        case 0x39c048u: goto label_39c048;
        case 0x39c04cu: goto label_39c04c;
        case 0x39c050u: goto label_39c050;
        case 0x39c054u: goto label_39c054;
        case 0x39c058u: goto label_39c058;
        case 0x39c05cu: goto label_39c05c;
        case 0x39c060u: goto label_39c060;
        case 0x39c064u: goto label_39c064;
        case 0x39c068u: goto label_39c068;
        case 0x39c06cu: goto label_39c06c;
        case 0x39c070u: goto label_39c070;
        case 0x39c074u: goto label_39c074;
        case 0x39c078u: goto label_39c078;
        case 0x39c07cu: goto label_39c07c;
        case 0x39c080u: goto label_39c080;
        case 0x39c084u: goto label_39c084;
        case 0x39c088u: goto label_39c088;
        case 0x39c08cu: goto label_39c08c;
        case 0x39c090u: goto label_39c090;
        case 0x39c094u: goto label_39c094;
        case 0x39c098u: goto label_39c098;
        case 0x39c09cu: goto label_39c09c;
        case 0x39c0a0u: goto label_39c0a0;
        case 0x39c0a4u: goto label_39c0a4;
        case 0x39c0a8u: goto label_39c0a8;
        case 0x39c0acu: goto label_39c0ac;
        case 0x39c0b0u: goto label_39c0b0;
        case 0x39c0b4u: goto label_39c0b4;
        case 0x39c0b8u: goto label_39c0b8;
        case 0x39c0bcu: goto label_39c0bc;
        case 0x39c0c0u: goto label_39c0c0;
        case 0x39c0c4u: goto label_39c0c4;
        case 0x39c0c8u: goto label_39c0c8;
        case 0x39c0ccu: goto label_39c0cc;
        case 0x39c0d0u: goto label_39c0d0;
        case 0x39c0d4u: goto label_39c0d4;
        case 0x39c0d8u: goto label_39c0d8;
        case 0x39c0dcu: goto label_39c0dc;
        case 0x39c0e0u: goto label_39c0e0;
        case 0x39c0e4u: goto label_39c0e4;
        case 0x39c0e8u: goto label_39c0e8;
        case 0x39c0ecu: goto label_39c0ec;
        case 0x39c0f0u: goto label_39c0f0;
        case 0x39c0f4u: goto label_39c0f4;
        case 0x39c0f8u: goto label_39c0f8;
        case 0x39c0fcu: goto label_39c0fc;
        case 0x39c100u: goto label_39c100;
        case 0x39c104u: goto label_39c104;
        case 0x39c108u: goto label_39c108;
        case 0x39c10cu: goto label_39c10c;
        case 0x39c110u: goto label_39c110;
        case 0x39c114u: goto label_39c114;
        case 0x39c118u: goto label_39c118;
        case 0x39c11cu: goto label_39c11c;
        case 0x39c120u: goto label_39c120;
        case 0x39c124u: goto label_39c124;
        case 0x39c128u: goto label_39c128;
        case 0x39c12cu: goto label_39c12c;
        case 0x39c130u: goto label_39c130;
        case 0x39c134u: goto label_39c134;
        case 0x39c138u: goto label_39c138;
        case 0x39c13cu: goto label_39c13c;
        case 0x39c140u: goto label_39c140;
        case 0x39c144u: goto label_39c144;
        case 0x39c148u: goto label_39c148;
        case 0x39c14cu: goto label_39c14c;
        case 0x39c150u: goto label_39c150;
        case 0x39c154u: goto label_39c154;
        case 0x39c158u: goto label_39c158;
        case 0x39c15cu: goto label_39c15c;
        case 0x39c160u: goto label_39c160;
        case 0x39c164u: goto label_39c164;
        case 0x39c168u: goto label_39c168;
        case 0x39c16cu: goto label_39c16c;
        case 0x39c170u: goto label_39c170;
        case 0x39c174u: goto label_39c174;
        case 0x39c178u: goto label_39c178;
        case 0x39c17cu: goto label_39c17c;
        case 0x39c180u: goto label_39c180;
        case 0x39c184u: goto label_39c184;
        case 0x39c188u: goto label_39c188;
        case 0x39c18cu: goto label_39c18c;
        case 0x39c190u: goto label_39c190;
        case 0x39c194u: goto label_39c194;
        case 0x39c198u: goto label_39c198;
        case 0x39c19cu: goto label_39c19c;
        case 0x39c1a0u: goto label_39c1a0;
        case 0x39c1a4u: goto label_39c1a4;
        case 0x39c1a8u: goto label_39c1a8;
        case 0x39c1acu: goto label_39c1ac;
        case 0x39c1b0u: goto label_39c1b0;
        case 0x39c1b4u: goto label_39c1b4;
        case 0x39c1b8u: goto label_39c1b8;
        case 0x39c1bcu: goto label_39c1bc;
        case 0x39c1c0u: goto label_39c1c0;
        case 0x39c1c4u: goto label_39c1c4;
        case 0x39c1c8u: goto label_39c1c8;
        case 0x39c1ccu: goto label_39c1cc;
        case 0x39c1d0u: goto label_39c1d0;
        case 0x39c1d4u: goto label_39c1d4;
        case 0x39c1d8u: goto label_39c1d8;
        case 0x39c1dcu: goto label_39c1dc;
        case 0x39c1e0u: goto label_39c1e0;
        case 0x39c1e4u: goto label_39c1e4;
        case 0x39c1e8u: goto label_39c1e8;
        case 0x39c1ecu: goto label_39c1ec;
        case 0x39c1f0u: goto label_39c1f0;
        case 0x39c1f4u: goto label_39c1f4;
        case 0x39c1f8u: goto label_39c1f8;
        case 0x39c1fcu: goto label_39c1fc;
        default: break;
    }

    ctx->pc = 0x39bc18u;

label_39bc18:
    // 0x39bc18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39bc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39bc1c:
    // 0x39bc1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39bc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39bc20:
    // 0x39bc20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39bc20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39bc24:
    // 0x39bc24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39bc24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39bc28:
    // 0x39bc28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39bc28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39bc2c:
    // 0x39bc2c: 0xc0e3d18  jal         func_38F460
label_39bc30:
    if (ctx->pc == 0x39BC30u) {
        ctx->pc = 0x39BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC2Cu;
        // 0x39bc30: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BC34u;
        goto label_39bc34;
    }
    ctx->pc = 0x39BC2Cu;
    SET_GPR_U32(ctx, 31, 0x39BC34u);
    ctx->pc = 0x39BC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BC2Cu;
    // 0x39bc30: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39BC2Cu, 0x39BC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BC34u;
label_39bc34:
    // 0x39bc34: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x39bc34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39bc38:
    // 0x39bc38: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39bc3c:
    if (ctx->pc == 0x39BC3Cu) {
        ctx->pc = 0x39BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC38u;
        // 0x39bc3c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BC40u;
        goto label_39bc40;
    }
    ctx->pc = 0x39BC38u;
    {
        const bool branch_taken_0x39bc38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC38u;
        // 0x39bc3c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bc38) {
            ctx->pc = 0x39BC54u;
            goto label_39bc54;
        }
    }
    ctx->pc = 0x39BC40u;
label_39bc40:
    // 0x39bc40: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39bc40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39bc44:
    // 0x39bc44: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39bc44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39bc48:
    // 0x39bc48: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39bc48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39bc4c:
    // 0x39bc4c: 0x60f809  jalr        $v1
label_39bc50:
    if (ctx->pc == 0x39BC50u) {
        ctx->pc = 0x39BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC4Cu;
        // 0x39bc50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BC54u;
        goto label_39bc54;
    }
    ctx->pc = 0x39BC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39BC54u);
        ctx->pc = 0x39BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC4Cu;
        // 0x39bc50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BC4Cu, 0x39BC54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39BC54u;
label_39bc54:
    // 0x39bc54: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x39bc54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_39bc58:
    // 0x39bc58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39bc58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39bc5c:
    // 0x39bc5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bc5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39bc60:
    // 0x39bc60: 0x3e00008  jr          $ra
label_39bc64:
    if (ctx->pc == 0x39BC64u) {
        ctx->pc = 0x39BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC60u;
        // 0x39bc64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BC68u;
        goto label_39bc68;
    }
    ctx->pc = 0x39BC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC60u;
        // 0x39bc64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BC68u;
label_39bc68:
    // 0x39bc68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39bc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39bc6c:
    // 0x39bc6c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39bc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39bc70:
    // 0x39bc70: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39bc70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39bc74:
    // 0x39bc74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39bc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39bc78:
    // 0x39bc78: 0xaf823938  sw          $v0, 0x3938($gp)
    ctx->pc = 0x39bc78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14648), GPR_U32(ctx, 2));
label_39bc7c:
    // 0x39bc7c: 0xc0e9538  jal         func_3A54E0
label_39bc80:
    if (ctx->pc == 0x39BC80u) {
        ctx->pc = 0x39BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC7Cu;
        // 0x39bc80: 0x24a53358  addiu       $a1, $a1, 0x3358 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BC84u;
        goto label_39bc84;
    }
    ctx->pc = 0x39BC7Cu;
    SET_GPR_U32(ctx, 31, 0x39BC84u);
    ctx->pc = 0x39BC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BC7Cu;
    // 0x39bc80: 0x24a53358  addiu       $a1, $a1, 0x3358 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39BC7Cu, 0x39BC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BC84u;
label_39bc84:
    // 0x39bc84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39bc88:
    // 0x39bc88: 0x3e00008  jr          $ra
label_39bc8c:
    if (ctx->pc == 0x39BC8Cu) {
        ctx->pc = 0x39BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC88u;
        // 0x39bc8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BC90u;
        goto label_39bc90;
    }
    ctx->pc = 0x39BC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC88u;
        // 0x39bc8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BC90u;
label_39bc90:
    // 0x39bc90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39bc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39bc94:
    // 0x39bc94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39bc98:
    // 0x39bc98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39bc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39bc9c:
    // 0x39bc9c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_39bca0:
    if (ctx->pc == 0x39BCA0u) {
        ctx->pc = 0x39BCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC9Cu;
        // 0x39bca0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BCA4u;
        goto label_39bca4;
    }
    ctx->pc = 0x39BC9Cu;
    {
        const bool branch_taken_0x39bc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC9Cu;
        // 0x39bca0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bc9c) {
            ctx->pc = 0x39BCD8u;
            goto label_39bcd8;
        }
    }
    ctx->pc = 0x39BCA4u;
label_39bca4:
    // 0x39bca4: 0xc117170  jal         func_45C5C0
label_39bca8:
    if (ctx->pc == 0x39BCA8u) {
        ctx->pc = 0x39BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BCA4u;
        // 0x39bca8: 0x8f903938  lw          $s0, 0x3938($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BCACu;
        goto label_39bcac;
    }
    ctx->pc = 0x39BCA4u;
    SET_GPR_U32(ctx, 31, 0x39BCACu);
    ctx->pc = 0x39BCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BCA4u;
    // 0x39bca8: 0x8f903938  lw          $s0, 0x3938($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39BCA4u, 0x39BCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BCACu;
label_39bcac:
    // 0x39bcac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39bcacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39bcb0:
    // 0x39bcb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39bcb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39bcb4:
    // 0x39bcb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39bcb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39bcb8:
    // 0x39bcb8: 0xc115ce6  jal         func_457398
label_39bcbc:
    if (ctx->pc == 0x39BCBCu) {
        ctx->pc = 0x39BCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BCB8u;
        // 0x39bcbc: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BCC0u;
        goto label_39bcc0;
    }
    ctx->pc = 0x39BCB8u;
    SET_GPR_U32(ctx, 31, 0x39BCC0u);
    ctx->pc = 0x39BCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BCB8u;
    // 0x39bcbc: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39BCB8u, 0x39BCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BCC0u;
label_39bcc0:
    // 0x39bcc0: 0xc0e1950  jal         func_386540
label_39bcc4:
    if (ctx->pc == 0x39BCC4u) {
        ctx->pc = 0x39BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BCC0u;
        // 0x39bcc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BCC8u;
        goto label_39bcc8;
    }
    ctx->pc = 0x39BCC0u;
    SET_GPR_U32(ctx, 31, 0x39BCC8u);
    ctx->pc = 0x39BCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BCC0u;
    // 0x39bcc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386540u, 0x39BCC0u, 0x39BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BCC8u;
label_39bcc8:
    // 0x39bcc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39bcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39bccc:
    // 0x39bccc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39bcccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39bcd0:
    // 0x39bcd0: 0xc0e3d10  jal         func_38F440
label_39bcd4:
    if (ctx->pc == 0x39BCD4u) {
        ctx->pc = 0x39BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BCD0u;
        // 0x39bcd4: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BCD8u;
        goto label_39bcd8;
    }
    ctx->pc = 0x39BCD0u;
    SET_GPR_U32(ctx, 31, 0x39BCD8u);
    ctx->pc = 0x39BCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BCD0u;
    // 0x39bcd4: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39BCD0u, 0x39BCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BCD8u;
label_39bcd8:
    // 0x39bcd8: 0xc0e94f0  jal         func_3A53C0
label_39bcdc:
    if (ctx->pc == 0x39BCDCu) {
        ctx->pc = 0x39BCE0u;
        goto label_39bce0;
    }
    ctx->pc = 0x39BCD8u;
    SET_GPR_U32(ctx, 31, 0x39BCE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BCD8u, 0x39BCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BCE0u;
label_39bce0:
    // 0x39bce0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39bce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39bce4:
    // 0x39bce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39bce8:
    // 0x39bce8: 0x3e00008  jr          $ra
label_39bcec:
    if (ctx->pc == 0x39BCECu) {
        ctx->pc = 0x39BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BCE8u;
        // 0x39bcec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BCF0u;
        goto label_39bcf0;
    }
    ctx->pc = 0x39BCE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BCE8u;
        // 0x39bcec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BCE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BCF0u;
label_39bcf0:
    // 0x39bcf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39bcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39bcf4:
    // 0x39bcf4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39bcf8:
    // 0x39bcf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39bcfc:
    if (ctx->pc == 0x39BCFCu) {
        ctx->pc = 0x39BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BCF8u;
        // 0x39bcfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BD00u;
        goto label_39bd00;
    }
    ctx->pc = 0x39BCF8u;
    {
        const bool branch_taken_0x39bcf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BCF8u;
        // 0x39bcfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bcf8) {
            ctx->pc = 0x39BD08u;
            goto label_39bd08;
        }
    }
    ctx->pc = 0x39BD00u;
label_39bd00:
    // 0x39bd00: 0xc0e6f06  jal         func_39BC18
label_39bd04:
    if (ctx->pc == 0x39BD04u) {
        ctx->pc = 0x39BD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD00u;
        // 0x39bd04: 0x8f843938  lw          $a0, 0x3938($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BD08u;
        goto label_39bd08;
    }
    ctx->pc = 0x39BD00u;
    SET_GPR_U32(ctx, 31, 0x39BD08u);
    ctx->pc = 0x39BD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BD00u;
    // 0x39bd04: 0x8f843938  lw          $a0, 0x3938($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39BC18u;
    goto label_39bc18;
    ctx->pc = 0x39BD08u;
label_39bd08:
    // 0x39bd08: 0xc0e94f0  jal         func_3A53C0
label_39bd0c:
    if (ctx->pc == 0x39BD0Cu) {
        ctx->pc = 0x39BD10u;
        goto label_39bd10;
    }
    ctx->pc = 0x39BD08u;
    SET_GPR_U32(ctx, 31, 0x39BD10u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BD08u, 0x39BD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BD10u;
label_39bd10:
    // 0x39bd10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bd10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39bd14:
    // 0x39bd14: 0x3e00008  jr          $ra
label_39bd18:
    if (ctx->pc == 0x39BD18u) {
        ctx->pc = 0x39BD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD14u;
        // 0x39bd18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BD1Cu;
        goto label_39bd1c;
    }
    ctx->pc = 0x39BD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD14u;
        // 0x39bd18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BD1Cu;
label_39bd1c:
    // 0x39bd1c: 0x0  nop
    ctx->pc = 0x39bd1cu;
    // NOP
label_39bd20:
    // 0x39bd20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39bd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_39bd24:
    // 0x39bd24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39bd28:
    // 0x39bd28: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39bd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_39bd2c:
    // 0x39bd2c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39bd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_39bd30:
    // 0x39bd30: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39bd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_39bd34:
    // 0x39bd34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39bd38:
    if (ctx->pc == 0x39BD38u) {
        ctx->pc = 0x39BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD34u;
        // 0x39bd38: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BD3Cu;
        goto label_39bd3c;
    }
    ctx->pc = 0x39BD34u;
    {
        const bool branch_taken_0x39bd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD34u;
        // 0x39bd38: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bd34) {
            ctx->pc = 0x39BD4Cu;
            goto label_39bd4c;
        }
    }
    ctx->pc = 0x39BD3Cu;
label_39bd3c:
    // 0x39bd3c: 0xc0e94f0  jal         func_3A53C0
label_39bd40:
    if (ctx->pc == 0x39BD40u) {
        ctx->pc = 0x39BD44u;
        goto label_39bd44;
    }
    ctx->pc = 0x39BD3Cu;
    SET_GPR_U32(ctx, 31, 0x39BD44u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BD3Cu, 0x39BD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BD44u;
label_39bd44:
    // 0x39bd44: 0x1000001a  b           . + 4 + (0x1A << 2)
label_39bd48:
    if (ctx->pc == 0x39BD48u) {
        ctx->pc = 0x39BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD44u;
        // 0x39bd48: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BD4Cu;
        goto label_39bd4c;
    }
    ctx->pc = 0x39BD44u;
    {
        const bool branch_taken_0x39bd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD44u;
        // 0x39bd48: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bd44) {
            ctx->pc = 0x39BDB0u;
            goto label_39bdb0;
        }
    }
    ctx->pc = 0x39BD4Cu;
label_39bd4c:
    // 0x39bd4c: 0x8f923938  lw          $s2, 0x3938($gp)
    ctx->pc = 0x39bd4cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
label_39bd50:
    // 0x39bd50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39bd50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39bd54:
    // 0x39bd54: 0xc0e1a2a  jal         func_3868A8
label_39bd58:
    if (ctx->pc == 0x39BD58u) {
        ctx->pc = 0x39BD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD54u;
        // 0x39bd58: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BD5Cu;
        goto label_39bd5c;
    }
    ctx->pc = 0x39BD54u;
    SET_GPR_U32(ctx, 31, 0x39BD5Cu);
    ctx->pc = 0x39BD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BD54u;
    // 0x39bd58: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3868A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3868A8u, 0x39BD54u, 0x39BD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BD5Cu;
label_39bd5c:
    // 0x39bd5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39bd5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39bd60:
    // 0x39bd60: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39bd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39bd64:
    // 0x39bd64: 0xc0eafda  jal         func_3ABF68
label_39bd68:
    if (ctx->pc == 0x39BD68u) {
        ctx->pc = 0x39BD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD64u;
        // 0x39bd68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BD6Cu;
        goto label_39bd6c;
    }
    ctx->pc = 0x39BD64u;
    SET_GPR_U32(ctx, 31, 0x39BD6Cu);
    ctx->pc = 0x39BD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BD64u;
    // 0x39bd68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39BD64u, 0x39BD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BD6Cu;
label_39bd6c:
    // 0x39bd6c: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_39bd70:
    if (ctx->pc == 0x39BD70u) {
        ctx->pc = 0x39BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD6Cu;
        // 0x39bd70: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BD74u;
        goto label_39bd74;
    }
    ctx->pc = 0x39BD6Cu;
    {
        const bool branch_taken_0x39bd6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD6Cu;
        // 0x39bd70: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bd6c) {
            ctx->pc = 0x39BDA8u;
            goto label_39bda8;
        }
    }
    ctx->pc = 0x39BD74u;
label_39bd74:
    // 0x39bd74: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x39bd74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_39bd78:
    // 0x39bd78: 0xc0e1a5c  jal         func_386970
label_39bd7c:
    if (ctx->pc == 0x39BD7Cu) {
        ctx->pc = 0x39BD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD78u;
        // 0x39bd7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BD80u;
        goto label_39bd80;
    }
    ctx->pc = 0x39BD78u;
    SET_GPR_U32(ctx, 31, 0x39BD80u);
    ctx->pc = 0x39BD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BD78u;
    // 0x39bd7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386970u, 0x39BD78u, 0x39BD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BD80u;
label_39bd80:
    // 0x39bd80: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39bd80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_39bd84:
    // 0x39bd84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39bd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39bd88:
    // 0x39bd88: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39bd88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39bd8c:
    // 0x39bd8c: 0xc0eafe8  jal         func_3ABFA0
label_39bd90:
    if (ctx->pc == 0x39BD90u) {
        ctx->pc = 0x39BD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD8Cu;
        // 0x39bd90: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BD94u;
        goto label_39bd94;
    }
    ctx->pc = 0x39BD8Cu;
    SET_GPR_U32(ctx, 31, 0x39BD94u);
    ctx->pc = 0x39BD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BD8Cu;
    // 0x39bd90: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39BD8Cu, 0x39BD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BD94u;
label_39bd94:
    // 0x39bd94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39bd94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_39bd98:
    // 0x39bd98: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39bd98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_39bd9c:
    // 0x39bd9c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_39bda0:
    if (ctx->pc == 0x39BDA0u) {
        ctx->pc = 0x39BDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BD9Cu;
        // 0x39bda0: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BDA4u;
        goto label_39bda4;
    }
    ctx->pc = 0x39BD9Cu;
    {
        const bool branch_taken_0x39bd9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39bd9c) {
            ctx->pc = 0x39BDA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39BD9Cu;
            // 0x39bda0: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39BD78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39bd78;
        }
    }
    ctx->pc = 0x39BDA4u;
label_39bda4:
    // 0x39bda4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39bda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39bda8:
    // 0x39bda8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39bda8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39bdac:
    // 0x39bdac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39bdacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39bdb0:
    // 0x39bdb0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39bdb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39bdb4:
    // 0x39bdb4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39bdb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39bdb8:
    // 0x39bdb8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39bdb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_39bdbc:
    // 0x39bdbc: 0x3e00008  jr          $ra
label_39bdc0:
    if (ctx->pc == 0x39BDC0u) {
        ctx->pc = 0x39BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BDBCu;
        // 0x39bdc0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BDC4u;
        goto label_39bdc4;
    }
    ctx->pc = 0x39BDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BDBCu;
        // 0x39bdc0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BDC4u;
label_39bdc4:
    // 0x39bdc4: 0x0  nop
    ctx->pc = 0x39bdc4u;
    // NOP
label_39bdc8:
    // 0x39bdc8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39bdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_39bdcc:
    // 0x39bdcc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bdccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39bdd0:
    // 0x39bdd0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39bdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_39bdd4:
    // 0x39bdd4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39bdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_39bdd8:
    // 0x39bdd8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39bdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_39bddc:
    // 0x39bddc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39bde0:
    if (ctx->pc == 0x39BDE0u) {
        ctx->pc = 0x39BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BDDCu;
        // 0x39bde0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BDE4u;
        goto label_39bde4;
    }
    ctx->pc = 0x39BDDCu;
    {
        const bool branch_taken_0x39bddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BDDCu;
        // 0x39bde0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bddc) {
            ctx->pc = 0x39BDF4u;
            goto label_39bdf4;
        }
    }
    ctx->pc = 0x39BDE4u;
label_39bde4:
    // 0x39bde4: 0xc0e94f0  jal         func_3A53C0
label_39bde8:
    if (ctx->pc == 0x39BDE8u) {
        ctx->pc = 0x39BDECu;
        goto label_39bdec;
    }
    ctx->pc = 0x39BDE4u;
    SET_GPR_U32(ctx, 31, 0x39BDECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BDE4u, 0x39BDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BDECu;
label_39bdec:
    // 0x39bdec: 0x1000001a  b           . + 4 + (0x1A << 2)
label_39bdf0:
    if (ctx->pc == 0x39BDF0u) {
        ctx->pc = 0x39BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BDECu;
        // 0x39bdf0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BDF4u;
        goto label_39bdf4;
    }
    ctx->pc = 0x39BDECu;
    {
        const bool branch_taken_0x39bdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BDECu;
        // 0x39bdf0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bdec) {
            ctx->pc = 0x39BE58u;
            goto label_39be58;
        }
    }
    ctx->pc = 0x39BDF4u;
label_39bdf4:
    // 0x39bdf4: 0x8f923938  lw          $s2, 0x3938($gp)
    ctx->pc = 0x39bdf4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
label_39bdf8:
    // 0x39bdf8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39bdf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39bdfc:
    // 0x39bdfc: 0xc0e1a1e  jal         func_386878
label_39be00:
    if (ctx->pc == 0x39BE00u) {
        ctx->pc = 0x39BE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BDFCu;
        // 0x39be00: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BE04u;
        goto label_39be04;
    }
    ctx->pc = 0x39BDFCu;
    SET_GPR_U32(ctx, 31, 0x39BE04u);
    ctx->pc = 0x39BE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BDFCu;
    // 0x39be00: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386878u, 0x39BDFCu, 0x39BE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BE04u;
label_39be04:
    // 0x39be04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39be04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39be08:
    // 0x39be08: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39be08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39be0c:
    // 0x39be0c: 0xc0eafda  jal         func_3ABF68
label_39be10:
    if (ctx->pc == 0x39BE10u) {
        ctx->pc = 0x39BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE0Cu;
        // 0x39be10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BE14u;
        goto label_39be14;
    }
    ctx->pc = 0x39BE0Cu;
    SET_GPR_U32(ctx, 31, 0x39BE14u);
    ctx->pc = 0x39BE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BE0Cu;
    // 0x39be10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39BE0Cu, 0x39BE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BE14u;
label_39be14:
    // 0x39be14: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_39be18:
    if (ctx->pc == 0x39BE18u) {
        ctx->pc = 0x39BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE14u;
        // 0x39be18: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BE1Cu;
        goto label_39be1c;
    }
    ctx->pc = 0x39BE14u;
    {
        const bool branch_taken_0x39be14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE14u;
        // 0x39be18: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39be14) {
            ctx->pc = 0x39BE50u;
            goto label_39be50;
        }
    }
    ctx->pc = 0x39BE1Cu;
label_39be1c:
    // 0x39be1c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x39be1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_39be20:
    // 0x39be20: 0xc0e1a20  jal         func_386880
label_39be24:
    if (ctx->pc == 0x39BE24u) {
        ctx->pc = 0x39BE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE20u;
        // 0x39be24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BE28u;
        goto label_39be28;
    }
    ctx->pc = 0x39BE20u;
    SET_GPR_U32(ctx, 31, 0x39BE28u);
    ctx->pc = 0x39BE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BE20u;
    // 0x39be24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386880u, 0x39BE20u, 0x39BE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BE28u;
label_39be28:
    // 0x39be28: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39be28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_39be2c:
    // 0x39be2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39be2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39be30:
    // 0x39be30: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39be30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39be34:
    // 0x39be34: 0xc0eafe8  jal         func_3ABFA0
label_39be38:
    if (ctx->pc == 0x39BE38u) {
        ctx->pc = 0x39BE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE34u;
        // 0x39be38: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BE3Cu;
        goto label_39be3c;
    }
    ctx->pc = 0x39BE34u;
    SET_GPR_U32(ctx, 31, 0x39BE3Cu);
    ctx->pc = 0x39BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BE34u;
    // 0x39be38: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39BE34u, 0x39BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BE3Cu;
label_39be3c:
    // 0x39be3c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39be3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_39be40:
    // 0x39be40: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39be40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_39be44:
    // 0x39be44: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_39be48:
    if (ctx->pc == 0x39BE48u) {
        ctx->pc = 0x39BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE44u;
        // 0x39be48: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BE4Cu;
        goto label_39be4c;
    }
    ctx->pc = 0x39BE44u;
    {
        const bool branch_taken_0x39be44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39be44) {
            ctx->pc = 0x39BE48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39BE44u;
            // 0x39be48: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39BE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39be20;
        }
    }
    ctx->pc = 0x39BE4Cu;
label_39be4c:
    // 0x39be4c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39be4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39be50:
    // 0x39be50: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39be50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39be54:
    // 0x39be54: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39be54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39be58:
    // 0x39be58: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39be58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39be5c:
    // 0x39be5c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39be5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39be60:
    // 0x39be60: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39be60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_39be64:
    // 0x39be64: 0x3e00008  jr          $ra
label_39be68:
    if (ctx->pc == 0x39BE68u) {
        ctx->pc = 0x39BE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE64u;
        // 0x39be68: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BE6Cu;
        goto label_39be6c;
    }
    ctx->pc = 0x39BE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE64u;
        // 0x39be68: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BE6Cu;
label_39be6c:
    // 0x39be6c: 0x0  nop
    ctx->pc = 0x39be6cu;
    // NOP
label_39be70:
    // 0x39be70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39be70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39be74:
    // 0x39be74: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39be74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39be78:
    // 0x39be78: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39be7c:
    if (ctx->pc == 0x39BE7Cu) {
        ctx->pc = 0x39BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE78u;
        // 0x39be7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BE80u;
        goto label_39be80;
    }
    ctx->pc = 0x39BE78u;
    {
        const bool branch_taken_0x39be78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE78u;
        // 0x39be7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39be78) {
            ctx->pc = 0x39BE98u;
            goto label_39be98;
        }
    }
    ctx->pc = 0x39BE80u;
label_39be80:
    // 0x39be80: 0xc0e94b8  jal         func_3A52E0
label_39be84:
    if (ctx->pc == 0x39BE84u) {
        ctx->pc = 0x39BE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE80u;
        // 0x39be84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BE88u;
        goto label_39be88;
    }
    ctx->pc = 0x39BE80u;
    SET_GPR_U32(ctx, 31, 0x39BE88u);
    ctx->pc = 0x39BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BE80u;
    // 0x39be84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39BE80u, 0x39BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BE88u;
label_39be88:
    // 0x39be88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39be88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39be8c:
    // 0x39be8c: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39be8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
label_39be90:
    // 0x39be90: 0xc0e1a5a  jal         func_386968
label_39be94:
    if (ctx->pc == 0x39BE94u) {
        ctx->pc = 0x39BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE90u;
        // 0x39be94: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BE98u;
        goto label_39be98;
    }
    ctx->pc = 0x39BE90u;
    SET_GPR_U32(ctx, 31, 0x39BE98u);
    ctx->pc = 0x39BE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BE90u;
    // 0x39be94: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386968u, 0x39BE90u, 0x39BE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BE98u;
label_39be98:
    // 0x39be98: 0xc0e94f0  jal         func_3A53C0
label_39be9c:
    if (ctx->pc == 0x39BE9Cu) {
        ctx->pc = 0x39BEA0u;
        goto label_39bea0;
    }
    ctx->pc = 0x39BE98u;
    SET_GPR_U32(ctx, 31, 0x39BEA0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BE98u, 0x39BEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BEA0u;
label_39bea0:
    // 0x39bea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39bea4:
    // 0x39bea4: 0x3e00008  jr          $ra
label_39bea8:
    if (ctx->pc == 0x39BEA8u) {
        ctx->pc = 0x39BEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BEA4u;
        // 0x39bea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BEACu;
        goto label_39beac;
    }
    ctx->pc = 0x39BEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BEA4u;
        // 0x39bea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BEACu;
label_39beac:
    // 0x39beac: 0x0  nop
    ctx->pc = 0x39beacu;
    // NOP
label_39beb0:
    // 0x39beb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39beb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39beb4:
    // 0x39beb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39beb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39beb8:
    // 0x39beb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39bebc:
    if (ctx->pc == 0x39BEBCu) {
        ctx->pc = 0x39BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BEB8u;
        // 0x39bebc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BEC0u;
        goto label_39bec0;
    }
    ctx->pc = 0x39BEB8u;
    {
        const bool branch_taken_0x39beb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BEB8u;
        // 0x39bebc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39beb8) {
            ctx->pc = 0x39BED8u;
            goto label_39bed8;
        }
    }
    ctx->pc = 0x39BEC0u;
label_39bec0:
    // 0x39bec0: 0xc0e94b8  jal         func_3A52E0
label_39bec4:
    if (ctx->pc == 0x39BEC4u) {
        ctx->pc = 0x39BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BEC0u;
        // 0x39bec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BEC8u;
        goto label_39bec8;
    }
    ctx->pc = 0x39BEC0u;
    SET_GPR_U32(ctx, 31, 0x39BEC8u);
    ctx->pc = 0x39BEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BEC0u;
    // 0x39bec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39BEC0u, 0x39BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BEC8u;
label_39bec8:
    // 0x39bec8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39bec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39becc:
    // 0x39becc: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39beccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
label_39bed0:
    // 0x39bed0: 0xc0e1a28  jal         func_3868A0
label_39bed4:
    if (ctx->pc == 0x39BED4u) {
        ctx->pc = 0x39BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BED0u;
        // 0x39bed4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BED8u;
        goto label_39bed8;
    }
    ctx->pc = 0x39BED0u;
    SET_GPR_U32(ctx, 31, 0x39BED8u);
    ctx->pc = 0x39BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BED0u;
    // 0x39bed4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3868A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3868A0u, 0x39BED0u, 0x39BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BED8u;
label_39bed8:
    // 0x39bed8: 0xc0e94f0  jal         func_3A53C0
label_39bedc:
    if (ctx->pc == 0x39BEDCu) {
        ctx->pc = 0x39BEE0u;
        goto label_39bee0;
    }
    ctx->pc = 0x39BED8u;
    SET_GPR_U32(ctx, 31, 0x39BEE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BED8u, 0x39BEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BEE0u;
label_39bee0:
    // 0x39bee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39bee4:
    // 0x39bee4: 0x3e00008  jr          $ra
label_39bee8:
    if (ctx->pc == 0x39BEE8u) {
        ctx->pc = 0x39BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BEE4u;
        // 0x39bee8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BEECu;
        goto label_39beec;
    }
    ctx->pc = 0x39BEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BEE4u;
        // 0x39bee8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BEECu;
label_39beec:
    // 0x39beec: 0x0  nop
    ctx->pc = 0x39beecu;
    // NOP
label_39bef0:
    // 0x39bef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39bef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39bef4:
    // 0x39bef4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39bef8:
    // 0x39bef8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39befc:
    if (ctx->pc == 0x39BEFCu) {
        ctx->pc = 0x39BEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BEF8u;
        // 0x39befc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BF00u;
        goto label_39bf00;
    }
    ctx->pc = 0x39BEF8u;
    {
        const bool branch_taken_0x39bef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BEF8u;
        // 0x39befc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bef8) {
            ctx->pc = 0x39BF1Cu;
            goto label_39bf1c;
        }
    }
    ctx->pc = 0x39BF00u;
label_39bf00:
    // 0x39bf00: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39bf00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
label_39bf04:
    // 0x39bf04: 0xc0e1a98  jal         func_386A60
label_39bf08:
    if (ctx->pc == 0x39BF08u) {
        ctx->pc = 0x39BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF04u;
        // 0x39bf08: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BF0Cu;
        goto label_39bf0c;
    }
    ctx->pc = 0x39BF04u;
    SET_GPR_U32(ctx, 31, 0x39BF0Cu);
    ctx->pc = 0x39BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BF04u;
    // 0x39bf08: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386A60u, 0x39BF04u, 0x39BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF0Cu;
label_39bf0c:
    // 0x39bf0c: 0xc0e9506  jal         func_3A5418
label_39bf10:
    if (ctx->pc == 0x39BF10u) {
        ctx->pc = 0x39BF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF0Cu;
        // 0x39bf10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BF14u;
        goto label_39bf14;
    }
    ctx->pc = 0x39BF0Cu;
    SET_GPR_U32(ctx, 31, 0x39BF14u);
    ctx->pc = 0x39BF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BF0Cu;
    // 0x39bf10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39BF0Cu, 0x39BF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF14u;
label_39bf14:
    // 0x39bf14: 0x10000004  b           . + 4 + (0x4 << 2)
label_39bf18:
    if (ctx->pc == 0x39BF18u) {
        ctx->pc = 0x39BF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF14u;
        // 0x39bf18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BF1Cu;
        goto label_39bf1c;
    }
    ctx->pc = 0x39BF14u;
    {
        const bool branch_taken_0x39bf14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF14u;
        // 0x39bf18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bf14) {
            ctx->pc = 0x39BF28u;
            goto label_39bf28;
        }
    }
    ctx->pc = 0x39BF1Cu;
label_39bf1c:
    // 0x39bf1c: 0xc0e94f0  jal         func_3A53C0
label_39bf20:
    if (ctx->pc == 0x39BF20u) {
        ctx->pc = 0x39BF24u;
        goto label_39bf24;
    }
    ctx->pc = 0x39BF1Cu;
    SET_GPR_U32(ctx, 31, 0x39BF24u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BF1Cu, 0x39BF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF24u;
label_39bf24:
    // 0x39bf24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bf24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39bf28:
    // 0x39bf28: 0x3e00008  jr          $ra
label_39bf2c:
    if (ctx->pc == 0x39BF2Cu) {
        ctx->pc = 0x39BF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF28u;
        // 0x39bf2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BF30u;
        goto label_39bf30;
    }
    ctx->pc = 0x39BF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF28u;
        // 0x39bf2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BF30u;
label_39bf30:
    // 0x39bf30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39bf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39bf34:
    // 0x39bf34: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39bf38:
    // 0x39bf38: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39bf3c:
    if (ctx->pc == 0x39BF3Cu) {
        ctx->pc = 0x39BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF38u;
        // 0x39bf3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BF40u;
        goto label_39bf40;
    }
    ctx->pc = 0x39BF38u;
    {
        const bool branch_taken_0x39bf38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF38u;
        // 0x39bf3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bf38) {
            ctx->pc = 0x39BF5Cu;
            goto label_39bf5c;
        }
    }
    ctx->pc = 0x39BF40u;
label_39bf40:
    // 0x39bf40: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
label_39bf44:
    // 0x39bf44: 0xc0e1a26  jal         func_386898
label_39bf48:
    if (ctx->pc == 0x39BF48u) {
        ctx->pc = 0x39BF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF44u;
        // 0x39bf48: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BF4Cu;
        goto label_39bf4c;
    }
    ctx->pc = 0x39BF44u;
    SET_GPR_U32(ctx, 31, 0x39BF4Cu);
    ctx->pc = 0x39BF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BF44u;
    // 0x39bf48: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386898u, 0x39BF44u, 0x39BF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF4Cu;
label_39bf4c:
    // 0x39bf4c: 0xc0e9506  jal         func_3A5418
label_39bf50:
    if (ctx->pc == 0x39BF50u) {
        ctx->pc = 0x39BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF4Cu;
        // 0x39bf50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BF54u;
        goto label_39bf54;
    }
    ctx->pc = 0x39BF4Cu;
    SET_GPR_U32(ctx, 31, 0x39BF54u);
    ctx->pc = 0x39BF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BF4Cu;
    // 0x39bf50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39BF4Cu, 0x39BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF54u;
label_39bf54:
    // 0x39bf54: 0x10000004  b           . + 4 + (0x4 << 2)
label_39bf58:
    if (ctx->pc == 0x39BF58u) {
        ctx->pc = 0x39BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF54u;
        // 0x39bf58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BF5Cu;
        goto label_39bf5c;
    }
    ctx->pc = 0x39BF54u;
    {
        const bool branch_taken_0x39bf54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF54u;
        // 0x39bf58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bf54) {
            ctx->pc = 0x39BF68u;
            goto label_39bf68;
        }
    }
    ctx->pc = 0x39BF5Cu;
label_39bf5c:
    // 0x39bf5c: 0xc0e94f0  jal         func_3A53C0
label_39bf60:
    if (ctx->pc == 0x39BF60u) {
        ctx->pc = 0x39BF64u;
        goto label_39bf64;
    }
    ctx->pc = 0x39BF5Cu;
    SET_GPR_U32(ctx, 31, 0x39BF64u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BF5Cu, 0x39BF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF64u;
label_39bf64:
    // 0x39bf64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bf64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39bf68:
    // 0x39bf68: 0x3e00008  jr          $ra
label_39bf6c:
    if (ctx->pc == 0x39BF6Cu) {
        ctx->pc = 0x39BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF68u;
        // 0x39bf6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BF70u;
        goto label_39bf70;
    }
    ctx->pc = 0x39BF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF68u;
        // 0x39bf6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BF70u;
label_39bf70:
    // 0x39bf70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39bf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39bf74:
    // 0x39bf74: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bf74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39bf78:
    // 0x39bf78: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39bf7c:
    if (ctx->pc == 0x39BF7Cu) {
        ctx->pc = 0x39BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF78u;
        // 0x39bf7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BF80u;
        goto label_39bf80;
    }
    ctx->pc = 0x39BF78u;
    {
        const bool branch_taken_0x39bf78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF78u;
        // 0x39bf7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bf78) {
            ctx->pc = 0x39BF98u;
            goto label_39bf98;
        }
    }
    ctx->pc = 0x39BF80u;
label_39bf80:
    // 0x39bf80: 0xc0e94d2  jal         func_3A5348
label_39bf84:
    if (ctx->pc == 0x39BF84u) {
        ctx->pc = 0x39BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF80u;
        // 0x39bf84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BF88u;
        goto label_39bf88;
    }
    ctx->pc = 0x39BF80u;
    SET_GPR_U32(ctx, 31, 0x39BF88u);
    ctx->pc = 0x39BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BF80u;
    // 0x39bf84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BF80u, 0x39BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF88u;
label_39bf88:
    // 0x39bf88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39bf88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39bf8c:
    // 0x39bf8c: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
label_39bf90:
    // 0x39bf90: 0xc0e1a0e  jal         func_386838
label_39bf94:
    if (ctx->pc == 0x39BF94u) {
        ctx->pc = 0x39BF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF90u;
        // 0x39bf94: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BF98u;
        goto label_39bf98;
    }
    ctx->pc = 0x39BF90u;
    SET_GPR_U32(ctx, 31, 0x39BF98u);
    ctx->pc = 0x39BF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BF90u;
    // 0x39bf94: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386838u, 0x39BF90u, 0x39BF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF98u;
label_39bf98:
    // 0x39bf98: 0xc0e94f0  jal         func_3A53C0
label_39bf9c:
    if (ctx->pc == 0x39BF9Cu) {
        ctx->pc = 0x39BFA0u;
        goto label_39bfa0;
    }
    ctx->pc = 0x39BF98u;
    SET_GPR_U32(ctx, 31, 0x39BFA0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BF98u, 0x39BFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BFA0u;
label_39bfa0:
    // 0x39bfa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bfa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39bfa4:
    // 0x39bfa4: 0x3e00008  jr          $ra
label_39bfa8:
    if (ctx->pc == 0x39BFA8u) {
        ctx->pc = 0x39BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFA4u;
        // 0x39bfa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BFACu;
        goto label_39bfac;
    }
    ctx->pc = 0x39BFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFA4u;
        // 0x39bfa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BFACu;
label_39bfac:
    // 0x39bfac: 0x0  nop
    ctx->pc = 0x39bfacu;
    // NOP
label_39bfb0:
    // 0x39bfb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39bfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39bfb4:
    // 0x39bfb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39bfb8:
    // 0x39bfb8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39bfbc:
    if (ctx->pc == 0x39BFBCu) {
        ctx->pc = 0x39BFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFB8u;
        // 0x39bfbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BFC0u;
        goto label_39bfc0;
    }
    ctx->pc = 0x39BFB8u;
    {
        const bool branch_taken_0x39bfb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFB8u;
        // 0x39bfbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bfb8) {
            ctx->pc = 0x39BFDCu;
            goto label_39bfdc;
        }
    }
    ctx->pc = 0x39BFC0u;
label_39bfc0:
    // 0x39bfc0: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39bfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
label_39bfc4:
    // 0x39bfc4: 0xc0e1a02  jal         func_386808
label_39bfc8:
    if (ctx->pc == 0x39BFC8u) {
        ctx->pc = 0x39BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFC4u;
        // 0x39bfc8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BFCCu;
        goto label_39bfcc;
    }
    ctx->pc = 0x39BFC4u;
    SET_GPR_U32(ctx, 31, 0x39BFCCu);
    ctx->pc = 0x39BFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BFC4u;
    // 0x39bfc8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386808u, 0x39BFC4u, 0x39BFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BFCCu;
label_39bfcc:
    // 0x39bfcc: 0xc0e9506  jal         func_3A5418
label_39bfd0:
    if (ctx->pc == 0x39BFD0u) {
        ctx->pc = 0x39BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFCCu;
        // 0x39bfd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BFD4u;
        goto label_39bfd4;
    }
    ctx->pc = 0x39BFCCu;
    SET_GPR_U32(ctx, 31, 0x39BFD4u);
    ctx->pc = 0x39BFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BFCCu;
    // 0x39bfd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39BFCCu, 0x39BFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BFD4u;
label_39bfd4:
    // 0x39bfd4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39bfd8:
    if (ctx->pc == 0x39BFD8u) {
        ctx->pc = 0x39BFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFD4u;
        // 0x39bfd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BFDCu;
        goto label_39bfdc;
    }
    ctx->pc = 0x39BFD4u;
    {
        const bool branch_taken_0x39bfd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFD4u;
        // 0x39bfd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bfd4) {
            ctx->pc = 0x39BFE8u;
            goto label_39bfe8;
        }
    }
    ctx->pc = 0x39BFDCu;
label_39bfdc:
    // 0x39bfdc: 0xc0e94f0  jal         func_3A53C0
label_39bfe0:
    if (ctx->pc == 0x39BFE0u) {
        ctx->pc = 0x39BFE4u;
        goto label_39bfe4;
    }
    ctx->pc = 0x39BFDCu;
    SET_GPR_U32(ctx, 31, 0x39BFE4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BFDCu, 0x39BFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BFE4u;
label_39bfe4:
    // 0x39bfe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bfe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39bfe8:
    // 0x39bfe8: 0x3e00008  jr          $ra
label_39bfec:
    if (ctx->pc == 0x39BFECu) {
        ctx->pc = 0x39BFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFE8u;
        // 0x39bfec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BFF0u;
        goto label_39bff0;
    }
    ctx->pc = 0x39BFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFE8u;
        // 0x39bfec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BFF0u;
label_39bff0:
    // 0x39bff0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x39bff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_39bff4:
    // 0x39bff4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39bff8:
    // 0x39bff8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x39bff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_39bffc:
    // 0x39bffc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_39c000:
    if (ctx->pc == 0x39C000u) {
        ctx->pc = 0x39C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFFCu;
        // 0x39c000: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C004u;
        goto label_39c004;
    }
    ctx->pc = 0x39BFFCu;
    {
        const bool branch_taken_0x39bffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFFCu;
        // 0x39c000: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bffc) {
            ctx->pc = 0x39C048u;
            goto label_39c048;
        }
    }
    ctx->pc = 0x39C004u;
label_39c004:
    // 0x39c004: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39c004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39c008:
    // 0x39c008: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39c008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39c00c:
    // 0x39c00c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x39c00cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_39c010:
    // 0x39c010: 0xc1eb53a  jal         func_7AD4E8
label_39c014:
    if (ctx->pc == 0x39C014u) {
        ctx->pc = 0x39C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C010u;
        // 0x39c014: 0x8f903938  lw          $s0, 0x3938($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C018u;
        goto label_39c018;
    }
    ctx->pc = 0x39C010u;
    SET_GPR_U32(ctx, 31, 0x39C018u);
    ctx->pc = 0x39C014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C010u;
    // 0x39c014: 0x8f903938  lw          $s0, 0x3938($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39C010u, 0x39C018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C018u;
label_39c018:
    // 0x39c018: 0xc0e1a06  jal         func_386818
label_39c01c:
    if (ctx->pc == 0x39C01Cu) {
        ctx->pc = 0x39C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C018u;
        // 0x39c01c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C020u;
        goto label_39c020;
    }
    ctx->pc = 0x39C018u;
    SET_GPR_U32(ctx, 31, 0x39C020u);
    ctx->pc = 0x39C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C018u;
    // 0x39c01c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386818u, 0x39C018u, 0x39C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C020u;
label_39c020:
    // 0x39c020: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39c020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39c024:
    // 0x39c024: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39c024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c028:
    // 0x39c028: 0xc117104  jal         func_45C410
label_39c02c:
    if (ctx->pc == 0x39C02Cu) {
        ctx->pc = 0x39C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C028u;
        // 0x39c02c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C030u;
        goto label_39c030;
    }
    ctx->pc = 0x39C028u;
    SET_GPR_U32(ctx, 31, 0x39C030u);
    ctx->pc = 0x39C02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C028u;
    // 0x39c02c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x39C028u, 0x39C030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C030u;
label_39c030:
    // 0x39c030: 0xc0e9520  jal         func_3A5480
label_39c034:
    if (ctx->pc == 0x39C034u) {
        ctx->pc = 0x39C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C030u;
        // 0x39c034: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C038u;
        goto label_39c038;
    }
    ctx->pc = 0x39C030u;
    SET_GPR_U32(ctx, 31, 0x39C038u);
    ctx->pc = 0x39C034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C030u;
    // 0x39c034: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39C030u, 0x39C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C038u;
label_39c038:
    // 0x39c038: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39c038u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c03c:
    // 0x39c03c: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x39c03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_39c040:
    // 0x39c040: 0x10000003  b           . + 4 + (0x3 << 2)
label_39c044:
    if (ctx->pc == 0x39C044u) {
        ctx->pc = 0x39C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C040u;
        // 0x39c044: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C048u;
        goto label_39c048;
    }
    ctx->pc = 0x39C040u;
    {
        const bool branch_taken_0x39c040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C040u;
        // 0x39c044: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c040) {
            ctx->pc = 0x39C050u;
            goto label_39c050;
        }
    }
    ctx->pc = 0x39C048u;
label_39c048:
    // 0x39c048: 0xc0e94f0  jal         func_3A53C0
label_39c04c:
    if (ctx->pc == 0x39C04Cu) {
        ctx->pc = 0x39C050u;
        goto label_39c050;
    }
    ctx->pc = 0x39C048u;
    SET_GPR_U32(ctx, 31, 0x39C050u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C048u, 0x39C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C050u;
label_39c050:
    // 0x39c050: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x39c050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_39c054:
    // 0x39c054: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x39c054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_39c058:
    // 0x39c058: 0x3e00008  jr          $ra
label_39c05c:
    if (ctx->pc == 0x39C05Cu) {
        ctx->pc = 0x39C05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C058u;
        // 0x39c05c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C060u;
        goto label_39c060;
    }
    ctx->pc = 0x39C058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C058u;
        // 0x39c05c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C060u;
label_39c060:
    // 0x39c060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c064:
    // 0x39c064: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c068:
    // 0x39c068: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39c06c:
    if (ctx->pc == 0x39C06Cu) {
        ctx->pc = 0x39C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C068u;
        // 0x39c06c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C070u;
        goto label_39c070;
    }
    ctx->pc = 0x39C068u;
    {
        const bool branch_taken_0x39c068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C068u;
        // 0x39c06c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c068) {
            ctx->pc = 0x39C088u;
            goto label_39c088;
        }
    }
    ctx->pc = 0x39C070u;
label_39c070:
    // 0x39c070: 0xc0e94d2  jal         func_3A5348
label_39c074:
    if (ctx->pc == 0x39C074u) {
        ctx->pc = 0x39C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C070u;
        // 0x39c074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C078u;
        goto label_39c078;
    }
    ctx->pc = 0x39C070u;
    SET_GPR_U32(ctx, 31, 0x39C078u);
    ctx->pc = 0x39C074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C070u;
    // 0x39c074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39C070u, 0x39C078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C078u;
label_39c078:
    // 0x39c078: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39c078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c07c:
    // 0x39c07c: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39c07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
label_39c080:
    // 0x39c080: 0xc0e19f2  jal         func_3867C8
label_39c084:
    if (ctx->pc == 0x39C084u) {
        ctx->pc = 0x39C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C080u;
        // 0x39c084: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C088u;
        goto label_39c088;
    }
    ctx->pc = 0x39C080u;
    SET_GPR_U32(ctx, 31, 0x39C088u);
    ctx->pc = 0x39C084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C080u;
    // 0x39c084: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3867C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3867C8u, 0x39C080u, 0x39C088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C088u;
label_39c088:
    // 0x39c088: 0xc0e94f0  jal         func_3A53C0
label_39c08c:
    if (ctx->pc == 0x39C08Cu) {
        ctx->pc = 0x39C090u;
        goto label_39c090;
    }
    ctx->pc = 0x39C088u;
    SET_GPR_U32(ctx, 31, 0x39C090u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C088u, 0x39C090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C090u;
label_39c090:
    // 0x39c090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c094:
    // 0x39c094: 0x3e00008  jr          $ra
label_39c098:
    if (ctx->pc == 0x39C098u) {
        ctx->pc = 0x39C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C094u;
        // 0x39c098: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C09Cu;
        goto label_39c09c;
    }
    ctx->pc = 0x39C094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C094u;
        // 0x39c098: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C09Cu;
label_39c09c:
    // 0x39c09c: 0x0  nop
    ctx->pc = 0x39c09cu;
    // NOP
label_39c0a0:
    // 0x39c0a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x39c0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_39c0a4:
    // 0x39c0a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c0a8:
    // 0x39c0a8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x39c0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_39c0ac:
    // 0x39c0ac: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_39c0b0:
    if (ctx->pc == 0x39C0B0u) {
        ctx->pc = 0x39C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C0ACu;
        // 0x39c0b0: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C0B4u;
        goto label_39c0b4;
    }
    ctx->pc = 0x39C0ACu;
    {
        const bool branch_taken_0x39c0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C0ACu;
        // 0x39c0b0: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c0ac) {
            ctx->pc = 0x39C0F8u;
            goto label_39c0f8;
        }
    }
    ctx->pc = 0x39C0B4u;
label_39c0b4:
    // 0x39c0b4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39c0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39c0b8:
    // 0x39c0b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39c0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39c0bc:
    // 0x39c0bc: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x39c0bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_39c0c0:
    // 0x39c0c0: 0xc1eb53a  jal         func_7AD4E8
label_39c0c4:
    if (ctx->pc == 0x39C0C4u) {
        ctx->pc = 0x39C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C0C0u;
        // 0x39c0c4: 0x8f903938  lw          $s0, 0x3938($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C0C8u;
        goto label_39c0c8;
    }
    ctx->pc = 0x39C0C0u;
    SET_GPR_U32(ctx, 31, 0x39C0C8u);
    ctx->pc = 0x39C0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C0C0u;
    // 0x39c0c4: 0x8f903938  lw          $s0, 0x3938($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39C0C0u, 0x39C0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C0C8u;
label_39c0c8:
    // 0x39c0c8: 0xc0e19fa  jal         func_3867E8
label_39c0cc:
    if (ctx->pc == 0x39C0CCu) {
        ctx->pc = 0x39C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C0C8u;
        // 0x39c0cc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C0D0u;
        goto label_39c0d0;
    }
    ctx->pc = 0x39C0C8u;
    SET_GPR_U32(ctx, 31, 0x39C0D0u);
    ctx->pc = 0x39C0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C0C8u;
    // 0x39c0cc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3867E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3867E8u, 0x39C0C8u, 0x39C0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C0D0u;
label_39c0d0:
    // 0x39c0d0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39c0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39c0d4:
    // 0x39c0d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39c0d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c0d8:
    // 0x39c0d8: 0xc117104  jal         func_45C410
label_39c0dc:
    if (ctx->pc == 0x39C0DCu) {
        ctx->pc = 0x39C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C0D8u;
        // 0x39c0dc: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C0E0u;
        goto label_39c0e0;
    }
    ctx->pc = 0x39C0D8u;
    SET_GPR_U32(ctx, 31, 0x39C0E0u);
    ctx->pc = 0x39C0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C0D8u;
    // 0x39c0dc: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x39C0D8u, 0x39C0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C0E0u;
label_39c0e0:
    // 0x39c0e0: 0xc0e9520  jal         func_3A5480
label_39c0e4:
    if (ctx->pc == 0x39C0E4u) {
        ctx->pc = 0x39C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C0E0u;
        // 0x39c0e4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C0E8u;
        goto label_39c0e8;
    }
    ctx->pc = 0x39C0E0u;
    SET_GPR_U32(ctx, 31, 0x39C0E8u);
    ctx->pc = 0x39C0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C0E0u;
    // 0x39c0e4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39C0E0u, 0x39C0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C0E8u;
label_39c0e8:
    // 0x39c0e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39c0e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c0ec:
    // 0x39c0ec: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x39c0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_39c0f0:
    // 0x39c0f0: 0x10000003  b           . + 4 + (0x3 << 2)
label_39c0f4:
    if (ctx->pc == 0x39C0F4u) {
        ctx->pc = 0x39C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C0F0u;
        // 0x39c0f4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C0F8u;
        goto label_39c0f8;
    }
    ctx->pc = 0x39C0F0u;
    {
        const bool branch_taken_0x39c0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C0F0u;
        // 0x39c0f4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c0f0) {
            ctx->pc = 0x39C100u;
            goto label_39c100;
        }
    }
    ctx->pc = 0x39C0F8u;
label_39c0f8:
    // 0x39c0f8: 0xc0e94f0  jal         func_3A53C0
label_39c0fc:
    if (ctx->pc == 0x39C0FCu) {
        ctx->pc = 0x39C100u;
        goto label_39c100;
    }
    ctx->pc = 0x39C0F8u;
    SET_GPR_U32(ctx, 31, 0x39C100u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C0F8u, 0x39C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C100u;
label_39c100:
    // 0x39c100: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x39c100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_39c104:
    // 0x39c104: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x39c104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_39c108:
    // 0x39c108: 0x3e00008  jr          $ra
label_39c10c:
    if (ctx->pc == 0x39C10Cu) {
        ctx->pc = 0x39C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C108u;
        // 0x39c10c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C110u;
        goto label_39c110;
    }
    ctx->pc = 0x39C108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C108u;
        // 0x39c10c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C110u;
label_39c110:
    // 0x39c110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c114:
    // 0x39c114: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c118:
    // 0x39c118: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39c11c:
    if (ctx->pc == 0x39C11Cu) {
        ctx->pc = 0x39C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C118u;
        // 0x39c11c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C120u;
        goto label_39c120;
    }
    ctx->pc = 0x39C118u;
    {
        const bool branch_taken_0x39c118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C118u;
        // 0x39c11c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c118) {
            ctx->pc = 0x39C13Cu;
            goto label_39c13c;
        }
    }
    ctx->pc = 0x39C120u;
label_39c120:
    // 0x39c120: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39c120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
label_39c124:
    // 0x39c124: 0xc0e19f0  jal         func_3867C0
label_39c128:
    if (ctx->pc == 0x39C128u) {
        ctx->pc = 0x39C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C124u;
        // 0x39c128: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C12Cu;
        goto label_39c12c;
    }
    ctx->pc = 0x39C124u;
    SET_GPR_U32(ctx, 31, 0x39C12Cu);
    ctx->pc = 0x39C128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C124u;
    // 0x39c128: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3867C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3867C0u, 0x39C124u, 0x39C12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C12Cu;
label_39c12c:
    // 0x39c12c: 0xc0e9506  jal         func_3A5418
label_39c130:
    if (ctx->pc == 0x39C130u) {
        ctx->pc = 0x39C130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C12Cu;
        // 0x39c130: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C134u;
        goto label_39c134;
    }
    ctx->pc = 0x39C12Cu;
    SET_GPR_U32(ctx, 31, 0x39C134u);
    ctx->pc = 0x39C130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C12Cu;
    // 0x39c130: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39C12Cu, 0x39C134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C134u;
label_39c134:
    // 0x39c134: 0x10000004  b           . + 4 + (0x4 << 2)
label_39c138:
    if (ctx->pc == 0x39C138u) {
        ctx->pc = 0x39C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C134u;
        // 0x39c138: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C13Cu;
        goto label_39c13c;
    }
    ctx->pc = 0x39C134u;
    {
        const bool branch_taken_0x39c134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C134u;
        // 0x39c138: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c134) {
            ctx->pc = 0x39C148u;
            goto label_39c148;
        }
    }
    ctx->pc = 0x39C13Cu;
label_39c13c:
    // 0x39c13c: 0xc0e94f0  jal         func_3A53C0
label_39c140:
    if (ctx->pc == 0x39C140u) {
        ctx->pc = 0x39C144u;
        goto label_39c144;
    }
    ctx->pc = 0x39C13Cu;
    SET_GPR_U32(ctx, 31, 0x39C144u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C13Cu, 0x39C144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C144u;
label_39c144:
    // 0x39c144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c148:
    // 0x39c148: 0x3e00008  jr          $ra
label_39c14c:
    if (ctx->pc == 0x39C14Cu) {
        ctx->pc = 0x39C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C148u;
        // 0x39c14c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C150u;
        goto label_39c150;
    }
    ctx->pc = 0x39C148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C148u;
        // 0x39c14c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C150u;
label_39c150:
    // 0x39c150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c154:
    // 0x39c154: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c158:
    // 0x39c158: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39c15c:
    if (ctx->pc == 0x39C15Cu) {
        ctx->pc = 0x39C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C158u;
        // 0x39c15c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C160u;
        goto label_39c160;
    }
    ctx->pc = 0x39C158u;
    {
        const bool branch_taken_0x39c158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C158u;
        // 0x39c15c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c158) {
            ctx->pc = 0x39C17Cu;
            goto label_39c17c;
        }
    }
    ctx->pc = 0x39C160u;
label_39c160:
    // 0x39c160: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39c160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
label_39c164:
    // 0x39c164: 0xc0e19ee  jal         func_3867B8
label_39c168:
    if (ctx->pc == 0x39C168u) {
        ctx->pc = 0x39C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C164u;
        // 0x39c168: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C16Cu;
        goto label_39c16c;
    }
    ctx->pc = 0x39C164u;
    SET_GPR_U32(ctx, 31, 0x39C16Cu);
    ctx->pc = 0x39C168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C164u;
    // 0x39c168: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3867B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3867B8u, 0x39C164u, 0x39C16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C16Cu;
label_39c16c:
    // 0x39c16c: 0xc0e9506  jal         func_3A5418
label_39c170:
    if (ctx->pc == 0x39C170u) {
        ctx->pc = 0x39C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C16Cu;
        // 0x39c170: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C174u;
        goto label_39c174;
    }
    ctx->pc = 0x39C16Cu;
    SET_GPR_U32(ctx, 31, 0x39C174u);
    ctx->pc = 0x39C170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C16Cu;
    // 0x39c170: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39C16Cu, 0x39C174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C174u;
label_39c174:
    // 0x39c174: 0x10000004  b           . + 4 + (0x4 << 2)
label_39c178:
    if (ctx->pc == 0x39C178u) {
        ctx->pc = 0x39C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C174u;
        // 0x39c178: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C17Cu;
        goto label_39c17c;
    }
    ctx->pc = 0x39C174u;
    {
        const bool branch_taken_0x39c174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C174u;
        // 0x39c178: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c174) {
            ctx->pc = 0x39C188u;
            goto label_39c188;
        }
    }
    ctx->pc = 0x39C17Cu;
label_39c17c:
    // 0x39c17c: 0xc0e94f0  jal         func_3A53C0
label_39c180:
    if (ctx->pc == 0x39C180u) {
        ctx->pc = 0x39C184u;
        goto label_39c184;
    }
    ctx->pc = 0x39C17Cu;
    SET_GPR_U32(ctx, 31, 0x39C184u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C17Cu, 0x39C184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C184u;
label_39c184:
    // 0x39c184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c188:
    // 0x39c188: 0x3e00008  jr          $ra
label_39c18c:
    if (ctx->pc == 0x39C18Cu) {
        ctx->pc = 0x39C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C188u;
        // 0x39c18c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C190u;
        goto label_39c190;
    }
    ctx->pc = 0x39C188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C188u;
        // 0x39c18c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C190u;
label_39c190:
    // 0x39c190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c194:
    // 0x39c194: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c198:
    // 0x39c198: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39c19c:
    if (ctx->pc == 0x39C19Cu) {
        ctx->pc = 0x39C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C198u;
        // 0x39c19c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C1A0u;
        goto label_39c1a0;
    }
    ctx->pc = 0x39C198u;
    {
        const bool branch_taken_0x39c198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C198u;
        // 0x39c19c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c198) {
            ctx->pc = 0x39C1ACu;
            goto label_39c1ac;
        }
    }
    ctx->pc = 0x39C1A0u;
label_39c1a0:
    // 0x39c1a0: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39c1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
label_39c1a4:
    // 0x39c1a4: 0xc0e19bc  jal         func_3866F0
label_39c1a8:
    if (ctx->pc == 0x39C1A8u) {
        ctx->pc = 0x39C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1A4u;
        // 0x39c1a8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C1ACu;
        goto label_39c1ac;
    }
    ctx->pc = 0x39C1A4u;
    SET_GPR_U32(ctx, 31, 0x39C1ACu);
    ctx->pc = 0x39C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C1A4u;
    // 0x39c1a8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3866F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3866F0u, 0x39C1A4u, 0x39C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C1ACu;
label_39c1ac:
    // 0x39c1ac: 0xc0e94f0  jal         func_3A53C0
label_39c1b0:
    if (ctx->pc == 0x39C1B0u) {
        ctx->pc = 0x39C1B4u;
        goto label_39c1b4;
    }
    ctx->pc = 0x39C1ACu;
    SET_GPR_U32(ctx, 31, 0x39C1B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C1ACu, 0x39C1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C1B4u;
label_39c1b4:
    // 0x39c1b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c1b8:
    // 0x39c1b8: 0x3e00008  jr          $ra
label_39c1bc:
    if (ctx->pc == 0x39C1BCu) {
        ctx->pc = 0x39C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1B8u;
        // 0x39c1bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C1C0u;
        goto label_39c1c0;
    }
    ctx->pc = 0x39C1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1B8u;
        // 0x39c1bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C1C0u;
label_39c1c0:
    // 0x39c1c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c1c4:
    // 0x39c1c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c1c8:
    // 0x39c1c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39c1cc:
    if (ctx->pc == 0x39C1CCu) {
        ctx->pc = 0x39C1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1C8u;
        // 0x39c1cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C1D0u;
        goto label_39c1d0;
    }
    ctx->pc = 0x39C1C8u;
    {
        const bool branch_taken_0x39c1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1C8u;
        // 0x39c1cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c1c8) {
            ctx->pc = 0x39C1ECu;
            goto label_39c1ec;
        }
    }
    ctx->pc = 0x39C1D0u;
label_39c1d0:
    // 0x39c1d0: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
label_39c1d4:
    // 0x39c1d4: 0xc0e19ea  jal         func_3867A8
label_39c1d8:
    if (ctx->pc == 0x39C1D8u) {
        ctx->pc = 0x39C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1D4u;
        // 0x39c1d8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C1DCu;
        goto label_39c1dc;
    }
    ctx->pc = 0x39C1D4u;
    SET_GPR_U32(ctx, 31, 0x39C1DCu);
    ctx->pc = 0x39C1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C1D4u;
    // 0x39c1d8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3867A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3867A8u, 0x39C1D4u, 0x39C1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C1DCu;
label_39c1dc:
    // 0x39c1dc: 0xc0e9506  jal         func_3A5418
label_39c1e0:
    if (ctx->pc == 0x39C1E0u) {
        ctx->pc = 0x39C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1DCu;
        // 0x39c1e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C1E4u;
        goto label_39c1e4;
    }
    ctx->pc = 0x39C1DCu;
    SET_GPR_U32(ctx, 31, 0x39C1E4u);
    ctx->pc = 0x39C1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C1DCu;
    // 0x39c1e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39C1DCu, 0x39C1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C1E4u;
label_39c1e4:
    // 0x39c1e4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39c1e8:
    if (ctx->pc == 0x39C1E8u) {
        ctx->pc = 0x39C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1E4u;
        // 0x39c1e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C1ECu;
        goto label_39c1ec;
    }
    ctx->pc = 0x39C1E4u;
    {
        const bool branch_taken_0x39c1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1E4u;
        // 0x39c1e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c1e4) {
            ctx->pc = 0x39C1F8u;
            goto label_39c1f8;
        }
    }
    ctx->pc = 0x39C1ECu;
label_39c1ec:
    // 0x39c1ec: 0xc0e94f0  jal         func_3A53C0
label_39c1f0:
    if (ctx->pc == 0x39C1F0u) {
        ctx->pc = 0x39C1F4u;
        goto label_39c1f4;
    }
    ctx->pc = 0x39C1ECu;
    SET_GPR_U32(ctx, 31, 0x39C1F4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C1ECu, 0x39C1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C1F4u;
label_39c1f4:
    // 0x39c1f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c1f8:
    // 0x39c1f8: 0x3e00008  jr          $ra
label_39c1fc:
    if (ctx->pc == 0x39C1FCu) {
        ctx->pc = 0x39C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1F8u;
        // 0x39c1fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C200u;
        goto label_fallthrough_0x39c1f8;
    }
    ctx->pc = 0x39C1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1F8u;
        // 0x39c1fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39c1f8:
    ctx->pc = 0x39C200u;
}
