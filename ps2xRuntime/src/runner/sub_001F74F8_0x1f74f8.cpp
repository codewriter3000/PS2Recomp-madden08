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

// Function: sub_001F74F8
// Address: 0x1f74f8 - 0x1f75f0
void sub_001F74F8_0x1f74f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F74F8_0x1f74f8");
#endif

    switch (ctx->pc) {
        case 0x1f7528u: goto label_1f7528;
        case 0x1f7540u: goto label_1f7540;
        case 0x1f7588u: goto label_1f7588;
        case 0x1f75a0u: goto label_1f75a0;
        case 0x1f75bcu: goto label_1f75bc;
        case 0x1f75d0u: goto label_1f75d0;
        default: break;
    }

    ctx->pc = 0x1f74f8u;

    // 0x1f74f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1f74f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1f74fc: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x1f74fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x1f7500: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1f7500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1f7504: 0x34a5504f  ori         $a1, $a1, 0x504F
    ctx->pc = 0x1f7504u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    // 0x1f7508: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1f7508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1f750c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f750cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7510: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f7510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1f7514: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f7514u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7518: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f7518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f751c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f751cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7520: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F7520u;
    SET_GPR_U32(ctx, 31, 0x1F7528u);
    ctx->pc = 0x1F7524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7520u;
    // 0x1f7524: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F7520u, 0x1F7528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7528u;
label_1f7528:
    // 0x1f7528: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7528u;
    {
        const bool branch_taken_0x1f7528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7528u;
        // 0x1f752c: 0x3c054943  lui         $a1, 0x4943 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7528) {
            ctx->pc = 0x1F7544u;
            goto label_1f7544;
        }
    }
    ctx->pc = 0x1F7530u;
    // 0x1f7530: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f7530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7534: 0x34a5504f  ori         $a1, $a1, 0x504F
    ctx->pc = 0x1f7534u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    // 0x1f7538: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1F7538u;
    SET_GPR_U32(ctx, 31, 0x1F7540u);
    ctx->pc = 0x1F753Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7538u;
    // 0x1f753c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1F7538u, 0x1F7540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7540u;
label_1f7540:
    // 0x1f7540: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f7540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f7544:
    // 0x1f7544: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F7544u;
    {
        const bool branch_taken_0x1f7544 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7544u;
        // 0x1f7548: 0x26020038  addiu       $v0, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7544) {
            ctx->pc = 0x1F758Cu;
            goto label_1f758c;
        }
    }
    ctx->pc = 0x1F754Cu;
    // 0x1f754c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1f754cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1f7550: 0x2603003c  addiu       $v1, $s0, 0x3C
    ctx->pc = 0x1f7550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x1f7554: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f7554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f7558: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1f7558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1f755c: 0x24a51550  addiu       $a1, $a1, 0x1550
    ctx->pc = 0x1f755cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5456));
    // 0x1f7560: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f7560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f7564: 0x260b0034  addiu       $t3, $s0, 0x34
    ctx->pc = 0x1f7564u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x1f7568: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f7568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f756c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f756cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7570: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x1f7570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1f7574: 0x26070024  addiu       $a3, $s0, 0x24
    ctx->pc = 0x1f7574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x1f7578: 0x26080028  addiu       $t0, $s0, 0x28
    ctx->pc = 0x1f7578u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x1f757c: 0x2609002c  addiu       $t1, $s0, 0x2C
    ctx->pc = 0x1f757cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x1f7580: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7580u;
    SET_GPR_U32(ctx, 31, 0x1F7588u);
    ctx->pc = 0x1F7584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7580u;
    // 0x1f7584: 0x260a0030  addiu       $t2, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7580u, 0x1F7588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7588u;
label_1f7588:
    // 0x1f7588: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f7588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f758c:
    // 0x1f758c: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F758Cu;
    {
        const bool branch_taken_0x1f758c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F758Cu;
        // 0x1f7590: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f758c) {
            ctx->pc = 0x1F75D0u;
            goto label_1f75d0;
        }
    }
    ctx->pc = 0x1F7594u;
    // 0x1f7594: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x1f7594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x1f7598: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F7598u;
    SET_GPR_U32(ctx, 31, 0x1F75A0u);
    ctx->pc = 0x1F759Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7598u;
    // 0x1f759c: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F7598u, 0x1F75A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F75A0u;
label_1f75a0:
    // 0x1f75a0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F75A0u;
    {
        const bool branch_taken_0x1f75a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F75A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F75A0u;
        // 0x1f75a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f75a0) {
            ctx->pc = 0x1F75D4u;
            goto label_1f75d4;
        }
    }
    ctx->pc = 0x1F75A8u;
    // 0x1f75a8: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F75A8u;
    {
        const bool branch_taken_0x1f75a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F75ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F75A8u;
        // 0x1f75ac: 0x3c054943  lui         $a1, 0x4943 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f75a8) {
            ctx->pc = 0x1F75C4u;
            goto label_1f75c4;
        }
    }
    ctx->pc = 0x1F75B0u;
    // 0x1f75b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f75b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f75b4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F75B4u;
    SET_GPR_U32(ctx, 31, 0x1F75BCu);
    ctx->pc = 0x1F75B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F75B4u;
    // 0x1f75b8: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F75B4u, 0x1F75BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F75BCu;
label_1f75bc:
    // 0x1f75bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F75BCu;
    {
        const bool branch_taken_0x1f75bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F75C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F75BCu;
        // 0x1f75c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f75bc) {
            ctx->pc = 0x1F75D0u;
            goto label_1f75d0;
        }
    }
    ctx->pc = 0x1F75C4u;
label_1f75c4:
    // 0x1f75c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f75c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f75c8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F75C8u;
    SET_GPR_U32(ctx, 31, 0x1F75D0u);
    ctx->pc = 0x1F75CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F75C8u;
    // 0x1f75cc: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F75C8u, 0x1F75D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F75D0u;
label_1f75d0:
    // 0x1f75d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1f75d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f75d4:
    // 0x1f75d4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1f75d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f75d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1f75d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f75dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f75dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f75e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f75e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f75e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F75E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F75E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F75E4u;
        // 0x1f75e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F75E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F75ECu;
    // 0x1f75ec: 0x0  nop
    ctx->pc = 0x1f75ecu;
    // NOP
}
