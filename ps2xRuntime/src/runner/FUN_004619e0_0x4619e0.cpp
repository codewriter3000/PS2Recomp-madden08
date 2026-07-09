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

// Function: FUN_004619e0
// Address: 0x4619e0 - 0x461b00
void FUN_004619e0_0x4619e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004619e0_0x4619e0");
#endif

    switch (ctx->pc) {
        case 0x461ab4u: goto label_461ab4;
        case 0x461ac0u: goto label_461ac0;
        case 0x461ad8u: goto label_461ad8;
        case 0x461aecu: goto label_461aec;
        default: break;
    }

    ctx->pc = 0x4619e0u;

    // 0x4619e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4619e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4619e4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4619e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4619e8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4619e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4619ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4619ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x4619f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4619f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4619f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4619f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4619f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4619f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4619fc: 0x244263c0  addiu       $v0, $v0, 0x63C0
    ctx->pc = 0x4619fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25536));
    // 0x461a00: 0x24636418  addiu       $v1, $v1, 0x6418
    ctx->pc = 0x461a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25624));
    // 0x461a04: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x461a04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x461a08: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x461a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x461a0c: 0x24ca6388  addiu       $t2, $a2, 0x6388
    ctx->pc = 0x461a0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 25480));
    // 0x461a10: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x461a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x461a14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x461a14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461a18: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x461a18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x461a1c: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x461A1Cu;
    {
        const bool branch_taken_0x461a1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x461A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461A1Cu;
        // 0x461a20: 0xac8a0000  sw          $t2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461a1c) {
            ctx->pc = 0x461AACu;
            goto label_461aac;
        }
    }
    ctx->pc = 0x461A24u;
    // 0x461a24: 0xdcc96388  ld          $t1, 0x6388($a2)
    ctx->pc = 0x461a24u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 25480)));
    // 0x461a28: 0xdd420008  ld          $v0, 0x8($t2)
    ctx->pc = 0x461a28u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x461a2c: 0xdd430010  ld          $v1, 0x10($t2)
    ctx->pc = 0x461a2cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x461a30: 0xdd440018  ld          $a0, 0x18($t2)
    ctx->pc = 0x461a30u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x461a34: 0xdd450020  ld          $a1, 0x20($t2)
    ctx->pc = 0x461a34u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x461a38: 0xdd460028  ld          $a2, 0x28($t2)
    ctx->pc = 0x461a38u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x461a3c: 0xdd470030  ld          $a3, 0x30($t2)
    ctx->pc = 0x461a3cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 48)));
    // 0x461a40: 0x8e08002c  lw          $t0, 0x2C($s0)
    ctx->pc = 0x461a40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x461a44: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x461a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x461a48: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x461a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x461a4c: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x461a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x461a50: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x461a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
    // 0x461a54: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x461a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x461a58: 0xffa70030  sd          $a3, 0x30($sp)
    ctx->pc = 0x461a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 7));
    // 0x461a5c: 0xffa90000  sd          $t1, 0x0($sp)
    ctx->pc = 0x461a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 9));
    // 0x461a60: 0xad1d0000  sw          $sp, 0x0($t0)
    ctx->pc = 0x461a60u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 29));
    // 0x461a64: 0x95470028  lhu         $a3, 0x28($t2)
    ctx->pc = 0x461a64u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x461a68: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x461a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x461a6c: 0x95460008  lhu         $a2, 0x8($t2)
    ctx->pc = 0x461a6cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x461a70: 0x2442fa0c  addiu       $v0, $v0, -0x5F4
    ctx->pc = 0x461a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965772));
    // 0x461a74: 0x95440010  lhu         $a0, 0x10($t2)
    ctx->pc = 0x461a74u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x461a78: 0x95450018  lhu         $a1, 0x18($t2)
    ctx->pc = 0x461a78u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x461a7c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x461a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x461a80: 0x95430020  lhu         $v1, 0x20($t2)
    ctx->pc = 0x461a80u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x461a84: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x461a84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x461a88: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x461a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x461a8c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x461a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x461a90: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x461a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x461a94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x461a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x461a98: 0xa7a60008  sh          $a2, 0x8($sp)
    ctx->pc = 0x461a98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x461a9c: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x461a9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x461aa0: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x461aa0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x461aa4: 0xa7a30020  sh          $v1, 0x20($sp)
    ctx->pc = 0x461aa4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x461aa8: 0xa7a70028  sh          $a3, 0x28($sp)
    ctx->pc = 0x461aa8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 7));
label_461aac:
    // 0x461aac: 0xc118658  jal         func_461960
    ctx->pc = 0x461AACu;
    SET_GPR_U32(ctx, 31, 0x461AB4u);
    ctx->pc = 0x461AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461AACu;
    // 0x461ab0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x461960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x461960u, 0x461AACu, 0x461AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461AB4u;
label_461ab4:
    // 0x461ab4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x461ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461ab8: 0xc11a846  jal         func_46A118
    ctx->pc = 0x461AB8u;
    SET_GPR_U32(ctx, 31, 0x461AC0u);
    ctx->pc = 0x461ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461AB8u;
    // 0x461abc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A118u, 0x461AB8u, 0x461AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461AC0u;
label_461ac0:
    // 0x461ac0: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x461ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x461ac4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x461AC4u;
    {
        const bool branch_taken_0x461ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x461AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461AC4u;
        // 0x461ac8: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x461ac4) {
            ctx->pc = 0x461ADCu;
            goto label_461adc;
        }
    }
    ctx->pc = 0x461ACCu;
    // 0x461acc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x461accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x461ad0: 0xc119158  jal         func_464560
    ctx->pc = 0x461AD0u;
    SET_GPR_U32(ctx, 31, 0x461AD8u);
    ctx->pc = 0x461AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461AD0u;
    // 0x461ad4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464560u, 0x461AD0u, 0x461AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461AD8u;
label_461ad8:
    // 0x461ad8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x461ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_461adc:
    // 0x461adc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x461ADCu;
    {
        const bool branch_taken_0x461adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x461adc) {
            ctx->pc = 0x461AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x461ADCu;
            // 0x461ae0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x461AF0u;
            goto label_461af0;
        }
    }
    ctx->pc = 0x461AE4u;
    // 0x461ae4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x461AE4u;
    SET_GPR_U32(ctx, 31, 0x461AECu);
    ctx->pc = 0x461AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461AE4u;
    // 0x461ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x461AE4u, 0x461AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461AECu;
label_461aec:
    // 0x461aec: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x461aecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_461af0:
    // 0x461af0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x461af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x461af4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x461af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x461af8: 0x3e00008  jr          $ra
    ctx->pc = 0x461AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461AF8u;
        // 0x461afc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461B00u;
}
