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

// Function: FUN_003a32d8
// Address: 0x3a32d8 - 0x3a335c
void FUN_003a32d8_0x3a32d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a32d8_0x3a32d8");
#endif

    switch (ctx->pc) {
        case 0x3a32d8u: goto label_3a32d8;
        case 0x3a32dcu: goto label_3a32dc;
        case 0x3a32e0u: goto label_3a32e0;
        case 0x3a32e4u: goto label_3a32e4;
        case 0x3a32e8u: goto label_3a32e8;
        case 0x3a32ecu: goto label_3a32ec;
        case 0x3a32f0u: goto label_3a32f0;
        case 0x3a32f4u: goto label_3a32f4;
        case 0x3a32f8u: goto label_3a32f8;
        case 0x3a32fcu: goto label_3a32fc;
        case 0x3a3300u: goto label_3a3300;
        case 0x3a3304u: goto label_3a3304;
        case 0x3a3308u: goto label_3a3308;
        case 0x3a330cu: goto label_3a330c;
        case 0x3a3310u: goto label_3a3310;
        case 0x3a3314u: goto label_3a3314;
        case 0x3a3318u: goto label_3a3318;
        case 0x3a331cu: goto label_3a331c;
        case 0x3a3320u: goto label_3a3320;
        case 0x3a3324u: goto label_3a3324;
        case 0x3a3328u: goto label_3a3328;
        case 0x3a332cu: goto label_3a332c;
        case 0x3a3330u: goto label_3a3330;
        case 0x3a3334u: goto label_3a3334;
        case 0x3a3338u: goto label_3a3338;
        case 0x3a333cu: goto label_3a333c;
        case 0x3a3340u: goto label_3a3340;
        case 0x3a3344u: goto label_3a3344;
        case 0x3a3348u: goto label_3a3348;
        case 0x3a334cu: goto label_3a334c;
        case 0x3a3350u: goto label_3a3350;
        case 0x3a3354u: goto label_3a3354;
        case 0x3a3358u: goto label_3a3358;
        default: break;
    }

    ctx->pc = 0x3a32d8u;

label_3a32d8:
    // 0x3a32d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3a32d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3a32dc:
    // 0x3a32dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a32dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a32e0:
    // 0x3a32e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3a32e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3a32e4:
    // 0x3a32e4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3a32e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3a32e8:
    // 0x3a32e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3a32e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3a32ec:
    // 0x3a32ec: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3a32f0:
    if (ctx->pc == 0x3A32F0u) {
        ctx->pc = 0x3A32F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32ECu;
        // 0x3a32f0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A32F4u;
        goto label_3a32f4;
    }
    ctx->pc = 0x3A32ECu;
    {
        const bool branch_taken_0x3a32ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A32F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32ECu;
        // 0x3a32f0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a32ec) {
            ctx->pc = 0x3A333Cu;
            goto label_3a333c;
        }
    }
    ctx->pc = 0x3A32F4u;
label_3a32f4:
    // 0x3a32f4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x3a32f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3a32f8:
    // 0x3a32f8: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a32f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a32fc:
    // 0x3a32fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a32fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a3300:
    // 0x3a3300: 0x86020018  lh          $v0, 0x18($s0)
    ctx->pc = 0x3a3300u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_3a3304:
    // 0x3a3304: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x3a3304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3a3308:
    // 0x3a3308: 0xc0e94d2  jal         func_3A5348
label_3a330c:
    if (ctx->pc == 0x3A330Cu) {
        ctx->pc = 0x3A330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3308u;
        // 0x3a330c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3310u;
        goto label_3a3310;
    }
    ctx->pc = 0x3A3308u;
    SET_GPR_U32(ctx, 31, 0x3A3310u);
    ctx->pc = 0x3A330Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3308u;
    // 0x3a330c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3308u, 0x3A3310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3310u;
label_3a3310:
    // 0x3a3310: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3a3310u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3314:
    // 0x3a3314: 0xc0e94b8  jal         func_3A52E0
label_3a3318:
    if (ctx->pc == 0x3A3318u) {
        ctx->pc = 0x3A3318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3314u;
        // 0x3a3318: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A331Cu;
        goto label_3a331c;
    }
    ctx->pc = 0x3A3314u;
    SET_GPR_U32(ctx, 31, 0x3A331Cu);
    ctx->pc = 0x3A3318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3314u;
    // 0x3a3318: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A3314u, 0x3A331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A331Cu;
label_3a331c:
    // 0x3a331c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a331cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a3320:
    // 0x3a3320: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a3320u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3324:
    // 0x3a3324: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a3324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a3328:
    // 0x3a3328: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3a3328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a332c:
    // 0x3a332c: 0x60f809  jalr        $v1
label_3a3330:
    if (ctx->pc == 0x3A3330u) {
        ctx->pc = 0x3A3330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A332Cu;
        // 0x3a3330: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3334u;
        goto label_3a3334;
    }
    ctx->pc = 0x3A332Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A3334u);
        ctx->pc = 0x3A3330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A332Cu;
        // 0x3a3330: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A332Cu, 0x3A3334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A3334u;
label_3a3334:
    // 0x3a3334: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a3338:
    if (ctx->pc == 0x3A3338u) {
        ctx->pc = 0x3A3338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3334u;
        // 0x3a3338: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A333Cu;
        goto label_3a333c;
    }
    ctx->pc = 0x3A3334u;
    {
        const bool branch_taken_0x3a3334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3334u;
        // 0x3a3338: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3334) {
            ctx->pc = 0x3A3344u;
            goto label_3a3344;
        }
    }
    ctx->pc = 0x3A333Cu;
label_3a333c:
    // 0x3a333c: 0xc0e94f0  jal         func_3A53C0
label_3a3340:
    if (ctx->pc == 0x3A3340u) {
        ctx->pc = 0x3A3344u;
        goto label_3a3344;
    }
    ctx->pc = 0x3A333Cu;
    SET_GPR_U32(ctx, 31, 0x3A3344u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A333Cu, 0x3A3344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3344u;
label_3a3344:
    // 0x3a3344: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3a3344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a3348:
    // 0x3a3348: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3a3348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a334c:
    // 0x3a334c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3a334cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a3350:
    // 0x3a3350: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a3350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3354:
    // 0x3a3354: 0x3e00008  jr          $ra
label_3a3358:
    if (ctx->pc == 0x3A3358u) {
        ctx->pc = 0x3A3358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3354u;
        // 0x3a3358: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A335Cu;
        goto label_fallthrough_0x3a3354;
    }
    ctx->pc = 0x3A3354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3354u;
        // 0x3a3358: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a3354:
    ctx->pc = 0x3A335Cu;
}
