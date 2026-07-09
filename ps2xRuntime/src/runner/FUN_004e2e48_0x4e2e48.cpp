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

// Function: FUN_004e2e48
// Address: 0x4e2e48 - 0x4e2e80
void FUN_004e2e48_0x4e2e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e2e48_0x4e2e48");
#endif

    ctx->pc = 0x4e2e48u;

    // 0x4e2e48: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x4e2e48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4e2e4c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x4e2e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x4e2e50: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x4e2e50u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4e2e54: 0x31c40  sll         $v1, $v1, 17
    ctx->pc = 0x4e2e54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 17));
    // 0x4e2e58: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4e2e58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e2e5c: 0x21c42  srl         $v1, $v0, 17
    ctx->pc = 0x4e2e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 17));
    // 0x4e2e60: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x4e2e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x4e2e64: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E2E64u;
    {
        const bool branch_taken_0x4e2e64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2E64u;
        // 0x4e2e68: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2e64) {
            ctx->pc = 0x4E2E78u;
            goto label_4e2e78;
        }
    }
    ctx->pc = 0x4E2E6Cu;
    // 0x4e2e6c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4e2e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e2e70: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x4e2e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4e2e74: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x4e2e74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4e2e78:
    // 0x4e2e78: 0x3e00008  jr          $ra
    ctx->pc = 0x4E2E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E2E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2E78u;
        // 0x4e2e7c: 0xa0850001  sb          $a1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E2E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E2E80u;
}
