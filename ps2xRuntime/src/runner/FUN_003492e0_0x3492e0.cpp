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

// Function: FUN_003492e0
// Address: 0x3492e0 - 0x349384
void FUN_003492e0_0x3492e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003492e0_0x3492e0");
#endif

    switch (ctx->pc) {
        case 0x3492e0u: goto label_3492e0;
        case 0x3492e4u: goto label_3492e4;
        case 0x3492e8u: goto label_3492e8;
        case 0x3492ecu: goto label_3492ec;
        case 0x3492f0u: goto label_3492f0;
        case 0x3492f4u: goto label_3492f4;
        case 0x3492f8u: goto label_3492f8;
        case 0x3492fcu: goto label_3492fc;
        case 0x349300u: goto label_349300;
        case 0x349304u: goto label_349304;
        case 0x349308u: goto label_349308;
        case 0x34930cu: goto label_34930c;
        case 0x349310u: goto label_349310;
        case 0x349314u: goto label_349314;
        case 0x349318u: goto label_349318;
        case 0x34931cu: goto label_34931c;
        case 0x349320u: goto label_349320;
        case 0x349324u: goto label_349324;
        case 0x349328u: goto label_349328;
        case 0x34932cu: goto label_34932c;
        case 0x349330u: goto label_349330;
        case 0x349334u: goto label_349334;
        case 0x349338u: goto label_349338;
        case 0x34933cu: goto label_34933c;
        case 0x349340u: goto label_349340;
        case 0x349344u: goto label_349344;
        case 0x349348u: goto label_349348;
        case 0x34934cu: goto label_34934c;
        case 0x349350u: goto label_349350;
        case 0x349354u: goto label_349354;
        case 0x349358u: goto label_349358;
        case 0x34935cu: goto label_34935c;
        case 0x349360u: goto label_349360;
        case 0x349364u: goto label_349364;
        case 0x349368u: goto label_349368;
        case 0x34936cu: goto label_34936c;
        case 0x349370u: goto label_349370;
        case 0x349374u: goto label_349374;
        case 0x349378u: goto label_349378;
        case 0x34937cu: goto label_34937c;
        case 0x349380u: goto label_349380;
        default: break;
    }

    ctx->pc = 0x3492e0u;

label_3492e0:
    // 0x3492e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3492e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3492e4:
    // 0x3492e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3492e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3492e8:
    // 0x3492e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3492e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3492ec:
    // 0x3492ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3492ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3492f0:
    // 0x3492f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3492f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3492f4:
    // 0x3492f4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3492f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3492f8:
    // 0x3492f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3492f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3492fc:
    // 0x3492fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3492fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349300:
    // 0x349300: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x349300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_349304:
    // 0x349304: 0x8e72001c  lw          $s2, 0x1C($s3)
    ctx->pc = 0x349304u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_349308:
    // 0x349308: 0x1a400015  blez        $s2, . + 4 + (0x15 << 2)
label_34930c:
    if (ctx->pc == 0x34930Cu) {
        ctx->pc = 0x34930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349308u;
        // 0x34930c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349310u;
        goto label_349310;
    }
    ctx->pc = 0x349308u;
    {
        const bool branch_taken_0x349308 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x34930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349308u;
        // 0x34930c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349308) {
            ctx->pc = 0x349360u;
            goto label_349360;
        }
    }
    ctx->pc = 0x349310u;
label_349310:
    // 0x349310: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x349310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_349314:
    // 0x349314: 0x0  nop
    ctx->pc = 0x349314u;
    // NOP
label_349318:
    // 0x349318: 0xc116efa  jal         func_45BBE8
label_34931c:
    if (ctx->pc == 0x34931Cu) {
        ctx->pc = 0x34931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349318u;
        // 0x34931c: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349320u;
        goto label_349320;
    }
    ctx->pc = 0x349318u;
    SET_GPR_U32(ctx, 31, 0x349320u);
    ctx->pc = 0x34931Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349318u;
    // 0x34931c: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x349318u, 0x349320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349320u;
label_349320:
    // 0x349320: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x349320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_349324:
    // 0x349324: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x349324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_349328:
    // 0x349328: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x349328u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34932c:
    // 0x34932c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34932cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_349330:
    // 0x349330: 0x40f809  jalr        $v0
label_349334:
    if (ctx->pc == 0x349334u) {
        ctx->pc = 0x349334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349330u;
        // 0x349334: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349338u;
        goto label_349338;
    }
    ctx->pc = 0x349330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x349338u);
        ctx->pc = 0x349334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349330u;
        // 0x349334: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349330u, 0x349338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349338u;
label_349338:
    // 0x349338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x349338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34933c:
    // 0x34933c: 0xc1eb932  jal         func_7AE4C8
label_349340:
    if (ctx->pc == 0x349340u) {
        ctx->pc = 0x349340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34933Cu;
        // 0x349340: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349344u;
        goto label_349344;
    }
    ctx->pc = 0x34933Cu;
    SET_GPR_U32(ctx, 31, 0x349344u);
    ctx->pc = 0x349340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34933Cu;
    // 0x349340: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x34933Cu, 0x349344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349344u;
label_349344:
    // 0x349344: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_349348:
    if (ctx->pc == 0x349348u) {
        ctx->pc = 0x349348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349344u;
        // 0x349348: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34934Cu;
        goto label_34934c;
    }
    ctx->pc = 0x349344u;
    {
        const bool branch_taken_0x349344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349344u;
        // 0x349348: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349344) {
            ctx->pc = 0x349354u;
            goto label_349354;
        }
    }
    ctx->pc = 0x34934Cu;
label_34934c:
    // 0x34934c: 0x10000005  b           . + 4 + (0x5 << 2)
label_349350:
    if (ctx->pc == 0x349350u) {
        ctx->pc = 0x349350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34934Cu;
        // 0x349350: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349354u;
        goto label_349354;
    }
    ctx->pc = 0x34934Cu;
    {
        const bool branch_taken_0x34934c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34934Cu;
        // 0x349350: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34934c) {
            ctx->pc = 0x349364u;
            goto label_349364;
        }
    }
    ctx->pc = 0x349354u;
label_349354:
    // 0x349354: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x349354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_349358:
    // 0x349358: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_34935c:
    if (ctx->pc == 0x34935Cu) {
        ctx->pc = 0x34935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349358u;
        // 0x34935c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349360u;
        goto label_349360;
    }
    ctx->pc = 0x349358u;
    {
        const bool branch_taken_0x349358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349358u;
        // 0x34935c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349358) {
            ctx->pc = 0x349318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_349318;
        }
    }
    ctx->pc = 0x349360u;
label_349360:
    // 0x349360: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x349360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349364:
    // 0x349364: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x349364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_349368:
    // 0x349368: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x349368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34936c:
    // 0x34936c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34936cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_349370:
    // 0x349370: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x349370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_349374:
    // 0x349374: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x349374u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349378:
    // 0x349378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34937c:
    // 0x34937c: 0x3e00008  jr          $ra
label_349380:
    if (ctx->pc == 0x349380u) {
        ctx->pc = 0x349380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34937Cu;
        // 0x349380: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349384u;
        goto label_fallthrough_0x34937c;
    }
    ctx->pc = 0x34937Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34937Cu;
        // 0x349380: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34937Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34937c:
    ctx->pc = 0x349384u;
}
