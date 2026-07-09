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

// Function: FUN_0070eb18
// Address: 0x70eb18 - 0x70ec20
void FUN_0070eb18_0x70eb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070eb18_0x70eb18");
#endif

    switch (ctx->pc) {
        case 0x70eb44u: goto label_70eb44;
        case 0x70eb6cu: goto label_70eb6c;
        case 0x70eb84u: goto label_70eb84;
        case 0x70eb9cu: goto label_70eb9c;
        case 0x70ebc0u: goto label_70ebc0;
        case 0x70ebe8u: goto label_70ebe8;
        case 0x70ec00u: goto label_70ec00;
        default: break;
    }

    ctx->pc = 0x70eb18u;

    // 0x70eb18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x70eb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x70eb1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x70eb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x70eb20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x70eb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x70eb24: 0x2410007f  addiu       $s0, $zero, 0x7F
    ctx->pc = 0x70eb24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x70eb28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x70eb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x70eb2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x70eb2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70eb30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x70eb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70eb34: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x70eb34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70eb38: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x70eb38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x70eb3c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70EB3Cu;
    SET_GPR_U32(ctx, 31, 0x70EB44u);
    ctx->pc = 0x70EB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EB3Cu;
    // 0x70eb40: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70EB3Cu, 0x70EB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EB44u;
label_70eb44:
    // 0x70eb44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x70eb44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70eb48: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70eb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70eb4c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70EB4Cu;
    {
        const bool branch_taken_0x70eb4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70EB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EB4Cu;
        // 0x70eb50: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70eb4c) {
            ctx->pc = 0x70EB5Cu;
            goto label_70eb5c;
        }
    }
    ctx->pc = 0x70EB54u;
    // 0x70eb54: 0x5462002c  bnel        $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x70EB54u;
    {
        const bool branch_taken_0x70eb54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x70eb54) {
            ctx->pc = 0x70EB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70EB54u;
            // 0x70eb58: 0xaf9053f0  sw          $s0, 0x53F0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 21488), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70EC08u;
            goto label_70ec08;
        }
    }
    ctx->pc = 0x70EB5Cu;
label_70eb5c:
    // 0x70eb5c: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x70eb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x70eb60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70eb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70eb64: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x70EB64u;
    SET_GPR_U32(ctx, 31, 0x70EB6Cu);
    ctx->pc = 0x70EB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EB64u;
    // 0x70eb68: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x70EB64u, 0x70EB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EB6Cu;
label_70eb6c:
    // 0x70eb6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x70EB6Cu;
    {
        const bool branch_taken_0x70eb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EB6Cu;
        // 0x70eb70: 0x3c054953  lui         $a1, 0x4953 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70eb6c) {
            ctx->pc = 0x70EB84u;
            goto label_70eb84;
        }
    }
    ctx->pc = 0x70EB74u;
    // 0x70eb74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70eb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70eb78: 0x34a5534f  ori         $a1, $a1, 0x534F
    ctx->pc = 0x70eb78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    // 0x70eb7c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x70EB7Cu;
    SET_GPR_U32(ctx, 31, 0x70EB84u);
    ctx->pc = 0x70EB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EB7Cu;
    // 0x70eb80: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x70EB7Cu, 0x70EB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EB84u;
label_70eb84:
    // 0x70eb84: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70eb84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70eb88: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x70eb88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70eb8c: 0x24a55438  addiu       $a1, $a1, 0x5438
    ctx->pc = 0x70eb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21560));
    // 0x70eb90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70eb90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70eb94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70EB94u;
    SET_GPR_U32(ctx, 31, 0x70EB9Cu);
    ctx->pc = 0x70EB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EB94u;
    // 0x70eb98: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70EB94u, 0x70EB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EB9Cu;
label_70eb9c:
    // 0x70eb9c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x70EB9Cu;
    {
        const bool branch_taken_0x70eb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EB9Cu;
        // 0x70eba0: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70eb9c) {
            ctx->pc = 0x70EBCCu;
            goto label_70ebcc;
        }
    }
    ctx->pc = 0x70EBA4u;
    // 0x70eba4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x70eba4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70eba8: 0x10f00008  beq         $a3, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x70EBA8u;
    {
        const bool branch_taken_0x70eba8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 16));
        ctx->pc = 0x70EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EBA8u;
        // 0x70ebac: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70eba8) {
            ctx->pc = 0x70EBCCu;
            goto label_70ebcc;
        }
    }
    ctx->pc = 0x70EBB0u;
    // 0x70ebb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70ebb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ebb4: 0x24a55470  addiu       $a1, $a1, 0x5470
    ctx->pc = 0x70ebb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21616));
    // 0x70ebb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70EBB8u;
    SET_GPR_U32(ctx, 31, 0x70EBC0u);
    ctx->pc = 0x70EBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EBB8u;
    // 0x70ebbc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70EBB8u, 0x70EBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EBC0u;
label_70ebc0:
    // 0x70ebc0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x70EBC0u;
    {
        const bool branch_taken_0x70ebc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70ebc0) {
            ctx->pc = 0x70EBC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70EBC0u;
            // 0x70ebc4: 0xaf9053f0  sw          $s0, 0x53F0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 21488), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70EBD4u;
            goto label_70ebd4;
        }
    }
    ctx->pc = 0x70EBC8u;
    // 0x70ebc8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x70ebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_70ebcc:
    // 0x70ebcc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x70ebccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x70ebd0: 0xac222b60  sw          $v0, 0x2B60($at)
    ctx->pc = 0x70ebd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B60u, _value); } while (0);
label_70ebd4:
    // 0x70ebd4: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x70EBD4u;
    {
        const bool branch_taken_0x70ebd4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x70EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EBD4u;
        // 0x70ebd8: 0x3c054953  lui         $a1, 0x4953 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ebd4) {
            ctx->pc = 0x70EC08u;
            goto label_70ec08;
        }
    }
    ctx->pc = 0x70EBDCu;
    // 0x70ebdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70ebdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ebe0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x70EBE0u;
    SET_GPR_U32(ctx, 31, 0x70EBE8u);
    ctx->pc = 0x70EBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EBE0u;
    // 0x70ebe4: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x70EBE0u, 0x70EBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EBE8u;
label_70ebe8:
    // 0x70ebe8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x70EBE8u;
    {
        const bool branch_taken_0x70ebe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70EBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EBE8u;
        // 0x70ebec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ebe8) {
            ctx->pc = 0x70EC0Cu;
            goto label_70ec0c;
        }
    }
    ctx->pc = 0x70EBF0u;
    // 0x70ebf0: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x70ebf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x70ebf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70ebf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ebf8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x70EBF8u;
    SET_GPR_U32(ctx, 31, 0x70EC00u);
    ctx->pc = 0x70EBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EBF8u;
    // 0x70ebfc: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x70EBF8u, 0x70EC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EC00u;
label_70ec00:
    // 0x70ec00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x70EC00u;
    {
        const bool branch_taken_0x70ec00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EC00u;
        // 0x70ec04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ec00) {
            ctx->pc = 0x70EC0Cu;
            goto label_70ec0c;
        }
    }
    ctx->pc = 0x70EC08u;
label_70ec08:
    // 0x70ec08: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70ec08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_70ec0c:
    // 0x70ec0c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x70ec0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70ec10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x70ec10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70ec14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70ec14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70ec18: 0x3e00008  jr          $ra
    ctx->pc = 0x70EC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70EC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EC18u;
        // 0x70ec1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70EC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70EC20u;
}
