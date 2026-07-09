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

// Function: sub_00810088
// Address: 0x810088 - 0x8100b0
void sub_00810088_0x810088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00810088_0x810088");
#endif

    ctx->pc = 0x810088u;

    // 0x810088: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x810088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x81008c: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x81008cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x810090: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x810090u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x810094: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x810094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x810098: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x810098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x81009c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x81009cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x8100a0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x8100a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x8100a4: 0x3e00008  jr          $ra
    ctx->pc = 0x8100A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8100A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8100A4u;
        // 0x8100a8: 0xac850004  sw          $a1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8100A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8100ACu;
    // 0x8100ac: 0x0  nop
    ctx->pc = 0x8100acu;
    // NOP
}
