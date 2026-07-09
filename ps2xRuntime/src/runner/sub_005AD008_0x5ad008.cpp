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

// Function: sub_005AD008
// Address: 0x5ad008 - 0x5ad040
void sub_005AD008_0x5ad008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AD008_0x5ad008");
#endif

    ctx->pc = 0x5ad008u;

    // 0x5ad008: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x5ad008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ad00c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AD00Cu;
    {
        const bool branch_taken_0x5ad00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ad00c) {
            ctx->pc = 0x5AD010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AD00Cu;
            // 0x5ad010: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AD020u;
            goto label_5ad020;
        }
    }
    ctx->pc = 0x5AD014u;
    // 0x5ad014: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5ad014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5ad018: 0x3e00008  jr          $ra
    ctx->pc = 0x5AD018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AD01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD018u;
        // 0x5ad01c: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AD018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AD020u;
label_5ad020:
    // 0x5ad020: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5ad020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5ad024: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5ad024u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad028: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5ad028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5ad02c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5ad02cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ad030: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ad030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ad034: 0x3e00008  jr          $ra
    ctx->pc = 0x5AD034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AD038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD034u;
        // 0x5ad038: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AD034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AD03Cu;
    // 0x5ad03c: 0x0  nop
    ctx->pc = 0x5ad03cu;
    // NOP
}
