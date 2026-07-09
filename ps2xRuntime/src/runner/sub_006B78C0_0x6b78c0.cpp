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

// Function: sub_006B78C0
// Address: 0x6b78c0 - 0x6b7910
void sub_006B78C0_0x6b78c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B78C0_0x6b78c0");
#endif

    switch (ctx->pc) {
        case 0x6b78f0u: goto label_6b78f0;
        case 0x6b7900u: goto label_6b7900;
        default: break;
    }

    ctx->pc = 0x6b78c0u;

    // 0x6b78c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b78c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b78c4: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b78c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b78c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b78c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b78cc: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x6b78ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6b78d0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B78D0u;
    {
        const bool branch_taken_0x6b78d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B78D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B78D0u;
        // 0x6b78d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b78d0) {
            ctx->pc = 0x6B78E8u;
            goto label_6b78e8;
        }
    }
    ctx->pc = 0x6B78D8u;
    // 0x6b78d8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B78D8u;
    {
        const bool branch_taken_0x6b78d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B78DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B78D8u;
        // 0x6b78dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b78d8) {
            ctx->pc = 0x6B78F8u;
            goto label_6b78f8;
        }
    }
    ctx->pc = 0x6B78E0u;
    // 0x6b78e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B78E0u;
    {
        const bool branch_taken_0x6b78e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b78e0) {
            ctx->pc = 0x6B7904u;
            goto label_6b7904;
        }
    }
    ctx->pc = 0x6B78E8u;
label_6b78e8:
    // 0x6b78e8: 0xc1add9e  jal         func_6B7678
    ctx->pc = 0x6B78E8u;
    SET_GPR_U32(ctx, 31, 0x6B78F0u);
    ctx->pc = 0x6B7678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7678u, 0x6B78E8u, 0x6B78F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B78F0u;
label_6b78f0:
    // 0x6b78f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6B78F0u;
    {
        const bool branch_taken_0x6b78f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B78F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B78F0u;
        // 0x6b78f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b78f0) {
            ctx->pc = 0x6B7904u;
            goto label_6b7904;
        }
    }
    ctx->pc = 0x6B78F8u;
label_6b78f8:
    // 0x6b78f8: 0xc1addec  jal         func_6B77B0
    ctx->pc = 0x6B78F8u;
    SET_GPR_U32(ctx, 31, 0x6B7900u);
    ctx->pc = 0x6B77B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B77B0u, 0x6B78F8u, 0x6B7900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7900u;
label_6b7900:
    // 0x6b7900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b7900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6b7904:
    // 0x6b7904: 0x3e00008  jr          $ra
    ctx->pc = 0x6B7904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B7908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7904u;
        // 0x6b7908: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B7904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B790Cu;
    // 0x6b790c: 0x0  nop
    ctx->pc = 0x6b790cu;
    // NOP
}
