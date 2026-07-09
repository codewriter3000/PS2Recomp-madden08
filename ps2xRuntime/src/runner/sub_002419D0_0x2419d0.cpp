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

// Function: sub_002419D0
// Address: 0x2419d0 - 0x241b40
void sub_002419D0_0x2419d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002419D0_0x2419d0");
#endif

    switch (ctx->pc) {
        case 0x241a00u: goto label_241a00;
        case 0x241a7cu: goto label_241a7c;
        case 0x241aa4u: goto label_241aa4;
        case 0x241ab8u: goto label_241ab8;
        case 0x241ae8u: goto label_241ae8;
        case 0x241b10u: goto label_241b10;
        default: break;
    }

    ctx->pc = 0x2419d0u;

    // 0x2419d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2419d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2419d4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2419d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2419d8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2419d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2419dc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2419dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2419e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2419e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2419e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2419e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2419e8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2419e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2419ec: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2419ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2419f0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2419f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2419f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2419f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2419f8: 0xc09073c  jal         func_241CF0
    ctx->pc = 0x2419F8u;
    SET_GPR_U32(ctx, 31, 0x241A00u);
    ctx->pc = 0x2419FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2419F8u;
    // 0x2419fc: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241CF0u, 0x2419F8u, 0x241A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241A00u;
label_241a00:
    // 0x241a00: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x241a00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x241a04: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x241a04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x241a08: 0x16240009  bne         $s1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x241A08u;
    {
        const bool branch_taken_0x241a08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x241A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A08u;
        // 0x241a0c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241a08) {
            ctx->pc = 0x241A30u;
            goto label_241a30;
        }
    }
    ctx->pc = 0x241A10u;
    // 0x241a10: 0x8f82e0e4  lw          $v0, -0x1F1C($gp)
    ctx->pc = 0x241a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959332)));
    // 0x241a14: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x241a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x241a18: 0x2463e2b0  addiu       $v1, $v1, -0x1D50
    ctx->pc = 0x241a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959792));
    // 0x241a1c: 0x8f93e0e8  lw          $s3, -0x1F18($gp)
    ctx->pc = 0x241a1cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959336)));
    // 0x241a20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x241a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x241a24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x241a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x241a28: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x241a28u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x241a2c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x241a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_241a30:
    // 0x241a30: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x241a30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x241a34: 0x24504b88  addiu       $s0, $v0, 0x4B88
    ctx->pc = 0x241a34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 19336));
    // 0x241a38: 0xac404b88  sw          $zero, 0x4B88($v0)
    ctx->pc = 0x241a38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 19336), GPR_U32(ctx, 0));
    // 0x241a3c: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x241a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x241a40: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x241a40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x241a44: 0x16800019  bnez        $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x241A44u;
    {
        const bool branch_taken_0x241a44 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x241A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A44u;
        // 0x241a48: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241a44) {
            ctx->pc = 0x241AACu;
            goto label_241aac;
        }
    }
    ctx->pc = 0x241A4Cu;
    // 0x241a4c: 0x1640000d  bnez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x241A4Cu;
    {
        const bool branch_taken_0x241a4c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x241A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A4Cu;
        // 0x241a50: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241a4c) {
            ctx->pc = 0x241A84u;
            goto label_241a84;
        }
    }
    ctx->pc = 0x241A54u;
    // 0x241a54: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x241a54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241a58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x241a58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241a5c: 0x24a5dd28  addiu       $a1, $a1, -0x22D8
    ctx->pc = 0x241a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958376));
    // 0x241a60: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x241a60u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241a64: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x241a64u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241a68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x241a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241a6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x241a6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241a70: 0x24080011  addiu       $t0, $zero, 0x11
    ctx->pc = 0x241a70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x241a74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241A74u;
    SET_GPR_U32(ctx, 31, 0x241A7Cu);
    ctx->pc = 0x241A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241A74u;
    // 0x241a78: 0x240903f1  addiu       $t1, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241A74u, 0x241A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241A7Cu;
label_241a7c:
    // 0x241a7c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x241A7Cu;
    {
        const bool branch_taken_0x241a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A7Cu;
        // 0x241a80: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241a7c) {
            ctx->pc = 0x241B14u;
            goto label_241b14;
        }
    }
    ctx->pc = 0x241A84u;
label_241a84:
    // 0x241a84: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x241a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241a88: 0x24a5de20  addiu       $a1, $a1, -0x21E0
    ctx->pc = 0x241a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958624));
    // 0x241a8c: 0x2647ffff  addiu       $a3, $s2, -0x1
    ctx->pc = 0x241a8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x241a90: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x241a90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241a94: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x241a94u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241a98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x241a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241a9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241A9Cu;
    SET_GPR_U32(ctx, 31, 0x241AA4u);
    ctx->pc = 0x241AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241A9Cu;
    // 0x241aa0: 0x240803f1  addiu       $t0, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241A9Cu, 0x241AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241AA4u;
label_241aa4:
    // 0x241aa4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x241AA4u;
    {
        const bool branch_taken_0x241aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241AA4u;
        // 0x241aa8: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241aa4) {
            ctx->pc = 0x241B14u;
            goto label_241b14;
        }
    }
    ctx->pc = 0x241AACu;
label_241aac:
    // 0x241aac: 0x2684ffff  addiu       $a0, $s4, -0x1
    ctx->pc = 0x241aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x241ab0: 0xc194700  jal         func_651C00
    ctx->pc = 0x241AB0u;
    SET_GPR_U32(ctx, 31, 0x241AB8u);
    ctx->pc = 0x241AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241AB0u;
    // 0x241ab4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x241AB0u, 0x241AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241AB8u;
label_241ab8:
    // 0x241ab8: 0x1640000d  bnez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x241AB8u;
    {
        const bool branch_taken_0x241ab8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x241ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241AB8u;
        // 0x241abc: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241ab8) {
            ctx->pc = 0x241AF0u;
            goto label_241af0;
        }
    }
    ctx->pc = 0x241AC0u;
    // 0x241ac0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x241ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241ac4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x241ac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241ac8: 0x24a5df00  addiu       $a1, $a1, -0x2100
    ctx->pc = 0x241ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958848));
    // 0x241acc: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x241accu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241ad0: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x241ad0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241ad4: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x241ad4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241ad8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x241ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241adc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x241adcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241ae0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241AE0u;
    SET_GPR_U32(ctx, 31, 0x241AE8u);
    ctx->pc = 0x241AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241AE0u;
    // 0x241ae4: 0x24080011  addiu       $t0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241AE0u, 0x241AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241AE8u;
label_241ae8:
    // 0x241ae8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x241AE8u;
    {
        const bool branch_taken_0x241ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241AE8u;
        // 0x241aec: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241ae8) {
            ctx->pc = 0x241B14u;
            goto label_241b14;
        }
    }
    ctx->pc = 0x241AF0u;
label_241af0:
    // 0x241af0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x241af0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241af4: 0x24a5dff8  addiu       $a1, $a1, -0x2008
    ctx->pc = 0x241af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959096));
    // 0x241af8: 0x2647ffff  addiu       $a3, $s2, -0x1
    ctx->pc = 0x241af8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x241afc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x241afcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241b00: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x241b00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241b04: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x241b04u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241b08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241B08u;
    SET_GPR_U32(ctx, 31, 0x241B10u);
    ctx->pc = 0x241B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241B08u;
    // 0x241b0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241B08u, 0x241B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241B10u;
label_241b10:
    // 0x241b10: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x241b10u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_241b14:
    // 0x241b14: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x241b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x241b18: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x241b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x241b1c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x241b1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241b20: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x241b20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x241b24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x241b24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241b28: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x241b28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241b2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x241b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241b30: 0xaf83e0dc  sw          $v1, -0x1F24($gp)
    ctx->pc = 0x241b30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959324), GPR_U32(ctx, 3));
    // 0x241b34: 0x3e00008  jr          $ra
    ctx->pc = 0x241B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241B34u;
        // 0x241b38: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241B3Cu;
    // 0x241b3c: 0x0  nop
    ctx->pc = 0x241b3cu;
    // NOP
}
