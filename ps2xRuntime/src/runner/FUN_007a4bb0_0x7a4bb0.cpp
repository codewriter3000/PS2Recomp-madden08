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

// Function: FUN_007a4bb0
// Address: 0x7a4bb0 - 0x7a4bf8
void FUN_007a4bb0_0x7a4bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a4bb0_0x7a4bb0");
#endif

    ctx->pc = 0x7a4bb0u;

    // 0x7a4bb0: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x7a4bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x7a4bb4: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x7a4bb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7a4bb8: 0x8cc2c5b8  lw          $v0, -0x3A48($a2)
    ctx->pc = 0x7a4bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88C5B8u));
    // 0x7a4bbc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7a4bbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7a4bc0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a4bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a4bc4: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x7a4bc4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x7a4bc8: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A4BC8u;
    {
        const bool branch_taken_0x7a4bc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A4BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4BC8u;
        // 0x7a4bcc: 0xacc2c5b8  sw          $v0, -0x3A48($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4294952376), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4bc8) {
            ctx->pc = 0x7A4BD4u;
            goto label_7a4bd4;
        }
    }
    ctx->pc = 0x7A4BD0u;
    // 0x7a4bd0: 0xacc0c5b8  sw          $zero, -0x3A48($a2)
    ctx->pc = 0x7a4bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294952376), GPR_U32(ctx, 0));
label_7a4bd4:
    // 0x7a4bd4: 0x8cc2c5b8  lw          $v0, -0x3A48($a2)
    ctx->pc = 0x7a4bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294952376)));
    // 0x7a4bd8: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a4bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a4bdc: 0x246311a0  addiu       $v1, $v1, 0x11A0
    ctx->pc = 0x7a4bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4512));
    // 0x7a4be0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7a4be0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7a4be4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x7a4be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a4be8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a4be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a4bec: 0xa4870000  sh          $a3, 0x0($a0)
    ctx->pc = 0x7a4becu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x7a4bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A4BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A4BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4BF0u;
        // 0x7a4bf4: 0xa4650002  sh          $a1, 0x2($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A4BF8u;
}
