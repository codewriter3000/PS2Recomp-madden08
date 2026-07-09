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

// Function: FUN_00412130
// Address: 0x412130 - 0x412168
void FUN_00412130_0x412130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00412130_0x412130");
#endif

    switch (ctx->pc) {
        case 0x412140u: goto label_412140;
        case 0x412158u: goto label_412158;
        default: break;
    }

    ctx->pc = 0x412130u;

    // 0x412130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x412130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x412134: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x412134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x412138: 0xc104102  jal         func_410408
    ctx->pc = 0x412138u;
    SET_GPR_U32(ctx, 31, 0x412140u);
    ctx->pc = 0x41213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412138u;
    // 0x41213c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x412138u, 0x412140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412140u;
label_412140:
    // 0x412140: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x412140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x412144: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x412144u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412148: 0x24a54af8  addiu       $a1, $a1, 0x4AF8
    ctx->pc = 0x412148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19192));
    // 0x41214c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41214cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412150: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412150u;
    SET_GPR_U32(ctx, 31, 0x412158u);
    ctx->pc = 0x412154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412150u;
    // 0x412154: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412150u, 0x412158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412158u;
label_412158:
    // 0x412158: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x412158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41215c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41215cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412160: 0x3e00008  jr          $ra
    ctx->pc = 0x412160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412160u;
        // 0x412164: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412168u;
}
