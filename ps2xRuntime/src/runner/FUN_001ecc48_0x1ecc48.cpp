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

// Function: FUN_001ecc48
// Address: 0x1ecc48 - 0x1ed120
void FUN_001ecc48_0x1ecc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ecc48_0x1ecc48");
#endif

    switch (ctx->pc) {
        case 0x1ecce8u: goto label_1ecce8;
        case 0x1ecd04u: goto label_1ecd04;
        case 0x1ecd14u: goto label_1ecd14;
        case 0x1ecd1cu: goto label_1ecd1c;
        case 0x1ecd34u: goto label_1ecd34;
        case 0x1ecd50u: goto label_1ecd50;
        case 0x1ecd6cu: goto label_1ecd6c;
        case 0x1ecd88u: goto label_1ecd88;
        case 0x1ecda8u: goto label_1ecda8;
        case 0x1ecdb0u: goto label_1ecdb0;
        case 0x1ecdd0u: goto label_1ecdd0;
        case 0x1ece14u: goto label_1ece14;
        case 0x1ece2cu: goto label_1ece2c;
        case 0x1ece44u: goto label_1ece44;
        case 0x1ece5cu: goto label_1ece5c;
        case 0x1ece78u: goto label_1ece78;
        case 0x1ece84u: goto label_1ece84;
        case 0x1ecea0u: goto label_1ecea0;
        case 0x1ed07cu: goto label_1ed07c;
        case 0x1ed098u: goto label_1ed098;
        case 0x1ed0b4u: goto label_1ed0b4;
        case 0x1ed0d0u: goto label_1ed0d0;
        default: break;
    }

    ctx->pc = 0x1ecc48u;

    // 0x1ecc48: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1ecc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1ecc4c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1ecc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1ecc50: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1ecc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1ecc54: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1ecc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1ecc58: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ecc58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecc5c: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1ecc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1ecc60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ecc60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecc64: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1ecc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1ecc68: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ecc68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecc6c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1ecc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1ecc70: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ecc70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecc74: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1ecc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1ecc78: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1ecc78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecc7c: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1ecc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1ecc80: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ecc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ecc84: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1ecc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x1ecc88: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ecc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ecc8c: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1ecc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1ecc90: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1ecc90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1ecc94: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1ecc94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1ecc98: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1ecc98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1ecc9c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1ecc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1ecca0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ecca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1ecca4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ecca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1ecca8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1ecca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1eccac: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1eccacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1eccb0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1eccb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1eccb4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1eccb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1eccb8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1eccb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1eccbc: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1eccbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1eccc0: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1eccc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1eccc4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1eccc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1eccc8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1eccc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1ecccc: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1eccccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1eccd0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x1eccd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1eccd4: 0x14a20105  bne         $a1, $v0, . + 4 + (0x105 << 2)
    ctx->pc = 0x1ECCD4u;
    {
        const bool branch_taken_0x1eccd4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ECCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECCD4u;
        // 0x1eccd8: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eccd4) {
            ctx->pc = 0x1ED0ECu;
            goto label_1ed0ec;
        }
    }
    ctx->pc = 0x1ECCDCu;
    // 0x1eccdc: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x1eccdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x1ecce0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1ECCE0u;
    SET_GPR_U32(ctx, 31, 0x1ECCE8u);
    ctx->pc = 0x1ECCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECCE0u;
    // 0x1ecce4: 0x34a5414f  ori         $a1, $a1, 0x414F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16719);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1ECCE0u, 0x1ECCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECCE8u;
label_1ecce8:
    // 0x1ecce8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ecce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eccec: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1eccecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1eccf0: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1eccf0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1eccf4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1eccf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eccf8: 0x24a5e3c0  addiu       $a1, $a1, -0x1C40
    ctx->pc = 0x1eccf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960064));
    // 0x1eccfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECCFCu;
    SET_GPR_U32(ctx, 31, 0x1ECD04u);
    ctx->pc = 0x1ECD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECCFCu;
    // 0x1ecd00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECCFCu, 0x1ECD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD04u;
label_1ecd04:
    // 0x1ecd04: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x1ecd04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x1ecd08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ecd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecd0c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1ECD0Cu;
    SET_GPR_U32(ctx, 31, 0x1ECD14u);
    ctx->pc = 0x1ECD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD0Cu;
    // 0x1ecd10: 0x34a5414f  ori         $a1, $a1, 0x414F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16719);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1ECD0Cu, 0x1ECD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD14u;
label_1ecd14:
    // 0x1ecd14: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1ECD14u;
    SET_GPR_U32(ctx, 31, 0x1ECD1Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1ECD14u, 0x1ECD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD1Cu;
label_1ecd1c:
    // 0x1ecd1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ecd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecd20: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1ecd20u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecd24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ecd24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecd28: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x1ecd28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1ecd2c: 0xc07a99c  jal         func_1EA670
    ctx->pc = 0x1ECD2Cu;
    SET_GPR_U32(ctx, 31, 0x1ECD34u);
    ctx->pc = 0x1ECD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD2Cu;
    // 0x1ecd30: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA670u, 0x1ECD2Cu, 0x1ECD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD34u;
label_1ecd34:
    // 0x1ecd34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ecd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecd38: 0x14800014  bnez        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1ECD38u;
    {
        const bool branch_taken_0x1ecd38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD38u;
        // 0x1ecd3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecd38) {
            ctx->pc = 0x1ECD8Cu;
            goto label_1ecd8c;
        }
    }
    ctx->pc = 0x1ECD40u;
    // 0x1ecd40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ecd40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ecd44: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1ecd44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1ecd48: 0xc07a99c  jal         func_1EA670
    ctx->pc = 0x1ECD48u;
    SET_GPR_U32(ctx, 31, 0x1ECD50u);
    ctx->pc = 0x1ECD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD48u;
    // 0x1ecd4c: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA670u, 0x1ECD48u, 0x1ECD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD50u;
label_1ecd50:
    // 0x1ecd50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ecd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecd54: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1ECD54u;
    {
        const bool branch_taken_0x1ecd54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD54u;
        // 0x1ecd58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecd54) {
            ctx->pc = 0x1ECD8Cu;
            goto label_1ecd8c;
        }
    }
    ctx->pc = 0x1ECD5Cu;
    // 0x1ecd5c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ecd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ecd60: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x1ecd60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1ecd64: 0xc07a99c  jal         func_1EA670
    ctx->pc = 0x1ECD64u;
    SET_GPR_U32(ctx, 31, 0x1ECD6Cu);
    ctx->pc = 0x1ECD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD64u;
    // 0x1ecd68: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA670u, 0x1ECD64u, 0x1ECD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD6Cu;
label_1ecd6c:
    // 0x1ecd6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ecd6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecd70: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ECD70u;
    {
        const bool branch_taken_0x1ecd70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD70u;
        // 0x1ecd74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecd70) {
            ctx->pc = 0x1ECD8Cu;
            goto label_1ecd8c;
        }
    }
    ctx->pc = 0x1ECD78u;
    // 0x1ecd78: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1ecd78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ecd7c: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1ecd7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1ecd80: 0xc07a99c  jal         func_1EA670
    ctx->pc = 0x1ECD80u;
    SET_GPR_U32(ctx, 31, 0x1ECD88u);
    ctx->pc = 0x1ECD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD80u;
    // 0x1ecd84: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA670u, 0x1ECD80u, 0x1ECD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD88u;
label_1ecd88:
    // 0x1ecd88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ecd88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ecd8c:
    // 0x1ecd8c: 0x12e000d7  beqz        $s7, . + 4 + (0xD7 << 2)
    ctx->pc = 0x1ECD8Cu;
    {
        const bool branch_taken_0x1ecd8c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD8Cu;
        // 0x1ecd90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecd8c) {
            ctx->pc = 0x1ED0ECu;
            goto label_1ed0ec;
        }
    }
    ctx->pc = 0x1ECD94u;
    // 0x1ecd94: 0x148000d6  bnez        $a0, . + 4 + (0xD6 << 2)
    ctx->pc = 0x1ECD94u;
    {
        const bool branch_taken_0x1ecd94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD94u;
        // 0x1ecd98: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecd94) {
            ctx->pc = 0x1ED0F0u;
            goto label_1ed0f0;
        }
    }
    ctx->pc = 0x1ECD9Cu;
    // 0x1ecd9c: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ecd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1ecda0: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1ecda0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1ecda4: 0x2455e450  addiu       $s5, $v0, -0x1BB0
    ctx->pc = 0x1ecda4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960208));
label_1ecda8:
    // 0x1ecda8: 0xc194700  jal         func_651C00
    ctx->pc = 0x1ECDA8u;
    SET_GPR_U32(ctx, 31, 0x1ECDB0u);
    ctx->pc = 0x1ECDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECDA8u;
    // 0x1ecdac: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1ECDA8u, 0x1ECDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECDB0u;
label_1ecdb0:
    // 0x1ecdb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ecdb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecdb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ecdb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecdb8: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ecdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1ecdbc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ecdbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecdc0: 0x2445e408  addiu       $a1, $v0, -0x1BF8
    ctx->pc = 0x1ecdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960136));
    // 0x1ecdc4: 0x27a70001  addiu       $a3, $sp, 0x1
    ctx->pc = 0x1ecdc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x1ecdc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECDC8u;
    SET_GPR_U32(ctx, 31, 0x1ECDD0u);
    ctx->pc = 0x1ECDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECDC8u;
    // 0x1ecdcc: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECDC8u, 0x1ECDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECDD0u;
label_1ecdd0:
    // 0x1ecdd0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1ecdd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ecdd4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ECDD4u;
    {
        const bool branch_taken_0x1ecdd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECDD4u;
        // 0x1ecdd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecdd4) {
            ctx->pc = 0x1ECDE8u;
            goto label_1ecde8;
        }
    }
    ctx->pc = 0x1ECDDCu;
    // 0x1ecddc: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x1ecddcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x1ecde0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1ecde0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1ecde4: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x1ecde4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_1ecde8:
    // 0x1ecde8: 0x548000bb  bnel        $a0, $zero, . + 4 + (0xBB << 2)
    ctx->pc = 0x1ECDE8u;
    {
        const bool branch_taken_0x1ecde8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ecde8) {
            ctx->pc = 0x1ECDECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECDE8u;
            // 0x1ecdec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED0D8u;
            goto label_1ed0d8;
        }
    }
    ctx->pc = 0x1ECDF0u;
    // 0x1ecdf0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1ecdf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ecdf4: 0x544000b8  bnel        $v0, $zero, . + 4 + (0xB8 << 2)
    ctx->pc = 0x1ECDF4u;
    {
        const bool branch_taken_0x1ecdf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ecdf4) {
            ctx->pc = 0x1ECDF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECDF4u;
            // 0x1ecdf8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED0D8u;
            goto label_1ed0d8;
        }
    }
    ctx->pc = 0x1ECDFCu;
    // 0x1ecdfc: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x1ecdfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1ece00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ece00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece04: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1ece04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece08: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ece08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECE0Cu;
    SET_GPR_U32(ctx, 31, 0x1ECE14u);
    ctx->pc = 0x1ECE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECE0Cu;
    // 0x1ece10: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECE0Cu, 0x1ECE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECE14u;
label_1ece14:
    // 0x1ece14: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1ece14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ece18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ece18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece1c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1ece1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece20: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ece20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECE24u;
    SET_GPR_U32(ctx, 31, 0x1ECE2Cu);
    ctx->pc = 0x1ECE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECE24u;
    // 0x1ece28: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECE24u, 0x1ECE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECE2Cu;
label_1ece2c:
    // 0x1ece2c: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x1ece2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1ece30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ece30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece34: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1ece34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece38: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ece38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECE3Cu;
    SET_GPR_U32(ctx, 31, 0x1ECE44u);
    ctx->pc = 0x1ECE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECE3Cu;
    // 0x1ece40: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECE3Cu, 0x1ECE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECE44u;
label_1ece44:
    // 0x1ece44: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x1ece44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1ece48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ece48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece4c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1ece4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece50: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ece50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECE54u;
    SET_GPR_U32(ctx, 31, 0x1ECE5Cu);
    ctx->pc = 0x1ECE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECE54u;
    // 0x1ece58: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECE54u, 0x1ECE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECE5Cu;
label_1ece5c:
    // 0x1ece5c: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x1ece5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1ece60: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ece60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece64: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1ece64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ece68: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x1ece68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ece6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ece6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECE70u;
    SET_GPR_U32(ctx, 31, 0x1ECE78u);
    ctx->pc = 0x1ECE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECE70u;
    // 0x1ece74: 0x27c5e498  addiu       $a1, $fp, -0x1B68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294960280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECE70u, 0x1ECE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECE78u;
label_1ece78:
    // 0x1ece78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ece78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece7c: 0xc07bf32  jal         func_1EFCC8
    ctx->pc = 0x1ECE7Cu;
    SET_GPR_U32(ctx, 31, 0x1ECE84u);
    ctx->pc = 0x1ECE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECE7Cu;
    // 0x1ece80: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFCC8u, 0x1ECE7Cu, 0x1ECE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECE84u;
label_1ece84:
    // 0x1ece84: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ece84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1ece88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ece88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece8c: 0x2445e4f0  addiu       $a1, $v0, -0x1B10
    ctx->pc = 0x1ece8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960368));
    // 0x1ece90: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x1ece90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1ece94: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ece94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ece98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ECE98u;
    SET_GPR_U32(ctx, 31, 0x1ECEA0u);
    ctx->pc = 0x1ECE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECE98u;
    // 0x1ece9c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ECE98u, 0x1ECEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECEA0u;
label_1ecea0:
    // 0x1ecea0: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1ECEA0u;
    {
        const bool branch_taken_0x1ecea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECEA0u;
        // 0x1ecea4: 0x8fa6002c  lw          $a2, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecea0) {
            ctx->pc = 0x1ECF94u;
            goto label_1ecf94;
        }
    }
    ctx->pc = 0x1ECEA8u;
    // 0x1ecea8: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x1ecea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1eceac: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1ECEACu;
    {
        const bool branch_taken_0x1eceac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECEACu;
        // 0x1eceb0: 0x2c620050  sltiu       $v0, $v1, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eceac) {
            ctx->pc = 0x1ECF94u;
            goto label_1ecf94;
        }
    }
    ctx->pc = 0x1ECEB4u;
    // 0x1eceb4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1ECEB4u;
    {
        const bool branch_taken_0x1eceb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECEB4u;
        // 0x1eceb8: 0x2e42000a  sltiu       $v0, $s2, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eceb4) {
            ctx->pc = 0x1ECF60u;
            goto label_1ecf60;
        }
    }
    ctx->pc = 0x1ECEBCu;
    // 0x1ecebc: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1ECEBCu;
    {
        const bool branch_taken_0x1ecebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECEBCu;
        // 0x1ecec0: 0x8faa002c  lw          $t2, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecebc) {
            ctx->pc = 0x1ECF60u;
            goto label_1ecf60;
        }
    }
    ctx->pc = 0x1ECEC4u;
    // 0x1ecec4: 0x1140001d  beqz        $t2, . + 4 + (0x1D << 2)
    ctx->pc = 0x1ECEC4u;
    {
        const bool branch_taken_0x1ecec4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECEC4u;
        // 0x1ecec8: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecec4) {
            ctx->pc = 0x1ECF3Cu;
            goto label_1ecf3c;
        }
    }
    ctx->pc = 0x1ECECCu;
    // 0x1ececc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ececcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eced0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1eced0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1eced4: 0x14430030  bne         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1ECED4u;
    {
        const bool branch_taken_0x1eced4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1ECED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECED4u;
        // 0x1eced8: 0x8fa70030  lw          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eced4) {
            ctx->pc = 0x1ECF98u;
            goto label_1ecf98;
        }
    }
    ctx->pc = 0x1ECEDCu;
    // 0x1ecedc: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x1ecedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ecee0: 0x254a0002  addiu       $t2, $t2, 0x2
    ctx->pc = 0x1ecee0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
    // 0x1ecee4: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1ecee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1ecee8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1ecee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1eceec: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x1eceecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x1ecef0: 0x8fac000c  lw          $t4, 0xC($sp)
    ctx->pc = 0x1ecef0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1ecef4: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1ecef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1ecef8: 0x8fad0014  lw          $t5, 0x14($sp)
    ctx->pc = 0x1ecef8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ecefc: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x1ecefcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1ecf00: 0x8fab001c  lw          $t3, 0x1C($sp)
    ctx->pc = 0x1ecf00u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1ecf04: 0x18a302b  sltu        $a2, $t4, $t2
    ctx->pc = 0x1ecf04u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1ecf08: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x1ecf08u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ecf0c: 0x1a5382b  sltu        $a3, $t5, $a1
    ctx->pc = 0x1ecf0cu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1ecf10: 0x163402b  sltu        $t0, $t3, $v1
    ctx->pc = 0x1ecf10u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1ecf14: 0x186500b  movn        $t2, $t4, $a2
    ctx->pc = 0x1ecf14u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 12));
    // 0x1ecf18: 0x124102b  sltu        $v0, $t1, $a0
    ctx->pc = 0x1ecf18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1ecf1c: 0x1a7280b  movn        $a1, $t5, $a3
    ctx->pc = 0x1ecf1cu;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 13));
    // 0x1ecf20: 0x168180b  movn        $v1, $t3, $t0
    ctx->pc = 0x1ecf20u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 11));
    // 0x1ecf24: 0x122200b  movn        $a0, $t1, $v0
    ctx->pc = 0x1ecf24u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 9));
    // 0x1ecf28: 0xafaa002c  sw          $t2, 0x2C($sp)
    ctx->pc = 0x1ecf28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 10));
    // 0x1ecf2c: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x1ecf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x1ecf30: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x1ecf30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x1ecf34: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1ECF34u;
    {
        const bool branch_taken_0x1ecf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECF34u;
        // 0x1ecf38: 0xafa40038  sw          $a0, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecf34) {
            ctx->pc = 0x1ECF90u;
            goto label_1ecf90;
        }
    }
    ctx->pc = 0x1ECF3Cu;
label_1ecf3c:
    // 0x1ecf3c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ecf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ecf40: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ecf40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ecf44: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1ecf44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ecf48: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x1ecf48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ecf4c: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x1ecf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x1ecf50: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x1ecf50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x1ecf54: 0xafa40034  sw          $a0, 0x34($sp)
    ctx->pc = 0x1ecf54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
    // 0x1ecf58: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1ECF58u;
    {
        const bool branch_taken_0x1ecf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECF58u;
        // 0x1ecf5c: 0xafa50038  sw          $a1, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecf58) {
            ctx->pc = 0x1ECF90u;
            goto label_1ecf90;
        }
    }
    ctx->pc = 0x1ECF60u;
label_1ecf60:
    // 0x1ecf60: 0x2c620051  sltiu       $v0, $v1, 0x51
    ctx->pc = 0x1ecf60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)81) ? 1 : 0);
    // 0x1ecf64: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ECF64u;
    {
        const bool branch_taken_0x1ecf64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECF64u;
        // 0x1ecf68: 0x2e42000a  sltiu       $v0, $s2, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecf64) {
            ctx->pc = 0x1ECF80u;
            goto label_1ecf80;
        }
    }
    ctx->pc = 0x1ECF6Cu;
    // 0x1ecf6c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ECF6Cu;
    {
        const bool branch_taken_0x1ecf6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECF6Cu;
        // 0x1ecf70: 0x8fa6002c  lw          $a2, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecf6c) {
            ctx->pc = 0x1ECF94u;
            goto label_1ecf94;
        }
    }
    ctx->pc = 0x1ECF74u;
    // 0x1ecf74: 0x2c620041  sltiu       $v0, $v1, 0x41
    ctx->pc = 0x1ecf74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x1ecf78: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ECF78u;
    {
        const bool branch_taken_0x1ecf78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECF78u;
        // 0x1ecf7c: 0x8fa70030  lw          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecf78) {
            ctx->pc = 0x1ECF98u;
            goto label_1ecf98;
        }
    }
    ctx->pc = 0x1ECF80u;
label_1ecf80:
    // 0x1ecf80: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1ecf80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1ecf84: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1ecf84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1ecf88: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1ecf88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1ecf8c: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1ecf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
label_1ecf90:
    // 0x1ecf90: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1ecf90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_1ecf94:
    // 0x1ecf94: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x1ecf94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1ecf98:
    // 0x1ecf98: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x1ecf98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1ecf9c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1ecf9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ecfa0: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x1ecfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1ecfa4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1ecfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ecfa8: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x1ecfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1ecfac: 0x8faa0038  lw          $t2, 0x38($sp)
    ctx->pc = 0x1ecfacu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ecfb0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1ecfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ecfb4: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x1ecfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1ecfb8: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x1ecfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ecfbc: 0x1880001c  blez        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1ECFBCu;
    {
        const bool branch_taken_0x1ecfbc = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x1ECFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECFBCu;
        // 0x1ecfc0: 0xc42823  subu        $a1, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecfbc) {
            ctx->pc = 0x1ED030u;
            goto label_1ed030;
        }
    }
    ctx->pc = 0x1ECFC4u;
    // 0x1ecfc4: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x1ecfc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ecfc8: 0x125102a  slt         $v0, $t1, $a1
    ctx->pc = 0x1ecfc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1ecfcc: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x1ecfccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x1ecfd0: 0xc51823  subu        $v1, $a2, $a1
    ctx->pc = 0x1ecfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1ecfd4: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x1ecfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1ecfd8: 0x58800012  blezl       $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1ECFD8u;
    {
        const bool branch_taken_0x1ecfd8 = (GPR_S32(ctx, 4) <= 0);
        if (branch_taken_0x1ecfd8) {
            ctx->pc = 0x1ECFDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECFD8u;
            // 0x1ecfdc: 0xafa5002c  sw          $a1, 0x2C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED024u;
            goto label_1ed024;
        }
    }
    ctx->pc = 0x1ECFE0u;
    // 0x1ecfe0: 0xe4a023  subu        $s4, $a3, $a0
    ctx->pc = 0x1ecfe0u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x1ecfe4: 0x134102a  slt         $v0, $t1, $s4
    ctx->pc = 0x1ecfe4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1ecfe8: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x1ecfe8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x1ecfec: 0xf41823  subu        $v1, $a3, $s4
    ctx->pc = 0x1ecfecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 20)));
    // 0x1ecff0: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x1ecff0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1ecff4: 0x1880000b  blez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1ECFF4u;
    {
        const bool branch_taken_0x1ecff4 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x1ECFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECFF4u;
        // 0x1ecff8: 0xafa5002c  sw          $a1, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecff4) {
            ctx->pc = 0x1ED024u;
            goto label_1ed024;
        }
    }
    ctx->pc = 0x1ECFFCu;
    // 0x1ecffc: 0x1049823  subu        $s3, $t0, $a0
    ctx->pc = 0x1ecffcu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x1ed000: 0x133102a  slt         $v0, $t1, $s3
    ctx->pc = 0x1ed000u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1ed004: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x1ed004u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x1ed008: 0x1131823  subu        $v1, $t0, $s3
    ctx->pc = 0x1ed008u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 19)));
    // 0x1ed00c: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x1ed00cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1ed010: 0x18800004  blez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED010u;
    {
        const bool branch_taken_0x1ed010 = (GPR_S32(ctx, 4) <= 0);
        if (branch_taken_0x1ed010) {
            ctx->pc = 0x1ED024u;
            goto label_1ed024;
        }
    }
    ctx->pc = 0x1ED018u;
    // 0x1ed018: 0x144b023  subu        $s6, $t2, $a0
    ctx->pc = 0x1ed018u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x1ed01c: 0x136102a  slt         $v0, $t1, $s6
    ctx->pc = 0x1ed01cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1ed020: 0x2b00a  movz        $s6, $zero, $v0
    ctx->pc = 0x1ed020u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
label_1ed024:
    // 0x1ed024: 0xafb40030  sw          $s4, 0x30($sp)
    ctx->pc = 0x1ed024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 20));
    // 0x1ed028: 0xafb30034  sw          $s3, 0x34($sp)
    ctx->pc = 0x1ed028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 19));
    // 0x1ed02c: 0xafb60038  sw          $s6, 0x38($sp)
    ctx->pc = 0x1ed02cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 22));
label_1ed030:
    // 0x1ed030: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x1ed030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ed034: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1ed034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed038: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1ed038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ed03c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1ED03Cu;
    {
        const bool branch_taken_0x1ed03c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED03Cu;
        // 0x1ed040: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed03c) {
            ctx->pc = 0x1ED06Cu;
            goto label_1ed06c;
        }
    }
    ctx->pc = 0x1ED044u;
    // 0x1ed044: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x1ed044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed048: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x1ed048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1ed04c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ED04Cu;
    {
        const bool branch_taken_0x1ed04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED04Cu;
        // 0x1ed050: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed04c) {
            ctx->pc = 0x1ED06Cu;
            goto label_1ed06c;
        }
    }
    ctx->pc = 0x1ED054u;
    // 0x1ed054: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1ed054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed058: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1ed058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ed05c: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x1ed05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
    // 0x1ed060: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1ed060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x1ed064: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x1ed064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x1ed068: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x1ed068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
label_1ed06c:
    // 0x1ed06c: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1ed06cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1ed070: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ed070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed074: 0xc07b86a  jal         func_1EE1A8
    ctx->pc = 0x1ED074u;
    SET_GPR_U32(ctx, 31, 0x1ED07Cu);
    ctx->pc = 0x1ED078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED074u;
    // 0x1ed078: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE1A8u, 0x1ED074u, 0x1ED07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED07Cu;
label_1ed07c:
    // 0x1ed07c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ed07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed080: 0x54800015  bnel        $a0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1ED080u;
    {
        const bool branch_taken_0x1ed080 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed080) {
            ctx->pc = 0x1ED084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED080u;
            // 0x1ed084: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED0D8u;
            goto label_1ed0d8;
        }
    }
    ctx->pc = 0x1ED088u;
    // 0x1ed088: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x1ed088u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ed08c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ed08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed090: 0xc07b86a  jal         func_1EE1A8
    ctx->pc = 0x1ED090u;
    SET_GPR_U32(ctx, 31, 0x1ED098u);
    ctx->pc = 0x1ED094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED090u;
    // 0x1ed094: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE1A8u, 0x1ED090u, 0x1ED098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED098u;
label_1ed098:
    // 0x1ed098: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ed098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed09c: 0x5480000e  bnel        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1ED09Cu;
    {
        const bool branch_taken_0x1ed09c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed09c) {
            ctx->pc = 0x1ED0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED09Cu;
            // 0x1ed0a0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED0D8u;
            goto label_1ed0d8;
        }
    }
    ctx->pc = 0x1ED0A4u;
    // 0x1ed0a4: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x1ed0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1ed0a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ed0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed0ac: 0xc07b86a  jal         func_1EE1A8
    ctx->pc = 0x1ED0ACu;
    SET_GPR_U32(ctx, 31, 0x1ED0B4u);
    ctx->pc = 0x1ED0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED0ACu;
    // 0x1ed0b0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE1A8u, 0x1ED0ACu, 0x1ED0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED0B4u;
label_1ed0b4:
    // 0x1ed0b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ed0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed0b8: 0x54800007  bnel        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ED0B8u;
    {
        const bool branch_taken_0x1ed0b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed0b8) {
            ctx->pc = 0x1ED0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED0B8u;
            // 0x1ed0bc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED0D8u;
            goto label_1ed0d8;
        }
    }
    ctx->pc = 0x1ED0C0u;
    // 0x1ed0c0: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x1ed0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ed0c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ed0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed0c8: 0xc07b86a  jal         func_1EE1A8
    ctx->pc = 0x1ED0C8u;
    SET_GPR_U32(ctx, 31, 0x1ED0D0u);
    ctx->pc = 0x1ED0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED0C8u;
    // 0x1ed0cc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE1A8u, 0x1ED0C8u, 0x1ED0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED0D0u;
label_1ed0d0:
    // 0x1ed0d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ed0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed0d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ed0d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ed0d8:
    // 0x1ed0d8: 0x237102b  sltu        $v0, $s1, $s7
    ctx->pc = 0x1ed0d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x1ed0dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED0DCu;
    {
        const bool branch_taken_0x1ed0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED0DCu;
        // 0x1ed0e0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed0dc) {
            ctx->pc = 0x1ED0F0u;
            goto label_1ed0f0;
        }
    }
    ctx->pc = 0x1ED0E4u;
    // 0x1ed0e4: 0x1080ff30  beqz        $a0, . + 4 + (-0xD0 << 2)
    ctx->pc = 0x1ED0E4u;
    {
        const bool branch_taken_0x1ed0e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed0e4) {
            ctx->pc = 0x1ECDA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ecda8;
        }
    }
    ctx->pc = 0x1ED0ECu;
label_1ed0ec:
    // 0x1ed0ec: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1ed0ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1ed0f0:
    // 0x1ed0f0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1ed0f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed0f4: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1ed0f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ed0f8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1ed0f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ed0fc: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1ed0fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ed100: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1ed100u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ed104: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1ed104u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ed108: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1ed108u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ed10c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ed10cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ed110: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1ed110u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ed114: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ed114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ed118: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED118u;
        // 0x1ed11c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED120u;
}
