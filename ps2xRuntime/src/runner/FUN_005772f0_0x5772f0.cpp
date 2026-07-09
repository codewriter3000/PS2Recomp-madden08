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

// Function: FUN_005772f0
// Address: 0x5772f0 - 0x577348
void FUN_005772f0_0x5772f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005772f0_0x5772f0");
#endif

    switch (ctx->pc) {
        case 0x57731cu: goto label_57731c;
        case 0x57732cu: goto label_57732c;
        default: break;
    }

    ctx->pc = 0x5772f0u;

    // 0x5772f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5772f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5772f4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5772f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5772f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5772f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5772fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5772fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x577300: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x577300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x577308: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x577308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x57730c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57730Cu;
    {
        const bool branch_taken_0x57730c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x577310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57730Cu;
        // 0x577310: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57730c) {
            ctx->pc = 0x577324u;
            goto label_577324;
        }
    }
    ctx->pc = 0x577314u;
    // 0x577314: 0xc181888  jal         func_606220
    ctx->pc = 0x577314u;
    SET_GPR_U32(ctx, 31, 0x57731Cu);
    ctx->pc = 0x577318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577314u;
    // 0x577318: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x577314u, 0x57731Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57731Cu;
label_57731c:
    // 0x57731c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57731Cu;
    {
        const bool branch_taken_0x57731c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x577320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57731Cu;
        // 0x577320: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57731c) {
            ctx->pc = 0x577334u;
            goto label_577334;
        }
    }
    ctx->pc = 0x577324u;
label_577324:
    // 0x577324: 0xc14df20  jal         func_537C80
    ctx->pc = 0x577324u;
    SET_GPR_U32(ctx, 31, 0x57732Cu);
    ctx->pc = 0x577328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577324u;
    // 0x577328: 0x26040404  addiu       $a0, $s0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x577324u, 0x57732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57732Cu;
label_57732c:
    // 0x57732c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x57732cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577330: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x577330u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_577334:
    // 0x577334: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x577334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x577338: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x577338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57733c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57733cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577340: 0x3e00008  jr          $ra
    ctx->pc = 0x577340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577340u;
        // 0x577344: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577348u;
}
