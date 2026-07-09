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

// Function: FUN_0068aef8
// Address: 0x68aef8 - 0x68b028
void FUN_0068aef8_0x68aef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068aef8_0x68aef8");
#endif

    switch (ctx->pc) {
        case 0x68af28u: goto label_68af28;
        case 0x68af58u: goto label_68af58;
        case 0x68af6cu: goto label_68af6c;
        case 0x68af74u: goto label_68af74;
        case 0x68af88u: goto label_68af88;
        case 0x68afa0u: goto label_68afa0;
        case 0x68afb0u: goto label_68afb0;
        case 0x68afb8u: goto label_68afb8;
        case 0x68afe0u: goto label_68afe0;
        default: break;
    }

    ctx->pc = 0x68aef8u;

    // 0x68aef8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x68aef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x68aefc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x68aefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x68af00: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x68af00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x68af04: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x68af04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x68af08: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x68af08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x68af0c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x68af0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x68af10: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x68af10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x68af14: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x68af14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x68af18: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x68af18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x68af1c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x68af1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x68af20: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x68AF20u;
    SET_GPR_U32(ctx, 31, 0x68AF28u);
    ctx->pc = 0x68AF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AF20u;
    // 0x68af24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x68AF20u, 0x68AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AF28u;
label_68af28:
    // 0x68af28: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x68af28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68af2c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x68af2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x68af30: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x68af30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x68af34: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x68af34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x68af38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x68af38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x68af3c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x68af3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x68af40: 0x1ac0002e  blez        $s6, . + 4 + (0x2E << 2)
    ctx->pc = 0x68AF40u;
    {
        const bool branch_taken_0x68af40 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x68AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AF40u;
        // 0x68af44: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68af40) {
            ctx->pc = 0x68AFFCu;
            goto label_68affc;
        }
    }
    ctx->pc = 0x68AF48u;
    // 0x68af48: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x68af48u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x68af4c: 0x3c17008e  lui         $s7, 0x8E
    ctx->pc = 0x68af4cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)142 << 16));
    // 0x68af50: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x68af50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68af54: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x68af54u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
label_68af58:
    // 0x68af58: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x68af58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x68af5c: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x68af5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x68af60: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x68af60u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x68af64: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x68AF64u;
    SET_GPR_U32(ctx, 31, 0x68AF6Cu);
    ctx->pc = 0x68AF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AF64u;
    // 0x68af68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x68AF64u, 0x68AF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AF6Cu;
label_68af6c:
    // 0x68af6c: 0xc19bcfa  jal         func_66F3E8
    ctx->pc = 0x68AF6Cu;
    SET_GPR_U32(ctx, 31, 0x68AF74u);
    ctx->pc = 0x68AF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AF6Cu;
    // 0x68af70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3E8u, 0x68AF6Cu, 0x68AF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AF74u;
label_68af74:
    // 0x68af74: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x68af74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68af78: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x68af78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68af7c: 0x26e5c4e8  addiu       $a1, $s7, -0x3B18
    ctx->pc = 0x68af7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952168));
    // 0x68af80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68AF80u;
    SET_GPR_U32(ctx, 31, 0x68AF88u);
    ctx->pc = 0x68AF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AF80u;
    // 0x68af84: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68AF80u, 0x68AF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AF88u;
label_68af88:
    // 0x68af88: 0x97b10010  lhu         $s1, 0x10($sp)
    ctx->pc = 0x68af88u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68af8c: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x68AF8Cu;
    {
        const bool branch_taken_0x68af8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AF8Cu;
        // 0x68af90: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68af8c) {
            ctx->pc = 0x68AFD0u;
            goto label_68afd0;
        }
    }
    ctx->pc = 0x68AF94u;
    // 0x68af94: 0x3c12008e  lui         $s2, 0x8E
    ctx->pc = 0x68af94u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)142 << 16));
    // 0x68af98: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x68af98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68af9c: 0x0  nop
    ctx->pc = 0x68af9cu;
    // NOP
label_68afa0:
    // 0x68afa0: 0x2645c520  addiu       $a1, $s2, -0x3AE0
    ctx->pc = 0x68afa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952224));
    // 0x68afa4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68afa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68afa8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68AFA8u;
    SET_GPR_U32(ctx, 31, 0x68AFB0u);
    ctx->pc = 0x68AFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AFA8u;
    // 0x68afac: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68AFA8u, 0x68AFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AFB0u;
label_68afb0:
    // 0x68afb0: 0xc11d814  jal         func_476050
    ctx->pc = 0x68AFB0u;
    SET_GPR_U32(ctx, 31, 0x68AFB8u);
    ctx->pc = 0x68AFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AFB0u;
    // 0x68afb4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476050u, 0x68AFB0u, 0x68AFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AFB8u;
label_68afb8:
    // 0x68afb8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x68afb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x68afbc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x68afbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x68afc0: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x68afc0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x68afc4: 0x5460fff6  bnel        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x68AFC4u;
    {
        const bool branch_taken_0x68afc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x68afc4) {
            ctx->pc = 0x68AFC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68AFC4u;
            // 0x68afc8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68AFA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68afa0;
        }
    }
    ctx->pc = 0x68AFCCu;
    // 0x68afcc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x68afccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_68afd0:
    // 0x68afd0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68AFD0u;
    {
        const bool branch_taken_0x68afd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AFD0u;
        // 0x68afd4: 0x327000ff  andi        $s0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68afd0) {
            ctx->pc = 0x68AFE4u;
            goto label_68afe4;
        }
    }
    ctx->pc = 0x68AFD8u;
    // 0x68afd8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x68AFD8u;
    SET_GPR_U32(ctx, 31, 0x68AFE0u);
    ctx->pc = 0x68AFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AFD8u;
    // 0x68afdc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x68AFD8u, 0x68AFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AFE0u;
label_68afe0:
    // 0x68afe0: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x68afe0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_68afe4:
    // 0x68afe4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x68afe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x68afe8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x68afe8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x68afec: 0x216102a  slt         $v0, $s0, $s6
    ctx->pc = 0x68afecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x68aff0: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x68aff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
    // 0x68aff4: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x68AFF4u;
    {
        const bool branch_taken_0x68aff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68AFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AFF4u;
        // 0x68aff8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aff4) {
            ctx->pc = 0x68AF58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68af58;
        }
    }
    ctx->pc = 0x68AFFCu;
label_68affc:
    // 0x68affc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x68affcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x68b000: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x68b000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x68b004: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x68b004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x68b008: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x68b008u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x68b00c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x68b00cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x68b010: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x68b010u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68b014: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x68b014u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68b018: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x68b018u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68b01c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x68b01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68b020: 0x3e00008  jr          $ra
    ctx->pc = 0x68B020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B020u;
        // 0x68b024: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B028u;
}
