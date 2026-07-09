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

// Function: sub_005A74F8
// Address: 0x5a74f8 - 0x5a75f8
void sub_005A74F8_0x5a74f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A74F8_0x5a74f8");
#endif

    switch (ctx->pc) {
        case 0x5a754cu: goto label_5a754c;
        case 0x5a755cu: goto label_5a755c;
        case 0x5a7568u: goto label_5a7568;
        case 0x5a7578u: goto label_5a7578;
        case 0x5a75dcu: goto label_5a75dc;
        default: break;
    }

    ctx->pc = 0x5a74f8u;

    // 0x5a74f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5a74f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5a74fc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a74fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a7500: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5a7500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5a7504: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a7504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a7508: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x5a7508u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a750c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x5a750cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x5a7510: 0x8cc62828  lw          $a2, 0x2828($a2)
    ctx->pc = 0x5a7510u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7514: 0x2422018  mult        $a0, $s2, $v0
    ctx->pc = 0x5a7514u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a7518: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5a7518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5a751c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x5a751cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x5a7520: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5a7520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5a7524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a7524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a7528: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x5a7528u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x5a752c: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x5a752cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5a7530: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x5a7530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5a7534: 0x14a00016  bnez        $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5A7534u;
    {
        const bool branch_taken_0x5a7534 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A7538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7534u;
        // 0x5a7538: 0x2471002c  addiu       $s1, $v1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7534) {
            ctx->pc = 0x5A7590u;
            goto label_5a7590;
        }
    }
    ctx->pc = 0x5A753Cu;
    // 0x5a753c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a753cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7540: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a7540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7544: 0xc169c94  jal         func_5A7250
    ctx->pc = 0x5A7544u;
    SET_GPR_U32(ctx, 31, 0x5A754Cu);
    ctx->pc = 0x5A7548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7544u;
    // 0x5a7548: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7250u, 0x5A7544u, 0x5A754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A754Cu;
label_5a754c:
    // 0x5a754c: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x5A754Cu;
    {
        const bool branch_taken_0x5a754c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a754c) {
            ctx->pc = 0x5A7550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A754Cu;
            // 0x5a7550: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A75C4u;
            goto label_5a75c4;
        }
    }
    ctx->pc = 0x5A7554u;
    // 0x5a7554: 0xc1af9aa  jal         func_6BE6A8
    ctx->pc = 0x5A7554u;
    SET_GPR_U32(ctx, 31, 0x5A755Cu);
    ctx->pc = 0x6BE6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE6A8u, 0x5A7554u, 0x5A755Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A755Cu;
label_5a755c:
    // 0x5a755c: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x5A755Cu;
    {
        const bool branch_taken_0x5a755c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a755c) {
            ctx->pc = 0x5A7560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A755Cu;
            // 0x5a7560: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A75C4u;
            goto label_5a75c4;
        }
    }
    ctx->pc = 0x5A7564u;
    // 0x5a7564: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5a7564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a7568:
    // 0x5a7568: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a7568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a756c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a756cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7570: 0xc169c94  jal         func_5A7250
    ctx->pc = 0x5A7570u;
    SET_GPR_U32(ctx, 31, 0x5A7578u);
    ctx->pc = 0x5A7574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7570u;
    // 0x5a7574: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7250u, 0x5A7570u, 0x5A7578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7578u;
label_5a7578:
    // 0x5a7578: 0x0  nop
    ctx->pc = 0x5a7578u;
    // NOP
    // 0x5a757c: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5A757Cu;
    {
        const bool branch_taken_0x5a757c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a757c) {
            ctx->pc = 0x5A7580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A757Cu;
            // 0x5a7580: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A7568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a7568;
        }
    }
    ctx->pc = 0x5A7584u;
    // 0x5a7584: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x5a7584u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x5a7588: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5A7588u;
    {
        const bool branch_taken_0x5a7588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7588u;
        // 0x5a758c: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7588) {
            ctx->pc = 0x5A75C4u;
            goto label_5a75c4;
        }
    }
    ctx->pc = 0x5A7590u;
label_5a7590:
    // 0x5a7590: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x5a7590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x5a7594: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x5a7594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x5a7598: 0x9444001c  lhu         $a0, 0x1C($v0)
    ctx->pc = 0x5a7598u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x5a759c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x5a759cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5a75a0: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x5a75a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5a75a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A75A4u;
    {
        const bool branch_taken_0x5a75a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A75A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A75A4u;
        // 0x5a75a8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a75a4) {
            ctx->pc = 0x5A75B4u;
            goto label_5a75b4;
        }
    }
    ctx->pc = 0x5A75ACu;
    // 0x5a75ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A75ACu;
    {
        const bool branch_taken_0x5a75ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A75B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A75ACu;
        // 0x5a75b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a75ac) {
            ctx->pc = 0x5A75C0u;
            goto label_5a75c0;
        }
    }
    ctx->pc = 0x5A75B4u;
label_5a75b4:
    // 0x5a75b4: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x5a75b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x5a75b8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x5a75b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x5a75bc: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x5a75bcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_5a75c0:
    // 0x5a75c0: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x5a75c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
label_5a75c4:
    // 0x5a75c4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5a75c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5a75c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a75c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a75cc: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x5a75ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x5a75d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a75d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a75d4: 0xc169c94  jal         func_5A7250
    ctx->pc = 0x5A75D4u;
    SET_GPR_U32(ctx, 31, 0x5A75DCu);
    ctx->pc = 0x5A75D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A75D4u;
    // 0x5a75d8: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7250u, 0x5A75D4u, 0x5A75DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A75DCu;
label_5a75dc:
    // 0x5a75dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5a75dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a75e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5a75e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a75e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5a75e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a75e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a75e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a75ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5A75ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A75F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A75ECu;
        // 0x5a75f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A75ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A75F4u;
    // 0x5a75f4: 0x0  nop
    ctx->pc = 0x5a75f4u;
    // NOP
}
