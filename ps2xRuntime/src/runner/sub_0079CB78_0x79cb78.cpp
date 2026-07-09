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

// Function: sub_0079CB78
// Address: 0x79cb78 - 0x79d168
void sub_0079CB78_0x79cb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079CB78_0x79cb78");
#endif

    switch (ctx->pc) {
        case 0x79cb78u: goto label_79cb78;
        case 0x79cb7cu: goto label_79cb7c;
        case 0x79cb80u: goto label_79cb80;
        case 0x79cb84u: goto label_79cb84;
        case 0x79cb88u: goto label_79cb88;
        case 0x79cb8cu: goto label_79cb8c;
        case 0x79cb90u: goto label_79cb90;
        case 0x79cb94u: goto label_79cb94;
        case 0x79cb98u: goto label_79cb98;
        case 0x79cb9cu: goto label_79cb9c;
        case 0x79cba0u: goto label_79cba0;
        case 0x79cba4u: goto label_79cba4;
        case 0x79cba8u: goto label_79cba8;
        case 0x79cbacu: goto label_79cbac;
        case 0x79cbb0u: goto label_79cbb0;
        case 0x79cbb4u: goto label_79cbb4;
        case 0x79cbb8u: goto label_79cbb8;
        case 0x79cbbcu: goto label_79cbbc;
        case 0x79cbc0u: goto label_79cbc0;
        case 0x79cbc4u: goto label_79cbc4;
        case 0x79cbc8u: goto label_79cbc8;
        case 0x79cbccu: goto label_79cbcc;
        case 0x79cbd0u: goto label_79cbd0;
        case 0x79cbd4u: goto label_79cbd4;
        case 0x79cbd8u: goto label_79cbd8;
        case 0x79cbdcu: goto label_79cbdc;
        case 0x79cbe0u: goto label_79cbe0;
        case 0x79cbe4u: goto label_79cbe4;
        case 0x79cbe8u: goto label_79cbe8;
        case 0x79cbecu: goto label_79cbec;
        case 0x79cbf0u: goto label_79cbf0;
        case 0x79cbf4u: goto label_79cbf4;
        case 0x79cbf8u: goto label_79cbf8;
        case 0x79cbfcu: goto label_79cbfc;
        case 0x79cc00u: goto label_79cc00;
        case 0x79cc04u: goto label_79cc04;
        case 0x79cc08u: goto label_79cc08;
        case 0x79cc0cu: goto label_79cc0c;
        case 0x79cc10u: goto label_79cc10;
        case 0x79cc14u: goto label_79cc14;
        case 0x79cc18u: goto label_79cc18;
        case 0x79cc1cu: goto label_79cc1c;
        case 0x79cc20u: goto label_79cc20;
        case 0x79cc24u: goto label_79cc24;
        case 0x79cc28u: goto label_79cc28;
        case 0x79cc2cu: goto label_79cc2c;
        case 0x79cc30u: goto label_79cc30;
        case 0x79cc34u: goto label_79cc34;
        case 0x79cc38u: goto label_79cc38;
        case 0x79cc3cu: goto label_79cc3c;
        case 0x79cc40u: goto label_79cc40;
        case 0x79cc44u: goto label_79cc44;
        case 0x79cc48u: goto label_79cc48;
        case 0x79cc4cu: goto label_79cc4c;
        case 0x79cc50u: goto label_79cc50;
        case 0x79cc54u: goto label_79cc54;
        case 0x79cc58u: goto label_79cc58;
        case 0x79cc5cu: goto label_79cc5c;
        case 0x79cc60u: goto label_79cc60;
        case 0x79cc64u: goto label_79cc64;
        case 0x79cc68u: goto label_79cc68;
        case 0x79cc6cu: goto label_79cc6c;
        case 0x79cc70u: goto label_79cc70;
        case 0x79cc74u: goto label_79cc74;
        case 0x79cc78u: goto label_79cc78;
        case 0x79cc7cu: goto label_79cc7c;
        case 0x79cc80u: goto label_79cc80;
        case 0x79cc84u: goto label_79cc84;
        case 0x79cc88u: goto label_79cc88;
        case 0x79cc8cu: goto label_79cc8c;
        case 0x79cc90u: goto label_79cc90;
        case 0x79cc94u: goto label_79cc94;
        case 0x79cc98u: goto label_79cc98;
        case 0x79cc9cu: goto label_79cc9c;
        case 0x79cca0u: goto label_79cca0;
        case 0x79cca4u: goto label_79cca4;
        case 0x79cca8u: goto label_79cca8;
        case 0x79ccacu: goto label_79ccac;
        case 0x79ccb0u: goto label_79ccb0;
        case 0x79ccb4u: goto label_79ccb4;
        case 0x79ccb8u: goto label_79ccb8;
        case 0x79ccbcu: goto label_79ccbc;
        case 0x79ccc0u: goto label_79ccc0;
        case 0x79ccc4u: goto label_79ccc4;
        case 0x79ccc8u: goto label_79ccc8;
        case 0x79ccccu: goto label_79cccc;
        case 0x79ccd0u: goto label_79ccd0;
        case 0x79ccd4u: goto label_79ccd4;
        case 0x79ccd8u: goto label_79ccd8;
        case 0x79ccdcu: goto label_79ccdc;
        case 0x79cce0u: goto label_79cce0;
        case 0x79cce4u: goto label_79cce4;
        case 0x79cce8u: goto label_79cce8;
        case 0x79ccecu: goto label_79ccec;
        case 0x79ccf0u: goto label_79ccf0;
        case 0x79ccf4u: goto label_79ccf4;
        case 0x79ccf8u: goto label_79ccf8;
        case 0x79ccfcu: goto label_79ccfc;
        case 0x79cd00u: goto label_79cd00;
        case 0x79cd04u: goto label_79cd04;
        case 0x79cd08u: goto label_79cd08;
        case 0x79cd0cu: goto label_79cd0c;
        case 0x79cd10u: goto label_79cd10;
        case 0x79cd14u: goto label_79cd14;
        case 0x79cd18u: goto label_79cd18;
        case 0x79cd1cu: goto label_79cd1c;
        case 0x79cd20u: goto label_79cd20;
        case 0x79cd24u: goto label_79cd24;
        case 0x79cd28u: goto label_79cd28;
        case 0x79cd2cu: goto label_79cd2c;
        case 0x79cd30u: goto label_79cd30;
        case 0x79cd34u: goto label_79cd34;
        case 0x79cd38u: goto label_79cd38;
        case 0x79cd3cu: goto label_79cd3c;
        case 0x79cd40u: goto label_79cd40;
        case 0x79cd44u: goto label_79cd44;
        case 0x79cd48u: goto label_79cd48;
        case 0x79cd4cu: goto label_79cd4c;
        case 0x79cd50u: goto label_79cd50;
        case 0x79cd54u: goto label_79cd54;
        case 0x79cd58u: goto label_79cd58;
        case 0x79cd5cu: goto label_79cd5c;
        case 0x79cd60u: goto label_79cd60;
        case 0x79cd64u: goto label_79cd64;
        case 0x79cd68u: goto label_79cd68;
        case 0x79cd6cu: goto label_79cd6c;
        case 0x79cd70u: goto label_79cd70;
        case 0x79cd74u: goto label_79cd74;
        case 0x79cd78u: goto label_79cd78;
        case 0x79cd7cu: goto label_79cd7c;
        case 0x79cd80u: goto label_79cd80;
        case 0x79cd84u: goto label_79cd84;
        case 0x79cd88u: goto label_79cd88;
        case 0x79cd8cu: goto label_79cd8c;
        case 0x79cd90u: goto label_79cd90;
        case 0x79cd94u: goto label_79cd94;
        case 0x79cd98u: goto label_79cd98;
        case 0x79cd9cu: goto label_79cd9c;
        case 0x79cda0u: goto label_79cda0;
        case 0x79cda4u: goto label_79cda4;
        case 0x79cda8u: goto label_79cda8;
        case 0x79cdacu: goto label_79cdac;
        case 0x79cdb0u: goto label_79cdb0;
        case 0x79cdb4u: goto label_79cdb4;
        case 0x79cdb8u: goto label_79cdb8;
        case 0x79cdbcu: goto label_79cdbc;
        case 0x79cdc0u: goto label_79cdc0;
        case 0x79cdc4u: goto label_79cdc4;
        case 0x79cdc8u: goto label_79cdc8;
        case 0x79cdccu: goto label_79cdcc;
        case 0x79cdd0u: goto label_79cdd0;
        case 0x79cdd4u: goto label_79cdd4;
        case 0x79cdd8u: goto label_79cdd8;
        case 0x79cddcu: goto label_79cddc;
        case 0x79cde0u: goto label_79cde0;
        case 0x79cde4u: goto label_79cde4;
        case 0x79cde8u: goto label_79cde8;
        case 0x79cdecu: goto label_79cdec;
        case 0x79cdf0u: goto label_79cdf0;
        case 0x79cdf4u: goto label_79cdf4;
        case 0x79cdf8u: goto label_79cdf8;
        case 0x79cdfcu: goto label_79cdfc;
        case 0x79ce00u: goto label_79ce00;
        case 0x79ce04u: goto label_79ce04;
        case 0x79ce08u: goto label_79ce08;
        case 0x79ce0cu: goto label_79ce0c;
        case 0x79ce10u: goto label_79ce10;
        case 0x79ce14u: goto label_79ce14;
        case 0x79ce18u: goto label_79ce18;
        case 0x79ce1cu: goto label_79ce1c;
        case 0x79ce20u: goto label_79ce20;
        case 0x79ce24u: goto label_79ce24;
        case 0x79ce28u: goto label_79ce28;
        case 0x79ce2cu: goto label_79ce2c;
        case 0x79ce30u: goto label_79ce30;
        case 0x79ce34u: goto label_79ce34;
        case 0x79ce38u: goto label_79ce38;
        case 0x79ce3cu: goto label_79ce3c;
        case 0x79ce40u: goto label_79ce40;
        case 0x79ce44u: goto label_79ce44;
        case 0x79ce48u: goto label_79ce48;
        case 0x79ce4cu: goto label_79ce4c;
        case 0x79ce50u: goto label_79ce50;
        case 0x79ce54u: goto label_79ce54;
        case 0x79ce58u: goto label_79ce58;
        case 0x79ce5cu: goto label_79ce5c;
        case 0x79ce60u: goto label_79ce60;
        case 0x79ce64u: goto label_79ce64;
        case 0x79ce68u: goto label_79ce68;
        case 0x79ce6cu: goto label_79ce6c;
        case 0x79ce70u: goto label_79ce70;
        case 0x79ce74u: goto label_79ce74;
        case 0x79ce78u: goto label_79ce78;
        case 0x79ce7cu: goto label_79ce7c;
        case 0x79ce80u: goto label_79ce80;
        case 0x79ce84u: goto label_79ce84;
        case 0x79ce88u: goto label_79ce88;
        case 0x79ce8cu: goto label_79ce8c;
        case 0x79ce90u: goto label_79ce90;
        case 0x79ce94u: goto label_79ce94;
        case 0x79ce98u: goto label_79ce98;
        case 0x79ce9cu: goto label_79ce9c;
        case 0x79cea0u: goto label_79cea0;
        case 0x79cea4u: goto label_79cea4;
        case 0x79cea8u: goto label_79cea8;
        case 0x79ceacu: goto label_79ceac;
        case 0x79ceb0u: goto label_79ceb0;
        case 0x79ceb4u: goto label_79ceb4;
        case 0x79ceb8u: goto label_79ceb8;
        case 0x79cebcu: goto label_79cebc;
        case 0x79cec0u: goto label_79cec0;
        case 0x79cec4u: goto label_79cec4;
        case 0x79cec8u: goto label_79cec8;
        case 0x79ceccu: goto label_79cecc;
        case 0x79ced0u: goto label_79ced0;
        case 0x79ced4u: goto label_79ced4;
        case 0x79ced8u: goto label_79ced8;
        case 0x79cedcu: goto label_79cedc;
        case 0x79cee0u: goto label_79cee0;
        case 0x79cee4u: goto label_79cee4;
        case 0x79cee8u: goto label_79cee8;
        case 0x79ceecu: goto label_79ceec;
        case 0x79cef0u: goto label_79cef0;
        case 0x79cef4u: goto label_79cef4;
        case 0x79cef8u: goto label_79cef8;
        case 0x79cefcu: goto label_79cefc;
        case 0x79cf00u: goto label_79cf00;
        case 0x79cf04u: goto label_79cf04;
        case 0x79cf08u: goto label_79cf08;
        case 0x79cf0cu: goto label_79cf0c;
        case 0x79cf10u: goto label_79cf10;
        case 0x79cf14u: goto label_79cf14;
        case 0x79cf18u: goto label_79cf18;
        case 0x79cf1cu: goto label_79cf1c;
        case 0x79cf20u: goto label_79cf20;
        case 0x79cf24u: goto label_79cf24;
        case 0x79cf28u: goto label_79cf28;
        case 0x79cf2cu: goto label_79cf2c;
        case 0x79cf30u: goto label_79cf30;
        case 0x79cf34u: goto label_79cf34;
        case 0x79cf38u: goto label_79cf38;
        case 0x79cf3cu: goto label_79cf3c;
        case 0x79cf40u: goto label_79cf40;
        case 0x79cf44u: goto label_79cf44;
        case 0x79cf48u: goto label_79cf48;
        case 0x79cf4cu: goto label_79cf4c;
        case 0x79cf50u: goto label_79cf50;
        case 0x79cf54u: goto label_79cf54;
        case 0x79cf58u: goto label_79cf58;
        case 0x79cf5cu: goto label_79cf5c;
        case 0x79cf60u: goto label_79cf60;
        case 0x79cf64u: goto label_79cf64;
        case 0x79cf68u: goto label_79cf68;
        case 0x79cf6cu: goto label_79cf6c;
        case 0x79cf70u: goto label_79cf70;
        case 0x79cf74u: goto label_79cf74;
        case 0x79cf78u: goto label_79cf78;
        case 0x79cf7cu: goto label_79cf7c;
        case 0x79cf80u: goto label_79cf80;
        case 0x79cf84u: goto label_79cf84;
        case 0x79cf88u: goto label_79cf88;
        case 0x79cf8cu: goto label_79cf8c;
        case 0x79cf90u: goto label_79cf90;
        case 0x79cf94u: goto label_79cf94;
        case 0x79cf98u: goto label_79cf98;
        case 0x79cf9cu: goto label_79cf9c;
        case 0x79cfa0u: goto label_79cfa0;
        case 0x79cfa4u: goto label_79cfa4;
        case 0x79cfa8u: goto label_79cfa8;
        case 0x79cfacu: goto label_79cfac;
        case 0x79cfb0u: goto label_79cfb0;
        case 0x79cfb4u: goto label_79cfb4;
        case 0x79cfb8u: goto label_79cfb8;
        case 0x79cfbcu: goto label_79cfbc;
        case 0x79cfc0u: goto label_79cfc0;
        case 0x79cfc4u: goto label_79cfc4;
        case 0x79cfc8u: goto label_79cfc8;
        case 0x79cfccu: goto label_79cfcc;
        case 0x79cfd0u: goto label_79cfd0;
        case 0x79cfd4u: goto label_79cfd4;
        case 0x79cfd8u: goto label_79cfd8;
        case 0x79cfdcu: goto label_79cfdc;
        case 0x79cfe0u: goto label_79cfe0;
        case 0x79cfe4u: goto label_79cfe4;
        case 0x79cfe8u: goto label_79cfe8;
        case 0x79cfecu: goto label_79cfec;
        case 0x79cff0u: goto label_79cff0;
        case 0x79cff4u: goto label_79cff4;
        case 0x79cff8u: goto label_79cff8;
        case 0x79cffcu: goto label_79cffc;
        case 0x79d000u: goto label_79d000;
        case 0x79d004u: goto label_79d004;
        case 0x79d008u: goto label_79d008;
        case 0x79d00cu: goto label_79d00c;
        case 0x79d010u: goto label_79d010;
        case 0x79d014u: goto label_79d014;
        case 0x79d018u: goto label_79d018;
        case 0x79d01cu: goto label_79d01c;
        case 0x79d020u: goto label_79d020;
        case 0x79d024u: goto label_79d024;
        case 0x79d028u: goto label_79d028;
        case 0x79d02cu: goto label_79d02c;
        case 0x79d030u: goto label_79d030;
        case 0x79d034u: goto label_79d034;
        case 0x79d038u: goto label_79d038;
        case 0x79d03cu: goto label_79d03c;
        case 0x79d040u: goto label_79d040;
        case 0x79d044u: goto label_79d044;
        case 0x79d048u: goto label_79d048;
        case 0x79d04cu: goto label_79d04c;
        case 0x79d050u: goto label_79d050;
        case 0x79d054u: goto label_79d054;
        case 0x79d058u: goto label_79d058;
        case 0x79d05cu: goto label_79d05c;
        case 0x79d060u: goto label_79d060;
        case 0x79d064u: goto label_79d064;
        case 0x79d068u: goto label_79d068;
        case 0x79d06cu: goto label_79d06c;
        case 0x79d070u: goto label_79d070;
        case 0x79d074u: goto label_79d074;
        case 0x79d078u: goto label_79d078;
        case 0x79d07cu: goto label_79d07c;
        case 0x79d080u: goto label_79d080;
        case 0x79d084u: goto label_79d084;
        case 0x79d088u: goto label_79d088;
        case 0x79d08cu: goto label_79d08c;
        case 0x79d090u: goto label_79d090;
        case 0x79d094u: goto label_79d094;
        case 0x79d098u: goto label_79d098;
        case 0x79d09cu: goto label_79d09c;
        case 0x79d0a0u: goto label_79d0a0;
        case 0x79d0a4u: goto label_79d0a4;
        case 0x79d0a8u: goto label_79d0a8;
        case 0x79d0acu: goto label_79d0ac;
        case 0x79d0b0u: goto label_79d0b0;
        case 0x79d0b4u: goto label_79d0b4;
        case 0x79d0b8u: goto label_79d0b8;
        case 0x79d0bcu: goto label_79d0bc;
        case 0x79d0c0u: goto label_79d0c0;
        case 0x79d0c4u: goto label_79d0c4;
        case 0x79d0c8u: goto label_79d0c8;
        case 0x79d0ccu: goto label_79d0cc;
        case 0x79d0d0u: goto label_79d0d0;
        case 0x79d0d4u: goto label_79d0d4;
        case 0x79d0d8u: goto label_79d0d8;
        case 0x79d0dcu: goto label_79d0dc;
        case 0x79d0e0u: goto label_79d0e0;
        case 0x79d0e4u: goto label_79d0e4;
        case 0x79d0e8u: goto label_79d0e8;
        case 0x79d0ecu: goto label_79d0ec;
        case 0x79d0f0u: goto label_79d0f0;
        case 0x79d0f4u: goto label_79d0f4;
        case 0x79d0f8u: goto label_79d0f8;
        case 0x79d0fcu: goto label_79d0fc;
        case 0x79d100u: goto label_79d100;
        case 0x79d104u: goto label_79d104;
        case 0x79d108u: goto label_79d108;
        case 0x79d10cu: goto label_79d10c;
        case 0x79d110u: goto label_79d110;
        case 0x79d114u: goto label_79d114;
        case 0x79d118u: goto label_79d118;
        case 0x79d11cu: goto label_79d11c;
        case 0x79d120u: goto label_79d120;
        case 0x79d124u: goto label_79d124;
        case 0x79d128u: goto label_79d128;
        case 0x79d12cu: goto label_79d12c;
        case 0x79d130u: goto label_79d130;
        case 0x79d134u: goto label_79d134;
        case 0x79d138u: goto label_79d138;
        case 0x79d13cu: goto label_79d13c;
        case 0x79d140u: goto label_79d140;
        case 0x79d144u: goto label_79d144;
        case 0x79d148u: goto label_79d148;
        case 0x79d14cu: goto label_79d14c;
        case 0x79d150u: goto label_79d150;
        case 0x79d154u: goto label_79d154;
        case 0x79d158u: goto label_79d158;
        case 0x79d15cu: goto label_79d15c;
        case 0x79d160u: goto label_79d160;
        case 0x79d164u: goto label_79d164;
        default: break;
    }

    ctx->pc = 0x79cb78u;

label_79cb78:
    // 0x79cb78: 0x3e00008  jr          $ra
label_79cb7c:
    if (ctx->pc == 0x79CB7Cu) {
        ctx->pc = 0x79CB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CB78u;
        // 0x79cb7c: 0xac85001c  sw          $a1, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CB80u;
        goto label_79cb80;
    }
    ctx->pc = 0x79CB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79CB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CB78u;
        // 0x79cb7c: 0xac85001c  sw          $a1, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79CB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79CB80u;
label_79cb80:
    // 0x79cb80: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x79cb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_79cb84:
    // 0x79cb84: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x79cb84u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79cb88:
    // 0x79cb88: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x79cb88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_79cb8c:
    // 0x79cb8c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x79cb8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_79cb90:
    // 0x79cb90: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x79cb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_79cb94:
    // 0x79cb94: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x79cb94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_79cb98:
    // 0x79cb98: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x79cb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_79cb9c:
    // 0x79cb9c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x79cb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_79cba0:
    // 0x79cba0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x79cba0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79cba4:
    // 0x79cba4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x79cba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_79cba8:
    // 0x79cba8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x79cba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_79cbac:
    // 0x79cbac: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x79cbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_79cbb0:
    // 0x79cbb0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x79cbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_79cbb4:
    // 0x79cbb4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x79cbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_79cbb8:
    // 0x79cbb8: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x79cbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_79cbbc:
    // 0x79cbbc: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x79cbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_79cbc0:
    // 0x79cbc0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x79cbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_79cbc4:
    // 0x79cbc4: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x79cbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_79cbc8:
    // 0x79cbc8: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x79cbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_79cbcc:
    // 0x79cbcc: 0xafaa0020  sw          $t2, 0x20($sp)
    ctx->pc = 0x79cbccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 10));
label_79cbd0:
    // 0x79cbd0: 0x14620058  bne         $v1, $v0, . + 4 + (0x58 << 2)
label_79cbd4:
    if (ctx->pc == 0x79CBD4u) {
        ctx->pc = 0x79CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CBD0u;
        // 0x79cbd4: 0xafa60008  sw          $a2, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CBD8u;
        goto label_79cbd8;
    }
    ctx->pc = 0x79CBD0u;
    {
        const bool branch_taken_0x79cbd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x79CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CBD0u;
        // 0x79cbd4: 0xafa60008  sw          $a2, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cbd0) {
            ctx->pc = 0x79CD34u;
            goto label_79cd34;
        }
    }
    ctx->pc = 0x79CBD8u;
label_79cbd8:
    // 0x79cbd8: 0x84820024  lh          $v0, 0x24($a0)
    ctx->pc = 0x79cbd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
label_79cbdc:
    // 0x79cbdc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_79cbe0:
    if (ctx->pc == 0x79CBE0u) {
        ctx->pc = 0x79CBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CBDCu;
        // 0x79cbe0: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CBE4u;
        goto label_79cbe4;
    }
    ctx->pc = 0x79CBDCu;
    {
        const bool branch_taken_0x79cbdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79CBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CBDCu;
        // 0x79cbe0: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cbdc) {
            ctx->pc = 0x79CBF4u;
            goto label_79cbf4;
        }
    }
    ctx->pc = 0x79CBE4u;
label_79cbe4:
    // 0x79cbe4: 0x84830026  lh          $v1, 0x26($a0)
    ctx->pc = 0x79cbe4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 38)));
label_79cbe8:
    // 0x79cbe8: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x79cbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_79cbec:
    // 0x79cbec: 0x1000001d  b           . + 4 + (0x1D << 2)
label_79cbf0:
    if (ctx->pc == 0x79CBF0u) {
        ctx->pc = 0x79CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CBECu;
        // 0x79cbf0: 0x432823  subu        $a1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CBF4u;
        goto label_79cbf4;
    }
    ctx->pc = 0x79CBECu;
    {
        const bool branch_taken_0x79cbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CBECu;
        // 0x79cbf0: 0x432823  subu        $a1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cbec) {
            ctx->pc = 0x79CC64u;
            goto label_79cc64;
        }
    }
    ctx->pc = 0x79CBF4u;
label_79cbf4:
    // 0x79cbf4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x79cbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79cbf8:
    // 0x79cbf8: 0x84430026  lh          $v1, 0x26($v0)
    ctx->pc = 0x79cbf8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
label_79cbfc:
    // 0x79cbfc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x79cbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_79cc00:
    // 0x79cc00: 0x94870026  lhu         $a3, 0x26($a0)
    ctx->pc = 0x79cc00u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 38)));
label_79cc04:
    // 0x79cc04: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x79cc04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_79cc08:
    // 0x79cc08: 0x18400016  blez        $v0, . + 4 + (0x16 << 2)
label_79cc0c:
    if (ctx->pc == 0x79CC0Cu) {
        ctx->pc = 0x79CC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CC08u;
        // 0x79cc0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CC10u;
        goto label_79cc10;
    }
    ctx->pc = 0x79CC08u;
    {
        const bool branch_taken_0x79cc08 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x79CC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CC08u;
        // 0x79cc0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cc08) {
            ctx->pc = 0x79CC64u;
            goto label_79cc64;
        }
    }
    ctx->pc = 0x79CC10u;
label_79cc10:
    // 0x79cc10: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x79cc10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79cc14:
    // 0x79cc14: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x79cc14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_79cc18:
    // 0x79cc18: 0x24c30028  addiu       $v1, $a2, 0x28
    ctx->pc = 0x79cc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 40));
label_79cc1c:
    // 0x79cc1c: 0x0  nop
    ctx->pc = 0x79cc1cu;
    // NOP
label_79cc20:
    // 0x79cc20: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x79cc20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_79cc24:
    // 0x79cc24: 0x8fb90008  lw          $t9, 0x8($sp)
    ctx->pc = 0x79cc24u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_79cc28:
    // 0x79cc28: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x79cc28u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_79cc2c:
    // 0x79cc2c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x79cc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_79cc30:
    // 0x79cc30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x79cc30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_79cc34:
    // 0x79cc34: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x79cc34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_79cc38:
    // 0x79cc38: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x79cc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_79cc3c:
    // 0x79cc3c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x79cc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79cc40:
    // 0x79cc40: 0xe7200000  swc1        $f0, 0x0($t9)
    ctx->pc = 0x79cc40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 25), 0), bits); }
label_79cc44:
    // 0x79cc44: 0x27390004  addiu       $t9, $t9, 0x4
    ctx->pc = 0x79cc44u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
label_79cc48:
    // 0x79cc48: 0xafb90008  sw          $t9, 0x8($sp)
    ctx->pc = 0x79cc48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 25));
label_79cc4c:
    // 0x79cc4c: 0x8fbe0030  lw          $fp, 0x30($sp)
    ctx->pc = 0x79cc4cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79cc50:
    // 0x79cc50: 0x87c20026  lh          $v0, 0x26($fp)
    ctx->pc = 0x79cc50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 38)));
label_79cc54:
    // 0x79cc54: 0x1221023  subu        $v0, $t1, $v0
    ctx->pc = 0x79cc54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_79cc58:
    // 0x79cc58: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x79cc58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_79cc5c:
    // 0x79cc5c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_79cc60:
    if (ctx->pc == 0x79CC60u) {
        ctx->pc = 0x79CC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CC5Cu;
        // 0x79cc60: 0x97c70026  lhu         $a3, 0x26($fp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 38)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CC64u;
        goto label_79cc64;
    }
    ctx->pc = 0x79CC5Cu;
    {
        const bool branch_taken_0x79cc5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79CC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CC5Cu;
        // 0x79cc60: 0x97c70026  lhu         $a3, 0x26($fp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cc5c) {
            ctx->pc = 0x79CC20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79cc20;
        }
    }
    ctx->pc = 0x79CC64u;
label_79cc64:
    // 0x79cc64: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x79cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79cc68:
    // 0x79cc68: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x79cc68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_79cc6c:
    // 0x79cc6c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_79cc70:
    if (ctx->pc == 0x79CC70u) {
        ctx->pc = 0x79CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CC6Cu;
        // 0x79cc70: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CC74u;
        goto label_79cc74;
    }
    ctx->pc = 0x79CC6Cu;
    {
        const bool branch_taken_0x79cc6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CC6Cu;
        // 0x79cc70: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cc6c) {
            ctx->pc = 0x79CC8Cu;
            goto label_79cc8c;
        }
    }
    ctx->pc = 0x79CC74u;
label_79cc74:
    // 0x79cc74: 0x140302d  daddu       $a2, $t2, $zero
    ctx->pc = 0x79cc74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_79cc78:
    // 0x79cc78: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79cc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79cc7c:
    // 0x79cc7c: 0x9068001a  lbu         $t0, 0x1A($v1)
    ctx->pc = 0x79cc7cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
label_79cc80:
    // 0x79cc80: 0x40f809  jalr        $v0
label_79cc84:
    if (ctx->pc == 0x79CC84u) {
        ctx->pc = 0x79CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CC80u;
        // 0x79cc84: 0x8fa70008  lw          $a3, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CC88u;
        goto label_79cc88;
    }
    ctx->pc = 0x79CC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79CC88u);
        ctx->pc = 0x79CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CC80u;
        // 0x79cc84: 0x8fa70008  lw          $a3, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79CC80u, 0x79CC88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79CC88u;
label_79cc88:
    // 0x79cc88: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x79cc88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79cc8c:
    // 0x79cc8c: 0x1d00000e  bgtz        $t0, . + 4 + (0xE << 2)
label_79cc90:
    if (ctx->pc == 0x79CC90u) {
        ctx->pc = 0x79CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CC8Cu;
        // 0x79cc90: 0x8fa60030  lw          $a2, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CC94u;
        goto label_79cc94;
    }
    ctx->pc = 0x79CC8Cu;
    {
        const bool branch_taken_0x79cc8c = (GPR_S32(ctx, 8) > 0);
        ctx->pc = 0x79CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CC8Cu;
        // 0x79cc90: 0x8fa60030  lw          $a2, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cc8c) {
            ctx->pc = 0x79CCC8u;
            goto label_79ccc8;
        }
    }
    ctx->pc = 0x79CC94u;
label_79cc94:
    // 0x79cc94: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x79cc94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79cc98:
    // 0x79cc98: 0x84820024  lh          $v0, 0x24($a0)
    ctx->pc = 0x79cc98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
label_79cc9c:
    // 0x79cc9c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_79cca0:
    if (ctx->pc == 0x79CCA0u) {
        ctx->pc = 0x79CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CC9Cu;
        // 0x79cca0: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CCA4u;
        goto label_79cca4;
    }
    ctx->pc = 0x79CC9Cu;
    {
        const bool branch_taken_0x79cc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CC9Cu;
        // 0x79cca0: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cc9c) {
            ctx->pc = 0x79CCB0u;
            goto label_79ccb0;
        }
    }
    ctx->pc = 0x79CCA4u;
label_79cca4:
    // 0x79cca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79cca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79cca8:
    // 0x79cca8: 0xa4820024  sh          $v0, 0x24($a0)
    ctx->pc = 0x79cca8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 36), (uint16_t)GPR_U32(ctx, 2));
label_79ccac:
    // 0x79ccac: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x79ccacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79ccb0:
    // 0x79ccb0: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x79ccb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_79ccb4:
    // 0x79ccb4: 0xaca00034  sw          $zero, 0x34($a1)
    ctx->pc = 0x79ccb4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
label_79ccb8:
    // 0x79ccb8: 0xaca00028  sw          $zero, 0x28($a1)
    ctx->pc = 0x79ccb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
label_79ccbc:
    // 0x79ccbc: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x79ccbcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
label_79ccc0:
    // 0x79ccc0: 0x1000011c  b           . + 4 + (0x11C << 2)
label_79ccc4:
    if (ctx->pc == 0x79CCC4u) {
        ctx->pc = 0x79CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CCC0u;
        // 0x79ccc4: 0xaca00030  sw          $zero, 0x30($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CCC8u;
        goto label_79ccc8;
    }
    ctx->pc = 0x79CCC0u;
    {
        const bool branch_taken_0x79ccc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CCC0u;
        // 0x79ccc4: 0xaca00030  sw          $zero, 0x30($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ccc0) {
            ctx->pc = 0x79D134u;
            goto label_79d134;
        }
    }
    ctx->pc = 0x79CCC8u;
label_79ccc8:
    // 0x79ccc8: 0x84c20024  lh          $v0, 0x24($a2)
    ctx->pc = 0x79ccc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 36)));
label_79cccc:
    // 0x79cccc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_79ccd0:
    if (ctx->pc == 0x79CCD0u) {
        ctx->pc = 0x79CCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CCCCu;
        // 0x79ccd0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CCD4u;
        goto label_79ccd4;
    }
    ctx->pc = 0x79CCCCu;
    {
        const bool branch_taken_0x79cccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79CCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CCCCu;
        // 0x79ccd0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cccc) {
            ctx->pc = 0x79CCF8u;
            goto label_79ccf8;
        }
    }
    ctx->pc = 0x79CCD4u;
label_79ccd4:
    // 0x79ccd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x79ccd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79ccd8:
    // 0x79ccd8: 0x84c20026  lh          $v0, 0x26($a2)
    ctx->pc = 0x79ccd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 38)));
label_79ccdc:
    // 0x79ccdc: 0xa4c30024  sh          $v1, 0x24($a2)
    ctx->pc = 0x79ccdcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 36), (uint16_t)GPR_U32(ctx, 3));
label_79cce0:
    // 0x79cce0: 0x8fb90000  lw          $t9, 0x0($sp)
    ctx->pc = 0x79cce0u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_79cce4:
    // 0x79cce4: 0x8fbe0008  lw          $fp, 0x8($sp)
    ctx->pc = 0x79cce4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_79cce8:
    // 0x79cce8: 0x3221023  subu        $v0, $t9, $v0
    ctx->pc = 0x79cce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
label_79ccec:
    // 0x79ccec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x79ccecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_79ccf0:
    // 0x79ccf0: 0x10000005  b           . + 4 + (0x5 << 2)
label_79ccf4:
    if (ctx->pc == 0x79CCF4u) {
        ctx->pc = 0x79CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CCF0u;
        // 0x79ccf4: 0x3c23821  addu        $a3, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CCF8u;
        goto label_79ccf8;
    }
    ctx->pc = 0x79CCF0u;
    {
        const bool branch_taken_0x79ccf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CCF0u;
        // 0x79ccf4: 0x3c23821  addu        $a3, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ccf0) {
            ctx->pc = 0x79CD08u;
            goto label_79cd08;
        }
    }
    ctx->pc = 0x79CCF8u;
label_79ccf8:
    // 0x79ccf8: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x79ccf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_79ccfc:
    // 0x79ccfc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x79ccfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_79cd00:
    // 0x79cd00: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x79cd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_79cd04:
    // 0x79cd04: 0x823821  addu        $a3, $a0, $v0
    ctx->pc = 0x79cd04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_79cd08:
    // 0x79cd08: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x79cd08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79cd0c:
    // 0x79cd0c: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x79cd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79cd10:
    // 0x79cd10: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x79cd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_79cd14:
    // 0x79cd14: 0xe4a10028  swc1        $f1, 0x28($a1)
    ctx->pc = 0x79cd14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
label_79cd18:
    // 0x79cd18: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x79cd18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79cd1c:
    // 0x79cd1c: 0xe4a0002c  swc1        $f0, 0x2C($a1)
    ctx->pc = 0x79cd1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 44), bits); }
label_79cd20:
    // 0x79cd20: 0xc4e10008  lwc1        $f1, 0x8($a3)
    ctx->pc = 0x79cd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79cd24:
    // 0x79cd24: 0xe4a10030  swc1        $f1, 0x30($a1)
    ctx->pc = 0x79cd24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
label_79cd28:
    // 0x79cd28: 0xc4e0000c  lwc1        $f0, 0xC($a3)
    ctx->pc = 0x79cd28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79cd2c:
    // 0x79cd2c: 0x10000101  b           . + 4 + (0x101 << 2)
label_79cd30:
    if (ctx->pc == 0x79CD30u) {
        ctx->pc = 0x79CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CD2Cu;
        // 0x79cd30: 0xe4a00034  swc1        $f0, 0x34($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 52), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CD34u;
        goto label_79cd34;
    }
    ctx->pc = 0x79CD2Cu;
    {
        const bool branch_taken_0x79cd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CD2Cu;
        // 0x79cd30: 0xe4a00034  swc1        $f0, 0x34($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cd2c) {
            ctx->pc = 0x79D134u;
            goto label_79d134;
        }
    }
    ctx->pc = 0x79CD34u;
label_79cd34:
    // 0x79cd34: 0x8fb90000  lw          $t9, 0x0($sp)
    ctx->pc = 0x79cd34u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_79cd38:
    // 0x79cd38: 0x8fbe0030  lw          $fp, 0x30($sp)
    ctx->pc = 0x79cd38u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79cd3c:
    // 0x79cd3c: 0x791018  mult        $v0, $v1, $t9
    ctx->pc = 0x79cd3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_79cd40:
    // 0x79cd40: 0x8fc30020  lw          $v1, 0x20($fp)
    ctx->pc = 0x79cd40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_79cd44:
    // 0x79cd44: 0x87c40024  lh          $a0, 0x24($fp)
    ctx->pc = 0x79cd44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 36)));
label_79cd48:
    // 0x79cd48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79cd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_79cd4c:
    // 0x79cd4c: 0x14800013  bnez        $a0, . + 4 + (0x13 << 2)
label_79cd50:
    if (ctx->pc == 0x79CD50u) {
        ctx->pc = 0x79CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CD4Cu;
        // 0x79cd50: 0x22c02  srl         $a1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CD54u;
        goto label_79cd54;
    }
    ctx->pc = 0x79CD4Cu;
    {
        const bool branch_taken_0x79cd4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x79CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CD4Cu;
        // 0x79cd50: 0x22c02  srl         $a1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cd4c) {
            ctx->pc = 0x79CD9Cu;
            goto label_79cd9c;
        }
    }
    ctx->pc = 0x79CD54u;
label_79cd54:
    // 0x79cd54: 0x87c30026  lh          $v1, 0x26($fp)
    ctx->pc = 0x79cd54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 38)));
label_79cd58:
    // 0x79cd58: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x79cd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_79cd5c:
    // 0x79cd5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x79cd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79cd60:
    // 0x79cd60: 0x1860001a  blez        $v1, . + 4 + (0x1A << 2)
label_79cd64:
    if (ctx->pc == 0x79CD64u) {
        ctx->pc = 0x79CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CD60u;
        // 0x79cd64: 0x432823  subu        $a1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CD68u;
        goto label_79cd68;
    }
    ctx->pc = 0x79CD60u;
    {
        const bool branch_taken_0x79cd60 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x79CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CD60u;
        // 0x79cd64: 0x432823  subu        $a1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cd60) {
            ctx->pc = 0x79CDCCu;
            goto label_79cdcc;
        }
    }
    ctx->pc = 0x79CD68u;
label_79cd68:
    // 0x79cd68: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x79cd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_79cd6c:
    // 0x79cd6c: 0x0  nop
    ctx->pc = 0x79cd6cu;
    // NOP
label_79cd70:
    // 0x79cd70: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x79cd70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_79cd74:
    // 0x79cd74: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x79cd74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_79cd78:
    // 0x79cd78: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x79cd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_79cd7c:
    // 0x79cd7c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x79cd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79cd80:
    // 0x79cd80: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x79cd80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_79cd84:
    // 0x79cd84: 0x84620026  lh          $v0, 0x26($v1)
    ctx->pc = 0x79cd84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
label_79cd88:
    // 0x79cd88: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x79cd88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_79cd8c:
    // 0x79cd8c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_79cd90:
    if (ctx->pc == 0x79CD90u) {
        ctx->pc = 0x79CD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CD8Cu;
        // 0x79cd90: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CD94u;
        goto label_79cd94;
    }
    ctx->pc = 0x79CD8Cu;
    {
        const bool branch_taken_0x79cd8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79CD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CD8Cu;
        // 0x79cd90: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cd8c) {
            ctx->pc = 0x79CD70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79cd70;
        }
    }
    ctx->pc = 0x79CD94u;
label_79cd94:
    // 0x79cd94: 0x1000000d  b           . + 4 + (0xD << 2)
label_79cd98:
    if (ctx->pc == 0x79CD98u) {
        ctx->pc = 0x79CD9Cu;
        goto label_79cd9c;
    }
    ctx->pc = 0x79CD94u;
    {
        const bool branch_taken_0x79cd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79cd94) {
            ctx->pc = 0x79CDCCu;
            goto label_79cdcc;
        }
    }
    ctx->pc = 0x79CD9Cu;
label_79cd9c:
    // 0x79cd9c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x79cd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79cda0:
    // 0x79cda0: 0x8fb90020  lw          $t9, 0x20($sp)
    ctx->pc = 0x79cda0u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_79cda4:
    // 0x79cda4: 0xc4800028  lwc1        $f0, 0x28($a0)
    ctx->pc = 0x79cda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79cda8:
    // 0x79cda8: 0xe7200000  swc1        $f0, 0x0($t9)
    ctx->pc = 0x79cda8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 25), 0), bits); }
label_79cdac:
    // 0x79cdac: 0xc481002c  lwc1        $f1, 0x2C($a0)
    ctx->pc = 0x79cdacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79cdb0:
    // 0x79cdb0: 0xe7210004  swc1        $f1, 0x4($t9)
    ctx->pc = 0x79cdb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 25), 4), bits); }
label_79cdb4:
    // 0x79cdb4: 0xc4800030  lwc1        $f0, 0x30($a0)
    ctx->pc = 0x79cdb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79cdb8:
    // 0x79cdb8: 0xe7200008  swc1        $f0, 0x8($t9)
    ctx->pc = 0x79cdb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 25), 8), bits); }
label_79cdbc:
    // 0x79cdbc: 0xc4810034  lwc1        $f1, 0x34($a0)
    ctx->pc = 0x79cdbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79cdc0:
    // 0x79cdc0: 0xe721000c  swc1        $f1, 0xC($t9)
    ctx->pc = 0x79cdc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 25), 12), bits); }
label_79cdc4:
    // 0x79cdc4: 0x27390010  addiu       $t9, $t9, 0x10
    ctx->pc = 0x79cdc4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 16));
label_79cdc8:
    // 0x79cdc8: 0xafb90020  sw          $t9, 0x20($sp)
    ctx->pc = 0x79cdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 25));
label_79cdcc:
    // 0x79cdcc: 0x18a00018  blez        $a1, . + 4 + (0x18 << 2)
label_79cdd0:
    if (ctx->pc == 0x79CDD0u) {
        ctx->pc = 0x79CDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CDCCu;
        // 0x79cdd0: 0x8fbe0030  lw          $fp, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CDD4u;
        goto label_79cdd4;
    }
    ctx->pc = 0x79CDCCu;
    {
        const bool branch_taken_0x79cdcc = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x79CDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CDCCu;
        // 0x79cdd0: 0x8fbe0030  lw          $fp, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cdcc) {
            ctx->pc = 0x79CE30u;
            goto label_79ce30;
        }
    }
    ctx->pc = 0x79CDD4u;
label_79cdd4:
    // 0x79cdd4: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x79cdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_79cdd8:
    // 0x79cdd8: 0x50800016  beql        $a0, $zero, . + 4 + (0x16 << 2)
label_79cddc:
    if (ctx->pc == 0x79CDDCu) {
        ctx->pc = 0x79CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CDD8u;
        // 0x79cddc: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CDE0u;
        goto label_79cde0;
    }
    ctx->pc = 0x79CDD8u;
    {
        const bool branch_taken_0x79cdd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x79cdd8) {
            ctx->pc = 0x79CDDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79CDD8u;
            // 0x79cddc: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79CE34u;
            goto label_79ce34;
        }
    }
    ctx->pc = 0x79CDE0u;
label_79cde0:
    // 0x79cde0: 0x93c8001a  lbu         $t0, 0x1A($fp)
    ctx->pc = 0x79cde0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 26)));
label_79cde4:
    // 0x79cde4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79cde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79cde8:
    // 0x79cde8: 0x40f809  jalr        $v0
label_79cdec:
    if (ctx->pc == 0x79CDECu) {
        ctx->pc = 0x79CDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CDE8u;
        // 0x79cdec: 0x8fa70020  lw          $a3, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CDF0u;
        goto label_79cdf0;
    }
    ctx->pc = 0x79CDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79CDF0u);
        ctx->pc = 0x79CDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CDE8u;
        // 0x79cdec: 0x8fa70020  lw          $a3, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79CDE8u, 0x79CDF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79CDF0u;
label_79cdf0:
    // 0x79cdf0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x79cdf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79cdf4:
    // 0x79cdf4: 0x1d00000f  bgtz        $t0, . + 4 + (0xF << 2)
label_79cdf8:
    if (ctx->pc == 0x79CDF8u) {
        ctx->pc = 0x79CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CDF4u;
        // 0x79cdf8: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CDFCu;
        goto label_79cdfc;
    }
    ctx->pc = 0x79CDF4u;
    {
        const bool branch_taken_0x79cdf4 = (GPR_S32(ctx, 8) > 0);
        ctx->pc = 0x79CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CDF4u;
        // 0x79cdf8: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cdf4) {
            ctx->pc = 0x79CE34u;
            goto label_79ce34;
        }
    }
    ctx->pc = 0x79CDFCu;
label_79cdfc:
    // 0x79cdfc: 0x87c20024  lh          $v0, 0x24($fp)
    ctx->pc = 0x79cdfcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 36)));
label_79ce00:
    // 0x79ce00: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_79ce04:
    if (ctx->pc == 0x79CE04u) {
        ctx->pc = 0x79CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CE00u;
        // 0x79ce04: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CE08u;
        goto label_79ce08;
    }
    ctx->pc = 0x79CE00u;
    {
        const bool branch_taken_0x79ce00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CE00u;
        // 0x79ce04: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ce00) {
            ctx->pc = 0x79CE14u;
            goto label_79ce14;
        }
    }
    ctx->pc = 0x79CE08u;
label_79ce08:
    // 0x79ce08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79ce08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79ce0c:
    // 0x79ce0c: 0xa7c20024  sh          $v0, 0x24($fp)
    ctx->pc = 0x79ce0cu;
    WRITE16(ADD32(GPR_U32(ctx, 30), 36), (uint16_t)GPR_U32(ctx, 2));
label_79ce10:
    // 0x79ce10: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x79ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79ce14:
    // 0x79ce14: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x79ce14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_79ce18:
    // 0x79ce18: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x79ce18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_79ce1c:
    // 0x79ce1c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x79ce1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79ce20:
    // 0x79ce20: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x79ce20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
label_79ce24:
    // 0x79ce24: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x79ce24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
label_79ce28:
    // 0x79ce28: 0x100000c2  b           . + 4 + (0xC2 << 2)
label_79ce2c:
    if (ctx->pc == 0x79CE2Cu) {
        ctx->pc = 0x79CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CE28u;
        // 0x79ce2c: 0xac600030  sw          $zero, 0x30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CE30u;
        goto label_79ce30;
    }
    ctx->pc = 0x79CE28u;
    {
        const bool branch_taken_0x79ce28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CE28u;
        // 0x79ce2c: 0xac600030  sw          $zero, 0x30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ce28) {
            ctx->pc = 0x79D134u;
            goto label_79d134;
        }
    }
    ctx->pc = 0x79CE30u;
label_79ce30:
    // 0x79ce30: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x79ce30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79ce34:
    // 0x79ce34: 0x84820024  lh          $v0, 0x24($a0)
    ctx->pc = 0x79ce34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
label_79ce38:
    // 0x79ce38: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_79ce3c:
    if (ctx->pc == 0x79CE3Cu) {
        ctx->pc = 0x79CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CE38u;
        // 0x79ce3c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CE40u;
        goto label_79ce40;
    }
    ctx->pc = 0x79CE38u;
    {
        const bool branch_taken_0x79ce38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CE38u;
        // 0x79ce3c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ce38) {
            ctx->pc = 0x79CE5Cu;
            goto label_79ce5c;
        }
    }
    ctx->pc = 0x79CE40u;
label_79ce40:
    // 0x79ce40: 0x84830026  lh          $v1, 0x26($a0)
    ctx->pc = 0x79ce40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 38)));
label_79ce44:
    // 0x79ce44: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x79ce44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_79ce48:
    // 0x79ce48: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x79ce48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_79ce4c:
    // 0x79ce4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x79ce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_79ce50:
    // 0x79ce50: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x79ce50u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_79ce54:
    // 0x79ce54: 0x10000004  b           . + 4 + (0x4 << 2)
label_79ce58:
    if (ctx->pc == 0x79CE58u) {
        ctx->pc = 0x79CE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CE54u;
        // 0x79ce58: 0xafa50020  sw          $a1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CE5Cu;
        goto label_79ce5c;
    }
    ctx->pc = 0x79CE54u;
    {
        const bool branch_taken_0x79ce54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CE54u;
        // 0x79ce58: 0xafa50020  sw          $a1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ce54) {
            ctx->pc = 0x79CE68u;
            goto label_79ce68;
        }
    }
    ctx->pc = 0x79CE5Cu;
label_79ce5c:
    // 0x79ce5c: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x79ce5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79ce60:
    // 0x79ce60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79ce64:
    // 0x79ce64: 0xa4c20024  sh          $v0, 0x24($a2)
    ctx->pc = 0x79ce64u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 36), (uint16_t)GPR_U32(ctx, 2));
label_79ce68:
    // 0x79ce68: 0x8fb90004  lw          $t9, 0x4($sp)
    ctx->pc = 0x79ce68u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_79ce6c:
    // 0x79ce6c: 0x8fbe0000  lw          $fp, 0x0($sp)
    ctx->pc = 0x79ce6cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_79ce70:
    // 0x79ce70: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x79ce70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_79ce74:
    // 0x79ce74: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x79ce74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_79ce78:
    // 0x79ce78: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x79ce78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
label_79ce7c:
    // 0x79ce7c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x79ce7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_79ce80:
    // 0x79ce80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79ce80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79ce84:
    // 0x79ce84: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x79ce84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_79ce88:
    // 0x79ce88: 0x8c8a001c  lw          $t2, 0x1C($a0)
    ctx->pc = 0x79ce88u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_79ce8c:
    // 0x79ce8c: 0xa4080  sll         $t0, $t2, 2
    ctx->pc = 0x79ce8cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_79ce90:
    // 0x79ce90: 0x71084488  pextlw      $t0, $t0, $t0
    ctx->pc = 0x79ce90u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLW(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8)));
label_79ce94:
    // 0x79ce94: 0x71084488  pextlw      $t0, $t0, $t0
    ctx->pc = 0x79ce94u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLW(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8)));
label_79ce98:
    // 0x79ce98: 0xa5840  sll         $t3, $t2, 1
    ctx->pc = 0x79ce98u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
label_79ce9c:
    // 0x79ce9c: 0x16a6020  add         $t4, $t3, $t2
    ctx->pc = 0x79ce9cu;
    {     int32_t rs_val = GPR_S32(ctx, 11);     int32_t rt_val = GPR_S32(ctx, 10);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 12, (int32_t)result);     } }
label_79cea0:
    // 0x79cea0: 0x71604c88  pextlw      $t1, $t3, $zero
    ctx->pc = 0x79cea0u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLW(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
label_79cea4:
    // 0x79cea4: 0x718a7488  pextlw      $t6, $t4, $t2
    ctx->pc = 0x79cea4u;
    SET_GPR_VEC(ctx, 14, PS2_PEXTLW(GPR_VEC(ctx, 12), GPR_VEC(ctx, 10)));
label_79cea8:
    // 0x79cea8: 0x71c94c88  pextlw      $t1, $t6, $t1
    ctx->pc = 0x79cea8u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLW(GPR_VEC(ctx, 14), GPR_VEC(ctx, 9)));
label_79ceac:
    // 0x79ceac: 0x71285008  paddw       $t2, $t1, $t0
    ctx->pc = 0x79ceacu;
    SET_GPR_VEC(ctx, 10, PS2_PADDW(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
label_79ceb0:
    // 0x79ceb0: 0x71485808  paddw       $t3, $t2, $t0
    ctx->pc = 0x79ceb0u;
    SET_GPR_VEC(ctx, 11, PS2_PADDW(GPR_VEC(ctx, 10), GPR_VEC(ctx, 8)));
label_79ceb4:
    // 0x79ceb4: 0x71686008  paddw       $t4, $t3, $t0
    ctx->pc = 0x79ceb4u;
    SET_GPR_VEC(ctx, 12, PS2_PADDW(GPR_VEC(ctx, 11), GPR_VEC(ctx, 8)));
label_79ceb8:
    // 0x79ceb8: 0x700840bc  psllw       $t0, $t0, 2
    ctx->pc = 0x79ceb8u;
    SET_GPR_VEC(ctx, 8, _mm_slli_epi32(GPR_VEC(ctx, 8), 2));
label_79cebc:
    // 0x79cebc: 0x8c8d0020  lw          $t5, 0x20($a0)
    ctx->pc = 0x79cebcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_79cec0:
    // 0x79cec0: 0x71ad6c88  pextlw      $t5, $t5, $t5
    ctx->pc = 0x79cec0u;
    SET_GPR_VEC(ctx, 13, PS2_PEXTLW(GPR_VEC(ctx, 13), GPR_VEC(ctx, 13)));
label_79cec4:
    // 0x79cec4: 0x71ad6c88  pextlw      $t5, $t5, $t5
    ctx->pc = 0x79cec4u;
    SET_GPR_VEC(ctx, 13, PS2_PEXTLW(GPR_VEC(ctx, 13), GPR_VEC(ctx, 13)));
label_79cec8:
    // 0x79cec8: 0x3c0e3780  lui         $t6, 0x3780
    ctx->pc = 0x79cec8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)14208 << 16));
label_79cecc:
    // 0x79cecc: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x79ceccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
label_79ced0:
    // 0x79ced0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x79ced0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_79ced4:
    // 0x79ced4: 0xa72820  add         $a1, $a1, $a3
    ctx->pc = 0x79ced4u;
    {     int32_t rs_val = GPR_S32(ctx, 5);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
label_79ced8:
    // 0x79ced8: 0x4180004  mtsab       $zero, 0x4
    ctx->pc = 0x79ced8u;
    ctx->sa = ((GPR_U32(ctx, 0) ^ (uint32_t)4) & 0xF) << 3;
label_79cedc:
    // 0x79cedc: 0x71a97008  paddw       $t6, $t5, $t1
    ctx->pc = 0x79cedcu;
    SET_GPR_VEC(ctx, 14, PS2_PADDW(GPR_VEC(ctx, 13), GPR_VEC(ctx, 9)));
label_79cee0:
    // 0x79cee0: 0x71aa7808  paddw       $t7, $t5, $t2
    ctx->pc = 0x79cee0u;
    SET_GPR_VEC(ctx, 15, PS2_PADDW(GPR_VEC(ctx, 13), GPR_VEC(ctx, 10)));
label_79cee4:
    // 0x79cee4: 0x71ab8008  paddw       $s0, $t5, $t3
    ctx->pc = 0x79cee4u;
    SET_GPR_VEC(ctx, 16, PS2_PADDW(GPR_VEC(ctx, 13), GPR_VEC(ctx, 11)));
label_79cee8:
    // 0x79cee8: 0x71ac8808  paddw       $s1, $t5, $t4
    ctx->pc = 0x79cee8u;
    SET_GPR_VEC(ctx, 17, PS2_PADDW(GPR_VEC(ctx, 13), GPR_VEC(ctx, 12)));
label_79ceec:
    // 0x79ceec: 0x71a86808  paddw       $t5, $t5, $t0
    ctx->pc = 0x79ceecu;
    SET_GPR_VEC(ctx, 13, PS2_PADDW(GPR_VEC(ctx, 13), GPR_VEC(ctx, 8)));
label_79cef0:
    // 0x79cef0: 0x700e92a9  pinteh      $s2, $zero, $t6
    ctx->pc = 0x79cef0u;
    SET_GPR_VEC(ctx, 18, PS2_PINTEH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 14)));
label_79cef4:
    // 0x79cef4: 0x700f9aa9  pinteh      $s3, $zero, $t7
    ctx->pc = 0x79cef4u;
    SET_GPR_VEC(ctx, 19, PS2_PINTEH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 15)));
label_79cef8:
    // 0x79cef8: 0x7010a2a9  pinteh      $s4, $zero, $s0
    ctx->pc = 0x79cef8u;
    SET_GPR_VEC(ctx, 20, PS2_PINTEH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
label_79cefc:
    // 0x79cefc: 0x7011aaa9  pinteh      $s5, $zero, $s1
    ctx->pc = 0x79cefcu;
    SET_GPR_VEC(ctx, 21, PS2_PINTEH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 17)));
label_79cf00:
    // 0x79cf00: 0x48b21000  qmtc2.ni    $s2, $vf2
    ctx->pc = 0x79cf00u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 18));
label_79cf04:
    // 0x79cf04: 0x48b31800  qmtc2.ni    $s3, $vf3
    ctx->pc = 0x79cf04u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 19));
label_79cf08:
    // 0x79cf08: 0x48b42000  qmtc2.ni    $s4, $vf4
    ctx->pc = 0x79cf08u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 20));
label_79cf0c:
    // 0x79cf0c: 0x48b52800  qmtc2.ni    $s5, $vf5
    ctx->pc = 0x79cf0cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 21));
label_79cf10:
    // 0x79cf10: 0x4be2113c  vitof0.xyzw $vf2, $vf2
    ctx->pc = 0x79cf10u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[2]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_79cf14:
    // 0x79cf14: 0x4be3193c  vitof0.xyzw $vf3, $vf3
    ctx->pc = 0x79cf14u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[3]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_79cf18:
    // 0x79cf18: 0x70c69488  pextlw      $s2, $a2, $a2
    ctx->pc = 0x79cf18u;
    SET_GPR_VEC(ctx, 18, PS2_PEXTLW(GPR_VEC(ctx, 6), GPR_VEC(ctx, 6)));
label_79cf1c:
    // 0x79cf1c: 0x4be4213c  vitof0.xyzw $vf4, $vf4
    ctx->pc = 0x79cf1cu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_79cf20:
    // 0x79cf20: 0x4be5293c  vitof0.xyzw $vf5, $vf5
    ctx->pc = 0x79cf20u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[5]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_79cf24:
    // 0x79cf24: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x79cf24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_79cf28:
    // 0x79cf28: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x79cf28u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_79cf2c:
    // 0x79cf2c: 0x72529488  pextlw      $s2, $s2, $s2
    ctx->pc = 0x79cf2cu;
    SET_GPR_VEC(ctx, 18, PS2_PEXTLW(GPR_VEC(ctx, 18), GPR_VEC(ctx, 18)));
label_79cf30:
    // 0x79cf30: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x79cf30u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_79cf34:
    // 0x79cf34: 0x4be12958  vmulx.xyzw  $vf5, $vf5, $vf1x
    ctx->pc = 0x79cf34u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_79cf38:
    // 0x79cf38: 0x700e743e  psrlw       $t6, $t6, 16
    ctx->pc = 0x79cf38u;
    SET_GPR_VEC(ctx, 14, _mm_srli_epi32(GPR_VEC(ctx, 14), 16));
label_79cf3c:
    // 0x79cf3c: 0x700f7c3e  psrlw       $t7, $t7, 16
    ctx->pc = 0x79cf3cu;
    SET_GPR_VEC(ctx, 15, _mm_srli_epi32(GPR_VEC(ctx, 15), 16));
label_79cf40:
    // 0x79cf40: 0x7010843e  psrlw       $s0, $s0, 16
    ctx->pc = 0x79cf40u;
    SET_GPR_VEC(ctx, 16, _mm_srli_epi32(GPR_VEC(ctx, 16), 16));
label_79cf44:
    // 0x79cf44: 0x70118c3e  psrlw       $s1, $s1, 16
    ctx->pc = 0x79cf44u;
    SET_GPR_VEC(ctx, 17, _mm_srli_epi32(GPR_VEC(ctx, 17), 16));
label_79cf48:
    // 0x79cf48: 0x700e70bc  psllw       $t6, $t6, 2
    ctx->pc = 0x79cf48u;
    SET_GPR_VEC(ctx, 14, _mm_slli_epi32(GPR_VEC(ctx, 14), 2));
label_79cf4c:
    // 0x79cf4c: 0x700f78bc  psllw       $t7, $t7, 2
    ctx->pc = 0x79cf4cu;
    SET_GPR_VEC(ctx, 15, _mm_slli_epi32(GPR_VEC(ctx, 15), 2));
label_79cf50:
    // 0x79cf50: 0x701080bc  psllw       $s0, $s0, 2
    ctx->pc = 0x79cf50u;
    SET_GPR_VEC(ctx, 16, _mm_slli_epi32(GPR_VEC(ctx, 16), 2));
label_79cf54:
    // 0x79cf54: 0x701188bc  psllw       $s1, $s1, 2
    ctx->pc = 0x79cf54u;
    SET_GPR_VEC(ctx, 17, _mm_slli_epi32(GPR_VEC(ctx, 17), 2));
label_79cf58:
    // 0x79cf58: 0x71d27008  paddw       $t6, $t6, $s2
    ctx->pc = 0x79cf58u;
    SET_GPR_VEC(ctx, 14, PS2_PADDW(GPR_VEC(ctx, 14), GPR_VEC(ctx, 18)));
label_79cf5c:
    // 0x79cf5c: 0x71f27808  paddw       $t7, $t7, $s2
    ctx->pc = 0x79cf5cu;
    SET_GPR_VEC(ctx, 15, PS2_PADDW(GPR_VEC(ctx, 15), GPR_VEC(ctx, 18)));
label_79cf60:
    // 0x79cf60: 0x72128008  paddw       $s0, $s0, $s2
    ctx->pc = 0x79cf60u;
    SET_GPR_VEC(ctx, 16, PS2_PADDW(GPR_VEC(ctx, 16), GPR_VEC(ctx, 18)));
label_79cf64:
    // 0x79cf64: 0x72328808  paddw       $s1, $s1, $s2
    ctx->pc = 0x79cf64u;
    SET_GPR_VEC(ctx, 17, PS2_PADDW(GPR_VEC(ctx, 17), GPR_VEC(ctx, 18)));
label_79cf68:
    // 0x79cf68: 0x700e96e8  qfsrv       $s2, $zero, $t6
    ctx->pc = 0x79cf68u;
    SET_GPR_VEC(ctx, 18, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 14), ctx->sa & 0x7F));
label_79cf6c:
    // 0x79cf6c: 0x8dd30000  lw          $s3, 0x0($t6)
    ctx->pc = 0x79cf6cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_79cf70:
    // 0x79cf70: 0x8dd40004  lw          $s4, 0x4($t6)
    ctx->pc = 0x79cf70u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_79cf74:
    // 0x79cf74: 0x701276e8  qfsrv       $t6, $zero, $s2
    ctx->pc = 0x79cf74u;
    SET_GPR_VEC(ctx, 14, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 18), ctx->sa & 0x7F));
label_79cf78:
    // 0x79cf78: 0x8e550000  lw          $s5, 0x0($s2)
    ctx->pc = 0x79cf78u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_79cf7c:
    // 0x79cf7c: 0x8e560004  lw          $s6, 0x4($s2)
    ctx->pc = 0x79cf7cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_79cf80:
    // 0x79cf80: 0xe903e  dsrl32      $s2, $t6, 0
    ctx->pc = 0x79cf80u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 14) >> (32 + 0));
label_79cf84:
    // 0x79cf84: 0x8dd70000  lw          $s7, 0x0($t6)
    ctx->pc = 0x79cf84u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_79cf88:
    // 0x79cf88: 0x8dd80004  lw          $t8, 0x4($t6)
    ctx->pc = 0x79cf88u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_79cf8c:
    // 0x79cf8c: 0x72f39c88  pextlw      $s3, $s7, $s3
    ctx->pc = 0x79cf8cu;
    SET_GPR_VEC(ctx, 19, PS2_PEXTLW(GPR_VEC(ctx, 23), GPR_VEC(ctx, 19)));
label_79cf90:
    // 0x79cf90: 0x8e570000  lw          $s7, 0x0($s2)
    ctx->pc = 0x79cf90u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_79cf94:
    // 0x79cf94: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x79cf94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_79cf98:
    // 0x79cf98: 0x7314a488  pextlw      $s4, $t8, $s4
    ctx->pc = 0x79cf98u;
    SET_GPR_VEC(ctx, 20, PS2_PEXTLW(GPR_VEC(ctx, 24), GPR_VEC(ctx, 20)));
label_79cf9c:
    // 0x79cf9c: 0x72f5ac88  pextlw      $s5, $s7, $s5
    ctx->pc = 0x79cf9cu;
    SET_GPR_VEC(ctx, 21, PS2_PEXTLW(GPR_VEC(ctx, 23), GPR_VEC(ctx, 21)));
label_79cfa0:
    // 0x79cfa0: 0x71d6b488  pextlw      $s6, $t6, $s6
    ctx->pc = 0x79cfa0u;
    SET_GPR_VEC(ctx, 22, PS2_PEXTLW(GPR_VEC(ctx, 14), GPR_VEC(ctx, 22)));
label_79cfa4:
    // 0x79cfa4: 0x72b39c88  pextlw      $s3, $s5, $s3
    ctx->pc = 0x79cfa4u;
    SET_GPR_VEC(ctx, 19, PS2_PEXTLW(GPR_VEC(ctx, 21), GPR_VEC(ctx, 19)));
label_79cfa8:
    // 0x79cfa8: 0x72d4a488  pextlw      $s4, $s6, $s4
    ctx->pc = 0x79cfa8u;
    SET_GPR_VEC(ctx, 20, PS2_PEXTLW(GPR_VEC(ctx, 22), GPR_VEC(ctx, 20)));
label_79cfac:
    // 0x79cfac: 0x48b33000  qmtc2.ni    $s3, $vf6
    ctx->pc = 0x79cfacu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 19));
label_79cfb0:
    // 0x79cfb0: 0x48b45000  qmtc2.ni    $s4, $vf10
    ctx->pc = 0x79cfb0u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(GPR_VEC(ctx, 20));
label_79cfb4:
    // 0x79cfb4: 0x700f96e8  qfsrv       $s2, $zero, $t7
    ctx->pc = 0x79cfb4u;
    SET_GPR_VEC(ctx, 18, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 15), ctx->sa & 0x7F));
label_79cfb8:
    // 0x79cfb8: 0x8df30000  lw          $s3, 0x0($t7)
    ctx->pc = 0x79cfb8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_79cfbc:
    // 0x79cfbc: 0x8df40004  lw          $s4, 0x4($t7)
    ctx->pc = 0x79cfbcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_79cfc0:
    // 0x79cfc0: 0x70127ee8  qfsrv       $t7, $zero, $s2
    ctx->pc = 0x79cfc0u;
    SET_GPR_VEC(ctx, 15, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 18), ctx->sa & 0x7F));
label_79cfc4:
    // 0x79cfc4: 0x8e550000  lw          $s5, 0x0($s2)
    ctx->pc = 0x79cfc4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_79cfc8:
    // 0x79cfc8: 0x8e560004  lw          $s6, 0x4($s2)
    ctx->pc = 0x79cfc8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_79cfcc:
    // 0x79cfcc: 0xf903e  dsrl32      $s2, $t7, 0
    ctx->pc = 0x79cfccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 15) >> (32 + 0));
label_79cfd0:
    // 0x79cfd0: 0x8df70000  lw          $s7, 0x0($t7)
    ctx->pc = 0x79cfd0u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_79cfd4:
    // 0x79cfd4: 0x8df80004  lw          $t8, 0x4($t7)
    ctx->pc = 0x79cfd4u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_79cfd8:
    // 0x79cfd8: 0x72f39c88  pextlw      $s3, $s7, $s3
    ctx->pc = 0x79cfd8u;
    SET_GPR_VEC(ctx, 19, PS2_PEXTLW(GPR_VEC(ctx, 23), GPR_VEC(ctx, 19)));
label_79cfdc:
    // 0x79cfdc: 0x8e570000  lw          $s7, 0x0($s2)
    ctx->pc = 0x79cfdcu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_79cfe0:
    // 0x79cfe0: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x79cfe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_79cfe4:
    // 0x79cfe4: 0x7314a488  pextlw      $s4, $t8, $s4
    ctx->pc = 0x79cfe4u;
    SET_GPR_VEC(ctx, 20, PS2_PEXTLW(GPR_VEC(ctx, 24), GPR_VEC(ctx, 20)));
label_79cfe8:
    // 0x79cfe8: 0x72f5ac88  pextlw      $s5, $s7, $s5
    ctx->pc = 0x79cfe8u;
    SET_GPR_VEC(ctx, 21, PS2_PEXTLW(GPR_VEC(ctx, 23), GPR_VEC(ctx, 21)));
label_79cfec:
    // 0x79cfec: 0x71d6b488  pextlw      $s6, $t6, $s6
    ctx->pc = 0x79cfecu;
    SET_GPR_VEC(ctx, 22, PS2_PEXTLW(GPR_VEC(ctx, 14), GPR_VEC(ctx, 22)));
label_79cff0:
    // 0x79cff0: 0x72b39c88  pextlw      $s3, $s5, $s3
    ctx->pc = 0x79cff0u;
    SET_GPR_VEC(ctx, 19, PS2_PEXTLW(GPR_VEC(ctx, 21), GPR_VEC(ctx, 19)));
label_79cff4:
    // 0x79cff4: 0x72d4a488  pextlw      $s4, $s6, $s4
    ctx->pc = 0x79cff4u;
    SET_GPR_VEC(ctx, 20, PS2_PEXTLW(GPR_VEC(ctx, 22), GPR_VEC(ctx, 20)));
label_79cff8:
    // 0x79cff8: 0x48b33800  qmtc2.ni    $s3, $vf7
    ctx->pc = 0x79cff8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(GPR_VEC(ctx, 19));
label_79cffc:
    // 0x79cffc: 0x48b45800  qmtc2.ni    $s4, $vf11
    ctx->pc = 0x79cffcu;
    ctx->vu0_vf[11] = _mm_castsi128_ps(GPR_VEC(ctx, 20));
label_79d000:
    // 0x79d000: 0x701096e8  qfsrv       $s2, $zero, $s0
    ctx->pc = 0x79d000u;
    SET_GPR_VEC(ctx, 18, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16), ctx->sa & 0x7F));
label_79d004:
    // 0x79d004: 0x8e130000  lw          $s3, 0x0($s0)
    ctx->pc = 0x79d004u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_79d008:
    // 0x79d008: 0x8e140004  lw          $s4, 0x4($s0)
    ctx->pc = 0x79d008u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_79d00c:
    // 0x79d00c: 0x701286e8  qfsrv       $s0, $zero, $s2
    ctx->pc = 0x79d00cu;
    SET_GPR_VEC(ctx, 16, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 18), ctx->sa & 0x7F));
label_79d010:
    // 0x79d010: 0x8e550000  lw          $s5, 0x0($s2)
    ctx->pc = 0x79d010u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_79d014:
    // 0x79d014: 0x8e560004  lw          $s6, 0x4($s2)
    ctx->pc = 0x79d014u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_79d018:
    // 0x79d018: 0x10903e  dsrl32      $s2, $s0, 0
    ctx->pc = 0x79d018u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) >> (32 + 0));
label_79d01c:
    // 0x79d01c: 0x8e170000  lw          $s7, 0x0($s0)
    ctx->pc = 0x79d01cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_79d020:
    // 0x79d020: 0x8e180004  lw          $t8, 0x4($s0)
    ctx->pc = 0x79d020u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_79d024:
    // 0x79d024: 0x72f39c88  pextlw      $s3, $s7, $s3
    ctx->pc = 0x79d024u;
    SET_GPR_VEC(ctx, 19, PS2_PEXTLW(GPR_VEC(ctx, 23), GPR_VEC(ctx, 19)));
label_79d028:
    // 0x79d028: 0x8e570000  lw          $s7, 0x0($s2)
    ctx->pc = 0x79d028u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_79d02c:
    // 0x79d02c: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x79d02cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_79d030:
    // 0x79d030: 0x7314a488  pextlw      $s4, $t8, $s4
    ctx->pc = 0x79d030u;
    SET_GPR_VEC(ctx, 20, PS2_PEXTLW(GPR_VEC(ctx, 24), GPR_VEC(ctx, 20)));
label_79d034:
    // 0x79d034: 0x72f5ac88  pextlw      $s5, $s7, $s5
    ctx->pc = 0x79d034u;
    SET_GPR_VEC(ctx, 21, PS2_PEXTLW(GPR_VEC(ctx, 23), GPR_VEC(ctx, 21)));
label_79d038:
    // 0x79d038: 0x71d6b488  pextlw      $s6, $t6, $s6
    ctx->pc = 0x79d038u;
    SET_GPR_VEC(ctx, 22, PS2_PEXTLW(GPR_VEC(ctx, 14), GPR_VEC(ctx, 22)));
label_79d03c:
    // 0x79d03c: 0x72b39c88  pextlw      $s3, $s5, $s3
    ctx->pc = 0x79d03cu;
    SET_GPR_VEC(ctx, 19, PS2_PEXTLW(GPR_VEC(ctx, 21), GPR_VEC(ctx, 19)));
label_79d040:
    // 0x79d040: 0x72d4a488  pextlw      $s4, $s6, $s4
    ctx->pc = 0x79d040u;
    SET_GPR_VEC(ctx, 20, PS2_PEXTLW(GPR_VEC(ctx, 22), GPR_VEC(ctx, 20)));
label_79d044:
    // 0x79d044: 0x48b34000  qmtc2.ni    $s3, $vf8
    ctx->pc = 0x79d044u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(GPR_VEC(ctx, 19));
label_79d048:
    // 0x79d048: 0x48b46000  qmtc2.ni    $s4, $vf12
    ctx->pc = 0x79d048u;
    ctx->vu0_vf[12] = _mm_castsi128_ps(GPR_VEC(ctx, 20));
label_79d04c:
    // 0x79d04c: 0x701196e8  qfsrv       $s2, $zero, $s1
    ctx->pc = 0x79d04cu;
    SET_GPR_VEC(ctx, 18, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 17), ctx->sa & 0x7F));
label_79d050:
    // 0x79d050: 0x8e330000  lw          $s3, 0x0($s1)
    ctx->pc = 0x79d050u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_79d054:
    // 0x79d054: 0x8e340004  lw          $s4, 0x4($s1)
    ctx->pc = 0x79d054u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_79d058:
    // 0x79d058: 0x70128ee8  qfsrv       $s1, $zero, $s2
    ctx->pc = 0x79d058u;
    SET_GPR_VEC(ctx, 17, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 18), ctx->sa & 0x7F));
label_79d05c:
    // 0x79d05c: 0x8e550000  lw          $s5, 0x0($s2)
    ctx->pc = 0x79d05cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_79d060:
    // 0x79d060: 0x8e560004  lw          $s6, 0x4($s2)
    ctx->pc = 0x79d060u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_79d064:
    // 0x79d064: 0x11903e  dsrl32      $s2, $s1, 0
    ctx->pc = 0x79d064u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) >> (32 + 0));
label_79d068:
    // 0x79d068: 0x8e370000  lw          $s7, 0x0($s1)
    ctx->pc = 0x79d068u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_79d06c:
    // 0x79d06c: 0x8e380004  lw          $t8, 0x4($s1)
    ctx->pc = 0x79d06cu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_79d070:
    // 0x79d070: 0x72f39c88  pextlw      $s3, $s7, $s3
    ctx->pc = 0x79d070u;
    SET_GPR_VEC(ctx, 19, PS2_PEXTLW(GPR_VEC(ctx, 23), GPR_VEC(ctx, 19)));
label_79d074:
    // 0x79d074: 0x8e570000  lw          $s7, 0x0($s2)
    ctx->pc = 0x79d074u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_79d078:
    // 0x79d078: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x79d078u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_79d07c:
    // 0x79d07c: 0x7314a488  pextlw      $s4, $t8, $s4
    ctx->pc = 0x79d07cu;
    SET_GPR_VEC(ctx, 20, PS2_PEXTLW(GPR_VEC(ctx, 24), GPR_VEC(ctx, 20)));
label_79d080:
    // 0x79d080: 0x72f5ac88  pextlw      $s5, $s7, $s5
    ctx->pc = 0x79d080u;
    SET_GPR_VEC(ctx, 21, PS2_PEXTLW(GPR_VEC(ctx, 23), GPR_VEC(ctx, 21)));
label_79d084:
    // 0x79d084: 0x71d6b488  pextlw      $s6, $t6, $s6
    ctx->pc = 0x79d084u;
    SET_GPR_VEC(ctx, 22, PS2_PEXTLW(GPR_VEC(ctx, 14), GPR_VEC(ctx, 22)));
label_79d088:
    // 0x79d088: 0x72b39c88  pextlw      $s3, $s5, $s3
    ctx->pc = 0x79d088u;
    SET_GPR_VEC(ctx, 19, PS2_PEXTLW(GPR_VEC(ctx, 21), GPR_VEC(ctx, 19)));
label_79d08c:
    // 0x79d08c: 0x72d4a488  pextlw      $s4, $s6, $s4
    ctx->pc = 0x79d08cu;
    SET_GPR_VEC(ctx, 20, PS2_PEXTLW(GPR_VEC(ctx, 22), GPR_VEC(ctx, 20)));
label_79d090:
    // 0x79d090: 0x48b34800  qmtc2.ni    $s3, $vf9
    ctx->pc = 0x79d090u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(GPR_VEC(ctx, 19));
label_79d094:
    // 0x79d094: 0x48b46800  qmtc2.ni    $s4, $vf13
    ctx->pc = 0x79d094u;
    ctx->vu0_vf[13] = _mm_castsi128_ps(GPR_VEC(ctx, 20));
label_79d098:
    // 0x79d098: 0x20e70040  addi        $a3, $a3, 0x40
    ctx->pc = 0x79d098u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
label_79d09c:
    // 0x79d09c: 0x4be652ac  vsub.xyzw   $vf10, $vf10, $vf6
    ctx->pc = 0x79d09cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[10], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = PS2_VBLEND(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
label_79d0a0:
    // 0x79d0a0: 0x4be75aec  vsub.xyzw   $vf11, $vf11, $vf7
    ctx->pc = 0x79d0a0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[11], ctx->vu0_vf[7]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = PS2_VBLEND(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
label_79d0a4:
    // 0x79d0a4: 0x4be8632c  vsub.xyzw   $vf12, $vf12, $vf8
    ctx->pc = 0x79d0a4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[12], ctx->vu0_vf[8]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = PS2_VBLEND(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
label_79d0a8:
    // 0x79d0a8: 0x4be96b6c  vsub.xyzw   $vf13, $vf13, $vf9
    ctx->pc = 0x79d0a8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[13], ctx->vu0_vf[9]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = PS2_VBLEND(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
label_79d0ac:
    // 0x79d0ac: 0x4be252aa  vmul.xyzw   $vf10, $vf10, $vf2
    ctx->pc = 0x79d0acu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[10], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = PS2_VBLEND(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
label_79d0b0:
    // 0x79d0b0: 0x4be35aea  vmul.xyzw   $vf11, $vf11, $vf3
    ctx->pc = 0x79d0b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[11], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = PS2_VBLEND(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
label_79d0b4:
    // 0x79d0b4: 0x4be4632a  vmul.xyzw   $vf12, $vf12, $vf4
    ctx->pc = 0x79d0b4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[12], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = PS2_VBLEND(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
label_79d0b8:
    // 0x79d0b8: 0x4be56b6a  vmul.xyzw   $vf13, $vf13, $vf5
    ctx->pc = 0x79d0b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[13], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = PS2_VBLEND(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
label_79d0bc:
    // 0x79d0bc: 0x4be652a8  vadd.xyzw   $vf10, $vf10, $vf6
    ctx->pc = 0x79d0bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[10], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = PS2_VBLEND(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
label_79d0c0:
    // 0x79d0c0: 0x4be75ae8  vadd.xyzw   $vf11, $vf11, $vf7
    ctx->pc = 0x79d0c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[11], ctx->vu0_vf[7]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = PS2_VBLEND(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
label_79d0c4:
    // 0x79d0c4: 0x4be86328  vadd.xyzw   $vf12, $vf12, $vf8
    ctx->pc = 0x79d0c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[12], ctx->vu0_vf[8]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = PS2_VBLEND(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
label_79d0c8:
    // 0x79d0c8: 0x4be96b68  vadd.xyzw   $vf13, $vf13, $vf9
    ctx->pc = 0x79d0c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[13], ctx->vu0_vf[9]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = PS2_VBLEND(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
label_79d0cc:
    // 0x79d0cc: 0xf8eaffc0  sqc2        $vf10, -0x40($a3)
    ctx->pc = 0x79d0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 4294967232), _mm_castps_si128(ctx->vu0_vf[10]));
label_79d0d0:
    // 0x79d0d0: 0xf8ebffd0  sqc2        $vf11, -0x30($a3)
    ctx->pc = 0x79d0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 4294967248), _mm_castps_si128(ctx->vu0_vf[11]));
label_79d0d4:
    // 0x79d0d4: 0xf8ecffe0  sqc2        $vf12, -0x20($a3)
    ctx->pc = 0x79d0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 4294967264), _mm_castps_si128(ctx->vu0_vf[12]));
label_79d0d8:
    // 0x79d0d8: 0x14a7ff80  bne         $a1, $a3, . + 4 + (-0x80 << 2)
label_79d0dc:
    if (ctx->pc == 0x79D0DCu) {
        ctx->pc = 0x79D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D0D8u;
        // 0x79d0dc: 0xf8edfff0  sqc2        $vf13, -0x10($a3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 7), 4294967280), _mm_castps_si128(ctx->vu0_vf[13]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D0E0u;
        goto label_79d0e0;
    }
    ctx->pc = 0x79D0D8u;
    {
        const bool branch_taken_0x79d0d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        ctx->pc = 0x79D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D0D8u;
        // 0x79d0dc: 0xf8edfff0  sqc2        $vf13, -0x10($a3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 7), 4294967280), _mm_castps_si128(ctx->vu0_vf[13]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d0d8) {
            ctx->pc = 0x79CEDCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79cedc;
        }
    }
    ctx->pc = 0x79D0E0u;
label_79d0e0:
    // 0x79d0e0: 0xac8d0020  sw          $t5, 0x20($a0)
    ctx->pc = 0x79d0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 13));
label_79d0e4:
    // 0x79d0e4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x79d0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79d0e8:
    // 0x79d0e8: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x79d0e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_79d0ec:
    // 0x79d0ec: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x79d0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_79d0f0:
    // 0x79d0f0: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x79d0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_79d0f4:
    // 0x79d0f4: 0x84840026  lh          $a0, 0x26($a0)
    ctx->pc = 0x79d0f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 38)));
label_79d0f8:
    // 0x79d0f8: 0x51c02  srl         $v1, $a1, 16
    ctx->pc = 0x79d0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
label_79d0fc:
    // 0x79d0fc: 0x8fb90030  lw          $t9, 0x30($sp)
    ctx->pc = 0x79d0fcu;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_79d100:
    // 0x79d100: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x79d100u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_79d104:
    // 0x79d104: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x79d104u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_79d108:
    // 0x79d108: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x79d108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_79d10c:
    // 0x79d10c: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x79d10cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_79d110:
    // 0x79d110: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x79d110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79d114:
    // 0x79d114: 0xe7200028  swc1        $f0, 0x28($t9)
    ctx->pc = 0x79d114u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 25), 40), bits); }
label_79d118:
    // 0x79d118: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x79d118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79d11c:
    // 0x79d11c: 0xe721002c  swc1        $f1, 0x2C($t9)
    ctx->pc = 0x79d11cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 25), 44), bits); }
label_79d120:
    // 0x79d120: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x79d120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79d124:
    // 0x79d124: 0xe7200030  swc1        $f0, 0x30($t9)
    ctx->pc = 0x79d124u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 25), 48), bits); }
label_79d128:
    // 0x79d128: 0xc4e1000c  lwc1        $f1, 0xC($a3)
    ctx->pc = 0x79d128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79d12c:
    // 0x79d12c: 0xaf250020  sw          $a1, 0x20($t9)
    ctx->pc = 0x79d12cu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 32), GPR_U32(ctx, 5));
label_79d130:
    // 0x79d130: 0xe7210034  swc1        $f1, 0x34($t9)
    ctx->pc = 0x79d130u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 25), 52), bits); }
label_79d134:
    // 0x79d134: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x79d134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_79d138:
    // 0x79d138: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x79d138u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_79d13c:
    // 0x79d13c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x79d13cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_79d140:
    // 0x79d140: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x79d140u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_79d144:
    // 0x79d144: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x79d144u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_79d148:
    // 0x79d148: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x79d148u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_79d14c:
    // 0x79d14c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x79d14cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_79d150:
    // 0x79d150: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x79d150u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_79d154:
    // 0x79d154: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x79d154u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_79d158:
    // 0x79d158: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x79d158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_79d15c:
    // 0x79d15c: 0x3e00008  jr          $ra
label_79d160:
    if (ctx->pc == 0x79D160u) {
        ctx->pc = 0x79D160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D15Cu;
        // 0x79d160: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79D164u;
        goto label_79d164;
    }
    ctx->pc = 0x79D15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D15Cu;
        // 0x79d160: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D164u;
label_79d164:
    // 0x79d164: 0x0  nop
    ctx->pc = 0x79d164u;
    // NOP
}
