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

// Function: FUN_003dc798
// Address: 0x3dc798 - 0x3dc7e0
void FUN_003dc798_0x3dc798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dc798_0x3dc798");
#endif

    switch (ctx->pc) {
        case 0x3dc7a8u: goto label_3dc7a8;
        default: break;
    }

    ctx->pc = 0x3dc798u;

    // 0x3dc798: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3dc798u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc79c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3DC79Cu;
    {
        const bool branch_taken_0x3dc79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC79Cu;
        // 0x3dc7a0: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc79c) {
            ctx->pc = 0x3DC7BCu;
            goto label_3dc7bc;
        }
    }
    ctx->pc = 0x3DC7A4u;
    // 0x3dc7a4: 0x0  nop
    ctx->pc = 0x3dc7a4u;
    // NOP
label_3dc7a8:
    // 0x3dc7a8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x3dc7a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dc7ac: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x3dc7acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x3dc7b0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3dc7b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3dc7b4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3dc7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3dc7b8: 0x28e20002  slti        $v0, $a3, 0x2
    ctx->pc = 0x3dc7b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
label_3dc7bc:
    // 0x3dc7bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DC7BCu;
    {
        const bool branch_taken_0x3dc7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dc7bc) {
            ctx->pc = 0x3DC7D0u;
            goto label_3dc7d0;
        }
    }
    ctx->pc = 0x3DC7C4u;
    // 0x3dc7c4: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x3dc7c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dc7c8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3DC7C8u;
    {
        const bool branch_taken_0x3dc7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC7C8u;
        // 0x3dc7cc: 0x90c30000  lbu         $v1, 0x0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc7c8) {
            ctx->pc = 0x3DC7A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc7a8;
        }
    }
    ctx->pc = 0x3DC7D0u;
label_3dc7d0:
    // 0x3dc7d0: 0x5ce00001  bgtzl       $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DC7D0u;
    {
        const bool branch_taken_0x3dc7d0 = (GPR_S32(ctx, 7) > 0);
        if (branch_taken_0x3dc7d0) {
            ctx->pc = 0x3DC7D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC7D0u;
            // 0x3dc7d4: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC7D8u;
            goto label_3dc7d8;
        }
    }
    ctx->pc = 0x3DC7D8u;
label_3dc7d8:
    // 0x3dc7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3DC7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DC7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC7D8u;
        // 0x3dc7dc: 0xa71023  subu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DC7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DC7E0u;
}
