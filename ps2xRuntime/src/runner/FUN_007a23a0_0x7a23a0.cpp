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

// Function: FUN_007a23a0
// Address: 0x7a23a0 - 0x7a23e8
void FUN_007a23a0_0x7a23a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a23a0_0x7a23a0");
#endif

    switch (ctx->pc) {
        case 0x7a23b8u: goto label_7a23b8;
        default: break;
    }

    ctx->pc = 0x7a23a0u;

    // 0x7a23a0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a23a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a23a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7a23a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a23a8: 0x24460c28  addiu       $a2, $v0, 0xC28
    ctx->pc = 0x7a23a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 3112));
    // 0x7a23ac: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x7a23acu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a23b0: 0x24c70004  addiu       $a3, $a2, 0x4
    ctx->pc = 0x7a23b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x7a23b4: 0x0  nop
    ctx->pc = 0x7a23b4u;
    // NOP
label_7a23b8:
    // 0x7a23b8: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x7a23b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x7a23bc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7a23bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7a23c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7a23c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7a23c4: 0x64a50001  daddiu      $a1, $a1, 0x1
    ctx->pc = 0x7a23c4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)1);
    // 0x7a23c8: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x7a23c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7a23cc: 0x28a40008  slti        $a0, $a1, 0x8
    ctx->pc = 0x7a23ccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x7a23d0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7a23d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7a23d4: 0xa4680000  sh          $t0, 0x0($v1)
    ctx->pc = 0x7a23d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x7a23d8: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7A23D8u;
    {
        const bool branch_taken_0x7a23d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A23DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A23D8u;
        // 0x7a23dc: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a23d8) {
            ctx->pc = 0x7A23B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a23b8;
        }
    }
    ctx->pc = 0x7A23E0u;
    // 0x7a23e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A23E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A23E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A23E8u;
}
