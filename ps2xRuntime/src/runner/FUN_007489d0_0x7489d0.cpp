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

// Function: FUN_007489d0
// Address: 0x7489d0 - 0x748a48
void FUN_007489d0_0x7489d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007489d0_0x7489d0");
#endif

    switch (ctx->pc) {
        case 0x7489e4u: goto label_7489e4;
        case 0x7489f0u: goto label_7489f0;
        case 0x7489f8u: goto label_7489f8;
        case 0x748a00u: goto label_748a00;
        case 0x748a10u: goto label_748a10;
        case 0x748a18u: goto label_748a18;
        case 0x748a20u: goto label_748a20;
        case 0x748a28u: goto label_748a28;
        case 0x748a30u: goto label_748a30;
        case 0x748a38u: goto label_748a38;
        default: break;
    }

    ctx->pc = 0x7489d0u;

    // 0x7489d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7489d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7489d4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x7489d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7489d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7489d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7489dc: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x7489DCu;
    SET_GPR_U32(ctx, 31, 0x7489E4u);
    ctx->pc = 0x7489E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7489DCu;
    // 0x7489e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x7489DCu, 0x7489E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7489E4u;
label_7489e4:
    // 0x7489e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7489e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7489e8: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x7489E8u;
    SET_GPR_U32(ctx, 31, 0x7489F0u);
    ctx->pc = 0x7489ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7489E8u;
    // 0x7489ec: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x7489E8u, 0x7489F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7489F0u;
label_7489f0:
    // 0x7489f0: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x7489F0u;
    SET_GPR_U32(ctx, 31, 0x7489F8u);
    ctx->pc = 0x7489F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7489F0u;
    // 0x7489f4: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x7489F0u, 0x7489F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7489F8u;
label_7489f8:
    // 0x7489f8: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x7489F8u;
    SET_GPR_U32(ctx, 31, 0x748A00u);
    ctx->pc = 0x7489FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7489F8u;
    // 0x7489fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x7489F8u, 0x748A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A00u;
label_748a00:
    // 0x748a00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x748a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748a04: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x748a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x748a08: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x748A08u;
    SET_GPR_U32(ctx, 31, 0x748A10u);
    ctx->pc = 0x748A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748A08u;
    // 0x748a0c: 0x2404022c  addiu       $a0, $zero, 0x22C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 556));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x748A08u, 0x748A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A10u;
label_748a10:
    // 0x748a10: 0xc110adc  jal         func_442B70
    ctx->pc = 0x748A10u;
    SET_GPR_U32(ctx, 31, 0x748A18u);
    ctx->pc = 0x748A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748A10u;
    // 0x748a14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x442B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x442B70u, 0x748A10u, 0x748A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A18u;
label_748a18:
    // 0x748a18: 0xc115aaa  jal         func_456AA8
    ctx->pc = 0x748A18u;
    SET_GPR_U32(ctx, 31, 0x748A20u);
    ctx->pc = 0x748A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748A18u;
    // 0x748a1c: 0xaf82cdc4  sw          $v0, -0x323C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954436), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456AA8u, 0x748A18u, 0x748A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A20u;
label_748a20:
    // 0x748a20: 0xc113ea0  jal         func_44FA80
    ctx->pc = 0x748A20u;
    SET_GPR_U32(ctx, 31, 0x748A28u);
    ctx->pc = 0x44FA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44FA80u, 0x748A20u, 0x748A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A28u;
label_748a28:
    // 0x748a28: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x748A28u;
    SET_GPR_U32(ctx, 31, 0x748A30u);
    ctx->pc = 0x748A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748A28u;
    // 0x748a2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x748A28u, 0x748A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A30u;
label_748a30:
    // 0x748a30: 0xc1d2258  jal         func_748960
    ctx->pc = 0x748A30u;
    SET_GPR_U32(ctx, 31, 0x748A38u);
    ctx->pc = 0x748960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748960u, 0x748A30u, 0x748A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A38u;
label_748a38:
    // 0x748a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748a3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748a40: 0x3e00008  jr          $ra
    ctx->pc = 0x748A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A40u;
        // 0x748a44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748A48u;
}
