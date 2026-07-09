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

// Function: FUN_005cb6c8
// Address: 0x5cb6c8 - 0x5cb730
void FUN_005cb6c8_0x5cb6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cb6c8_0x5cb6c8");
#endif

    switch (ctx->pc) {
        case 0x5cb6e0u: goto label_5cb6e0;
        case 0x5cb6f0u: goto label_5cb6f0;
        case 0x5cb70cu: goto label_5cb70c;
        case 0x5cb718u: goto label_5cb718;
        default: break;
    }

    ctx->pc = 0x5cb6c8u;

    // 0x5cb6c8: 0x8f84996c  lw          $a0, -0x6694($gp)
    ctx->pc = 0x5cb6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb6cc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5cb6ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5cb6d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5cb6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5cb6d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cb6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cb6d8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5CB6D8u;
    SET_GPR_U32(ctx, 31, 0x5CB6E0u);
    ctx->pc = 0x5CB6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB6D8u;
    // 0x5cb6dc: 0x248402d0  addiu       $a0, $a0, 0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5CB6D8u, 0x5CB6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB6E0u;
label_5cb6e0:
    // 0x5cb6e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cb6e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb6e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5cb6e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb6e8: 0xc172cd0  jal         func_5CB340
    ctx->pc = 0x5CB6E8u;
    SET_GPR_U32(ctx, 31, 0x5CB6F0u);
    ctx->pc = 0x5CB6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB6E8u;
    // 0x5cb6ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CB340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB340u, 0x5CB6E8u, 0x5CB6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB6F0u;
label_5cb6f0:
    // 0x5cb6f0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5CB6F0u;
    {
        const bool branch_taken_0x5cb6f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB6F0u;
        // 0x5cb6f4: 0x8f82996c  lw          $v0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb6f0) {
            ctx->pc = 0x5CB720u;
            goto label_5cb720;
        }
    }
    ctx->pc = 0x5CB6F8u;
    // 0x5cb6f8: 0x8c4302e0  lw          $v1, 0x2E0($v0)
    ctx->pc = 0x5cb6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 736)));
    // 0x5cb6fc: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5CB6FCu;
    {
        const bool branch_taken_0x5cb6fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cb6fc) {
            ctx->pc = 0x5CB700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CB6FCu;
            // 0x5cb700: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CB724u;
            goto label_5cb724;
        }
    }
    ctx->pc = 0x5CB704u;
    // 0x5cb704: 0xc172942  jal         func_5CA508
    ctx->pc = 0x5CB704u;
    SET_GPR_U32(ctx, 31, 0x5CB70Cu);
    ctx->pc = 0x5CA508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA508u, 0x5CB704u, 0x5CB70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB70Cu;
label_5cb70c:
    // 0x5cb70c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5cb70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb710: 0xc172b48  jal         func_5CAD20
    ctx->pc = 0x5CB710u;
    SET_GPR_U32(ctx, 31, 0x5CB718u);
    ctx->pc = 0x5CB714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB710u;
    // 0x5cb714: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CAD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CAD20u, 0x5CB710u, 0x5CB718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB718u;
label_5cb718:
    // 0x5cb718: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cb718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb71c: 0xac4002e0  sw          $zero, 0x2E0($v0)
    ctx->pc = 0x5cb71cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 736), GPR_U32(ctx, 0));
label_5cb720:
    // 0x5cb720: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5cb720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5cb724:
    // 0x5cb724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cb724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cb728: 0x3e00008  jr          $ra
    ctx->pc = 0x5CB728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CB72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB728u;
        // 0x5cb72c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CB728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CB730u;
}
