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

// Function: FUN_007d0fd8
// Address: 0x7d0fd8 - 0x7d1020
void FUN_007d0fd8_0x7d0fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d0fd8_0x7d0fd8");
#endif

    switch (ctx->pc) {
        case 0x7d0ff0u: goto label_7d0ff0;
        default: break;
    }

    ctx->pc = 0x7d0fd8u;

    // 0x7d0fd8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7d0fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0fdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d0fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0fe0: 0xa4c00000  sh          $zero, 0x0($a2)
    ctx->pc = 0x7d0fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x7d0fe4: 0x24c70008  addiu       $a3, $a2, 0x8
    ctx->pc = 0x7d0fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x7d0fe8: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x7d0fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x7d0fec: 0x0  nop
    ctx->pc = 0x7d0fecu;
    // NOP
label_7d0ff0:
    // 0x7d0ff0: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x7d0ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x7d0ff4: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x7d0ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7d0ff8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7d0ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7d0ffc: 0x24840088  addiu       $a0, $a0, 0x88
    ctx->pc = 0x7d0ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 136));
    // 0x7d1000: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x7d1000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7d1004: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x7d1004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x7d1008: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x7d1008u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7d100c: 0x2ca20020  sltiu       $v0, $a1, 0x20
    ctx->pc = 0x7d100cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x7d1010: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7D1010u;
    {
        const bool branch_taken_0x7d1010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1010u;
        // 0x7d1014: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1010) {
            ctx->pc = 0x7D0FF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d0ff0;
        }
    }
    ctx->pc = 0x7D1018u;
    // 0x7d1018: 0x3e00008  jr          $ra
    ctx->pc = 0x7D1018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1020u;
}
