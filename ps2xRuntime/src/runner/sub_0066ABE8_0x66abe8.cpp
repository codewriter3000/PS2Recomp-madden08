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

// Function: sub_0066ABE8
// Address: 0x66abe8 - 0x66ad28
void sub_0066ABE8_0x66abe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066ABE8_0x66abe8");
#endif

    switch (ctx->pc) {
        case 0x66ac60u: goto label_66ac60;
        case 0x66ac74u: goto label_66ac74;
        case 0x66ac88u: goto label_66ac88;
        case 0x66ac9cu: goto label_66ac9c;
        case 0x66acb0u: goto label_66acb0;
        case 0x66acc4u: goto label_66acc4;
        case 0x66acd8u: goto label_66acd8;
        case 0x66acecu: goto label_66acec;
        case 0x66ad00u: goto label_66ad00;
        case 0x66ad14u: goto label_66ad14;
        default: break;
    }

    ctx->pc = 0x66abe8u;

    // 0x66abe8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x66abe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x66abec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x66abecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x66abf0: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x66abf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x66abf4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x66abf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66abf8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x66abf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x66abfc: 0x27a20026  addiu       $v0, $sp, 0x26
    ctx->pc = 0x66abfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 38));
    // 0x66ac00: 0x27a30027  addiu       $v1, $sp, 0x27
    ctx->pc = 0x66ac00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 39));
    // 0x66ac04: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66ac04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66ac08: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x66ac08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x66ac0c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x66ac0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x66ac10: 0x24a54478  addiu       $a1, $a1, 0x4478
    ctx->pc = 0x66ac10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17528));
    // 0x66ac14: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x66ac14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x66ac18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66ac18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ac1c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x66ac1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66ac20: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x66ac20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x66ac24: 0x27a70021  addiu       $a3, $sp, 0x21
    ctx->pc = 0x66ac24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    // 0x66ac28: 0xa3a00021  sb          $zero, 0x21($sp)
    ctx->pc = 0x66ac28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x66ac2c: 0x27a80022  addiu       $t0, $sp, 0x22
    ctx->pc = 0x66ac2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x66ac30: 0xa3a00022  sb          $zero, 0x22($sp)
    ctx->pc = 0x66ac30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x66ac34: 0x27a90023  addiu       $t1, $sp, 0x23
    ctx->pc = 0x66ac34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 35));
    // 0x66ac38: 0xa3a00023  sb          $zero, 0x23($sp)
    ctx->pc = 0x66ac38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 0));
    // 0x66ac3c: 0x27aa0024  addiu       $t2, $sp, 0x24
    ctx->pc = 0x66ac3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x66ac40: 0xa3a00024  sb          $zero, 0x24($sp)
    ctx->pc = 0x66ac40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x66ac44: 0xa3a00025  sb          $zero, 0x25($sp)
    ctx->pc = 0x66ac44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x66ac48: 0xa3a00026  sb          $zero, 0x26($sp)
    ctx->pc = 0x66ac48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x66ac4c: 0xa3a00027  sb          $zero, 0x27($sp)
    ctx->pc = 0x66ac4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x66ac50: 0xa3a00028  sb          $zero, 0x28($sp)
    ctx->pc = 0x66ac50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x66ac54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x66ac54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x66ac58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66AC58u;
    SET_GPR_U32(ctx, 31, 0x66AC60u);
    ctx->pc = 0x66AC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AC58u;
    // 0x66ac5c: 0x27ab0025  addiu       $t3, $sp, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66AC58u, 0x66AC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AC60u;
label_66ac60:
    // 0x66ac60: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x66AC60u;
    {
        const bool branch_taken_0x66ac60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x66ac60) {
            ctx->pc = 0x66AC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66AC60u;
            // 0x66ac64: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66AD18u;
            goto label_66ad18;
        }
    }
    ctx->pc = 0x66AC68u;
    // 0x66ac68: 0x93a50020  lbu         $a1, 0x20($sp)
    ctx->pc = 0x66ac68u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66ac6c: 0xc066d22  jal         func_19B488
    ctx->pc = 0x66AC6Cu;
    SET_GPR_U32(ctx, 31, 0x66AC74u);
    ctx->pc = 0x66AC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AC6Cu;
    // 0x66ac70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B488u, 0x66AC6Cu, 0x66AC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AC74u;
label_66ac74:
    // 0x66ac74: 0x93a60021  lbu         $a2, 0x21($sp)
    ctx->pc = 0x66ac74u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
    // 0x66ac78: 0x3c055052  lui         $a1, 0x5052
    ctx->pc = 0x66ac78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20562 << 16));
    // 0x66ac7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66ac7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ac80: 0xc066d7e  jal         func_19B5F8
    ctx->pc = 0x66AC80u;
    SET_GPR_U32(ctx, 31, 0x66AC88u);
    ctx->pc = 0x66AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AC80u;
    // 0x66ac84: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B5F8u, 0x66AC80u, 0x66AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AC88u;
label_66ac88:
    // 0x66ac88: 0x93a60022  lbu         $a2, 0x22($sp)
    ctx->pc = 0x66ac88u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x66ac8c: 0x3c054146  lui         $a1, 0x4146
    ctx->pc = 0x66ac8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16710 << 16));
    // 0x66ac90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66ac90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ac94: 0xc066d7e  jal         func_19B5F8
    ctx->pc = 0x66AC94u;
    SET_GPR_U32(ctx, 31, 0x66AC9Cu);
    ctx->pc = 0x66AC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AC94u;
    // 0x66ac98: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B5F8u, 0x66AC94u, 0x66AC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AC9Cu;
label_66ac9c:
    // 0x66ac9c: 0x93a60023  lbu         $a2, 0x23($sp)
    ctx->pc = 0x66ac9cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 35)));
    // 0x66aca0: 0x3c054144  lui         $a1, 0x4144
    ctx->pc = 0x66aca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16708 << 16));
    // 0x66aca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66aca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66aca8: 0xc066d7e  jal         func_19B5F8
    ctx->pc = 0x66ACA8u;
    SET_GPR_U32(ctx, 31, 0x66ACB0u);
    ctx->pc = 0x66ACACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66ACA8u;
    // 0x66acac: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B5F8u, 0x66ACA8u, 0x66ACB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66ACB0u;
label_66acb0:
    // 0x66acb0: 0x93a60024  lbu         $a2, 0x24($sp)
    ctx->pc = 0x66acb0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x66acb4: 0x3c055044  lui         $a1, 0x5044
    ctx->pc = 0x66acb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20548 << 16));
    // 0x66acb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66acb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66acbc: 0xc066d7e  jal         func_19B5F8
    ctx->pc = 0x66ACBCu;
    SET_GPR_U32(ctx, 31, 0x66ACC4u);
    ctx->pc = 0x66ACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66ACBCu;
    // 0x66acc0: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B5F8u, 0x66ACBCu, 0x66ACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66ACC4u;
label_66acc4:
    // 0x66acc4: 0x93a60025  lbu         $a2, 0x25($sp)
    ctx->pc = 0x66acc4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 37)));
    // 0x66acc8: 0x3c055252  lui         $a1, 0x5252
    ctx->pc = 0x66acc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21074 << 16));
    // 0x66accc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66acccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66acd0: 0xc066d7e  jal         func_19B5F8
    ctx->pc = 0x66ACD0u;
    SET_GPR_U32(ctx, 31, 0x66ACD8u);
    ctx->pc = 0x66ACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66ACD0u;
    // 0x66acd4: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B5F8u, 0x66ACD0u, 0x66ACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66ACD8u;
label_66acd8:
    // 0x66acd8: 0x93a60026  lbu         $a2, 0x26($sp)
    ctx->pc = 0x66acd8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 38)));
    // 0x66acdc: 0x3c055246  lui         $a1, 0x5246
    ctx->pc = 0x66acdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21062 << 16));
    // 0x66ace0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66ace0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ace4: 0xc066d7e  jal         func_19B5F8
    ctx->pc = 0x66ACE4u;
    SET_GPR_U32(ctx, 31, 0x66ACECu);
    ctx->pc = 0x66ACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66ACE4u;
    // 0x66ace8: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B5F8u, 0x66ACE4u, 0x66ACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66ACECu;
label_66acec:
    // 0x66acec: 0x93a60027  lbu         $a2, 0x27($sp)
    ctx->pc = 0x66acecu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 39)));
    // 0x66acf0: 0x3c055845  lui         $a1, 0x5845
    ctx->pc = 0x66acf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22597 << 16));
    // 0x66acf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66acf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66acf8: 0xc066d7e  jal         func_19B5F8
    ctx->pc = 0x66ACF8u;
    SET_GPR_U32(ctx, 31, 0x66AD00u);
    ctx->pc = 0x66ACFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66ACF8u;
    // 0x66acfc: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B5F8u, 0x66ACF8u, 0x66AD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AD00u;
label_66ad00:
    // 0x66ad00: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x66ad00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x66ad04: 0x93a60028  lbu         $a2, 0x28($sp)
    ctx->pc = 0x66ad04u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x66ad08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66ad08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ad0c: 0xc066d7e  jal         func_19B5F8
    ctx->pc = 0x66AD0Cu;
    SET_GPR_U32(ctx, 31, 0x66AD14u);
    ctx->pc = 0x66AD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AD0Cu;
    // 0x66ad10: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B5F8u, 0x66AD0Cu, 0x66AD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AD14u;
label_66ad14:
    // 0x66ad14: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x66ad14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_66ad18:
    // 0x66ad18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x66ad18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66ad1c: 0x3e00008  jr          $ra
    ctx->pc = 0x66AD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AD1Cu;
        // 0x66ad20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66AD1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66AD24u;
    // 0x66ad24: 0x0  nop
    ctx->pc = 0x66ad24u;
    // NOP
}
