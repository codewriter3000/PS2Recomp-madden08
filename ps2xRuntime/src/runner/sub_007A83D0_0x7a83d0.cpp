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

// Function: sub_007A83D0
// Address: 0x7a83d0 - 0x7a8410
void sub_007A83D0_0x7a83d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A83D0_0x7a83d0");
#endif

    ctx->pc = 0x7a83d0u;

    // 0x7a83d0: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a83d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a83d4: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x7a83d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x7a83d8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a83d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a83dc: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A83DCu;
    {
        const bool branch_taken_0x7a83dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A83E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A83DCu;
        // 0x7a83e0: 0xac850018  sw          $a1, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a83dc) {
            ctx->pc = 0x7A83F8u;
            goto label_7a83f8;
        }
    }
    ctx->pc = 0x7A83E4u;
    // 0x7a83e4: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x7a83e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7a83e8: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x7a83e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x7a83ec: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x7a83ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x7a83f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A83F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A83F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A83F0u;
        // 0x7a83f4: 0xa4620006  sh          $v0, 0x6($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A83F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A83F8u;
label_7a83f8:
    // 0x7a83f8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x7a83f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7a83fc: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x7a83fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x7a8400: 0x3042fdff  andi        $v0, $v0, 0xFDFF
    ctx->pc = 0x7a8400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65023);
    // 0x7a8404: 0x3e00008  jr          $ra
    ctx->pc = 0x7A8404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A8408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8404u;
        // 0x7a8408: 0xa4620006  sh          $v0, 0x6($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A8404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A840Cu;
    // 0x7a840c: 0x0  nop
    ctx->pc = 0x7a840cu;
    // NOP
}
