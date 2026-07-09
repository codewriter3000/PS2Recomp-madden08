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

// Function: FUN_0044e758
// Address: 0x44e758 - 0x44e790
void FUN_0044e758_0x44e758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044e758_0x44e758");
#endif

    switch (ctx->pc) {
        case 0x44e778u: goto label_44e778;
        case 0x44e780u: goto label_44e780;
        default: break;
    }

    ctx->pc = 0x44e758u;

    // 0x44e758: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44e758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44e75c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44e75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44e760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e764: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44e764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e768: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x44e768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x44e76c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x44e76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x44e770: 0xc1139c4  jal         func_44E710
    ctx->pc = 0x44E770u;
    SET_GPR_U32(ctx, 31, 0x44E778u);
    ctx->pc = 0x44E774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E770u;
    // 0x44e774: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E710u, 0x44E770u, 0x44E778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E778u;
label_44e778:
    // 0x44e778: 0xc1139c4  jal         func_44E710
    ctx->pc = 0x44E778u;
    SET_GPR_U32(ctx, 31, 0x44E780u);
    ctx->pc = 0x44E77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E778u;
    // 0x44e77c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E710u, 0x44E778u, 0x44E780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E780u;
label_44e780:
    // 0x44e780: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44e780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44e784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e788: 0x3e00008  jr          $ra
    ctx->pc = 0x44E788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E788u;
        // 0x44e78c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E790u;
}
