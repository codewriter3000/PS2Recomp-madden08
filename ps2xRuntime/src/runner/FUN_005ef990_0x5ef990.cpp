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

// Function: FUN_005ef990
// Address: 0x5ef990 - 0x5efa0c
void FUN_005ef990_0x5ef990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ef990_0x5ef990");
#endif

    switch (ctx->pc) {
        case 0x5ef9a4u: goto label_5ef9a4;
        case 0x5ef9b4u: goto label_5ef9b4;
        case 0x5ef9c8u: goto label_5ef9c8;
        case 0x5ef9d4u: goto label_5ef9d4;
        case 0x5ef9e4u: goto label_5ef9e4;
        case 0x5ef9f8u: goto label_5ef9f8;
        case 0x5efa00u: goto label_5efa00;
        default: break;
    }

    ctx->pc = 0x5ef990u;

    // 0x5ef990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ef990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5ef994: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5ef994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5ef998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ef998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ef99c: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x5EF99Cu;
    SET_GPR_U32(ctx, 31, 0x5EF9A4u);
    ctx->pc = 0x5EF9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF99Cu;
    // 0x5ef9a0: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x5EF99Cu, 0x5EF9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF9A4u;
label_5ef9a4:
    // 0x5ef9a4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5EF9A4u;
    {
        const bool branch_taken_0x5ef9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF9A4u;
        // 0x5ef9a8: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef9a4) {
            ctx->pc = 0x5EF9CCu;
            goto label_5ef9cc;
        }
    }
    ctx->pc = 0x5EF9ACu;
    // 0x5ef9ac: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5EF9ACu;
    SET_GPR_U32(ctx, 31, 0x5EF9B4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5EF9ACu, 0x5EF9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF9B4u;
label_5ef9b4:
    // 0x5ef9b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef9b8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5ef9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5ef9bc: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5ef9bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5ef9c0: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5EF9C0u;
    SET_GPR_U32(ctx, 31, 0x5EF9C8u);
    ctx->pc = 0x5EF9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF9C0u;
    // 0x5ef9c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5EF9C0u, 0x5EF9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF9C8u;
label_5ef9c8:
    // 0x5ef9c8: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x5ef9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_5ef9cc:
    // 0x5ef9cc: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x5EF9CCu;
    SET_GPR_U32(ctx, 31, 0x5EF9D4u);
    ctx->pc = 0x5EF9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF9CCu;
    // 0x5ef9d0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x5EF9CCu, 0x5EF9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF9D4u;
label_5ef9d4:
    // 0x5ef9d4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5EF9D4u;
    {
        const bool branch_taken_0x5ef9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef9d4) {
            ctx->pc = 0x5EF9F8u;
            goto label_5ef9f8;
        }
    }
    ctx->pc = 0x5EF9DCu;
    // 0x5ef9dc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5EF9DCu;
    SET_GPR_U32(ctx, 31, 0x5EF9E4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5EF9DCu, 0x5EF9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF9E4u;
label_5ef9e4:
    // 0x5ef9e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef9e8: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5ef9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5ef9ec: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x5ef9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5ef9f0: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5EF9F0u;
    SET_GPR_U32(ctx, 31, 0x5EF9F8u);
    ctx->pc = 0x5EF9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF9F0u;
    // 0x5ef9f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5EF9F0u, 0x5EF9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF9F8u;
label_5ef9f8:
    // 0x5ef9f8: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x5EF9F8u;
    SET_GPR_U32(ctx, 31, 0x5EFA00u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x5EF9F8u, 0x5EFA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFA00u;
label_5efa00:
    // 0x5efa00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5efa00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5efa04: 0x3e00008  jr          $ra
    ctx->pc = 0x5EFA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EFA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFA04u;
        // 0x5efa08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EFA0Cu;
}
