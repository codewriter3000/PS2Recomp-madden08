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

// Function: FUN_0039e4d8
// Address: 0x39e4d8 - 0x39e514
void FUN_0039e4d8_0x39e4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e4d8_0x39e4d8");
#endif

    switch (ctx->pc) {
        case 0x39e4f0u: goto label_39e4f0;
        case 0x39e4f8u: goto label_39e4f8;
        case 0x39e508u: goto label_39e508;
        default: break;
    }

    ctx->pc = 0x39e4d8u;

    // 0x39e4d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39e4dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e4e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39E4E0u;
    {
        const bool branch_taken_0x39e4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4E0u;
        // 0x39e4e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e4e0) {
            ctx->pc = 0x39E500u;
            goto label_39e500;
        }
    }
    ctx->pc = 0x39E4E8u;
    // 0x39e4e8: 0xc115bf4  jal         func_456FD0
    ctx->pc = 0x39E4E8u;
    SET_GPR_U32(ctx, 31, 0x39E4F0u);
    ctx->pc = 0x39E4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E4E8u;
    // 0x39e4ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456FD0u, 0x39E4E8u, 0x39E4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E4F0u;
label_39e4f0:
    // 0x39e4f0: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x39E4F0u;
    SET_GPR_U32(ctx, 31, 0x39E4F8u);
    ctx->pc = 0x39E4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E4F0u;
    // 0x39e4f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39E4F0u, 0x39E4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E4F8u;
label_39e4f8:
    // 0x39e4f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39E4F8u;
    {
        const bool branch_taken_0x39e4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4F8u;
        // 0x39e4fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e4f8) {
            ctx->pc = 0x39E50Cu;
            goto label_39e50c;
        }
    }
    ctx->pc = 0x39E500u;
label_39e500:
    // 0x39e500: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E500u;
    SET_GPR_U32(ctx, 31, 0x39E508u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E500u, 0x39E508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E508u;
label_39e508:
    // 0x39e508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e50c:
    // 0x39e50c: 0x3e00008  jr          $ra
    ctx->pc = 0x39E50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E50Cu;
        // 0x39e510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E514u;
}
