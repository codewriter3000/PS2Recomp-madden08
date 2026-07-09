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

// Function: FUN_006bb6d8
// Address: 0x6bb6d8 - 0x6bb708
void FUN_006bb6d8_0x6bb6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bb6d8_0x6bb6d8");
#endif

    switch (ctx->pc) {
        case 0x6bb6fcu: goto label_6bb6fc;
        default: break;
    }

    ctx->pc = 0x6bb6d8u;

    // 0x6bb6d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bb6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6bb6dc: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bb6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb6e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bb6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bb6e4: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x6bb6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6bb6e8: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BB6E8u;
    {
        const bool branch_taken_0x6bb6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6BB6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB6E8u;
        // 0x6bb6ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb6e8) {
            ctx->pc = 0x6BB700u;
            goto label_6bb700;
        }
    }
    ctx->pc = 0x6BB6F0u;
    // 0x6bb6f0: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x6bb6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x6bb6f4: 0xc1af0ce  jal         func_6BC338
    ctx->pc = 0x6BB6F4u;
    SET_GPR_U32(ctx, 31, 0x6BB6FCu);
    ctx->pc = 0x6BB6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB6F4u;
    // 0x6bb6f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC338u, 0x6BB6F4u, 0x6BB6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB6FCu;
label_6bb6fc:
    // 0x6bb6fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bb6fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6bb700:
    // 0x6bb700: 0x3e00008  jr          $ra
    ctx->pc = 0x6BB700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BB704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB700u;
        // 0x6bb704: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BB700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BB708u;
}
