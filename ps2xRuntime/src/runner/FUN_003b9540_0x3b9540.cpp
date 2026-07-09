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

// Function: FUN_003b9540
// Address: 0x3b9540 - 0x3b957c
void FUN_003b9540_0x3b9540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9540_0x3b9540");
#endif

    switch (ctx->pc) {
        case 0x3b9558u: goto label_3b9558;
        case 0x3b9560u: goto label_3b9560;
        case 0x3b9570u: goto label_3b9570;
        default: break;
    }

    ctx->pc = 0x3b9540u;

    // 0x3b9540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9544: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9548: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B9548u;
    {
        const bool branch_taken_0x3b9548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9548u;
        // 0x3b954c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9548) {
            ctx->pc = 0x3B9568u;
            goto label_3b9568;
        }
    }
    ctx->pc = 0x3B9550u;
    // 0x3b9550: 0xc0ee4aa  jal         func_3B92A8
    ctx->pc = 0x3B9550u;
    SET_GPR_U32(ctx, 31, 0x3B9558u);
    ctx->pc = 0x3B9554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9550u;
    // 0x3b9554: 0x8f844840  lw          $a0, 0x4840($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B92A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B92A8u, 0x3B9550u, 0x3B9558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9558u;
label_3b9558:
    // 0x3b9558: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B9558u;
    SET_GPR_U32(ctx, 31, 0x3B9560u);
    ctx->pc = 0x3B955Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9558u;
    // 0x3b955c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B9558u, 0x3B9560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9560u;
label_3b9560:
    // 0x3b9560: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9560u;
    {
        const bool branch_taken_0x3b9560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9560u;
        // 0x3b9564: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9560) {
            ctx->pc = 0x3B9574u;
            goto label_3b9574;
        }
    }
    ctx->pc = 0x3B9568u;
label_3b9568:
    // 0x3b9568: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9568u;
    SET_GPR_U32(ctx, 31, 0x3B9570u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9568u, 0x3B9570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9570u;
label_3b9570:
    // 0x3b9570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9574:
    // 0x3b9574: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9574u;
        // 0x3b9578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B957Cu;
}
