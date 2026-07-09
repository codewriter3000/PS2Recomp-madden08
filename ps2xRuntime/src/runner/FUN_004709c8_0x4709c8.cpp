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

// Function: FUN_004709c8
// Address: 0x4709c8 - 0x470ae8
void FUN_004709c8_0x4709c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004709c8_0x4709c8");
#endif

    switch (ctx->pc) {
        case 0x4709fcu: goto label_4709fc;
        case 0x470a04u: goto label_470a04;
        case 0x470a10u: goto label_470a10;
        case 0x470a38u: goto label_470a38;
        case 0x470a68u: goto label_470a68;
        case 0x470aa4u: goto label_470aa4;
        case 0x470accu: goto label_470acc;
        default: break;
    }

    ctx->pc = 0x4709c8u;

    // 0x4709c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4709c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4709cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4709ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4709d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4709d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4709d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4709d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4709d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4709d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4709dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4709dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4709e0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4709e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4709e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4709e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4709e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4709e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4709ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4709ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4709f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4709f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4709f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4709F4u;
    SET_GPR_U32(ctx, 31, 0x4709FCu);
    ctx->pc = 0x4709F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4709F4u;
    // 0x4709f8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4709F4u, 0x4709FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4709FCu;
label_4709fc:
    // 0x4709fc: 0xc19bcfa  jal         func_66F3E8
    ctx->pc = 0x4709FCu;
    SET_GPR_U32(ctx, 31, 0x470A04u);
    ctx->pc = 0x470A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4709FCu;
    // 0x470a00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3E8u, 0x4709FCu, 0x470A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470A04u;
label_470a04:
    // 0x470a04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x470a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470a08: 0xc11bd5a  jal         func_46F568
    ctx->pc = 0x470A08u;
    SET_GPR_U32(ctx, 31, 0x470A10u);
    ctx->pc = 0x470A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470A08u;
    // 0x470a0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F568u, 0x470A08u, 0x470A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470A10u;
label_470a10:
    // 0x470a10: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x470a10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x470a14: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x470a14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470a18: 0x24a55cd8  addiu       $a1, $a1, 0x5CD8
    ctx->pc = 0x470a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23768));
    // 0x470a1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x470a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470a20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x470a20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470a24: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x470a24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470a28: 0x37a80002  ori         $t0, $sp, 0x2
    ctx->pc = 0x470a28u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x470a2c: 0x37a90004  ori         $t1, $sp, 0x4
    ctx->pc = 0x470a2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x470a30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x470A30u;
    SET_GPR_U32(ctx, 31, 0x470A38u);
    ctx->pc = 0x470A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470A30u;
    // 0x470a34: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x470A30u, 0x470A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470A38u;
label_470a38:
    // 0x470a38: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x470A38u;
    {
        const bool branch_taken_0x470a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x470a38) {
            ctx->pc = 0x470A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x470A38u;
            // 0x470a3c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x470AD0u;
            goto label_470ad0;
        }
    }
    ctx->pc = 0x470A40u;
    // 0x470a40: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x470a40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x470a44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x470a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470a48: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x470a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x470a4c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x470a4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x470a50: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x470A50u;
    {
        const bool branch_taken_0x470a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x470A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470A50u;
        // 0x470a54: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470a50) {
            ctx->pc = 0x470ACCu;
            goto label_470acc;
        }
    }
    ctx->pc = 0x470A58u;
    // 0x470a58: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x470a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470a5c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x470a5cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x470a60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x470a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470a64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x470a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_470a68:
    // 0x470a68: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x470a68u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x470a6c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x470a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x470a70: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x470a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x470a74: 0x2ca20003  sltiu       $v0, $a1, 0x3
    ctx->pc = 0x470a74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x470a78: 0x0  nop
    ctx->pc = 0x470a78u;
    // NOP
    // 0x470a7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x470A7Cu;
    {
        const bool branch_taken_0x470a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x470A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470A7Cu;
        // 0x470a80: 0xe33821  addu        $a3, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470a7c) {
            ctx->pc = 0x470A68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_470a68;
        }
    }
    ctx->pc = 0x470A84u;
    // 0x470a84: 0x14e00009  bnez        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x470A84u;
    {
        const bool branch_taken_0x470a84 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x470A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470A84u;
        // 0x470a88: 0x3a61021  addu        $v0, $sp, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470a84) {
            ctx->pc = 0x470AACu;
            goto label_470aac;
        }
    }
    ctx->pc = 0x470A8Cu;
    // 0x470a8c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x470a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x470a90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x470a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470a94: 0x24a55d38  addiu       $a1, $a1, 0x5D38
    ctx->pc = 0x470a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23864));
    // 0x470a98: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x470a98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470a9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x470A9Cu;
    SET_GPR_U32(ctx, 31, 0x470AA4u);
    ctx->pc = 0x470AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470A9Cu;
    // 0x470aa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x470A9Cu, 0x470AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470AA4u;
label_470aa4:
    // 0x470aa4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x470AA4u;
    {
        const bool branch_taken_0x470aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x470AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470AA4u;
        // 0x470aa8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470aa4) {
            ctx->pc = 0x470AD0u;
            goto label_470ad0;
        }
    }
    ctx->pc = 0x470AACu;
label_470aac:
    // 0x470aac: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x470aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x470ab0: 0x94480000  lhu         $t0, 0x0($v0)
    ctx->pc = 0x470ab0u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x470ab4: 0x24a55d68  addiu       $a1, $a1, 0x5D68
    ctx->pc = 0x470ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23912));
    // 0x470ab8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x470ab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470abc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x470abcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470ac0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x470ac0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470ac4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x470AC4u;
    SET_GPR_U32(ctx, 31, 0x470ACCu);
    ctx->pc = 0x470AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470AC4u;
    // 0x470ac8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x470AC4u, 0x470ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470ACCu;
label_470acc:
    // 0x470acc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x470accu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_470ad0:
    // 0x470ad0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x470ad0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x470ad4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x470ad4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x470ad8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x470ad8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x470adc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x470adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x470ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x470AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470AE0u;
        // 0x470ae4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470AE8u;
}
