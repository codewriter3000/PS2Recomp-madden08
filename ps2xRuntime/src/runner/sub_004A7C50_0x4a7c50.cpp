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

// Function: sub_004A7C50
// Address: 0x4a7c50 - 0x4a7c88
void sub_004A7C50_0x4a7c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A7C50_0x4a7c50");
#endif

    ctx->pc = 0x4a7c50u;

    // 0x4a7c50: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4a7c50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4a7c54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a7c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a7c58: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A7C58u;
    {
        const bool branch_taken_0x4a7c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A7C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7C58u;
        // 0x4a7c5c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7c58) {
            ctx->pc = 0x4A7C78u;
            goto label_4a7c78;
        }
    }
    ctx->pc = 0x4A7C60u;
    // 0x4a7c60: 0x90a30b36  lbu         $v1, 0xB36($a1)
    ctx->pc = 0x4a7c60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2870)));
    // 0x4a7c64: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x4a7c64u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x4a7c68: 0x90a20b37  lbu         $v0, 0xB37($a1)
    ctx->pc = 0x4a7c68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2871)));
    // 0x4a7c6c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4a7c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4a7c70: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7C70u;
        // 0x4a7c74: 0xa482002e  sh          $v0, 0x2E($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A7C78u;
label_4a7c78:
    // 0x4a7c78: 0xa480002c  sh          $zero, 0x2C($a0)
    ctx->pc = 0x4a7c78u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x4a7c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7C7Cu;
        // 0x4a7c80: 0xa482002e  sh          $v0, 0x2E($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A7C84u;
    // 0x4a7c84: 0x0  nop
    ctx->pc = 0x4a7c84u;
    // NOP
}
