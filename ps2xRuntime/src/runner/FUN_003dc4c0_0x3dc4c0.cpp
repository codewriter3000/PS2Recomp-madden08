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

// Function: FUN_003dc4c0
// Address: 0x3dc4c0 - 0x3dc4f0
void FUN_003dc4c0_0x3dc4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dc4c0_0x3dc4c0");
#endif

    ctx->pc = 0x3dc4c0u;

    // 0x3dc4c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3dc4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3dc4c4: 0x8c43df84  lw          $v1, -0x207C($v0)
    ctx->pc = 0x3dc4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88DF84u));
    // 0x3dc4c8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3DC4C8u;
    {
        const bool branch_taken_0x3dc4c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC4C8u;
        // 0x3dc4cc: 0xa41023  subu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc4c8) {
            ctx->pc = 0x3DC4E8u;
            goto label_3dc4e8;
        }
    }
    ctx->pc = 0x3DC4D0u;
    // 0x3dc4d0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DC4D0u;
    {
        const bool branch_taken_0x3dc4d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC4D0u;
        // 0x3dc4d4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc4d0) {
            ctx->pc = 0x3DC4E4u;
            goto label_3dc4e4;
        }
    }
    ctx->pc = 0x3DC4D8u;
    // 0x3dc4d8: 0x9043df80  lbu         $v1, -0x2080($v0)
    ctx->pc = 0x3dc4d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294958976)));
    // 0x3dc4dc: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x3dc4dcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dc4e0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dc4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3dc4e4:
    // 0x3dc4e4: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x3dc4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_3dc4e8:
    // 0x3dc4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3DC4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DC4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC4E8u;
        // 0x3dc4ec: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DC4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DC4F0u;
}
