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

// Function: FUN_002d5ee8
// Address: 0x2d5ee8 - 0x2d5f08
void FUN_002d5ee8_0x2d5ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d5ee8_0x2d5ee8");
#endif

    switch (ctx->pc) {
        case 0x2d5efcu: goto label_2d5efc;
        default: break;
    }

    ctx->pc = 0x2d5ee8u;

    // 0x2d5ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d5ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d5eec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d5eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d5ef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d5ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d5ef4: 0xc0b56f0  jal         func_2D5BC0
    ctx->pc = 0x2D5EF4u;
    SET_GPR_U32(ctx, 31, 0x2D5EFCu);
    ctx->pc = 0x2D5EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5EF4u;
    // 0x2d5ef8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D5BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D5BC0u, 0x2D5EF4u, 0x2D5EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5EFCu;
label_2d5efc:
    // 0x2d5efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d5efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d5f00: 0x3e00008  jr          $ra
    ctx->pc = 0x2D5F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5F00u;
        // 0x2d5f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5F08u;
}
