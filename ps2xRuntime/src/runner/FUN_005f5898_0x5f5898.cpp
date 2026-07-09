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

// Function: FUN_005f5898
// Address: 0x5f5898 - 0x5f58e4
void FUN_005f5898_0x5f5898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f5898_0x5f5898");
#endif

    switch (ctx->pc) {
        case 0x5f58acu: goto label_5f58ac;
        case 0x5f58bcu: goto label_5f58bc;
        case 0x5f58d0u: goto label_5f58d0;
        case 0x5f58d8u: goto label_5f58d8;
        default: break;
    }

    ctx->pc = 0x5f5898u;

    // 0x5f5898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f5898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f589c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5f589cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f58a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f58a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f58a4: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x5F58A4u;
    SET_GPR_U32(ctx, 31, 0x5F58ACu);
    ctx->pc = 0x5F58A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F58A4u;
    // 0x5f58a8: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x5F58A4u, 0x5F58ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F58ACu;
label_5f58ac:
    // 0x5f58ac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F58ACu;
    {
        const bool branch_taken_0x5f58ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f58ac) {
            ctx->pc = 0x5F58D0u;
            goto label_5f58d0;
        }
    }
    ctx->pc = 0x5F58B4u;
    // 0x5f58b4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F58B4u;
    SET_GPR_U32(ctx, 31, 0x5F58BCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F58B4u, 0x5F58BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F58BCu;
label_5f58bc:
    // 0x5f58bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f58bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f58c0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f58c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f58c4: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5f58c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5f58c8: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5F58C8u;
    SET_GPR_U32(ctx, 31, 0x5F58D0u);
    ctx->pc = 0x5F58CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F58C8u;
    // 0x5f58cc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5F58C8u, 0x5F58D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F58D0u;
label_5f58d0:
    // 0x5f58d0: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x5F58D0u;
    SET_GPR_U32(ctx, 31, 0x5F58D8u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x5F58D0u, 0x5F58D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F58D8u;
label_5f58d8:
    // 0x5f58d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f58d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f58dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5F58DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F58E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F58DCu;
        // 0x5f58e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F58DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F58E4u;
}
