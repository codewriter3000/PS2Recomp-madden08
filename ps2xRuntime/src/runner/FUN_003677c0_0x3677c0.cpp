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

// Function: FUN_003677c0
// Address: 0x3677c0 - 0x3677f8
void FUN_003677c0_0x3677c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003677c0_0x3677c0");
#endif

    switch (ctx->pc) {
        case 0x3677d4u: goto label_3677d4;
        case 0x3677e4u: goto label_3677e4;
        default: break;
    }

    ctx->pc = 0x3677c0u;

    // 0x3677c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3677c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3677c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3677c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3677c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3677c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3677cc: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x3677CCu;
    SET_GPR_U32(ctx, 31, 0x3677D4u);
    ctx->pc = 0x3677D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3677CCu;
    // 0x3677d0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x3677CCu, 0x3677D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3677D4u;
label_3677d4:
    // 0x3677d4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3677D4u;
    {
        const bool branch_taken_0x3677d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3677d4) {
            ctx->pc = 0x3677D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3677D4u;
            // 0x3677d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3677E8u;
            goto label_3677e8;
        }
    }
    ctx->pc = 0x3677DCu;
    // 0x3677dc: 0xc0fa64c  jal         func_3E9930
    ctx->pc = 0x3677DCu;
    SET_GPR_U32(ctx, 31, 0x3677E4u);
    ctx->pc = 0x3677E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3677DCu;
    // 0x3677e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9930u, 0x3677DCu, 0x3677E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3677E4u;
label_3677e4:
    // 0x3677e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3677e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3677e8:
    // 0x3677e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3677e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3677ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3677ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3677f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3677F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3677F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3677F0u;
        // 0x3677f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3677F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3677F8u;
}
