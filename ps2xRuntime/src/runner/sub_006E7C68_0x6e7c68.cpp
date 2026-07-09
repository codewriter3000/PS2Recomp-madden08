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

// Function: sub_006E7C68
// Address: 0x6e7c68 - 0x6e7c90
void sub_006E7C68_0x6e7c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E7C68_0x6e7c68");
#endif

    ctx->pc = 0x6e7c68u;

    // 0x6e7c68: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e7c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6e7c6c: 0x8f85c644  lw          $a1, -0x39BC($gp)
    ctx->pc = 0x6e7c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952516)));
    // 0x6e7c70: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6e7c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6e7c74: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E7C74u;
    {
        const bool branch_taken_0x6e7c74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E7C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7C74u;
        // 0x6e7c78: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7c74) {
            ctx->pc = 0x6E7C84u;
            goto label_6e7c84;
        }
    }
    ctx->pc = 0x6E7C7Cu;
    // 0x6e7c7c: 0xa41026  xor         $v0, $a1, $a0
    ctx->pc = 0x6e7c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
    // 0x6e7c80: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x6e7c80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_6e7c84:
    // 0x6e7c84: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7C84u;
        // 0x6e7c88: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7C8Cu;
    // 0x6e7c8c: 0x0  nop
    ctx->pc = 0x6e7c8cu;
    // NOP
}
