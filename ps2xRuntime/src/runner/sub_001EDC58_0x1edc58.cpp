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

// Function: sub_001EDC58
// Address: 0x1edc58 - 0x1eddf0
void sub_001EDC58_0x1edc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EDC58_0x1edc58");
#endif

    switch (ctx->pc) {
        case 0x1edc88u: goto label_1edc88;
        case 0x1edcacu: goto label_1edcac;
        case 0x1edcb4u: goto label_1edcb4;
        case 0x1edcccu: goto label_1edccc;
        case 0x1edcd4u: goto label_1edcd4;
        case 0x1edcdcu: goto label_1edcdc;
        case 0x1edce4u: goto label_1edce4;
        case 0x1edcfcu: goto label_1edcfc;
        case 0x1edd04u: goto label_1edd04;
        case 0x1edd0cu: goto label_1edd0c;
        case 0x1edd14u: goto label_1edd14;
        case 0x1edd2cu: goto label_1edd2c;
        case 0x1edd34u: goto label_1edd34;
        case 0x1edd3cu: goto label_1edd3c;
        case 0x1edd44u: goto label_1edd44;
        case 0x1edd5cu: goto label_1edd5c;
        case 0x1edd64u: goto label_1edd64;
        case 0x1edd6cu: goto label_1edd6c;
        case 0x1edd74u: goto label_1edd74;
        case 0x1edd8cu: goto label_1edd8c;
        case 0x1edd94u: goto label_1edd94;
        case 0x1edd9cu: goto label_1edd9c;
        case 0x1edda4u: goto label_1edda4;
        case 0x1eddbcu: goto label_1eddbc;
        case 0x1eddc4u: goto label_1eddc4;
        case 0x1eddccu: goto label_1eddcc;
        case 0x1eddd4u: goto label_1eddd4;
        default: break;
    }

    ctx->pc = 0x1edc58u;

    // 0x1edc58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1edc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1edc5c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1edc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1edc60: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1edc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1edc64: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1edc64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1edc68: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1edc68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edc6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1edc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1edc70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1edc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1edc74: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1edc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1edc78: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1edc78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1edc7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1edc7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edc80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EDC80u;
    SET_GPR_U32(ctx, 31, 0x1EDC88u);
    ctx->pc = 0x1EDC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDC80u;
    // 0x1edc84: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EDC80u, 0x1EDC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC88u;
label_1edc88:
    // 0x1edc88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1edc88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edc8c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1edc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1edc90: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1edc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1edc94: 0x10620050  beq         $v1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1EDC94u;
    {
        const bool branch_taken_0x1edc94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EDC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC94u;
        // 0x1edc98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edc94) {
            ctx->pc = 0x1EDDD8u;
            goto label_1eddd8;
        }
    }
    ctx->pc = 0x1EDC9Cu;
    // 0x1edc9c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EDC9Cu;
    {
        const bool branch_taken_0x1edc9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edc9c) {
            ctx->pc = 0x1EDCB4u;
            goto label_1edcb4;
        }
    }
    ctx->pc = 0x1EDCA4u;
    // 0x1edca4: 0xc07b5a6  jal         func_1ED698
    ctx->pc = 0x1EDCA4u;
    SET_GPR_U32(ctx, 31, 0x1EDCACu);
    ctx->pc = 0x1ED698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED698u, 0x1EDCA4u, 0x1EDCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCACu;
label_1edcac:
    // 0x1edcac: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EDCACu;
    SET_GPR_U32(ctx, 31, 0x1EDCB4u);
    ctx->pc = 0x1EDCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDCACu;
    // 0x1edcb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EDCACu, 0x1EDCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCB4u;
label_1edcb4:
    // 0x1edcb4: 0x16000048  bnez        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1EDCB4u;
    {
        const bool branch_taken_0x1edcb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDCB4u;
        // 0x1edcb8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edcb4) {
            ctx->pc = 0x1EDDD8u;
            goto label_1eddd8;
        }
    }
    ctx->pc = 0x1EDCBCu;
    // 0x1edcbc: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x1edcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1edcc0: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1edcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1edcc4: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1EDCC4u;
    SET_GPR_U32(ctx, 31, 0x1EDCCCu);
    ctx->pc = 0x1EDCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDCC4u;
    // 0x1edcc8: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1EDCC4u, 0x1EDCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCCCu;
label_1edccc:
    // 0x1edccc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EDCCCu;
    SET_GPR_U32(ctx, 31, 0x1EDCD4u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EDCCCu, 0x1EDCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCD4u;
label_1edcd4:
    // 0x1edcd4: 0xc07ab70  jal         func_1EADC0
    ctx->pc = 0x1EDCD4u;
    SET_GPR_U32(ctx, 31, 0x1EDCDCu);
    ctx->pc = 0x1EDCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDCD4u;
    // 0x1edcd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EADC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EADC0u, 0x1EDCD4u, 0x1EDCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCDCu;
label_1edcdc:
    // 0x1edcdc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EDCDCu;
    SET_GPR_U32(ctx, 31, 0x1EDCE4u);
    ctx->pc = 0x1EDCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDCDCu;
    // 0x1edce0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EDCDCu, 0x1EDCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCE4u;
label_1edce4:
    // 0x1edce4: 0x1600003c  bnez        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1EDCE4u;
    {
        const bool branch_taken_0x1edce4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDCE4u;
        // 0x1edce8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edce4) {
            ctx->pc = 0x1EDDD8u;
            goto label_1eddd8;
        }
    }
    ctx->pc = 0x1EDCECu;
    // 0x1edcec: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1edcecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1edcf0: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1edcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1edcf4: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1EDCF4u;
    SET_GPR_U32(ctx, 31, 0x1EDCFCu);
    ctx->pc = 0x1EDCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDCF4u;
    // 0x1edcf8: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1EDCF4u, 0x1EDCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCFCu;
label_1edcfc:
    // 0x1edcfc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EDCFCu;
    SET_GPR_U32(ctx, 31, 0x1EDD04u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EDCFCu, 0x1EDD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD04u;
label_1edd04:
    // 0x1edd04: 0xc07abc6  jal         func_1EAF18
    ctx->pc = 0x1EDD04u;
    SET_GPR_U32(ctx, 31, 0x1EDD0Cu);
    ctx->pc = 0x1EAF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAF18u, 0x1EDD04u, 0x1EDD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD0Cu;
label_1edd0c:
    // 0x1edd0c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EDD0Cu;
    SET_GPR_U32(ctx, 31, 0x1EDD14u);
    ctx->pc = 0x1EDD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD0Cu;
    // 0x1edd10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EDD0Cu, 0x1EDD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD14u;
label_1edd14:
    // 0x1edd14: 0x16000030  bnez        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1EDD14u;
    {
        const bool branch_taken_0x1edd14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDD14u;
        // 0x1edd18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edd14) {
            ctx->pc = 0x1EDDD8u;
            goto label_1eddd8;
        }
    }
    ctx->pc = 0x1EDD1Cu;
    // 0x1edd1c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1edd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1edd20: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1edd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1edd24: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1EDD24u;
    SET_GPR_U32(ctx, 31, 0x1EDD2Cu);
    ctx->pc = 0x1EDD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD24u;
    // 0x1edd28: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1EDD24u, 0x1EDD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD2Cu;
label_1edd2c:
    // 0x1edd2c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EDD2Cu;
    SET_GPR_U32(ctx, 31, 0x1EDD34u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EDD2Cu, 0x1EDD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD34u;
label_1edd34:
    // 0x1edd34: 0xc07acce  jal         func_1EB338
    ctx->pc = 0x1EDD34u;
    SET_GPR_U32(ctx, 31, 0x1EDD3Cu);
    ctx->pc = 0x1EDD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD34u;
    // 0x1edd38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB338u, 0x1EDD34u, 0x1EDD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD3Cu;
label_1edd3c:
    // 0x1edd3c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EDD3Cu;
    SET_GPR_U32(ctx, 31, 0x1EDD44u);
    ctx->pc = 0x1EDD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD3Cu;
    // 0x1edd40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EDD3Cu, 0x1EDD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD44u;
label_1edd44:
    // 0x1edd44: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1EDD44u;
    {
        const bool branch_taken_0x1edd44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDD44u;
        // 0x1edd48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edd44) {
            ctx->pc = 0x1EDDD8u;
            goto label_1eddd8;
        }
    }
    ctx->pc = 0x1EDD4Cu;
    // 0x1edd4c: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x1edd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1edd50: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1edd50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1edd54: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1EDD54u;
    SET_GPR_U32(ctx, 31, 0x1EDD5Cu);
    ctx->pc = 0x1EDD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD54u;
    // 0x1edd58: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1EDD54u, 0x1EDD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD5Cu;
label_1edd5c:
    // 0x1edd5c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EDD5Cu;
    SET_GPR_U32(ctx, 31, 0x1EDD64u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EDD5Cu, 0x1EDD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD64u;
label_1edd64:
    // 0x1edd64: 0xc07b12a  jal         func_1EC4A8
    ctx->pc = 0x1EDD64u;
    SET_GPR_U32(ctx, 31, 0x1EDD6Cu);
    ctx->pc = 0x1EDD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD64u;
    // 0x1edd68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EC4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC4A8u, 0x1EDD64u, 0x1EDD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD6Cu;
label_1edd6c:
    // 0x1edd6c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EDD6Cu;
    SET_GPR_U32(ctx, 31, 0x1EDD74u);
    ctx->pc = 0x1EDD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD6Cu;
    // 0x1edd70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EDD6Cu, 0x1EDD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD74u;
label_1edd74:
    // 0x1edd74: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1EDD74u;
    {
        const bool branch_taken_0x1edd74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDD74u;
        // 0x1edd78: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edd74) {
            ctx->pc = 0x1EDDD8u;
            goto label_1eddd8;
        }
    }
    ctx->pc = 0x1EDD7Cu;
    // 0x1edd7c: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1edd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1edd80: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1edd80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1edd84: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1EDD84u;
    SET_GPR_U32(ctx, 31, 0x1EDD8Cu);
    ctx->pc = 0x1EDD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD84u;
    // 0x1edd88: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1EDD84u, 0x1EDD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD8Cu;
label_1edd8c:
    // 0x1edd8c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EDD8Cu;
    SET_GPR_U32(ctx, 31, 0x1EDD94u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EDD8Cu, 0x1EDD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD94u;
label_1edd94:
    // 0x1edd94: 0xc07b0d0  jal         func_1EC340
    ctx->pc = 0x1EDD94u;
    SET_GPR_U32(ctx, 31, 0x1EDD9Cu);
    ctx->pc = 0x1EDD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD94u;
    // 0x1edd98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC340u, 0x1EDD94u, 0x1EDD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD9Cu;
label_1edd9c:
    // 0x1edd9c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EDD9Cu;
    SET_GPR_U32(ctx, 31, 0x1EDDA4u);
    ctx->pc = 0x1EDDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD9Cu;
    // 0x1edda0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EDD9Cu, 0x1EDDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDA4u;
label_1edda4:
    // 0x1edda4: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EDDA4u;
    {
        const bool branch_taken_0x1edda4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDDA4u;
        // 0x1edda8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edda4) {
            ctx->pc = 0x1EDDD8u;
            goto label_1eddd8;
        }
    }
    ctx->pc = 0x1EDDACu;
    // 0x1eddac: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1eddacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1eddb0: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1eddb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1eddb4: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1EDDB4u;
    SET_GPR_U32(ctx, 31, 0x1EDDBCu);
    ctx->pc = 0x1EDDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDDB4u;
    // 0x1eddb8: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1EDDB4u, 0x1EDDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDBCu;
label_1eddbc:
    // 0x1eddbc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EDDBCu;
    SET_GPR_U32(ctx, 31, 0x1EDDC4u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EDDBCu, 0x1EDDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDC4u;
label_1eddc4:
    // 0x1eddc4: 0xc07b448  jal         func_1ED120
    ctx->pc = 0x1EDDC4u;
    SET_GPR_U32(ctx, 31, 0x1EDDCCu);
    ctx->pc = 0x1EDDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDDC4u;
    // 0x1eddc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED120u, 0x1EDDC4u, 0x1EDDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDCCu;
label_1eddcc:
    // 0x1eddcc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EDDCCu;
    SET_GPR_U32(ctx, 31, 0x1EDDD4u);
    ctx->pc = 0x1EDDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDDCCu;
    // 0x1eddd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EDDCCu, 0x1EDDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDD4u;
label_1eddd4:
    // 0x1eddd4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1eddd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1eddd8:
    // 0x1eddd8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1eddd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1edddc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1edddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1edde0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1edde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1edde4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDDE4u;
        // 0x1edde8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDDECu;
    // 0x1eddec: 0x0  nop
    ctx->pc = 0x1eddecu;
    // NOP
}
