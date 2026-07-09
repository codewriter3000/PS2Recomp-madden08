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

// Function: FUN_0039b5c8
// Address: 0x39b5c8 - 0x39b608
void FUN_0039b5c8_0x39b5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b5c8_0x39b5c8");
#endif

    switch (ctx->pc) {
        case 0x39b5e4u: goto label_39b5e4;
        case 0x39b5ecu: goto label_39b5ec;
        case 0x39b5fcu: goto label_39b5fc;
        default: break;
    }

    ctx->pc = 0x39b5c8u;

    // 0x39b5c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39b5cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b5d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39B5D0u;
    {
        const bool branch_taken_0x39b5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B5D0u;
        // 0x39b5d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b5d0) {
            ctx->pc = 0x39B5F4u;
            goto label_39b5f4;
        }
    }
    ctx->pc = 0x39B5D8u;
    // 0x39b5d8: 0x8f8238c8  lw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
    // 0x39b5dc: 0xc0e3362  jal         func_38CD88
    ctx->pc = 0x39B5DCu;
    SET_GPR_U32(ctx, 31, 0x39B5E4u);
    ctx->pc = 0x39B5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B5DCu;
    // 0x39b5e0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CD88u, 0x39B5DCu, 0x39B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B5E4u;
label_39b5e4:
    // 0x39b5e4: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x39B5E4u;
    SET_GPR_U32(ctx, 31, 0x39B5ECu);
    ctx->pc = 0x39B5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B5E4u;
    // 0x39b5e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39B5E4u, 0x39B5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B5ECu;
label_39b5ec:
    // 0x39b5ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39B5ECu;
    {
        const bool branch_taken_0x39b5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B5ECu;
        // 0x39b5f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b5ec) {
            ctx->pc = 0x39B600u;
            goto label_39b600;
        }
    }
    ctx->pc = 0x39B5F4u;
label_39b5f4:
    // 0x39b5f4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B5F4u;
    SET_GPR_U32(ctx, 31, 0x39B5FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B5F4u, 0x39B5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B5FCu;
label_39b5fc:
    // 0x39b5fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b600:
    // 0x39b600: 0x3e00008  jr          $ra
    ctx->pc = 0x39B600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B600u;
        // 0x39b604: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B608u;
}
