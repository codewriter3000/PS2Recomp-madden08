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

// Function: FUN_006af0c8
// Address: 0x6af0c8 - 0x6af108
void FUN_006af0c8_0x6af0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006af0c8_0x6af0c8");
#endif

    switch (ctx->pc) {
        case 0x6af0ecu: goto label_6af0ec;
        case 0x6af0f4u: goto label_6af0f4;
        default: break;
    }

    ctx->pc = 0x6af0c8u;

    // 0x6af0c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6af0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6af0cc: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6af0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6af0d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6af0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6af0d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6af0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6af0d8: 0x904300c4  lbu         $v1, 0xC4($v0)
    ctx->pc = 0x6af0d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 196)));
    // 0x6af0dc: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6AF0DCu;
    {
        const bool branch_taken_0x6af0dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6AF0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF0DCu;
        // 0x6af0e0: 0x8f82b850  lw          $v0, -0x47B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af0dc) {
            ctx->pc = 0x6AF0F8u;
            goto label_6af0f8;
        }
    }
    ctx->pc = 0x6AF0E4u;
    // 0x6af0e4: 0xc190cb2  jal         func_6432C8
    ctx->pc = 0x6AF0E4u;
    SET_GPR_U32(ctx, 31, 0x6AF0ECu);
    ctx->pc = 0x6432C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6432C8u, 0x6AF0E4u, 0x6AF0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF0ECu;
label_6af0ec:
    // 0x6af0ec: 0xc190b9c  jal         func_642E70
    ctx->pc = 0x6AF0ECu;
    SET_GPR_U32(ctx, 31, 0x6AF0F4u);
    ctx->pc = 0x642E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642E70u, 0x6AF0ECu, 0x6AF0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF0F4u;
label_6af0f4:
    // 0x6af0f4: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6af0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
label_6af0f8:
    // 0x6af0f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6af0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6af0fc: 0xa04000c4  sb          $zero, 0xC4($v0)
    ctx->pc = 0x6af0fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 196), (uint8_t)GPR_U32(ctx, 0));
    // 0x6af100: 0x3e00008  jr          $ra
    ctx->pc = 0x6AF100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AF104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF100u;
        // 0x6af104: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AF100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AF108u;
}
