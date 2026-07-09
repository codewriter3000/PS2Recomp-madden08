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

// Function: FUN_00586660
// Address: 0x586660 - 0x5866f8
void FUN_00586660_0x586660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00586660_0x586660");
#endif

    switch (ctx->pc) {
        case 0x5866b0u: goto label_5866b0;
        case 0x5866b8u: goto label_5866b8;
        case 0x5866c0u: goto label_5866c0;
        case 0x5866c8u: goto label_5866c8;
        case 0x5866d0u: goto label_5866d0;
        case 0x5866e4u: goto label_5866e4;
        default: break;
    }

    ctx->pc = 0x586660u;

    // 0x586660: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x586660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x586664: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x586664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x586668: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x586668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58666c: 0x2442d618  addiu       $v0, $v0, -0x29E8
    ctx->pc = 0x58666cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956568));
    // 0x586670: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x586670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586674: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x586674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x586678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x586678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58667c: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x58667cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x586680: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x586680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x586684: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x586684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x586688: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x586688u;
    {
        const bool branch_taken_0x586688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586688u;
        // 0x58668c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586688) {
            ctx->pc = 0x5866E4u;
            goto label_5866e4;
        }
    }
    ctx->pc = 0x586690u;
    // 0x586690: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x586690u;
    {
        const bool branch_taken_0x586690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x586694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586690u;
        // 0x586694: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586690) {
            ctx->pc = 0x5866E4u;
            goto label_5866e4;
        }
    }
    ctx->pc = 0x586698u;
    // 0x586698: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x586698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x58669c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58669cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5866a0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5866A0u;
    {
        const bool branch_taken_0x5866a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5866a0) {
            ctx->pc = 0x5866B0u;
            goto label_5866b0;
        }
    }
    ctx->pc = 0x5866A8u;
    // 0x5866a8: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x5866A8u;
    SET_GPR_U32(ctx, 31, 0x5866B0u);
    ctx->pc = 0x5866ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5866A8u;
    // 0x5866ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x5866A8u, 0x5866B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5866B0u;
label_5866b0:
    // 0x5866b0: 0xc161976  jal         func_5865D8
    ctx->pc = 0x5866B0u;
    SET_GPR_U32(ctx, 31, 0x5866B8u);
    ctx->pc = 0x5866B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5866B0u;
    // 0x5866b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5865D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5865D8u, 0x5866B0u, 0x5866B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5866B8u;
label_5866b8:
    // 0x5866b8: 0xc205000  jal         func_814000
    ctx->pc = 0x5866B8u;
    SET_GPR_U32(ctx, 31, 0x5866C0u);
    ctx->pc = 0x5866BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5866B8u;
    // 0x5866bc: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x5866B8u, 0x5866C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5866C0u;
label_5866c0:
    // 0x5866c0: 0xc16183c  jal         func_5860F0
    ctx->pc = 0x5866C0u;
    SET_GPR_U32(ctx, 31, 0x5866C8u);
    ctx->pc = 0x5866C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5866C0u;
    // 0x5866c4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5860F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5860F0u, 0x5866C0u, 0x5866C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5866C8u;
label_5866c8:
    // 0x5866c8: 0xc161754  jal         func_585D50
    ctx->pc = 0x5866C8u;
    SET_GPR_U32(ctx, 31, 0x5866D0u);
    ctx->pc = 0x5866CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5866C8u;
    // 0x5866cc: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585D50u, 0x5866C8u, 0x5866D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5866D0u;
label_5866d0:
    // 0x5866d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5866d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5866d4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x5866d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5866d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5866d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5866dc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x5866DCu;
    SET_GPR_U32(ctx, 31, 0x5866E4u);
    ctx->pc = 0x5866E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5866DCu;
    // 0x5866e0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x5866DCu, 0x5866E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5866E4u;
label_5866e4:
    // 0x5866e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5866e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5866e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5866e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5866ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5866ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5866f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5866F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5866F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5866F0u;
        // 0x5866f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5866F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5866F8u;
}
