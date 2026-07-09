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

// Function: sub_004405A8
// Address: 0x4405a8 - 0x440600
void sub_004405A8_0x4405a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004405A8_0x4405a8");
#endif

    switch (ctx->pc) {
        case 0x4405c8u: goto label_4405c8;
        case 0x4405d4u: goto label_4405d4;
        case 0x4405e4u: goto label_4405e4;
        case 0x4405f0u: goto label_4405f0;
        default: break;
    }

    ctx->pc = 0x4405a8u;

    // 0x4405a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4405a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4405ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4405acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4405b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4405b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4405b4: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x4405b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4405b8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4405B8u;
    {
        const bool branch_taken_0x4405b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4405BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4405B8u;
        // 0x4405bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4405b8) {
            ctx->pc = 0x4405DCu;
            goto label_4405dc;
        }
    }
    ctx->pc = 0x4405C0u;
    // 0x4405c0: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x4405C0u;
    SET_GPR_U32(ctx, 31, 0x4405C8u);
    ctx->pc = 0x4405C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4405C0u;
    // 0x4405c4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x4405C0u, 0x4405C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4405C8u;
label_4405c8:
    // 0x4405c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4405c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4405cc: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x4405CCu;
    SET_GPR_U32(ctx, 31, 0x4405D4u);
    ctx->pc = 0x4405D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4405CCu;
    // 0x4405d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x4405CCu, 0x4405D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4405D4u;
label_4405d4:
    // 0x4405d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4405D4u;
    {
        const bool branch_taken_0x4405d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4405D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4405D4u;
        // 0x4405d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4405d4) {
            ctx->pc = 0x4405F4u;
            goto label_4405f4;
        }
    }
    ctx->pc = 0x4405DCu;
label_4405dc:
    // 0x4405dc: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x4405DCu;
    SET_GPR_U32(ctx, 31, 0x4405E4u);
    ctx->pc = 0x4405E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4405DCu;
    // 0x4405e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x4405DCu, 0x4405E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4405E4u;
label_4405e4:
    // 0x4405e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4405e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4405e8: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x4405E8u;
    SET_GPR_U32(ctx, 31, 0x4405F0u);
    ctx->pc = 0x4405ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4405E8u;
    // 0x4405ec: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x4405E8u, 0x4405F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4405F0u;
label_4405f0:
    // 0x4405f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4405f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4405f4:
    // 0x4405f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4405F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4405F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4405F4u;
        // 0x4405f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4405F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4405FCu;
    // 0x4405fc: 0x0  nop
    ctx->pc = 0x4405fcu;
    // NOP
}
