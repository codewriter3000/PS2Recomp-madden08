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

// Function: FUN_00810140
// Address: 0x810140 - 0x810180
void FUN_00810140_0x810140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00810140_0x810140");
#endif

    ctx->pc = 0x810140u;

    // 0x810140: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x810140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x810144: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x810144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x810148: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x810148u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x81014c: 0x3c077000  lui         $a3, 0x7000
    ctx->pc = 0x81014cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28672 << 16));
    // 0x810150: 0x3c087000  lui         $t0, 0x7000
    ctx->pc = 0x810150u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28672 << 16));
    // 0x810154: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x810154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x810158: 0x34631800  ori         $v1, $v1, 0x1800
    ctx->pc = 0x810158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6144);
    // 0x81015c: 0x34c62000  ori         $a2, $a2, 0x2000
    ctx->pc = 0x81015cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8192);
    // 0x810160: 0x34e73000  ori         $a3, $a3, 0x3000
    ctx->pc = 0x810160u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)12288);
    // 0x810164: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x810164u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x810168: 0xac880000  sw          $t0, 0x0($a0)
    ctx->pc = 0x810168u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
    // 0x81016c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x81016cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x810170: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x810170u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x810174: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x810174u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
    // 0x810178: 0x3e00008  jr          $ra
    ctx->pc = 0x810178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81017Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810178u;
        // 0x81017c: 0xac870010  sw          $a3, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x810178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x810180u;
}
