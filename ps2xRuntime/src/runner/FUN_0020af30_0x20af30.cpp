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

// Function: FUN_0020af30
// Address: 0x20af30 - 0x20b060
void FUN_0020af30_0x20af30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020af30_0x20af30");
#endif

    switch (ctx->pc) {
        case 0x20af7cu: goto label_20af7c;
        case 0x20af90u: goto label_20af90;
        case 0x20afa0u: goto label_20afa0;
        case 0x20afb8u: goto label_20afb8;
        case 0x20b008u: goto label_20b008;
        case 0x20b020u: goto label_20b020;
        case 0x20b03cu: goto label_20b03c;
        default: break;
    }

    ctx->pc = 0x20af30u;

    // 0x20af30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20af30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20af34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20af34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20af38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20af38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20af3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20af3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20af40: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20af40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af44: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20af44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20af48: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x20af48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x20af4c: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x20af4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
    // 0x20af50: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x20af50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x20af54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20af54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af58: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x20af58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x20af5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20af5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af60: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20af60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20af64: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x20af64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af68: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x20af68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x20af6c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20af6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x20af70: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x20af70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x20af74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20AF74u;
    SET_GPR_U32(ctx, 31, 0x20AF7Cu);
    ctx->pc = 0x20AF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AF74u;
    // 0x20af78: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20AF74u, 0x20AF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AF7Cu;
label_20af7c:
    // 0x20af7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20af7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af80: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20AF80u;
    {
        const bool branch_taken_0x20af80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20AF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AF80u;
        // 0x20af84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20af80) {
            ctx->pc = 0x20AFC4u;
            goto label_20afc4;
        }
    }
    ctx->pc = 0x20AF88u;
    // 0x20af88: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x20af88u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x20af8c: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x20af8cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
label_20af90:
    // 0x20af90: 0x26456e60  addiu       $a1, $s2, 0x6E60
    ctx->pc = 0x20af90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 28256));
    // 0x20af94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20af94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20AF98u;
    SET_GPR_U32(ctx, 31, 0x20AFA0u);
    ctx->pc = 0x20AF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AF98u;
    // 0x20af9c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20AF98u, 0x20AFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AFA0u;
label_20afa0:
    // 0x20afa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20afa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20afa4: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20AFA4u;
    {
        const bool branch_taken_0x20afa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20AFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AFA4u;
        // 0x20afa8: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20afa4) {
            ctx->pc = 0x20AFC4u;
            goto label_20afc4;
        }
    }
    ctx->pc = 0x20AFACu;
    // 0x20afac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20afacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20afb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20AFB0u;
    SET_GPR_U32(ctx, 31, 0x20AFB8u);
    ctx->pc = 0x20AFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AFB0u;
    // 0x20afb4: 0x26259140  addiu       $a1, $s1, -0x6EC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294938944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20AFB0u, 0x20AFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AFB8u;
label_20afb8:
    // 0x20afb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20afb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20afbc: 0x1200fff4  beqz        $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x20AFBCu;
    {
        const bool branch_taken_0x20afbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AFBCu;
        // 0x20afc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20afbc) {
            ctx->pc = 0x20AF90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20af90;
        }
    }
    ctx->pc = 0x20AFC4u;
label_20afc4:
    // 0x20afc4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20AFC4u;
    {
        const bool branch_taken_0x20afc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AFC4u;
        // 0x20afc8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20afc4) {
            ctx->pc = 0x20AFE8u;
            goto label_20afe8;
        }
    }
    ctx->pc = 0x20AFCCu;
    // 0x20afcc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x20afccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20afd0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20AFD0u;
    {
        const bool branch_taken_0x20afd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AFD0u;
        // 0x20afd4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20afd0) {
            ctx->pc = 0x20AFE8u;
            goto label_20afe8;
        }
    }
    ctx->pc = 0x20AFD8u;
    // 0x20afd8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AFD8u;
    {
        const bool branch_taken_0x20afd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20AFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AFD8u;
        // 0x20afdc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20afd8) {
            ctx->pc = 0x20AFE8u;
            goto label_20afe8;
        }
    }
    ctx->pc = 0x20AFE0u;
    // 0x20afe0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AFE0u;
    {
        const bool branch_taken_0x20afe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x20AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AFE0u;
        // 0x20afe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20afe0) {
            ctx->pc = 0x20AFF0u;
            goto label_20aff0;
        }
    }
    ctx->pc = 0x20AFE8u;
label_20afe8:
    // 0x20afe8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20afe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20afec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20afecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20aff0:
    // 0x20aff0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20AFF0u;
    {
        const bool branch_taken_0x20aff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20AFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AFF0u;
        // 0x20aff4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aff0) {
            ctx->pc = 0x20B010u;
            goto label_20b010;
        }
    }
    ctx->pc = 0x20AFF8u;
    // 0x20aff8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20AFF8u;
    {
        const bool branch_taken_0x20aff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AFF8u;
        // 0x20affc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aff8) {
            ctx->pc = 0x20B020u;
            goto label_20b020;
        }
    }
    ctx->pc = 0x20B000u;
    // 0x20b000: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20B000u;
    SET_GPR_U32(ctx, 31, 0x20B008u);
    ctx->pc = 0x20B004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B000u;
    // 0x20b004: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20B000u, 0x20B008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B008u;
label_20b008:
    // 0x20b008: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20B008u;
    {
        const bool branch_taken_0x20b008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B008u;
        // 0x20b00c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b008) {
            ctx->pc = 0x20B020u;
            goto label_20b020;
        }
    }
    ctx->pc = 0x20B010u;
label_20b010:
    // 0x20b010: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B010u;
    {
        const bool branch_taken_0x20b010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b010) {
            ctx->pc = 0x20B020u;
            goto label_20b020;
        }
    }
    ctx->pc = 0x20B018u;
    // 0x20b018: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20B018u;
    SET_GPR_U32(ctx, 31, 0x20B020u);
    ctx->pc = 0x20B01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B018u;
    // 0x20b01c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20B018u, 0x20B020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B020u;
label_20b020:
    // 0x20b020: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20B020u;
    {
        const bool branch_taken_0x20b020 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B020u;
        // 0x20b024: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b020) {
            ctx->pc = 0x20B044u;
            goto label_20b044;
        }
    }
    ctx->pc = 0x20B028u;
    // 0x20b028: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20b028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20b02c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x20b02cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b030: 0x24a58230  addiu       $a1, $a1, -0x7DD0
    ctx->pc = 0x20b030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935088));
    // 0x20b034: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20B034u;
    SET_GPR_U32(ctx, 31, 0x20B03Cu);
    ctx->pc = 0x20B038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B034u;
    // 0x20b038: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20B034u, 0x20B03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B03Cu;
label_20b03c:
    // 0x20b03c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20b03cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b040: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20b040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20b044:
    // 0x20b044: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x20b044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20b048: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x20b048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20b04c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x20b04cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20b050: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20b050u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20b054: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20b054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20b058: 0x3e00008  jr          $ra
    ctx->pc = 0x20B058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B058u;
        // 0x20b05c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B060u;
}
