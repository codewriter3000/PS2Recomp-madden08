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

// Function: FUN_0041cbb0
// Address: 0x41cbb0 - 0x41cbfc
void FUN_0041cbb0_0x41cbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041cbb0_0x41cbb0");
#endif

    switch (ctx->pc) {
        case 0x41cbc0u: goto label_41cbc0;
        case 0x41cbc8u: goto label_41cbc8;
        case 0x41cbd0u: goto label_41cbd0;
        case 0x41cbe0u: goto label_41cbe0;
        case 0x41cbf0u: goto label_41cbf0;
        default: break;
    }

    ctx->pc = 0x41cbb0u;

    // 0x41cbb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41cbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41cbb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41cbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41cbb8: 0xc106f50  jal         func_41BD40
    ctx->pc = 0x41CBB8u;
    SET_GPR_U32(ctx, 31, 0x41CBC0u);
    ctx->pc = 0x41CBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CBB8u;
    // 0x41cbbc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41BD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41BD40u, 0x41CBB8u, 0x41CBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CBC0u;
label_41cbc0:
    // 0x41cbc0: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x41CBC0u;
    SET_GPR_U32(ctx, 31, 0x41CBC8u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x41CBC0u, 0x41CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CBC8u;
label_41cbc8:
    // 0x41cbc8: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x41CBC8u;
    SET_GPR_U32(ctx, 31, 0x41CBD0u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x41CBC8u, 0x41CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CBD0u;
label_41cbd0:
    // 0x41cbd0: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41CBD0u;
    {
        const bool branch_taken_0x41cbd0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x41cbd0) {
            ctx->pc = 0x41CBE8u;
            goto label_41cbe8;
        }
    }
    ctx->pc = 0x41CBD8u;
    // 0x41cbd8: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41CBD8u;
    SET_GPR_U32(ctx, 31, 0x41CBE0u);
    ctx->pc = 0x41CBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CBD8u;
    // 0x41cbdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41CBD8u, 0x41CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CBE0u;
label_41cbe0:
    // 0x41cbe0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x41CBE0u;
    {
        const bool branch_taken_0x41cbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41CBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CBE0u;
        // 0x41cbe4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41cbe0) {
            ctx->pc = 0x41CBF4u;
            goto label_41cbf4;
        }
    }
    ctx->pc = 0x41CBE8u;
label_41cbe8:
    // 0x41cbe8: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41CBE8u;
    SET_GPR_U32(ctx, 31, 0x41CBF0u);
    ctx->pc = 0x41CBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CBE8u;
    // 0x41cbec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41CBE8u, 0x41CBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CBF0u;
label_41cbf0:
    // 0x41cbf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41cbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41cbf4:
    // 0x41cbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x41CBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CBF4u;
        // 0x41cbf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CBFCu;
}
