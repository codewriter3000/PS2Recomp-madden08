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

// Function: FUN_006cde28
// Address: 0x6cde28 - 0x6cde70
void FUN_006cde28_0x6cde28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cde28_0x6cde28");
#endif

    switch (ctx->pc) {
        case 0x6cde60u: goto label_6cde60;
        default: break;
    }

    ctx->pc = 0x6cde28u;

    // 0x6cde28: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6cde28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cde2c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cde2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cde30: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6cde30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cde34: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x6cde34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cde38: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6cde38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6cde3c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cde3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cde40: 0x3c075047  lui         $a3, 0x5047
    ctx->pc = 0x6cde40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20551 << 16));
    // 0x6cde44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cde44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cde48: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6cde48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6cde4c: 0x24a58770  addiu       $a1, $a1, -0x7890
    ctx->pc = 0x6cde4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936432));
    // 0x6cde50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cde50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cde54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6cde54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cde58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CDE58u;
    SET_GPR_U32(ctx, 31, 0x6CDE60u);
    ctx->pc = 0x6CDE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDE58u;
    // 0x6cde5c: 0x34e74643  ori         $a3, $a3, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CDE58u, 0x6CDE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDE60u;
label_6cde60:
    // 0x6cde60: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6cde60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cde64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cde64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cde68: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDE68u;
        // 0x6cde6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDE70u;
}
