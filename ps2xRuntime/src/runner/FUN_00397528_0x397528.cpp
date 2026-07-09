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

// Function: FUN_00397528
// Address: 0x397528 - 0x397598
void FUN_00397528_0x397528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00397528_0x397528");
#endif

    switch (ctx->pc) {
        case 0x397550u: goto label_397550;
        case 0x397564u: goto label_397564;
        case 0x397570u: goto label_397570;
        case 0x397584u: goto label_397584;
        default: break;
    }

    ctx->pc = 0x397528u;

    // 0x397528: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x397528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39752c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39752cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x397530: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x397530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x397534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x397534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x397538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x397538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39753c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x39753cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x397540: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x397540u;
    {
        const bool branch_taken_0x397540 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x397544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397540u;
        // 0x397544: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x397540) {
            ctx->pc = 0x397550u;
            goto label_397550;
        }
    }
    ctx->pc = 0x397548u;
    // 0x397548: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x397548u;
    SET_GPR_U32(ctx, 31, 0x397550u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x397548u, 0x397550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397550u;
label_397550:
    // 0x397550: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x397550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x397554: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x397554u;
    {
        const bool branch_taken_0x397554 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x397554) {
            ctx->pc = 0x397558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x397554u;
            // 0x397558: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x397568u;
            goto label_397568;
        }
    }
    ctx->pc = 0x39755Cu;
    // 0x39755c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x39755Cu;
    SET_GPR_U32(ctx, 31, 0x397564u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x39755Cu, 0x397564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397564u;
label_397564:
    // 0x397564: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x397564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_397568:
    // 0x397568: 0xc115cda  jal         func_457368
    ctx->pc = 0x397568u;
    SET_GPR_U32(ctx, 31, 0x397570u);
    ctx->pc = 0x39756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397568u;
    // 0x39756c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x397568u, 0x397570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397570u;
label_397570:
    // 0x397570: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x397570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x397574: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x397574u;
    {
        const bool branch_taken_0x397574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x397574) {
            ctx->pc = 0x397578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x397574u;
            // 0x397578: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x397588u;
            goto label_397588;
        }
    }
    ctx->pc = 0x39757Cu;
    // 0x39757c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x39757Cu;
    SET_GPR_U32(ctx, 31, 0x397584u);
    ctx->pc = 0x397580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39757Cu;
    // 0x397580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x39757Cu, 0x397584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397584u;
label_397584:
    // 0x397584: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x397584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_397588:
    // 0x397588: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x397588u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39758c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39758cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x397590: 0x3e00008  jr          $ra
    ctx->pc = 0x397590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x397594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397590u;
        // 0x397594: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397598u;
}
