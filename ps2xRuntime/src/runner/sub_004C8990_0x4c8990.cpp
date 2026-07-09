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

// Function: sub_004C8990
// Address: 0x4c8990 - 0x4c89b8
void sub_004C8990_0x4c8990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C8990_0x4c8990");
#endif

    ctx->pc = 0x4c8990u;

    // 0x4c8990: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4c8990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8994: 0x2402005b  addiu       $v0, $zero, 0x5B
    ctx->pc = 0x4c8994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x4c8998: 0x8ca3031c  lw          $v1, 0x31C($a1)
    ctx->pc = 0x4c8998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4c899c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x4c899cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4c89a0: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C89A0u;
    {
        const bool branch_taken_0x4c89a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C89A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C89A0u;
        // 0x4c89a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c89a0) {
            ctx->pc = 0x4C89ACu;
            goto label_4c89ac;
        }
    }
    ctx->pc = 0x4C89A8u;
    // 0x4c89a8: 0xa0a20150  sb          $v0, 0x150($a1)
    ctx->pc = 0x4c89a8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 336), (uint8_t)GPR_U32(ctx, 2));
label_4c89ac:
    // 0x4c89ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4C89ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C89ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C89B4u;
    // 0x4c89b4: 0x0  nop
    ctx->pc = 0x4c89b4u;
    // NOP
}
