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

// Function: sub_007B44A0
// Address: 0x7b44a0 - 0x7b44e8
void sub_007B44A0_0x7b44a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B44A0_0x7b44a0");
#endif

    ctx->pc = 0x7b44a0u;

    // 0x7b44a0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b44a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b44a4: 0x2c420100  sltiu       $v0, $v0, 0x100
    ctx->pc = 0x7b44a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x7b44a8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B44A8u;
    {
        const bool branch_taken_0x7b44a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b44a8) {
            ctx->pc = 0x7B44ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B44A8u;
            // 0x7b44ac: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B44C4u;
            goto label_7b44c4;
        }
    }
    ctx->pc = 0x7B44B0u;
    // 0x7b44b0: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x7b44b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7b44b4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7b44b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7b44b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b44b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b44bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7B44BCu;
    {
        const bool branch_taken_0x7b44bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B44C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B44BCu;
        // 0x7b44c0: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b44bc) {
            ctx->pc = 0x7B44D4u;
            goto label_7b44d4;
        }
    }
    ctx->pc = 0x7B44C4u;
label_7b44c4:
    // 0x7b44c4: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x7b44c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7b44c8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7b44c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7b44cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b44ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b44d0: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x7b44d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
label_7b44d4:
    // 0x7b44d4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7b44d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7b44d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7b44d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7b44dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7B44DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B44E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B44DCu;
        // 0x7b44e0: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B44DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B44E4u;
    // 0x7b44e4: 0x0  nop
    ctx->pc = 0x7b44e4u;
    // NOP
}
