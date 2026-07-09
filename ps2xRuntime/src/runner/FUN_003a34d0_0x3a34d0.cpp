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

// Function: FUN_003a34d0
// Address: 0x3a34d0 - 0x3a3514
void FUN_003a34d0_0x3a34d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a34d0_0x3a34d0");
#endif

    switch (ctx->pc) {
        case 0x3a34f0u: goto label_3a34f0;
        case 0x3a34f8u: goto label_3a34f8;
        case 0x3a3508u: goto label_3a3508;
        default: break;
    }

    ctx->pc = 0x3a34d0u;

    // 0x3a34d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a34d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a34d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a34d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a34d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3A34D8u;
    {
        const bool branch_taken_0x3a34d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A34DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A34D8u;
        // 0x3a34dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a34d8) {
            ctx->pc = 0x3A3500u;
            goto label_3a3500;
        }
    }
    ctx->pc = 0x3A34E0u;
    // 0x3a34e0: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x3a34e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a34e4: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3a34e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3a34e8: 0xc0e4a0e  jal         func_392838
    ctx->pc = 0x3A34E8u;
    SET_GPR_U32(ctx, 31, 0x3A34F0u);
    ctx->pc = 0x3A34ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A34E8u;
    // 0x3a34ec: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392838u, 0x3A34E8u, 0x3A34F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A34F0u;
label_3a34f0:
    // 0x3a34f0: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3A34F0u;
    SET_GPR_U32(ctx, 31, 0x3A34F8u);
    ctx->pc = 0x3A34F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A34F0u;
    // 0x3a34f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A34F0u, 0x3A34F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A34F8u;
label_3a34f8:
    // 0x3a34f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A34F8u;
    {
        const bool branch_taken_0x3a34f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A34FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A34F8u;
        // 0x3a34fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a34f8) {
            ctx->pc = 0x3A350Cu;
            goto label_3a350c;
        }
    }
    ctx->pc = 0x3A3500u;
label_3a3500:
    // 0x3a3500: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3500u;
    SET_GPR_U32(ctx, 31, 0x3A3508u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3500u, 0x3A3508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3508u;
label_3a3508:
    // 0x3a3508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a350c:
    // 0x3a350c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A350Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A350Cu;
        // 0x3a3510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A350Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3514u;
}
