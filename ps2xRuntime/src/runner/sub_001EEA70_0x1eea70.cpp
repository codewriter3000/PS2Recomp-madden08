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

// Function: sub_001EEA70
// Address: 0x1eea70 - 0x1eebb0
void sub_001EEA70_0x1eea70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEA70_0x1eea70");
#endif

    switch (ctx->pc) {
        case 0x1eeab0u: goto label_1eeab0;
        case 0x1eeac8u: goto label_1eeac8;
        case 0x1eeae8u: goto label_1eeae8;
        case 0x1eeb08u: goto label_1eeb08;
        case 0x1eeb1cu: goto label_1eeb1c;
        case 0x1eeb44u: goto label_1eeb44;
        case 0x1eeb5cu: goto label_1eeb5c;
        case 0x1eeb78u: goto label_1eeb78;
        case 0x1eeb8cu: goto label_1eeb8c;
        default: break;
    }

    ctx->pc = 0x1eea70u;

    // 0x1eea70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1eea70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1eea74: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1eea74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1eea78: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1eea78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1eea7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1eea7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eea80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1eea80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1eea84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1eea84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eea88: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1eea88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1eea8c: 0x3c054946  lui         $a1, 0x4946
    ctx->pc = 0x1eea8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
    // 0x1eea90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eea90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eea94: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1eea94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eea98: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1eea98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1eea9c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1eea9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeaa0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1eeaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1eeaa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eeaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeaa8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EEAA8u;
    SET_GPR_U32(ctx, 31, 0x1EEAB0u);
    ctx->pc = 0x1EEAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEAA8u;
    // 0x1eeaac: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EEAA8u, 0x1EEAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEAB0u;
label_1eeab0:
    // 0x1eeab0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EEAB0u;
    {
        const bool branch_taken_0x1eeab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEAB0u;
        // 0x1eeab4: 0x3c054946  lui         $a1, 0x4946 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeab0) {
            ctx->pc = 0x1EEACCu;
            goto label_1eeacc;
        }
    }
    ctx->pc = 0x1EEAB8u;
    // 0x1eeab8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eeab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeabc: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1eeabcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1eeac0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1EEAC0u;
    SET_GPR_U32(ctx, 31, 0x1EEAC8u);
    ctx->pc = 0x1EEAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEAC0u;
    // 0x1eeac4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1EEAC0u, 0x1EEAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEAC8u;
label_1eeac8:
    // 0x1eeac8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eeac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eeacc:
    // 0x1eeacc: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1EEACCu;
    {
        const bool branch_taken_0x1eeacc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEACCu;
        // 0x1eead0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeacc) {
            ctx->pc = 0x1EEB48u;
            goto label_1eeb48;
        }
    }
    ctx->pc = 0x1EEAD4u;
    // 0x1eead4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1eead4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eead8: 0x24a5ed00  addiu       $a1, $a1, -0x1300
    ctx->pc = 0x1eead8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962432));
    // 0x1eeadc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eeadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeae0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EEAE0u;
    SET_GPR_U32(ctx, 31, 0x1EEAE8u);
    ctx->pc = 0x1EEAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEAE0u;
    // 0x1eeae4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EEAE0u, 0x1EEAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEAE8u;
label_1eeae8:
    // 0x1eeae8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eeae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeaec: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1EEAECu;
    {
        const bool branch_taken_0x1eeaec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEAECu;
        // 0x1eeaf0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeaec) {
            ctx->pc = 0x1EEB48u;
            goto label_1eeb48;
        }
    }
    ctx->pc = 0x1EEAF4u;
    // 0x1eeaf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eeaf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeaf8: 0x24a5ed38  addiu       $a1, $a1, -0x12C8
    ctx->pc = 0x1eeaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962488));
    // 0x1eeafc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1eeafcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1eeb00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EEB00u;
    SET_GPR_U32(ctx, 31, 0x1EEB08u);
    ctx->pc = 0x1EEB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEB00u;
    // 0x1eeb04: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EEB00u, 0x1EEB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEB08u;
label_1eeb08:
    // 0x1eeb08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eeb08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeb0c: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1EEB0Cu;
    {
        const bool branch_taken_0x1eeb0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eeb0c) {
            ctx->pc = 0x1EEB48u;
            goto label_1eeb48;
        }
    }
    ctx->pc = 0x1EEB14u;
    // 0x1eeb14: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1EEB14u;
    SET_GPR_U32(ctx, 31, 0x1EEB1Cu);
    ctx->pc = 0x1EEB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEB14u;
    // 0x1eeb18: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1EEB14u, 0x1EEB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEB1Cu;
label_1eeb1c:
    // 0x1eeb1c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1eeb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1eeb20: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eeb20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eeb24: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1eeb24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeb28: 0x24a5ed70  addiu       $a1, $a1, -0x1290
    ctx->pc = 0x1eeb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962544));
    // 0x1eeb2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1eeb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eeb30: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1eeb30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1eeb34: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1eeb34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeb38: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1eeb38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1eeb3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EEB3Cu;
    SET_GPR_U32(ctx, 31, 0x1EEB44u);
    ctx->pc = 0x1EEB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEB3Cu;
    // 0x1eeb40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EEB3Cu, 0x1EEB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEB44u;
label_1eeb44:
    // 0x1eeb44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eeb44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eeb48:
    // 0x1eeb48: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EEB48u;
    {
        const bool branch_taken_0x1eeb48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEB48u;
        // 0x1eeb4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeb48) {
            ctx->pc = 0x1EEB8Cu;
            goto label_1eeb8c;
        }
    }
    ctx->pc = 0x1EEB50u;
    // 0x1eeb50: 0x3c054946  lui         $a1, 0x4946
    ctx->pc = 0x1eeb50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
    // 0x1eeb54: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EEB54u;
    SET_GPR_U32(ctx, 31, 0x1EEB5Cu);
    ctx->pc = 0x1EEB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEB54u;
    // 0x1eeb58: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EEB54u, 0x1EEB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEB5Cu;
label_1eeb5c:
    // 0x1eeb5c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EEB5Cu;
    {
        const bool branch_taken_0x1eeb5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEB5Cu;
        // 0x1eeb60: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeb5c) {
            ctx->pc = 0x1EEB90u;
            goto label_1eeb90;
        }
    }
    ctx->pc = 0x1EEB64u;
    // 0x1eeb64: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EEB64u;
    {
        const bool branch_taken_0x1eeb64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEB64u;
        // 0x1eeb68: 0x3c054946  lui         $a1, 0x4946 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeb64) {
            ctx->pc = 0x1EEB80u;
            goto label_1eeb80;
        }
    }
    ctx->pc = 0x1EEB6Cu;
    // 0x1eeb6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eeb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeb70: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EEB70u;
    SET_GPR_U32(ctx, 31, 0x1EEB78u);
    ctx->pc = 0x1EEB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEB70u;
    // 0x1eeb74: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EEB70u, 0x1EEB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEB78u;
label_1eeb78:
    // 0x1eeb78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EEB78u;
    {
        const bool branch_taken_0x1eeb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEB78u;
        // 0x1eeb7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeb78) {
            ctx->pc = 0x1EEB8Cu;
            goto label_1eeb8c;
        }
    }
    ctx->pc = 0x1EEB80u;
label_1eeb80:
    // 0x1eeb80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eeb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeb84: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EEB84u;
    SET_GPR_U32(ctx, 31, 0x1EEB8Cu);
    ctx->pc = 0x1EEB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEB84u;
    // 0x1eeb88: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EEB84u, 0x1EEB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEB8Cu;
label_1eeb8c:
    // 0x1eeb8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1eeb8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1eeb90:
    // 0x1eeb90: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1eeb90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eeb94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1eeb94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eeb98: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1eeb98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eeb9c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1eeb9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eeba0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eeba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eeba4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEBA4u;
        // 0x1eeba8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEBACu;
    // 0x1eebac: 0x0  nop
    ctx->pc = 0x1eebacu;
    // NOP
}
