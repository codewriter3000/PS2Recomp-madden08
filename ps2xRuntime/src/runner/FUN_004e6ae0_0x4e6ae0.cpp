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

// Function: FUN_004e6ae0
// Address: 0x4e6ae0 - 0x4e6b00
void FUN_004e6ae0_0x4e6ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e6ae0_0x4e6ae0");
#endif

    ctx->pc = 0x4e6ae0u;

    // 0x4e6ae0: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x4e6ae0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4e6ae4: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4e6ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4e6ae8: 0x31c40  sll         $v1, $v1, 17
    ctx->pc = 0x4e6ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 17));
    // 0x4e6aec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4e6aecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e6af0: 0x21c42  srl         $v1, $v0, 17
    ctx->pc = 0x4e6af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 17));
    // 0x4e6af4: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x4e6af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x4e6af8: 0x3e00008  jr          $ra
    ctx->pc = 0x4E6AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6AF8u;
        // 0x4e6afc: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E6AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E6B00u;
}
