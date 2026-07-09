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

// Function: FUN_003b8878
// Address: 0x3b8878 - 0x3b88c4
void FUN_003b8878_0x3b8878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8878_0x3b8878");
#endif

    switch (ctx->pc) {
        case 0x3b8890u: goto label_3b8890;
        case 0x3b88a0u: goto label_3b88a0;
        case 0x3b88a8u: goto label_3b88a8;
        case 0x3b88b8u: goto label_3b88b8;
        default: break;
    }

    ctx->pc = 0x3b8878u;

    // 0x3b8878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b887c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b887cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8880: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B8880u;
    {
        const bool branch_taken_0x3b8880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8880u;
        // 0x3b8884: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8880) {
            ctx->pc = 0x3B88B0u;
            goto label_3b88b0;
        }
    }
    ctx->pc = 0x3B8888u;
    // 0x3b8888: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8888u;
    SET_GPR_U32(ctx, 31, 0x3B8890u);
    ctx->pc = 0x3B888Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8888u;
    // 0x3b888c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8888u, 0x3B8890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8890u;
label_3b8890:
    // 0x3b8890: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b8890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8894: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8898: 0xc0ee970  jal         func_3BA5C0
    ctx->pc = 0x3B8898u;
    SET_GPR_U32(ctx, 31, 0x3B88A0u);
    ctx->pc = 0x3B889Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8898u;
    // 0x3b889c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BA5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BA5C0u, 0x3B8898u, 0x3B88A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B88A0u;
label_3b88a0:
    // 0x3b88a0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B88A0u;
    SET_GPR_U32(ctx, 31, 0x3B88A8u);
    ctx->pc = 0x3B88A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B88A0u;
    // 0x3b88a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B88A0u, 0x3B88A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B88A8u;
label_3b88a8:
    // 0x3b88a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B88A8u;
    {
        const bool branch_taken_0x3b88a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B88ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B88A8u;
        // 0x3b88ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b88a8) {
            ctx->pc = 0x3B88BCu;
            goto label_3b88bc;
        }
    }
    ctx->pc = 0x3B88B0u;
label_3b88b0:
    // 0x3b88b0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B88B0u;
    SET_GPR_U32(ctx, 31, 0x3B88B8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B88B0u, 0x3B88B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B88B8u;
label_3b88b8:
    // 0x3b88b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b88b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b88bc:
    // 0x3b88bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3B88BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B88BCu;
        // 0x3b88c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B88BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B88C4u;
}
