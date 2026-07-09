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

// Function: sub_00398F60
// Address: 0x398f60 - 0x399360
void sub_00398F60_0x398f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00398F60_0x398f60");
#endif

    switch (ctx->pc) {
        case 0x398f60u: goto label_398f60;
        case 0x398f64u: goto label_398f64;
        case 0x398f68u: goto label_398f68;
        case 0x398f6cu: goto label_398f6c;
        case 0x398f70u: goto label_398f70;
        case 0x398f74u: goto label_398f74;
        case 0x398f78u: goto label_398f78;
        case 0x398f7cu: goto label_398f7c;
        case 0x398f80u: goto label_398f80;
        case 0x398f84u: goto label_398f84;
        case 0x398f88u: goto label_398f88;
        case 0x398f8cu: goto label_398f8c;
        case 0x398f90u: goto label_398f90;
        case 0x398f94u: goto label_398f94;
        case 0x398f98u: goto label_398f98;
        case 0x398f9cu: goto label_398f9c;
        case 0x398fa0u: goto label_398fa0;
        case 0x398fa4u: goto label_398fa4;
        case 0x398fa8u: goto label_398fa8;
        case 0x398facu: goto label_398fac;
        case 0x398fb0u: goto label_398fb0;
        case 0x398fb4u: goto label_398fb4;
        case 0x398fb8u: goto label_398fb8;
        case 0x398fbcu: goto label_398fbc;
        case 0x398fc0u: goto label_398fc0;
        case 0x398fc4u: goto label_398fc4;
        case 0x398fc8u: goto label_398fc8;
        case 0x398fccu: goto label_398fcc;
        case 0x398fd0u: goto label_398fd0;
        case 0x398fd4u: goto label_398fd4;
        case 0x398fd8u: goto label_398fd8;
        case 0x398fdcu: goto label_398fdc;
        case 0x398fe0u: goto label_398fe0;
        case 0x398fe4u: goto label_398fe4;
        case 0x398fe8u: goto label_398fe8;
        case 0x398fecu: goto label_398fec;
        case 0x398ff0u: goto label_398ff0;
        case 0x398ff4u: goto label_398ff4;
        case 0x398ff8u: goto label_398ff8;
        case 0x398ffcu: goto label_398ffc;
        case 0x399000u: goto label_399000;
        case 0x399004u: goto label_399004;
        case 0x399008u: goto label_399008;
        case 0x39900cu: goto label_39900c;
        case 0x399010u: goto label_399010;
        case 0x399014u: goto label_399014;
        case 0x399018u: goto label_399018;
        case 0x39901cu: goto label_39901c;
        case 0x399020u: goto label_399020;
        case 0x399024u: goto label_399024;
        case 0x399028u: goto label_399028;
        case 0x39902cu: goto label_39902c;
        case 0x399030u: goto label_399030;
        case 0x399034u: goto label_399034;
        case 0x399038u: goto label_399038;
        case 0x39903cu: goto label_39903c;
        case 0x399040u: goto label_399040;
        case 0x399044u: goto label_399044;
        case 0x399048u: goto label_399048;
        case 0x39904cu: goto label_39904c;
        case 0x399050u: goto label_399050;
        case 0x399054u: goto label_399054;
        case 0x399058u: goto label_399058;
        case 0x39905cu: goto label_39905c;
        case 0x399060u: goto label_399060;
        case 0x399064u: goto label_399064;
        case 0x399068u: goto label_399068;
        case 0x39906cu: goto label_39906c;
        case 0x399070u: goto label_399070;
        case 0x399074u: goto label_399074;
        case 0x399078u: goto label_399078;
        case 0x39907cu: goto label_39907c;
        case 0x399080u: goto label_399080;
        case 0x399084u: goto label_399084;
        case 0x399088u: goto label_399088;
        case 0x39908cu: goto label_39908c;
        case 0x399090u: goto label_399090;
        case 0x399094u: goto label_399094;
        case 0x399098u: goto label_399098;
        case 0x39909cu: goto label_39909c;
        case 0x3990a0u: goto label_3990a0;
        case 0x3990a4u: goto label_3990a4;
        case 0x3990a8u: goto label_3990a8;
        case 0x3990acu: goto label_3990ac;
        case 0x3990b0u: goto label_3990b0;
        case 0x3990b4u: goto label_3990b4;
        case 0x3990b8u: goto label_3990b8;
        case 0x3990bcu: goto label_3990bc;
        case 0x3990c0u: goto label_3990c0;
        case 0x3990c4u: goto label_3990c4;
        case 0x3990c8u: goto label_3990c8;
        case 0x3990ccu: goto label_3990cc;
        case 0x3990d0u: goto label_3990d0;
        case 0x3990d4u: goto label_3990d4;
        case 0x3990d8u: goto label_3990d8;
        case 0x3990dcu: goto label_3990dc;
        case 0x3990e0u: goto label_3990e0;
        case 0x3990e4u: goto label_3990e4;
        case 0x3990e8u: goto label_3990e8;
        case 0x3990ecu: goto label_3990ec;
        case 0x3990f0u: goto label_3990f0;
        case 0x3990f4u: goto label_3990f4;
        case 0x3990f8u: goto label_3990f8;
        case 0x3990fcu: goto label_3990fc;
        case 0x399100u: goto label_399100;
        case 0x399104u: goto label_399104;
        case 0x399108u: goto label_399108;
        case 0x39910cu: goto label_39910c;
        case 0x399110u: goto label_399110;
        case 0x399114u: goto label_399114;
        case 0x399118u: goto label_399118;
        case 0x39911cu: goto label_39911c;
        case 0x399120u: goto label_399120;
        case 0x399124u: goto label_399124;
        case 0x399128u: goto label_399128;
        case 0x39912cu: goto label_39912c;
        case 0x399130u: goto label_399130;
        case 0x399134u: goto label_399134;
        case 0x399138u: goto label_399138;
        case 0x39913cu: goto label_39913c;
        case 0x399140u: goto label_399140;
        case 0x399144u: goto label_399144;
        case 0x399148u: goto label_399148;
        case 0x39914cu: goto label_39914c;
        case 0x399150u: goto label_399150;
        case 0x399154u: goto label_399154;
        case 0x399158u: goto label_399158;
        case 0x39915cu: goto label_39915c;
        case 0x399160u: goto label_399160;
        case 0x399164u: goto label_399164;
        case 0x399168u: goto label_399168;
        case 0x39916cu: goto label_39916c;
        case 0x399170u: goto label_399170;
        case 0x399174u: goto label_399174;
        case 0x399178u: goto label_399178;
        case 0x39917cu: goto label_39917c;
        case 0x399180u: goto label_399180;
        case 0x399184u: goto label_399184;
        case 0x399188u: goto label_399188;
        case 0x39918cu: goto label_39918c;
        case 0x399190u: goto label_399190;
        case 0x399194u: goto label_399194;
        case 0x399198u: goto label_399198;
        case 0x39919cu: goto label_39919c;
        case 0x3991a0u: goto label_3991a0;
        case 0x3991a4u: goto label_3991a4;
        case 0x3991a8u: goto label_3991a8;
        case 0x3991acu: goto label_3991ac;
        case 0x3991b0u: goto label_3991b0;
        case 0x3991b4u: goto label_3991b4;
        case 0x3991b8u: goto label_3991b8;
        case 0x3991bcu: goto label_3991bc;
        case 0x3991c0u: goto label_3991c0;
        case 0x3991c4u: goto label_3991c4;
        case 0x3991c8u: goto label_3991c8;
        case 0x3991ccu: goto label_3991cc;
        case 0x3991d0u: goto label_3991d0;
        case 0x3991d4u: goto label_3991d4;
        case 0x3991d8u: goto label_3991d8;
        case 0x3991dcu: goto label_3991dc;
        case 0x3991e0u: goto label_3991e0;
        case 0x3991e4u: goto label_3991e4;
        case 0x3991e8u: goto label_3991e8;
        case 0x3991ecu: goto label_3991ec;
        case 0x3991f0u: goto label_3991f0;
        case 0x3991f4u: goto label_3991f4;
        case 0x3991f8u: goto label_3991f8;
        case 0x3991fcu: goto label_3991fc;
        case 0x399200u: goto label_399200;
        case 0x399204u: goto label_399204;
        case 0x399208u: goto label_399208;
        case 0x39920cu: goto label_39920c;
        case 0x399210u: goto label_399210;
        case 0x399214u: goto label_399214;
        case 0x399218u: goto label_399218;
        case 0x39921cu: goto label_39921c;
        case 0x399220u: goto label_399220;
        case 0x399224u: goto label_399224;
        case 0x399228u: goto label_399228;
        case 0x39922cu: goto label_39922c;
        case 0x399230u: goto label_399230;
        case 0x399234u: goto label_399234;
        case 0x399238u: goto label_399238;
        case 0x39923cu: goto label_39923c;
        case 0x399240u: goto label_399240;
        case 0x399244u: goto label_399244;
        case 0x399248u: goto label_399248;
        case 0x39924cu: goto label_39924c;
        case 0x399250u: goto label_399250;
        case 0x399254u: goto label_399254;
        case 0x399258u: goto label_399258;
        case 0x39925cu: goto label_39925c;
        case 0x399260u: goto label_399260;
        case 0x399264u: goto label_399264;
        case 0x399268u: goto label_399268;
        case 0x39926cu: goto label_39926c;
        case 0x399270u: goto label_399270;
        case 0x399274u: goto label_399274;
        case 0x399278u: goto label_399278;
        case 0x39927cu: goto label_39927c;
        case 0x399280u: goto label_399280;
        case 0x399284u: goto label_399284;
        case 0x399288u: goto label_399288;
        case 0x39928cu: goto label_39928c;
        case 0x399290u: goto label_399290;
        case 0x399294u: goto label_399294;
        case 0x399298u: goto label_399298;
        case 0x39929cu: goto label_39929c;
        case 0x3992a0u: goto label_3992a0;
        case 0x3992a4u: goto label_3992a4;
        case 0x3992a8u: goto label_3992a8;
        case 0x3992acu: goto label_3992ac;
        case 0x3992b0u: goto label_3992b0;
        case 0x3992b4u: goto label_3992b4;
        case 0x3992b8u: goto label_3992b8;
        case 0x3992bcu: goto label_3992bc;
        case 0x3992c0u: goto label_3992c0;
        case 0x3992c4u: goto label_3992c4;
        case 0x3992c8u: goto label_3992c8;
        case 0x3992ccu: goto label_3992cc;
        case 0x3992d0u: goto label_3992d0;
        case 0x3992d4u: goto label_3992d4;
        case 0x3992d8u: goto label_3992d8;
        case 0x3992dcu: goto label_3992dc;
        case 0x3992e0u: goto label_3992e0;
        case 0x3992e4u: goto label_3992e4;
        case 0x3992e8u: goto label_3992e8;
        case 0x3992ecu: goto label_3992ec;
        case 0x3992f0u: goto label_3992f0;
        case 0x3992f4u: goto label_3992f4;
        case 0x3992f8u: goto label_3992f8;
        case 0x3992fcu: goto label_3992fc;
        case 0x399300u: goto label_399300;
        case 0x399304u: goto label_399304;
        case 0x399308u: goto label_399308;
        case 0x39930cu: goto label_39930c;
        case 0x399310u: goto label_399310;
        case 0x399314u: goto label_399314;
        case 0x399318u: goto label_399318;
        case 0x39931cu: goto label_39931c;
        case 0x399320u: goto label_399320;
        case 0x399324u: goto label_399324;
        case 0x399328u: goto label_399328;
        case 0x39932cu: goto label_39932c;
        case 0x399330u: goto label_399330;
        case 0x399334u: goto label_399334;
        case 0x399338u: goto label_399338;
        case 0x39933cu: goto label_39933c;
        case 0x399340u: goto label_399340;
        case 0x399344u: goto label_399344;
        case 0x399348u: goto label_399348;
        case 0x39934cu: goto label_39934c;
        case 0x399350u: goto label_399350;
        case 0x399354u: goto label_399354;
        case 0x399358u: goto label_399358;
        case 0x39935cu: goto label_39935c;
        default: break;
    }

    ctx->pc = 0x398f60u;

label_398f60:
    // 0x398f60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x398f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_398f64:
    // 0x398f64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x398f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_398f68:
    // 0x398f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x398f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_398f6c:
    // 0x398f6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x398f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_398f70:
    // 0x398f70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x398f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398f74:
    // 0x398f74: 0xc0e3d18  jal         func_38F460
label_398f78:
    if (ctx->pc == 0x398F78u) {
        ctx->pc = 0x398F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F74u;
        // 0x398f78: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398F7Cu;
        goto label_398f7c;
    }
    ctx->pc = 0x398F74u;
    SET_GPR_U32(ctx, 31, 0x398F7Cu);
    ctx->pc = 0x398F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398F74u;
    // 0x398f78: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x398F74u, 0x398F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398F7Cu;
label_398f7c:
    // 0x398f7c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x398f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_398f80:
    // 0x398f80: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_398f84:
    if (ctx->pc == 0x398F84u) {
        ctx->pc = 0x398F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F80u;
        // 0x398f84: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398F88u;
        goto label_398f88;
    }
    ctx->pc = 0x398F80u;
    {
        const bool branch_taken_0x398f80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x398F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F80u;
        // 0x398f84: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398f80) {
            ctx->pc = 0x398F9Cu;
            goto label_398f9c;
        }
    }
    ctx->pc = 0x398F88u;
label_398f88:
    // 0x398f88: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x398f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_398f8c:
    // 0x398f8c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x398f8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_398f90:
    // 0x398f90: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x398f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_398f94:
    // 0x398f94: 0x60f809  jalr        $v1
label_398f98:
    if (ctx->pc == 0x398F98u) {
        ctx->pc = 0x398F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F94u;
        // 0x398f98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398F9Cu;
        goto label_398f9c;
    }
    ctx->pc = 0x398F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x398F9Cu);
        ctx->pc = 0x398F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F94u;
        // 0x398f98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398F94u, 0x398F9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398F9Cu;
label_398f9c:
    // 0x398f9c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x398f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_398fa0:
    // 0x398fa0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x398fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398fa4:
    // 0x398fa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398fa8:
    // 0x398fa8: 0x3e00008  jr          $ra
label_398fac:
    if (ctx->pc == 0x398FACu) {
        ctx->pc = 0x398FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398FA8u;
        // 0x398fac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398FB0u;
        goto label_398fb0;
    }
    ctx->pc = 0x398FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398FA8u;
        // 0x398fac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398FB0u;
label_398fb0:
    // 0x398fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398fb4:
    // 0x398fb4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x398fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_398fb8:
    // 0x398fb8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x398fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_398fbc:
    // 0x398fbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x398fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_398fc0:
    // 0x398fc0: 0xaf8236b8  sw          $v0, 0x36B8($gp)
    ctx->pc = 0x398fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14008), GPR_U32(ctx, 2));
label_398fc4:
    // 0x398fc4: 0xc0e9538  jal         func_3A54E0
label_398fc8:
    if (ctx->pc == 0x398FC8u) {
        ctx->pc = 0x398FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398FC4u;
        // 0x398fc8: 0x24a522c8  addiu       $a1, $a1, 0x22C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398FCCu;
        goto label_398fcc;
    }
    ctx->pc = 0x398FC4u;
    SET_GPR_U32(ctx, 31, 0x398FCCu);
    ctx->pc = 0x398FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398FC4u;
    // 0x398fc8: 0x24a522c8  addiu       $a1, $a1, 0x22C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x398FC4u, 0x398FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398FCCu;
label_398fcc:
    // 0x398fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398fd0:
    // 0x398fd0: 0x3e00008  jr          $ra
label_398fd4:
    if (ctx->pc == 0x398FD4u) {
        ctx->pc = 0x398FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398FD0u;
        // 0x398fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398FD8u;
        goto label_398fd8;
    }
    ctx->pc = 0x398FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398FD0u;
        // 0x398fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398FD8u;
label_398fd8:
    // 0x398fd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x398fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_398fdc:
    // 0x398fdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398fe0:
    // 0x398fe0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x398fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_398fe4:
    // 0x398fe4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x398fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_398fe8:
    // 0x398fe8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_398fec:
    if (ctx->pc == 0x398FECu) {
        ctx->pc = 0x398FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398FE8u;
        // 0x398fec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398FF0u;
        goto label_398ff0;
    }
    ctx->pc = 0x398FE8u;
    {
        const bool branch_taken_0x398fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398FE8u;
        // 0x398fec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398fe8) {
            ctx->pc = 0x399038u;
            goto label_399038;
        }
    }
    ctx->pc = 0x398FF0u;
label_398ff0:
    // 0x398ff0: 0xc0e94d2  jal         func_3A5348
label_398ff4:
    if (ctx->pc == 0x398FF4u) {
        ctx->pc = 0x398FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398FF0u;
        // 0x398ff4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398FF8u;
        goto label_398ff8;
    }
    ctx->pc = 0x398FF0u;
    SET_GPR_U32(ctx, 31, 0x398FF8u);
    ctx->pc = 0x398FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398FF0u;
    // 0x398ff4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398FF0u, 0x398FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398FF8u;
label_398ff8:
    // 0x398ff8: 0x8f9136b8  lw          $s1, 0x36B8($gp)
    ctx->pc = 0x398ff8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
label_398ffc:
    // 0x398ffc: 0xc117170  jal         func_45C5C0
label_399000:
    if (ctx->pc == 0x399000u) {
        ctx->pc = 0x399000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398FFCu;
        // 0x399000: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399004u;
        goto label_399004;
    }
    ctx->pc = 0x398FFCu;
    SET_GPR_U32(ctx, 31, 0x399004u);
    ctx->pc = 0x399000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398FFCu;
    // 0x399000: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x398FFCu, 0x399004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399004u;
label_399004:
    // 0x399004: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x399004u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399008:
    // 0x399008: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x399008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_39900c:
    // 0x39900c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39900cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_399010:
    // 0x399010: 0xc115ce6  jal         func_457398
label_399014:
    if (ctx->pc == 0x399014u) {
        ctx->pc = 0x399014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399010u;
        // 0x399014: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399018u;
        goto label_399018;
    }
    ctx->pc = 0x399010u;
    SET_GPR_U32(ctx, 31, 0x399018u);
    ctx->pc = 0x399014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399010u;
    // 0x399014: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x399010u, 0x399018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399018u;
label_399018:
    // 0x399018: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x399018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39901c:
    // 0x39901c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39901cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399020:
    // 0x399020: 0xc0e0cbc  jal         func_3832F0
label_399024:
    if (ctx->pc == 0x399024u) {
        ctx->pc = 0x399024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399020u;
        // 0x399024: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399028u;
        goto label_399028;
    }
    ctx->pc = 0x399020u;
    SET_GPR_U32(ctx, 31, 0x399028u);
    ctx->pc = 0x399024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399020u;
    // 0x399024: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3832F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3832F0u, 0x399020u, 0x399028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399028u;
label_399028:
    // 0x399028: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x399028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39902c:
    // 0x39902c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39902cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399030:
    // 0x399030: 0xc0e3d10  jal         func_38F440
label_399034:
    if (ctx->pc == 0x399034u) {
        ctx->pc = 0x399034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399030u;
        // 0x399034: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399038u;
        goto label_399038;
    }
    ctx->pc = 0x399030u;
    SET_GPR_U32(ctx, 31, 0x399038u);
    ctx->pc = 0x399034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399030u;
    // 0x399034: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x399030u, 0x399038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399038u;
label_399038:
    // 0x399038: 0xc0e94f0  jal         func_3A53C0
label_39903c:
    if (ctx->pc == 0x39903Cu) {
        ctx->pc = 0x399040u;
        goto label_399040;
    }
    ctx->pc = 0x399038u;
    SET_GPR_U32(ctx, 31, 0x399040u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399038u, 0x399040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399040u;
label_399040:
    // 0x399040: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x399040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_399044:
    // 0x399044: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x399044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_399048:
    // 0x399048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39904c:
    // 0x39904c: 0x3e00008  jr          $ra
label_399050:
    if (ctx->pc == 0x399050u) {
        ctx->pc = 0x399050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39904Cu;
        // 0x399050: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399054u;
        goto label_399054;
    }
    ctx->pc = 0x39904Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39904Cu;
        // 0x399050: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39904Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399054u;
label_399054:
    // 0x399054: 0x0  nop
    ctx->pc = 0x399054u;
    // NOP
label_399058:
    // 0x399058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39905c:
    // 0x39905c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39905cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399060:
    // 0x399060: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_399064:
    if (ctx->pc == 0x399064u) {
        ctx->pc = 0x399064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399060u;
        // 0x399064: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399068u;
        goto label_399068;
    }
    ctx->pc = 0x399060u;
    {
        const bool branch_taken_0x399060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399060u;
        // 0x399064: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399060) {
            ctx->pc = 0x399070u;
            goto label_399070;
        }
    }
    ctx->pc = 0x399068u;
label_399068:
    // 0x399068: 0xc0e63d8  jal         func_398F60
label_39906c:
    if (ctx->pc == 0x39906Cu) {
        ctx->pc = 0x39906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399068u;
        // 0x39906c: 0x8f8436b8  lw          $a0, 0x36B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399070u;
        goto label_399070;
    }
    ctx->pc = 0x399068u;
    SET_GPR_U32(ctx, 31, 0x399070u);
    ctx->pc = 0x39906Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399068u;
    // 0x39906c: 0x8f8436b8  lw          $a0, 0x36B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x398F60u;
    goto label_398f60;
    ctx->pc = 0x399070u;
label_399070:
    // 0x399070: 0xc0e94f0  jal         func_3A53C0
label_399074:
    if (ctx->pc == 0x399074u) {
        ctx->pc = 0x399078u;
        goto label_399078;
    }
    ctx->pc = 0x399070u;
    SET_GPR_U32(ctx, 31, 0x399078u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399070u, 0x399078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399078u;
label_399078:
    // 0x399078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39907c:
    // 0x39907c: 0x3e00008  jr          $ra
label_399080:
    if (ctx->pc == 0x399080u) {
        ctx->pc = 0x399080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39907Cu;
        // 0x399080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399084u;
        goto label_399084;
    }
    ctx->pc = 0x39907Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39907Cu;
        // 0x399080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39907Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399084u;
label_399084:
    // 0x399084: 0x0  nop
    ctx->pc = 0x399084u;
    // NOP
label_399088:
    // 0x399088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39908c:
    // 0x39908c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39908cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399090:
    // 0x399090: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_399094:
    if (ctx->pc == 0x399094u) {
        ctx->pc = 0x399094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399090u;
        // 0x399094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399098u;
        goto label_399098;
    }
    ctx->pc = 0x399090u;
    {
        const bool branch_taken_0x399090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399090u;
        // 0x399094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399090) {
            ctx->pc = 0x3990CCu;
            goto label_3990cc;
        }
    }
    ctx->pc = 0x399098u;
label_399098:
    // 0x399098: 0x8f8336b8  lw          $v1, 0x36B8($gp)
    ctx->pc = 0x399098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
label_39909c:
    // 0x39909c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x39909cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3990a0:
    // 0x3990a0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3990a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3990a4:
    // 0x3990a4: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x3990a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3990a8:
    // 0x3990a8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3990a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3990ac:
    // 0x3990ac: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3990acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3990b0:
    // 0x3990b0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3990b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3990b4:
    // 0x3990b4: 0x40f809  jalr        $v0
label_3990b8:
    if (ctx->pc == 0x3990B8u) {
        ctx->pc = 0x3990B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990B4u;
        // 0x3990b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3990BCu;
        goto label_3990bc;
    }
    ctx->pc = 0x3990B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3990BCu);
        ctx->pc = 0x3990B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990B4u;
        // 0x3990b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3990B4u, 0x3990BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3990BCu;
label_3990bc:
    // 0x3990bc: 0xc0e9506  jal         func_3A5418
label_3990c0:
    if (ctx->pc == 0x3990C0u) {
        ctx->pc = 0x3990C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990BCu;
        // 0x3990c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3990C4u;
        goto label_3990c4;
    }
    ctx->pc = 0x3990BCu;
    SET_GPR_U32(ctx, 31, 0x3990C4u);
    ctx->pc = 0x3990C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3990BCu;
    // 0x3990c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3990BCu, 0x3990C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3990C4u;
label_3990c4:
    // 0x3990c4: 0x10000004  b           . + 4 + (0x4 << 2)
label_3990c8:
    if (ctx->pc == 0x3990C8u) {
        ctx->pc = 0x3990C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990C4u;
        // 0x3990c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3990CCu;
        goto label_3990cc;
    }
    ctx->pc = 0x3990C4u;
    {
        const bool branch_taken_0x3990c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3990C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990C4u;
        // 0x3990c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3990c4) {
            ctx->pc = 0x3990D8u;
            goto label_3990d8;
        }
    }
    ctx->pc = 0x3990CCu;
label_3990cc:
    // 0x3990cc: 0xc0e94f0  jal         func_3A53C0
label_3990d0:
    if (ctx->pc == 0x3990D0u) {
        ctx->pc = 0x3990D4u;
        goto label_3990d4;
    }
    ctx->pc = 0x3990CCu;
    SET_GPR_U32(ctx, 31, 0x3990D4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3990CCu, 0x3990D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3990D4u;
label_3990d4:
    // 0x3990d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3990d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3990d8:
    // 0x3990d8: 0x3e00008  jr          $ra
label_3990dc:
    if (ctx->pc == 0x3990DCu) {
        ctx->pc = 0x3990DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990D8u;
        // 0x3990dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3990E0u;
        goto label_3990e0;
    }
    ctx->pc = 0x3990D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3990DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990D8u;
        // 0x3990dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3990D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3990E0u;
label_3990e0:
    // 0x3990e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3990e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3990e4:
    // 0x3990e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3990e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3990e8:
    // 0x3990e8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3990ec:
    if (ctx->pc == 0x3990ECu) {
        ctx->pc = 0x3990ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990E8u;
        // 0x3990ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3990F0u;
        goto label_3990f0;
    }
    ctx->pc = 0x3990E8u;
    {
        const bool branch_taken_0x3990e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3990ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3990E8u;
        // 0x3990ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3990e8) {
            ctx->pc = 0x399124u;
            goto label_399124;
        }
    }
    ctx->pc = 0x3990F0u;
label_3990f0:
    // 0x3990f0: 0x8f8336b8  lw          $v1, 0x36B8($gp)
    ctx->pc = 0x3990f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
label_3990f4:
    // 0x3990f4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3990f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3990f8:
    // 0x3990f8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3990f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3990fc:
    // 0x3990fc: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x3990fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_399100:
    // 0x399100: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x399100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_399104:
    // 0x399104: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x399104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_399108:
    // 0x399108: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x399108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39910c:
    // 0x39910c: 0x40f809  jalr        $v0
label_399110:
    if (ctx->pc == 0x399110u) {
        ctx->pc = 0x399110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39910Cu;
        // 0x399110: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399114u;
        goto label_399114;
    }
    ctx->pc = 0x39910Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x399114u);
        ctx->pc = 0x399110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39910Cu;
        // 0x399110: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39910Cu, 0x399114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399114u;
label_399114:
    // 0x399114: 0xc0e9506  jal         func_3A5418
label_399118:
    if (ctx->pc == 0x399118u) {
        ctx->pc = 0x399118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399114u;
        // 0x399118: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39911Cu;
        goto label_39911c;
    }
    ctx->pc = 0x399114u;
    SET_GPR_U32(ctx, 31, 0x39911Cu);
    ctx->pc = 0x399118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399114u;
    // 0x399118: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399114u, 0x39911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39911Cu;
label_39911c:
    // 0x39911c: 0x10000004  b           . + 4 + (0x4 << 2)
label_399120:
    if (ctx->pc == 0x399120u) {
        ctx->pc = 0x399120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39911Cu;
        // 0x399120: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399124u;
        goto label_399124;
    }
    ctx->pc = 0x39911Cu;
    {
        const bool branch_taken_0x39911c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39911Cu;
        // 0x399120: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39911c) {
            ctx->pc = 0x399130u;
            goto label_399130;
        }
    }
    ctx->pc = 0x399124u;
label_399124:
    // 0x399124: 0xc0e94f0  jal         func_3A53C0
label_399128:
    if (ctx->pc == 0x399128u) {
        ctx->pc = 0x39912Cu;
        goto label_39912c;
    }
    ctx->pc = 0x399124u;
    SET_GPR_U32(ctx, 31, 0x39912Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399124u, 0x39912Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39912Cu;
label_39912c:
    // 0x39912c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39912cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399130:
    // 0x399130: 0x3e00008  jr          $ra
label_399134:
    if (ctx->pc == 0x399134u) {
        ctx->pc = 0x399134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399130u;
        // 0x399134: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399138u;
        goto label_399138;
    }
    ctx->pc = 0x399130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399130u;
        // 0x399134: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399138u;
label_399138:
    // 0x399138: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39913c:
    // 0x39913c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39913cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399140:
    // 0x399140: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_399144:
    if (ctx->pc == 0x399144u) {
        ctx->pc = 0x399144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399140u;
        // 0x399144: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399148u;
        goto label_399148;
    }
    ctx->pc = 0x399140u;
    {
        const bool branch_taken_0x399140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399140u;
        // 0x399144: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399140) {
            ctx->pc = 0x39917Cu;
            goto label_39917c;
        }
    }
    ctx->pc = 0x399148u;
label_399148:
    // 0x399148: 0x8f8336b8  lw          $v1, 0x36B8($gp)
    ctx->pc = 0x399148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
label_39914c:
    // 0x39914c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x39914cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_399150:
    // 0x399150: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x399150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_399154:
    // 0x399154: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x399154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_399158:
    // 0x399158: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x399158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39915c:
    // 0x39915c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x39915cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_399160:
    // 0x399160: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x399160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_399164:
    // 0x399164: 0x40f809  jalr        $v0
label_399168:
    if (ctx->pc == 0x399168u) {
        ctx->pc = 0x399168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399164u;
        // 0x399168: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39916Cu;
        goto label_39916c;
    }
    ctx->pc = 0x399164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39916Cu);
        ctx->pc = 0x399168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399164u;
        // 0x399168: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399164u, 0x39916Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39916Cu;
label_39916c:
    // 0x39916c: 0xc0e9506  jal         func_3A5418
label_399170:
    if (ctx->pc == 0x399170u) {
        ctx->pc = 0x399170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39916Cu;
        // 0x399170: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399174u;
        goto label_399174;
    }
    ctx->pc = 0x39916Cu;
    SET_GPR_U32(ctx, 31, 0x399174u);
    ctx->pc = 0x399170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39916Cu;
    // 0x399170: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39916Cu, 0x399174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399174u;
label_399174:
    // 0x399174: 0x10000004  b           . + 4 + (0x4 << 2)
label_399178:
    if (ctx->pc == 0x399178u) {
        ctx->pc = 0x399178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399174u;
        // 0x399178: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39917Cu;
        goto label_39917c;
    }
    ctx->pc = 0x399174u;
    {
        const bool branch_taken_0x399174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399174u;
        // 0x399178: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399174) {
            ctx->pc = 0x399188u;
            goto label_399188;
        }
    }
    ctx->pc = 0x39917Cu;
label_39917c:
    // 0x39917c: 0xc0e94f0  jal         func_3A53C0
label_399180:
    if (ctx->pc == 0x399180u) {
        ctx->pc = 0x399184u;
        goto label_399184;
    }
    ctx->pc = 0x39917Cu;
    SET_GPR_U32(ctx, 31, 0x399184u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39917Cu, 0x399184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399184u;
label_399184:
    // 0x399184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399188:
    // 0x399188: 0x3e00008  jr          $ra
label_39918c:
    if (ctx->pc == 0x39918Cu) {
        ctx->pc = 0x39918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399188u;
        // 0x39918c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399190u;
        goto label_399190;
    }
    ctx->pc = 0x399188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399188u;
        // 0x39918c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399190u;
label_399190:
    // 0x399190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_399194:
    // 0x399194: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399198:
    // 0x399198: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_39919c:
    if (ctx->pc == 0x39919Cu) {
        ctx->pc = 0x39919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399198u;
        // 0x39919c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3991A0u;
        goto label_3991a0;
    }
    ctx->pc = 0x399198u;
    {
        const bool branch_taken_0x399198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399198u;
        // 0x39919c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399198) {
            ctx->pc = 0x3991D4u;
            goto label_3991d4;
        }
    }
    ctx->pc = 0x3991A0u;
label_3991a0:
    // 0x3991a0: 0x8f8336b8  lw          $v1, 0x36B8($gp)
    ctx->pc = 0x3991a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
label_3991a4:
    // 0x3991a4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x3991a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_3991a8:
    // 0x3991a8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3991a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3991ac:
    // 0x3991ac: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x3991acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3991b0:
    // 0x3991b0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3991b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3991b4:
    // 0x3991b4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3991b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3991b8:
    // 0x3991b8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3991b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3991bc:
    // 0x3991bc: 0x40f809  jalr        $v0
label_3991c0:
    if (ctx->pc == 0x3991C0u) {
        ctx->pc = 0x3991C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991BCu;
        // 0x3991c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3991C4u;
        goto label_3991c4;
    }
    ctx->pc = 0x3991BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3991C4u);
        ctx->pc = 0x3991C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991BCu;
        // 0x3991c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3991BCu, 0x3991C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3991C4u;
label_3991c4:
    // 0x3991c4: 0xc0e9506  jal         func_3A5418
label_3991c8:
    if (ctx->pc == 0x3991C8u) {
        ctx->pc = 0x3991C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991C4u;
        // 0x3991c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3991CCu;
        goto label_3991cc;
    }
    ctx->pc = 0x3991C4u;
    SET_GPR_U32(ctx, 31, 0x3991CCu);
    ctx->pc = 0x3991C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3991C4u;
    // 0x3991c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3991C4u, 0x3991CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3991CCu;
label_3991cc:
    // 0x3991cc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3991d0:
    if (ctx->pc == 0x3991D0u) {
        ctx->pc = 0x3991D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991CCu;
        // 0x3991d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3991D4u;
        goto label_3991d4;
    }
    ctx->pc = 0x3991CCu;
    {
        const bool branch_taken_0x3991cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3991D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991CCu;
        // 0x3991d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3991cc) {
            ctx->pc = 0x3991E0u;
            goto label_3991e0;
        }
    }
    ctx->pc = 0x3991D4u;
label_3991d4:
    // 0x3991d4: 0xc0e94f0  jal         func_3A53C0
label_3991d8:
    if (ctx->pc == 0x3991D8u) {
        ctx->pc = 0x3991DCu;
        goto label_3991dc;
    }
    ctx->pc = 0x3991D4u;
    SET_GPR_U32(ctx, 31, 0x3991DCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3991D4u, 0x3991DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3991DCu;
label_3991dc:
    // 0x3991dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3991dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3991e0:
    // 0x3991e0: 0x3e00008  jr          $ra
label_3991e4:
    if (ctx->pc == 0x3991E4u) {
        ctx->pc = 0x3991E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991E0u;
        // 0x3991e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3991E8u;
        goto label_3991e8;
    }
    ctx->pc = 0x3991E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3991E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991E0u;
        // 0x3991e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3991E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3991E8u;
label_3991e8:
    // 0x3991e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3991e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3991ec:
    // 0x3991ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3991ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3991f0:
    // 0x3991f0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3991f4:
    if (ctx->pc == 0x3991F4u) {
        ctx->pc = 0x3991F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991F0u;
        // 0x3991f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3991F8u;
        goto label_3991f8;
    }
    ctx->pc = 0x3991F0u;
    {
        const bool branch_taken_0x3991f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3991F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991F0u;
        // 0x3991f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3991f0) {
            ctx->pc = 0x399228u;
            goto label_399228;
        }
    }
    ctx->pc = 0x3991F8u;
label_3991f8:
    // 0x3991f8: 0x8f8236b8  lw          $v0, 0x36B8($gp)
    ctx->pc = 0x3991f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
label_3991fc:
    // 0x3991fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3991fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_399200:
    // 0x399200: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x399200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_399204:
    // 0x399204: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x399204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_399208:
    // 0x399208: 0x84a40020  lh          $a0, 0x20($a1)
    ctx->pc = 0x399208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
label_39920c:
    // 0x39920c: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x39920cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_399210:
    // 0x399210: 0x40f809  jalr        $v0
label_399214:
    if (ctx->pc == 0x399214u) {
        ctx->pc = 0x399214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399210u;
        // 0x399214: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399218u;
        goto label_399218;
    }
    ctx->pc = 0x399210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x399218u);
        ctx->pc = 0x399214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399210u;
        // 0x399214: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399210u, 0x399218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399218u;
label_399218:
    // 0x399218: 0xc0e9506  jal         func_3A5418
label_39921c:
    if (ctx->pc == 0x39921Cu) {
        ctx->pc = 0x39921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399218u;
        // 0x39921c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399220u;
        goto label_399220;
    }
    ctx->pc = 0x399218u;
    SET_GPR_U32(ctx, 31, 0x399220u);
    ctx->pc = 0x39921Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399218u;
    // 0x39921c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399218u, 0x399220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399220u;
label_399220:
    // 0x399220: 0x10000004  b           . + 4 + (0x4 << 2)
label_399224:
    if (ctx->pc == 0x399224u) {
        ctx->pc = 0x399224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399220u;
        // 0x399224: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399228u;
        goto label_399228;
    }
    ctx->pc = 0x399220u;
    {
        const bool branch_taken_0x399220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399220u;
        // 0x399224: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399220) {
            ctx->pc = 0x399234u;
            goto label_399234;
        }
    }
    ctx->pc = 0x399228u;
label_399228:
    // 0x399228: 0xc0e94f0  jal         func_3A53C0
label_39922c:
    if (ctx->pc == 0x39922Cu) {
        ctx->pc = 0x399230u;
        goto label_399230;
    }
    ctx->pc = 0x399228u;
    SET_GPR_U32(ctx, 31, 0x399230u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399228u, 0x399230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399230u;
label_399230:
    // 0x399230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399234:
    // 0x399234: 0x3e00008  jr          $ra
label_399238:
    if (ctx->pc == 0x399238u) {
        ctx->pc = 0x399238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399234u;
        // 0x399238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39923Cu;
        goto label_39923c;
    }
    ctx->pc = 0x399234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399234u;
        // 0x399238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39923Cu;
label_39923c:
    // 0x39923c: 0x0  nop
    ctx->pc = 0x39923cu;
    // NOP
label_399240:
    // 0x399240: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x399240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_399244:
    // 0x399244: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399248:
    // 0x399248: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x399248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_39924c:
    // 0x39924c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_399250:
    if (ctx->pc == 0x399250u) {
        ctx->pc = 0x399250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39924Cu;
        // 0x399250: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399254u;
        goto label_399254;
    }
    ctx->pc = 0x39924Cu;
    {
        const bool branch_taken_0x39924c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39924Cu;
        // 0x399250: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39924c) {
            ctx->pc = 0x399288u;
            goto label_399288;
        }
    }
    ctx->pc = 0x399254u;
label_399254:
    // 0x399254: 0x8f9036b8  lw          $s0, 0x36B8($gp)
    ctx->pc = 0x399254u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
label_399258:
    // 0x399258: 0xc0e94b8  jal         func_3A52E0
label_39925c:
    if (ctx->pc == 0x39925Cu) {
        ctx->pc = 0x39925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399258u;
        // 0x39925c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399260u;
        goto label_399260;
    }
    ctx->pc = 0x399258u;
    SET_GPR_U32(ctx, 31, 0x399260u);
    ctx->pc = 0x39925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399258u;
    // 0x39925c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399258u, 0x399260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399260u;
label_399260:
    // 0x399260: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x399260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_399264:
    // 0x399264: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x399264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399268:
    // 0x399268: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x399268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39926c:
    // 0x39926c: 0xc0e0d26  jal         func_383498
label_399270:
    if (ctx->pc == 0x399270u) {
        ctx->pc = 0x399270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39926Cu;
        // 0x399270: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399274u;
        goto label_399274;
    }
    ctx->pc = 0x39926Cu;
    SET_GPR_U32(ctx, 31, 0x399274u);
    ctx->pc = 0x399270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39926Cu;
    // 0x399270: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383498u, 0x39926Cu, 0x399274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399274u;
label_399274:
    // 0x399274: 0xc0e9520  jal         func_3A5480
label_399278:
    if (ctx->pc == 0x399278u) {
        ctx->pc = 0x399278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399274u;
        // 0x399278: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39927Cu;
        goto label_39927c;
    }
    ctx->pc = 0x399274u;
    SET_GPR_U32(ctx, 31, 0x39927Cu);
    ctx->pc = 0x399278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399274u;
    // 0x399278: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x399274u, 0x39927Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39927Cu;
label_39927c:
    // 0x39927c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39927cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399280:
    // 0x399280: 0x10000003  b           . + 4 + (0x3 << 2)
label_399284:
    if (ctx->pc == 0x399284u) {
        ctx->pc = 0x399284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399280u;
        // 0x399284: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399288u;
        goto label_399288;
    }
    ctx->pc = 0x399280u;
    {
        const bool branch_taken_0x399280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399280u;
        // 0x399284: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399280) {
            ctx->pc = 0x399290u;
            goto label_399290;
        }
    }
    ctx->pc = 0x399288u;
label_399288:
    // 0x399288: 0xc0e94f0  jal         func_3A53C0
label_39928c:
    if (ctx->pc == 0x39928Cu) {
        ctx->pc = 0x399290u;
        goto label_399290;
    }
    ctx->pc = 0x399288u;
    SET_GPR_U32(ctx, 31, 0x399290u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399288u, 0x399290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399290u;
label_399290:
    // 0x399290: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x399290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_399294:
    // 0x399294: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x399294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_399298:
    // 0x399298: 0x3e00008  jr          $ra
label_39929c:
    if (ctx->pc == 0x39929Cu) {
        ctx->pc = 0x39929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399298u;
        // 0x39929c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3992A0u;
        goto label_3992a0;
    }
    ctx->pc = 0x399298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399298u;
        // 0x39929c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3992A0u;
label_3992a0:
    // 0x3992a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3992a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3992a4:
    // 0x3992a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3992a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3992a8:
    // 0x3992a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3992a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3992ac:
    // 0x3992ac: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_3992b0:
    if (ctx->pc == 0x3992B0u) {
        ctx->pc = 0x3992B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992ACu;
        // 0x3992b0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3992B4u;
        goto label_3992b4;
    }
    ctx->pc = 0x3992ACu;
    {
        const bool branch_taken_0x3992ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3992B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992ACu;
        // 0x3992b0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3992ac) {
            ctx->pc = 0x399304u;
            goto label_399304;
        }
    }
    ctx->pc = 0x3992B4u;
label_3992b4:
    // 0x3992b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3992b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3992b8:
    // 0x3992b8: 0xc0e94b8  jal         func_3A52E0
label_3992bc:
    if (ctx->pc == 0x3992BCu) {
        ctx->pc = 0x3992BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992B8u;
        // 0x3992bc: 0x8f9036b8  lw          $s0, 0x36B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3992C0u;
        goto label_3992c0;
    }
    ctx->pc = 0x3992B8u;
    SET_GPR_U32(ctx, 31, 0x3992C0u);
    ctx->pc = 0x3992BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3992B8u;
    // 0x3992bc: 0x8f9036b8  lw          $s0, 0x36B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3992B8u, 0x3992C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3992C0u;
label_3992c0:
    // 0x3992c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3992c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3992c4:
    // 0x3992c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3992c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3992c8:
    // 0x3992c8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3992c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3992cc:
    // 0x3992cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3992ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3992d0:
    // 0x3992d0: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x3992d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3992d4:
    // 0x3992d4: 0x24090018  addiu       $t1, $zero, 0x18
    ctx->pc = 0x3992d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3992d8:
    // 0x3992d8: 0x8c4a001c  lw          $t2, 0x1C($v0)
    ctx->pc = 0x3992d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3992dc:
    // 0x3992dc: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x3992dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
label_3992e0:
    // 0x3992e0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3992e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3992e4:
    // 0x3992e4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3992e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3992e8:
    // 0x3992e8: 0x40f809  jalr        $v0
label_3992ec:
    if (ctx->pc == 0x3992ECu) {
        ctx->pc = 0x3992ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992E8u;
        // 0x3992ec: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3992F0u;
        goto label_3992f0;
    }
    ctx->pc = 0x3992E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3992F0u);
        ctx->pc = 0x3992ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992E8u;
        // 0x3992ec: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3992E8u, 0x3992F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3992F0u;
label_3992f0:
    // 0x3992f0: 0xc0e9520  jal         func_3A5480
label_3992f4:
    if (ctx->pc == 0x3992F4u) {
        ctx->pc = 0x3992F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992F0u;
        // 0x3992f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3992F8u;
        goto label_3992f8;
    }
    ctx->pc = 0x3992F0u;
    SET_GPR_U32(ctx, 31, 0x3992F8u);
    ctx->pc = 0x3992F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3992F0u;
    // 0x3992f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3992F0u, 0x3992F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3992F8u;
label_3992f8:
    // 0x3992f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3992f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3992fc:
    // 0x3992fc: 0x10000003  b           . + 4 + (0x3 << 2)
label_399300:
    if (ctx->pc == 0x399300u) {
        ctx->pc = 0x399300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992FCu;
        // 0x399300: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399304u;
        goto label_399304;
    }
    ctx->pc = 0x3992FCu;
    {
        const bool branch_taken_0x3992fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3992FCu;
        // 0x399300: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3992fc) {
            ctx->pc = 0x39930Cu;
            goto label_39930c;
        }
    }
    ctx->pc = 0x399304u;
label_399304:
    // 0x399304: 0xc0e94f0  jal         func_3A53C0
label_399308:
    if (ctx->pc == 0x399308u) {
        ctx->pc = 0x39930Cu;
        goto label_39930c;
    }
    ctx->pc = 0x399304u;
    SET_GPR_U32(ctx, 31, 0x39930Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399304u, 0x39930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39930Cu;
label_39930c:
    // 0x39930c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39930cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_399310:
    // 0x399310: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x399310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_399314:
    // 0x399314: 0x3e00008  jr          $ra
label_399318:
    if (ctx->pc == 0x399318u) {
        ctx->pc = 0x399318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399314u;
        // 0x399318: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39931Cu;
        goto label_39931c;
    }
    ctx->pc = 0x399314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399314u;
        // 0x399318: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39931Cu;
label_39931c:
    // 0x39931c: 0x0  nop
    ctx->pc = 0x39931cu;
    // NOP
label_399320:
    // 0x399320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_399324:
    // 0x399324: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399328:
    // 0x399328: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39932c:
    if (ctx->pc == 0x39932Cu) {
        ctx->pc = 0x39932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399328u;
        // 0x39932c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399330u;
        goto label_399330;
    }
    ctx->pc = 0x399328u;
    {
        const bool branch_taken_0x399328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399328u;
        // 0x39932c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399328) {
            ctx->pc = 0x399348u;
            goto label_399348;
        }
    }
    ctx->pc = 0x399330u;
label_399330:
    // 0x399330: 0xc0e94d2  jal         func_3A5348
label_399334:
    if (ctx->pc == 0x399334u) {
        ctx->pc = 0x399334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399330u;
        // 0x399334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399338u;
        goto label_399338;
    }
    ctx->pc = 0x399330u;
    SET_GPR_U32(ctx, 31, 0x399338u);
    ctx->pc = 0x399334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399330u;
    // 0x399334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399330u, 0x399338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399338u;
label_399338:
    // 0x399338: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x399338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39933c:
    // 0x39933c: 0x8f8236b8  lw          $v0, 0x36B8($gp)
    ctx->pc = 0x39933cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
label_399340:
    // 0x399340: 0xc0e0d44  jal         func_383510
label_399344:
    if (ctx->pc == 0x399344u) {
        ctx->pc = 0x399344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399340u;
        // 0x399344: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399348u;
        goto label_399348;
    }
    ctx->pc = 0x399340u;
    SET_GPR_U32(ctx, 31, 0x399348u);
    ctx->pc = 0x399344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399340u;
    // 0x399344: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383510u, 0x399340u, 0x399348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399348u;
label_399348:
    // 0x399348: 0xc0e94f0  jal         func_3A53C0
label_39934c:
    if (ctx->pc == 0x39934Cu) {
        ctx->pc = 0x399350u;
        goto label_399350;
    }
    ctx->pc = 0x399348u;
    SET_GPR_U32(ctx, 31, 0x399350u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399348u, 0x399350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399350u;
label_399350:
    // 0x399350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399354:
    // 0x399354: 0x3e00008  jr          $ra
label_399358:
    if (ctx->pc == 0x399358u) {
        ctx->pc = 0x399358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399354u;
        // 0x399358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39935Cu;
        goto label_39935c;
    }
    ctx->pc = 0x399354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399354u;
        // 0x399358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39935Cu;
label_39935c:
    // 0x39935c: 0x0  nop
    ctx->pc = 0x39935cu;
    // NOP
}
