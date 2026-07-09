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

// Function: FUN_0049e400
// Address: 0x49e400 - 0x49e438
void FUN_0049e400_0x49e400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049e400_0x49e400");
#endif

    ctx->pc = 0x49e400u;

    // 0x49e400: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x49e400u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x49e404: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x49e404u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x49e408: 0x61a02  srl         $v1, $a2, 8
    ctx->pc = 0x49e408u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
    // 0x49e40c: 0x51202  srl         $v0, $a1, 8
    ctx->pc = 0x49e40cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x49e410: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x49e410u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x49e414: 0xa08203fd  sb          $v0, 0x3FD($a0)
    ctx->pc = 0x49e414u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x49e418: 0xa08503fc  sb          $a1, 0x3FC($a0)
    ctx->pc = 0x49e418u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1020), (uint8_t)GPR_U32(ctx, 5));
    // 0x49e41c: 0xa08603fe  sb          $a2, 0x3FE($a0)
    ctx->pc = 0x49e41cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1022), (uint8_t)GPR_U32(ctx, 6));
    // 0x49e420: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x49E420u;
    {
        const bool branch_taken_0x49e420 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E420u;
        // 0x49e424: 0xa08303ff  sb          $v1, 0x3FF($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1023), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e420) {
            ctx->pc = 0x49E430u;
            goto label_49e430;
        }
    }
    ctx->pc = 0x49E428u;
    // 0x49e428: 0x34620080  ori         $v0, $v1, 0x80
    ctx->pc = 0x49e428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x49e42c: 0xa08203ff  sb          $v0, 0x3FF($a0)
    ctx->pc = 0x49e42cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1023), (uint8_t)GPR_U32(ctx, 2));
label_49e430:
    // 0x49e430: 0x3e00008  jr          $ra
    ctx->pc = 0x49E430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49E430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49E438u;
}
