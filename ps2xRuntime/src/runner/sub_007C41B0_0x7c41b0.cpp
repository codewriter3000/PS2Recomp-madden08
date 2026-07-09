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

// Function: sub_007C41B0
// Address: 0x7c41b0 - 0x7c41e8
void sub_007C41B0_0x7c41b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C41B0_0x7c41b0");
#endif

    ctx->pc = 0x7c41b0u;

    // 0x7c41b0: 0x8f841c6c  lw          $a0, 0x1C6C($gp)
    ctx->pc = 0x7c41b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7276)));
    // 0x7c41b4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7c41b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7c41b8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7c41b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7c41bc: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x7c41bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x7c41c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c41c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c41c4: 0xf8640000  sqc2        $vf4, 0x0($v1)
    ctx->pc = 0x7c41c4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x7c41c8: 0xf8650010  sqc2        $vf5, 0x10($v1)
    ctx->pc = 0x7c41c8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x7c41cc: 0xf8660020  sqc2        $vf6, 0x20($v1)
    ctx->pc = 0x7c41ccu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x7c41d0: 0xf8670030  sqc2        $vf7, 0x30($v1)
    ctx->pc = 0x7c41d0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x7c41d4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7c41d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7c41d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7c41d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7c41dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C41DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C41E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C41DCu;
        // 0x7c41e0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C41DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C41E4u;
    // 0x7c41e4: 0x0  nop
    ctx->pc = 0x7c41e4u;
    // NOP
}
