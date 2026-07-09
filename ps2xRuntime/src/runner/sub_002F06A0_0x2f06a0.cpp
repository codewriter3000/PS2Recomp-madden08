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

// Function: sub_002F06A0
// Address: 0x2f06a0 - 0x2f06e0
void sub_002F06A0_0x2f06a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F06A0_0x2f06a0");
#endif

    ctx->pc = 0x2f06a0u;

    // 0x2f06a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2f06a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f06a4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2f06a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2f06a8: 0x3c04cccc  lui         $a0, 0xCCCC
    ctx->pc = 0x2f06a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52428 << 16));
    // 0x2f06ac: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x2f06acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2f06b0: 0x3484cccd  ori         $a0, $a0, 0xCCCD
    ctx->pc = 0x2f06b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x2f06b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f06b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f06b8: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x2f06b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2f06bc: 0x21883  sra         $v1, $v0, 2
    ctx->pc = 0x2f06bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2f06c0: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F06C0u;
    {
        const bool branch_taken_0x2f06c0 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x2f06c0) {
            ctx->pc = 0x2F06D4u;
            goto label_2f06d4;
        }
    }
    ctx->pc = 0x2F06C8u;
    // 0x2f06c8: 0x8ca211a8  lw          $v0, 0x11A8($a1)
    ctx->pc = 0x2f06c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4520)));
    // 0x2f06cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F06CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F06D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F06CCu;
        // 0x2f06d0: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F06CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F06D4u;
label_2f06d4:
    // 0x2f06d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F06D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F06D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F06D4u;
        // 0x2f06d8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F06D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F06DCu;
    // 0x2f06dc: 0x0  nop
    ctx->pc = 0x2f06dcu;
    // NOP
}
