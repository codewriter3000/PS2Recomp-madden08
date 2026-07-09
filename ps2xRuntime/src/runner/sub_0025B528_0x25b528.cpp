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

// Function: sub_0025B528
// Address: 0x25b528 - 0x25b560
void sub_0025B528_0x25b528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B528_0x25b528");
#endif

    switch (ctx->pc) {
        case 0x25b54cu: goto label_25b54c;
        default: break;
    }

    ctx->pc = 0x25b528u;

    // 0x25b528: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25b528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25b52c: 0x8f87e7dc  lw          $a3, -0x1824($gp)
    ctx->pc = 0x25b52cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961116)));
    // 0x25b530: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25b530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25b534: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25b534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25b538: 0x24a561e0  addiu       $a1, $a1, 0x61E0
    ctx->pc = 0x25b538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25056));
    // 0x25b53c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25b53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25b540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25b540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b544: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25B544u;
    SET_GPR_U32(ctx, 31, 0x25B54Cu);
    ctx->pc = 0x25B548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B544u;
    // 0x25b548: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25B544u, 0x25B54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B54Cu;
label_25b54c:
    // 0x25b54c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25b54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b550: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25b550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b554: 0x3e00008  jr          $ra
    ctx->pc = 0x25B554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B554u;
        // 0x25b558: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B55Cu;
    // 0x25b55c: 0x0  nop
    ctx->pc = 0x25b55cu;
    // NOP
}
