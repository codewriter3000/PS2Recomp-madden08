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

// Function: FUN_002575c0
// Address: 0x2575c0 - 0x2575f0
void FUN_002575c0_0x2575c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002575c0_0x2575c0");
#endif

    ctx->pc = 0x2575c0u;

    // 0x2575c0: 0x9382e750  lbu         $v0, -0x18B0($gp)
    ctx->pc = 0x2575c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960976)));
    // 0x2575c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2575c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2575c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2575c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2575cc: 0x2c630020  sltiu       $v1, $v1, 0x20
    ctx->pc = 0x2575ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x2575d0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2575D0u;
    {
        const bool branch_taken_0x2575d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2575D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2575D0u;
        // 0x2575d4: 0xa382e750  sb          $v0, -0x18B0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294960976), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2575d0) {
            ctx->pc = 0x2575E8u;
            goto label_2575e8;
        }
    }
    ctx->pc = 0x2575D8u;
    // 0x2575d8: 0x9382e74f  lbu         $v0, -0x18B1($gp)
    ctx->pc = 0x2575d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960975)));
    // 0x2575dc: 0xa380e750  sb          $zero, -0x18B0($gp)
    ctx->pc = 0x2575dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960976), (uint8_t)GPR_U32(ctx, 0));
    // 0x2575e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2575e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2575e4: 0xa382e74f  sb          $v0, -0x18B1($gp)
    ctx->pc = 0x2575e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960975), (uint8_t)GPR_U32(ctx, 2));
label_2575e8:
    // 0x2575e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2575E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2575E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2575F0u;
}
