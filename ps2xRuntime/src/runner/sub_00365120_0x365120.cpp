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

// Function: sub_00365120
// Address: 0x365120 - 0x3653f0
void sub_00365120_0x365120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00365120_0x365120");
#endif

    switch (ctx->pc) {
        case 0x365120u: goto label_365120;
        case 0x365124u: goto label_365124;
        case 0x365128u: goto label_365128;
        case 0x36512cu: goto label_36512c;
        case 0x365130u: goto label_365130;
        case 0x365134u: goto label_365134;
        case 0x365138u: goto label_365138;
        case 0x36513cu: goto label_36513c;
        case 0x365140u: goto label_365140;
        case 0x365144u: goto label_365144;
        case 0x365148u: goto label_365148;
        case 0x36514cu: goto label_36514c;
        case 0x365150u: goto label_365150;
        case 0x365154u: goto label_365154;
        case 0x365158u: goto label_365158;
        case 0x36515cu: goto label_36515c;
        case 0x365160u: goto label_365160;
        case 0x365164u: goto label_365164;
        case 0x365168u: goto label_365168;
        case 0x36516cu: goto label_36516c;
        case 0x365170u: goto label_365170;
        case 0x365174u: goto label_365174;
        case 0x365178u: goto label_365178;
        case 0x36517cu: goto label_36517c;
        case 0x365180u: goto label_365180;
        case 0x365184u: goto label_365184;
        case 0x365188u: goto label_365188;
        case 0x36518cu: goto label_36518c;
        case 0x365190u: goto label_365190;
        case 0x365194u: goto label_365194;
        case 0x365198u: goto label_365198;
        case 0x36519cu: goto label_36519c;
        case 0x3651a0u: goto label_3651a0;
        case 0x3651a4u: goto label_3651a4;
        case 0x3651a8u: goto label_3651a8;
        case 0x3651acu: goto label_3651ac;
        case 0x3651b0u: goto label_3651b0;
        case 0x3651b4u: goto label_3651b4;
        case 0x3651b8u: goto label_3651b8;
        case 0x3651bcu: goto label_3651bc;
        case 0x3651c0u: goto label_3651c0;
        case 0x3651c4u: goto label_3651c4;
        case 0x3651c8u: goto label_3651c8;
        case 0x3651ccu: goto label_3651cc;
        case 0x3651d0u: goto label_3651d0;
        case 0x3651d4u: goto label_3651d4;
        case 0x3651d8u: goto label_3651d8;
        case 0x3651dcu: goto label_3651dc;
        case 0x3651e0u: goto label_3651e0;
        case 0x3651e4u: goto label_3651e4;
        case 0x3651e8u: goto label_3651e8;
        case 0x3651ecu: goto label_3651ec;
        case 0x3651f0u: goto label_3651f0;
        case 0x3651f4u: goto label_3651f4;
        case 0x3651f8u: goto label_3651f8;
        case 0x3651fcu: goto label_3651fc;
        case 0x365200u: goto label_365200;
        case 0x365204u: goto label_365204;
        case 0x365208u: goto label_365208;
        case 0x36520cu: goto label_36520c;
        case 0x365210u: goto label_365210;
        case 0x365214u: goto label_365214;
        case 0x365218u: goto label_365218;
        case 0x36521cu: goto label_36521c;
        case 0x365220u: goto label_365220;
        case 0x365224u: goto label_365224;
        case 0x365228u: goto label_365228;
        case 0x36522cu: goto label_36522c;
        case 0x365230u: goto label_365230;
        case 0x365234u: goto label_365234;
        case 0x365238u: goto label_365238;
        case 0x36523cu: goto label_36523c;
        case 0x365240u: goto label_365240;
        case 0x365244u: goto label_365244;
        case 0x365248u: goto label_365248;
        case 0x36524cu: goto label_36524c;
        case 0x365250u: goto label_365250;
        case 0x365254u: goto label_365254;
        case 0x365258u: goto label_365258;
        case 0x36525cu: goto label_36525c;
        case 0x365260u: goto label_365260;
        case 0x365264u: goto label_365264;
        case 0x365268u: goto label_365268;
        case 0x36526cu: goto label_36526c;
        case 0x365270u: goto label_365270;
        case 0x365274u: goto label_365274;
        case 0x365278u: goto label_365278;
        case 0x36527cu: goto label_36527c;
        case 0x365280u: goto label_365280;
        case 0x365284u: goto label_365284;
        case 0x365288u: goto label_365288;
        case 0x36528cu: goto label_36528c;
        case 0x365290u: goto label_365290;
        case 0x365294u: goto label_365294;
        case 0x365298u: goto label_365298;
        case 0x36529cu: goto label_36529c;
        case 0x3652a0u: goto label_3652a0;
        case 0x3652a4u: goto label_3652a4;
        case 0x3652a8u: goto label_3652a8;
        case 0x3652acu: goto label_3652ac;
        case 0x3652b0u: goto label_3652b0;
        case 0x3652b4u: goto label_3652b4;
        case 0x3652b8u: goto label_3652b8;
        case 0x3652bcu: goto label_3652bc;
        case 0x3652c0u: goto label_3652c0;
        case 0x3652c4u: goto label_3652c4;
        case 0x3652c8u: goto label_3652c8;
        case 0x3652ccu: goto label_3652cc;
        case 0x3652d0u: goto label_3652d0;
        case 0x3652d4u: goto label_3652d4;
        case 0x3652d8u: goto label_3652d8;
        case 0x3652dcu: goto label_3652dc;
        case 0x3652e0u: goto label_3652e0;
        case 0x3652e4u: goto label_3652e4;
        case 0x3652e8u: goto label_3652e8;
        case 0x3652ecu: goto label_3652ec;
        case 0x3652f0u: goto label_3652f0;
        case 0x3652f4u: goto label_3652f4;
        case 0x3652f8u: goto label_3652f8;
        case 0x3652fcu: goto label_3652fc;
        case 0x365300u: goto label_365300;
        case 0x365304u: goto label_365304;
        case 0x365308u: goto label_365308;
        case 0x36530cu: goto label_36530c;
        case 0x365310u: goto label_365310;
        case 0x365314u: goto label_365314;
        case 0x365318u: goto label_365318;
        case 0x36531cu: goto label_36531c;
        case 0x365320u: goto label_365320;
        case 0x365324u: goto label_365324;
        case 0x365328u: goto label_365328;
        case 0x36532cu: goto label_36532c;
        case 0x365330u: goto label_365330;
        case 0x365334u: goto label_365334;
        case 0x365338u: goto label_365338;
        case 0x36533cu: goto label_36533c;
        case 0x365340u: goto label_365340;
        case 0x365344u: goto label_365344;
        case 0x365348u: goto label_365348;
        case 0x36534cu: goto label_36534c;
        case 0x365350u: goto label_365350;
        case 0x365354u: goto label_365354;
        case 0x365358u: goto label_365358;
        case 0x36535cu: goto label_36535c;
        case 0x365360u: goto label_365360;
        case 0x365364u: goto label_365364;
        case 0x365368u: goto label_365368;
        case 0x36536cu: goto label_36536c;
        case 0x365370u: goto label_365370;
        case 0x365374u: goto label_365374;
        case 0x365378u: goto label_365378;
        case 0x36537cu: goto label_36537c;
        case 0x365380u: goto label_365380;
        case 0x365384u: goto label_365384;
        case 0x365388u: goto label_365388;
        case 0x36538cu: goto label_36538c;
        case 0x365390u: goto label_365390;
        case 0x365394u: goto label_365394;
        case 0x365398u: goto label_365398;
        case 0x36539cu: goto label_36539c;
        case 0x3653a0u: goto label_3653a0;
        case 0x3653a4u: goto label_3653a4;
        case 0x3653a8u: goto label_3653a8;
        case 0x3653acu: goto label_3653ac;
        case 0x3653b0u: goto label_3653b0;
        case 0x3653b4u: goto label_3653b4;
        case 0x3653b8u: goto label_3653b8;
        case 0x3653bcu: goto label_3653bc;
        case 0x3653c0u: goto label_3653c0;
        case 0x3653c4u: goto label_3653c4;
        case 0x3653c8u: goto label_3653c8;
        case 0x3653ccu: goto label_3653cc;
        case 0x3653d0u: goto label_3653d0;
        case 0x3653d4u: goto label_3653d4;
        case 0x3653d8u: goto label_3653d8;
        case 0x3653dcu: goto label_3653dc;
        case 0x3653e0u: goto label_3653e0;
        case 0x3653e4u: goto label_3653e4;
        case 0x3653e8u: goto label_3653e8;
        case 0x3653ecu: goto label_3653ec;
        default: break;
    }

    ctx->pc = 0x365120u;

label_365120:
    // 0x365120: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x365120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_365124:
    // 0x365124: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x365124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_365128:
    // 0x365128: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x365128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36512c:
    // 0x36512c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36512cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365130:
    // 0x365130: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x365130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_365134:
    // 0x365134: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x365134u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_365138:
    // 0x365138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36513c:
    // 0x36513c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x36513cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365140:
    // 0x365140: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x365140u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
label_365144:
    // 0x365144: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_365148:
    if (ctx->pc == 0x365148u) {
        ctx->pc = 0x365148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365144u;
        // 0x365148: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36514Cu;
        goto label_36514c;
    }
    ctx->pc = 0x365144u;
    {
        const bool branch_taken_0x365144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x365148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365144u;
        // 0x365148: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365144) {
            ctx->pc = 0x365160u;
            goto label_365160;
        }
    }
    ctx->pc = 0x36514Cu;
label_36514c:
    // 0x36514c: 0xc0fd920  jal         func_3F6480
label_365150:
    if (ctx->pc == 0x365150u) {
        ctx->pc = 0x365150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36514Cu;
        // 0x365150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365154u;
        goto label_365154;
    }
    ctx->pc = 0x36514Cu;
    SET_GPR_U32(ctx, 31, 0x365154u);
    ctx->pc = 0x365150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36514Cu;
    // 0x365150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6480u, 0x36514Cu, 0x365154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365154u;
label_365154:
    // 0x365154: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
label_365158:
    if (ctx->pc == 0x365158u) {
        ctx->pc = 0x365158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365154u;
        // 0x365158: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36515Cu;
        goto label_36515c;
    }
    ctx->pc = 0x365154u;
    {
        const bool branch_taken_0x365154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x365154) {
            ctx->pc = 0x365158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x365154u;
            // 0x365158: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x365140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_365140;
        }
    }
    ctx->pc = 0x36515Cu;
label_36515c:
    // 0x36515c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x36515cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365160:
    // 0x365160: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x365160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_365164:
    // 0x365164: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x365164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_365168:
    // 0x365168: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x365168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36516c:
    // 0x36516c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x36516cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_365170:
    // 0x365170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365174:
    // 0x365174: 0x3e00008  jr          $ra
label_365178:
    if (ctx->pc == 0x365178u) {
        ctx->pc = 0x365178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365174u;
        // 0x365178: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36517Cu;
        goto label_36517c;
    }
    ctx->pc = 0x365174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365174u;
        // 0x365178: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36517Cu;
label_36517c:
    // 0x36517c: 0x0  nop
    ctx->pc = 0x36517cu;
    // NOP
label_365180:
    // 0x365180: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x365180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
label_365184:
    // 0x365184: 0x7fb40200  sq          $s4, 0x200($sp)
    ctx->pc = 0x365184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 20));
label_365188:
    // 0x365188: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x365188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
label_36518c:
    // 0x36518c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x36518cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365190:
    // 0x365190: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x365190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
label_365194:
    // 0x365194: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x365194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
label_365198:
    // 0x365198: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x365198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
label_36519c:
    // 0x36519c: 0x7fb501f0  sq          $s5, 0x1F0($sp)
    ctx->pc = 0x36519cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 21));
label_3651a0:
    // 0x3651a0: 0x7fb601e0  sq          $s6, 0x1E0($sp)
    ctx->pc = 0x3651a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 22));
label_3651a4:
    // 0x3651a4: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x3651a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
label_3651a8:
    // 0x3651a8: 0x8e820180  lw          $v0, 0x180($s4)
    ctx->pc = 0x3651a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 384)));
label_3651ac:
    // 0x3651ac: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
label_3651b0:
    if (ctx->pc == 0x3651B0u) {
        ctx->pc = 0x3651B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3651ACu;
        // 0x3651b0: 0x26830150  addiu       $v1, $s4, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3651B4u;
        goto label_3651b4;
    }
    ctx->pc = 0x3651ACu;
    {
        const bool branch_taken_0x3651ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3651B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3651ACu;
        // 0x3651b0: 0x26830150  addiu       $v1, $s4, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3651ac) {
            ctx->pc = 0x365368u;
            goto label_365368;
        }
    }
    ctx->pc = 0x3651B4u;
label_3651b4:
    // 0x3651b4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3651b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3651b8:
    // 0x3651b8: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3651b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_3651bc:
    // 0x3651bc: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
label_3651c0:
    if (ctx->pc == 0x3651C0u) {
        ctx->pc = 0x3651C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3651BCu;
        // 0x3651c0: 0x60b02d  daddu       $s6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3651C4u;
        goto label_3651c4;
    }
    ctx->pc = 0x3651BCu;
    {
        const bool branch_taken_0x3651bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3651C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3651BCu;
        // 0x3651c0: 0x60b02d  daddu       $s6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3651bc) {
            ctx->pc = 0x365388u;
            goto label_365388;
        }
    }
    ctx->pc = 0x3651C4u;
label_3651c4:
    // 0x3651c4: 0xc0f484c  jal         func_3D2130
label_3651c8:
    if (ctx->pc == 0x3651C8u) {
        ctx->pc = 0x3651CCu;
        goto label_3651cc;
    }
    ctx->pc = 0x3651C4u;
    SET_GPR_U32(ctx, 31, 0x3651CCu);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x3651C4u, 0x3651CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3651CCu;
label_3651cc:
    // 0x3651cc: 0x8e83017c  lw          $v1, 0x17C($s4)
    ctx->pc = 0x3651ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 380)));
label_3651d0:
    // 0x3651d0: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x3651d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3651d4:
    // 0x3651d4: 0x1060006d  beqz        $v1, . + 4 + (0x6D << 2)
label_3651d8:
    if (ctx->pc == 0x3651D8u) {
        ctx->pc = 0x3651D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3651D4u;
        // 0x3651d8: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3651DCu;
        goto label_3651dc;
    }
    ctx->pc = 0x3651D4u;
    {
        const bool branch_taken_0x3651d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3651D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3651D4u;
        // 0x3651d8: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3651d4) {
            ctx->pc = 0x36538Cu;
            goto label_36538c;
        }
    }
    ctx->pc = 0x3651DCu;
label_3651dc:
    // 0x3651dc: 0xc0f484c  jal         func_3D2130
label_3651e0:
    if (ctx->pc == 0x3651E0u) {
        ctx->pc = 0x3651E4u;
        goto label_3651e4;
    }
    ctx->pc = 0x3651DCu;
    SET_GPR_U32(ctx, 31, 0x3651E4u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x3651DCu, 0x3651E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3651E4u;
label_3651e4:
    // 0x3651e4: 0x244203e8  addiu       $v0, $v0, 0x3E8
    ctx->pc = 0x3651e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1000));
label_3651e8:
    // 0x3651e8: 0x8e84002c  lw          $a0, 0x2C($s4)
    ctx->pc = 0x3651e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_3651ec:
    // 0x3651ec: 0xae82017c  sw          $v0, 0x17C($s4)
    ctx->pc = 0x3651ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 380), GPR_U32(ctx, 2));
label_3651f0:
    // 0x3651f0: 0xc0fd760  jal         func_3F5D80
label_3651f4:
    if (ctx->pc == 0x3651F4u) {
        ctx->pc = 0x3651F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3651F0u;
        // 0x3651f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3651F8u;
        goto label_3651f8;
    }
    ctx->pc = 0x3651F0u;
    SET_GPR_U32(ctx, 31, 0x3651F8u);
    ctx->pc = 0x3651F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3651F0u;
    // 0x3651f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F5D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F5D80u, 0x3651F0u, 0x3651F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3651F8u;
label_3651f8:
    // 0x3651f8: 0x18400064  blez        $v0, . + 4 + (0x64 << 2)
label_3651fc:
    if (ctx->pc == 0x3651FCu) {
        ctx->pc = 0x3651FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3651F8u;
        // 0x3651fc: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365200u;
        goto label_365200;
    }
    ctx->pc = 0x3651F8u;
    {
        const bool branch_taken_0x3651f8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3651FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3651F8u;
        // 0x3651fc: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3651f8) {
            ctx->pc = 0x36538Cu;
            goto label_36538c;
        }
    }
    ctx->pc = 0x365200u;
label_365200:
    // 0x365200: 0xc117a02  jal         func_45E808
label_365204:
    if (ctx->pc == 0x365204u) {
        ctx->pc = 0x365208u;
        goto label_365208;
    }
    ctx->pc = 0x365200u;
    SET_GPR_U32(ctx, 31, 0x365208u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x365200u, 0x365208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365208u;
label_365208:
    // 0x365208: 0xc117170  jal         func_45C5C0
label_36520c:
    if (ctx->pc == 0x36520Cu) {
        ctx->pc = 0x36520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365208u;
        // 0x36520c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365210u;
        goto label_365210;
    }
    ctx->pc = 0x365208u;
    SET_GPR_U32(ctx, 31, 0x365210u);
    ctx->pc = 0x36520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365208u;
    // 0x36520c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x365208u, 0x365210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365210u;
label_365210:
    // 0x365210: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x365210u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365214:
    // 0x365214: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x365214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365218:
    // 0x365218: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x365218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_36521c:
    // 0x36521c: 0xc115ce6  jal         func_457398
label_365220:
    if (ctx->pc == 0x365220u) {
        ctx->pc = 0x365220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36521Cu;
        // 0x365220: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365224u;
        goto label_365224;
    }
    ctx->pc = 0x36521Cu;
    SET_GPR_U32(ctx, 31, 0x365224u);
    ctx->pc = 0x365220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36521Cu;
    // 0x365220: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36521Cu, 0x365224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365224u;
label_365224:
    // 0x365224: 0x97a60004  lhu         $a2, 0x4($sp)
    ctx->pc = 0x365224u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_365228:
    // 0x365228: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x365228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_36522c:
    // 0x36522c: 0x97a70006  lhu         $a3, 0x6($sp)
    ctx->pc = 0x36522cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
label_365230:
    // 0x365230: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x365230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365234:
    // 0x365234: 0x93a80018  lbu         $t0, 0x18($sp)
    ctx->pc = 0x365234u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
label_365238:
    // 0x365238: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x365238u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
label_36523c:
    // 0x36523c: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x36523cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_365240:
    // 0x365240: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x365240u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
label_365244:
    // 0x365244: 0xc0d958c  jal         func_365630
label_365248:
    if (ctx->pc == 0x365248u) {
        ctx->pc = 0x365248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365244u;
        // 0x365248: 0x73c03  sra         $a3, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36524Cu;
        goto label_36524c;
    }
    ctx->pc = 0x365244u;
    SET_GPR_U32(ctx, 31, 0x36524Cu);
    ctx->pc = 0x365248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365244u;
    // 0x365248: 0x73c03  sra         $a3, $a3, 16 (Delay Slot)
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x365630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x365630u, 0x365244u, 0x36524Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36524Cu;
label_36524c:
    // 0x36524c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36524cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365250:
    // 0x365250: 0xc117a4c  jal         func_45E930
label_365254:
    if (ctx->pc == 0x365254u) {
        ctx->pc = 0x365254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365250u;
        // 0x365254: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365258u;
        goto label_365258;
    }
    ctx->pc = 0x365250u;
    SET_GPR_U32(ctx, 31, 0x365258u);
    ctx->pc = 0x365254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365250u;
    // 0x365254: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x365250u, 0x365258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365258u;
label_365258:
    // 0x365258: 0x27b201c0  addiu       $s2, $sp, 0x1C0
    ctx->pc = 0x365258u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
label_36525c:
    // 0x36525c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x36525cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365260:
    // 0x365260: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x365260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_365264:
    // 0x365264: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x365264u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_365268:
    // 0x365268: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x365268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_36526c:
    // 0x36526c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x36526cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_365270:
    // 0x365270: 0xc0dbdbe  jal         func_36F6F8
label_365274:
    if (ctx->pc == 0x365274u) {
        ctx->pc = 0x365274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365270u;
        // 0x365274: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365278u;
        goto label_365278;
    }
    ctx->pc = 0x365270u;
    SET_GPR_U32(ctx, 31, 0x365278u);
    ctx->pc = 0x365274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365270u;
    // 0x365274: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F6F8u, 0x365270u, 0x365278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365278u;
label_365278:
    // 0x365278: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x365278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36527c:
    // 0x36527c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36527cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_365280:
    // 0x365280: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x365280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_365284:
    // 0x365284: 0x40f809  jalr        $v0
label_365288:
    if (ctx->pc == 0x365288u) {
        ctx->pc = 0x365288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365284u;
        // 0x365288: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36528Cu;
        goto label_36528c;
    }
    ctx->pc = 0x365284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36528Cu);
        ctx->pc = 0x365288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365284u;
        // 0x365288: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365284u, 0x36528Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36528Cu;
label_36528c:
    // 0x36528c: 0xc0d9448  jal         func_365120
label_365290:
    if (ctx->pc == 0x365290u) {
        ctx->pc = 0x365290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36528Cu;
        // 0x365290: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365294u;
        goto label_365294;
    }
    ctx->pc = 0x36528Cu;
    SET_GPR_U32(ctx, 31, 0x365294u);
    ctx->pc = 0x365290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36528Cu;
    // 0x365290: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x365120u;
    goto label_365120;
    ctx->pc = 0x365294u;
label_365294:
    // 0x365294: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x365294u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_365298:
    // 0x365298: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x365298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36529c:
    // 0x36529c: 0xc0d942e  jal         func_3650B8
label_3652a0:
    if (ctx->pc == 0x3652A0u) {
        ctx->pc = 0x3652A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36529Cu;
        // 0x3652a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3652A4u;
        goto label_3652a4;
    }
    ctx->pc = 0x36529Cu;
    SET_GPR_U32(ctx, 31, 0x3652A4u);
    ctx->pc = 0x3652A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36529Cu;
    // 0x3652a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3650B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3650B8u, 0x36529Cu, 0x3652A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3652A4u;
label_3652a4:
    // 0x3652a4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3652a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3652a8:
    // 0x3652a8: 0x27b000f4  addiu       $s0, $sp, 0xF4
    ctx->pc = 0x3652a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
label_3652ac:
    // 0x3652ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3652acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3652b0:
    // 0x3652b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3652b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3652b4:
    // 0x3652b4: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3652b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3652b8:
    // 0x3652b8: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3652b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3652bc:
    // 0x3652bc: 0x40f809  jalr        $v0
label_3652c0:
    if (ctx->pc == 0x3652C0u) {
        ctx->pc = 0x3652C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3652BCu;
        // 0x3652c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3652C4u;
        goto label_3652c4;
    }
    ctx->pc = 0x3652BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3652C4u);
        ctx->pc = 0x3652C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3652BCu;
        // 0x3652c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3652BCu, 0x3652C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3652C4u;
label_3652c4:
    // 0x3652c4: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x3652c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3652c8:
    // 0x3652c8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3652cc:
    if (ctx->pc == 0x3652CCu) {
        ctx->pc = 0x3652CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3652C8u;
        // 0x3652cc: 0x26920008  addiu       $s2, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3652D0u;
        goto label_3652d0;
    }
    ctx->pc = 0x3652C8u;
    {
        const bool branch_taken_0x3652c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3652CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3652C8u;
        // 0x3652cc: 0x26920008  addiu       $s2, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3652c8) {
            ctx->pc = 0x3652E8u;
            goto label_3652e8;
        }
    }
    ctx->pc = 0x3652D0u;
label_3652d0:
    // 0x3652d0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3652d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3652d4:
    // 0x3652d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3652d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3652d8:
    // 0x3652d8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3652d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3652dc:
    // 0x3652dc: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3652dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3652e0:
    // 0x3652e0: 0x60f809  jalr        $v1
label_3652e4:
    if (ctx->pc == 0x3652E4u) {
        ctx->pc = 0x3652E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3652E0u;
        // 0x3652e4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3652E8u;
        goto label_3652e8;
    }
    ctx->pc = 0x3652E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3652E8u);
        ctx->pc = 0x3652E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3652E0u;
        // 0x3652e4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3652E0u, 0x3652E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3652E8u;
label_3652e8:
    // 0x3652e8: 0x8e84002c  lw          $a0, 0x2C($s4)
    ctx->pc = 0x3652e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_3652ec:
    // 0x3652ec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3652ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3652f0:
    // 0x3652f0: 0xc0fd81a  jal         func_3F6068
label_3652f4:
    if (ctx->pc == 0x3652F4u) {
        ctx->pc = 0x3652F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3652F0u;
        // 0x3652f4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3652F8u;
        goto label_3652f8;
    }
    ctx->pc = 0x3652F0u;
    SET_GPR_U32(ctx, 31, 0x3652F8u);
    ctx->pc = 0x3652F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3652F0u;
    // 0x3652f4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6068u, 0x3652F0u, 0x3652F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3652F8u;
label_3652f8:
    // 0x3652f8: 0x5040fff5  beql        $v0, $zero, . + 4 + (-0xB << 2)
label_3652fc:
    if (ctx->pc == 0x3652FCu) {
        ctx->pc = 0x3652FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3652F8u;
        // 0x3652fc: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365300u;
        goto label_365300;
    }
    ctx->pc = 0x3652F8u;
    {
        const bool branch_taken_0x3652f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3652f8) {
            ctx->pc = 0x3652FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3652F8u;
            // 0x3652fc: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3652D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3652d0;
        }
    }
    ctx->pc = 0x365300u;
label_365300:
    // 0x365300: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x365300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_365304:
    // 0x365304: 0xc116f22  jal         func_45BC88
label_365308:
    if (ctx->pc == 0x365308u) {
        ctx->pc = 0x365308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365304u;
        // 0x365308: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36530Cu;
        goto label_36530c;
    }
    ctx->pc = 0x365304u;
    SET_GPR_U32(ctx, 31, 0x36530Cu);
    ctx->pc = 0x365308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365304u;
    // 0x365308: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x365304u, 0x36530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36530Cu;
label_36530c:
    // 0x36530c: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x36530cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_365310:
    // 0x365310: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_365314:
    if (ctx->pc == 0x365314u) {
        ctx->pc = 0x365314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365310u;
        // 0x365314: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365318u;
        goto label_365318;
    }
    ctx->pc = 0x365310u;
    {
        const bool branch_taken_0x365310 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x365314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365310u;
        // 0x365314: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365310) {
            ctx->pc = 0x365354u;
            goto label_365354;
        }
    }
    ctx->pc = 0x365318u;
label_365318:
    // 0x365318: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x365318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36531c:
    // 0x36531c: 0x0  nop
    ctx->pc = 0x36531cu;
    // NOP
label_365320:
    // 0x365320: 0xc117016  jal         func_45C058
label_365324:
    if (ctx->pc == 0x365324u) {
        ctx->pc = 0x365324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365320u;
        // 0x365324: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365328u;
        goto label_365328;
    }
    ctx->pc = 0x365320u;
    SET_GPR_U32(ctx, 31, 0x365328u);
    ctx->pc = 0x365324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365320u;
    // 0x365324: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x365320u, 0x365328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365328u;
label_365328:
    // 0x365328: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x365328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_36532c:
    // 0x36532c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x36532cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_365330:
    // 0x365330: 0x26850148  addiu       $a1, $s4, 0x148
    ctx->pc = 0x365330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 328));
label_365334:
    // 0x365334: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x365334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_365338:
    // 0x365338: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x365338u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36533c:
    // 0x36533c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36533cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_365340:
    // 0x365340: 0x60f809  jalr        $v1
label_365344:
    if (ctx->pc == 0x365344u) {
        ctx->pc = 0x365344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365340u;
        // 0x365344: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365348u;
        goto label_365348;
    }
    ctx->pc = 0x365340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365348u);
        ctx->pc = 0x365344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365340u;
        // 0x365344: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365340u, 0x365348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365348u;
label_365348:
    // 0x365348: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x365348u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_36534c:
    // 0x36534c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_365350:
    if (ctx->pc == 0x365350u) {
        ctx->pc = 0x365350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36534Cu;
        // 0x365350: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365354u;
        goto label_365354;
    }
    ctx->pc = 0x36534Cu;
    {
        const bool branch_taken_0x36534c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x365350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36534Cu;
        // 0x365350: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36534c) {
            ctx->pc = 0x365320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_365320;
        }
    }
    ctx->pc = 0x365354u;
label_365354:
    // 0x365354: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x365354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_365358:
    // 0x365358: 0xc0dbdde  jal         func_36F778
label_36535c:
    if (ctx->pc == 0x36535Cu) {
        ctx->pc = 0x36535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365358u;
        // 0x36535c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365360u;
        goto label_365360;
    }
    ctx->pc = 0x365358u;
    SET_GPR_U32(ctx, 31, 0x365360u);
    ctx->pc = 0x36535Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365358u;
    // 0x36535c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F778u, 0x365358u, 0x365360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365360u;
label_365360:
    // 0x365360: 0x1000000a  b           . + 4 + (0xA << 2)
label_365364:
    if (ctx->pc == 0x365364u) {
        ctx->pc = 0x365364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365360u;
        // 0x365364: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365368u;
        goto label_365368;
    }
    ctx->pc = 0x365360u;
    {
        const bool branch_taken_0x365360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x365364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365360u;
        // 0x365364: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365360) {
            ctx->pc = 0x36538Cu;
            goto label_36538c;
        }
    }
    ctx->pc = 0x365368u;
label_365368:
    // 0x365368: 0xc0f484c  jal         func_3D2130
label_36536c:
    if (ctx->pc == 0x36536Cu) {
        ctx->pc = 0x365370u;
        goto label_365370;
    }
    ctx->pc = 0x365368u;
    SET_GPR_U32(ctx, 31, 0x365370u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x365368u, 0x365370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365370u;
label_365370:
    // 0x365370: 0x8e830144  lw          $v1, 0x144($s4)
    ctx->pc = 0x365370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 324)));
label_365374:
    // 0x365374: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x365374u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_365378:
    // 0x365378: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_36537c:
    if (ctx->pc == 0x36537Cu) {
        ctx->pc = 0x36537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365378u;
        // 0x36537c: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365380u;
        goto label_365380;
    }
    ctx->pc = 0x365378u;
    {
        const bool branch_taken_0x365378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365378u;
        // 0x36537c: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365378) {
            ctx->pc = 0x36538Cu;
            goto label_36538c;
        }
    }
    ctx->pc = 0x365380u;
label_365380:
    // 0x365380: 0xc0d92bc  jal         func_364AF0
label_365384:
    if (ctx->pc == 0x365384u) {
        ctx->pc = 0x365384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365380u;
        // 0x365384: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365388u;
        goto label_365388;
    }
    ctx->pc = 0x365380u;
    SET_GPR_U32(ctx, 31, 0x365388u);
    ctx->pc = 0x365384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365380u;
    // 0x365384: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x364AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x364AF0u, 0x365380u, 0x365388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365388u;
label_365388:
    // 0x365388: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x365388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_36538c:
    // 0x36538c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x36538cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_365390:
    // 0x365390: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x365390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_365394:
    // 0x365394: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x365394u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_365398:
    // 0x365398: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x365398u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_36539c:
    // 0x36539c: 0x7bb40200  lq          $s4, 0x200($sp)
    ctx->pc = 0x36539cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_3653a0:
    // 0x3653a0: 0x7bb501f0  lq          $s5, 0x1F0($sp)
    ctx->pc = 0x3653a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_3653a4:
    // 0x3653a4: 0x7bb601e0  lq          $s6, 0x1E0($sp)
    ctx->pc = 0x3653a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_3653a8:
    // 0x3653a8: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x3653a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
label_3653ac:
    // 0x3653ac: 0x3e00008  jr          $ra
label_3653b0:
    if (ctx->pc == 0x3653B0u) {
        ctx->pc = 0x3653B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3653ACu;
        // 0x3653b0: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3653B4u;
        goto label_3653b4;
    }
    ctx->pc = 0x3653ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3653B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3653ACu;
        // 0x3653b0: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3653ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3653B4u;
label_3653b4:
    // 0x3653b4: 0x0  nop
    ctx->pc = 0x3653b4u;
    // NOP
label_3653b8:
    // 0x3653b8: 0x3e00008  jr          $ra
label_3653bc:
    if (ctx->pc == 0x3653BCu) {
        ctx->pc = 0x3653C0u;
        goto label_3653c0;
    }
    ctx->pc = 0x3653B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3653B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3653C0u;
label_3653c0:
    // 0x3653c0: 0x3e00008  jr          $ra
label_3653c4:
    if (ctx->pc == 0x3653C4u) {
        ctx->pc = 0x3653C8u;
        goto label_3653c8;
    }
    ctx->pc = 0x3653C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3653C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3653C8u;
label_3653c8:
    // 0x3653c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3653c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3653cc:
    // 0x3653cc: 0x24c6fff9  addiu       $a2, $a2, -0x7
    ctx->pc = 0x3653ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967289));
label_3653d0:
    // 0x3653d0: 0x2cc60002  sltiu       $a2, $a2, 0x2
    ctx->pc = 0x3653d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_3653d4:
    // 0x3653d4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_3653d8:
    if (ctx->pc == 0x3653D8u) {
        ctx->pc = 0x3653D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3653D4u;
        // 0x3653d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3653DCu;
        goto label_3653dc;
    }
    ctx->pc = 0x3653D4u;
    {
        const bool branch_taken_0x3653d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3653D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3653D4u;
        // 0x3653d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3653d4) {
            ctx->pc = 0x3653E4u;
            goto label_3653e4;
        }
    }
    ctx->pc = 0x3653DCu;
label_3653dc:
    // 0x3653dc: 0xc0d94fc  jal         func_3653F0
label_3653e0:
    if (ctx->pc == 0x3653E0u) {
        ctx->pc = 0x3653E4u;
        goto label_3653e4;
    }
    ctx->pc = 0x3653DCu;
    SET_GPR_U32(ctx, 31, 0x3653E4u);
    ctx->pc = 0x3653F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3653F0u, 0x3653DCu, 0x3653E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3653E4u;
label_3653e4:
    // 0x3653e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3653e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3653e8:
    // 0x3653e8: 0x3e00008  jr          $ra
label_3653ec:
    if (ctx->pc == 0x3653ECu) {
        ctx->pc = 0x3653ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3653E8u;
        // 0x3653ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3653F0u;
        goto label_fallthrough_0x3653e8;
    }
    ctx->pc = 0x3653E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3653ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3653E8u;
        // 0x3653ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3653E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3653e8:
    ctx->pc = 0x3653F0u;
}
