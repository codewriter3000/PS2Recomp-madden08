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

// Function: FUN_00475a98
// Address: 0x475a98 - 0x475bc0
void FUN_00475a98_0x475a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00475a98_0x475a98");
#endif

    switch (ctx->pc) {
        case 0x475ab8u: goto label_475ab8;
        case 0x475b28u: goto label_475b28;
        case 0x475b50u: goto label_475b50;
        case 0x475b74u: goto label_475b74;
        case 0x475b8cu: goto label_475b8c;
        case 0x475b94u: goto label_475b94;
        case 0x475b9cu: goto label_475b9c;
        case 0x475ba8u: goto label_475ba8;
        default: break;
    }

    ctx->pc = 0x475a98u;

    // 0x475a98: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x475a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x475a9c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x475a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x475aa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x475aa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475aa4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x475aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x475aa8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x475aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x475aac: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x475aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x475ab0: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x475AB0u;
    SET_GPR_U32(ctx, 31, 0x475AB8u);
    ctx->pc = 0x475AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475AB0u;
    // 0x475ab4: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x475AB0u, 0x475AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475AB8u;
label_475ab8:
    // 0x475ab8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x475ab8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475abc: 0x24060096  addiu       $a2, $zero, 0x96
    ctx->pc = 0x475abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x475ac0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x475ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x475ac4: 0x34048c9e  ori         $a0, $zero, 0x8C9E
    ctx->pc = 0x475ac4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x475ac8: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x475ac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x475acc: 0x3484a6a0  ori         $a0, $a0, 0xA6A0
    ctx->pc = 0x475accu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42656);
    // 0x475ad0: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x475ad0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x475ad4: 0x3484e8c2  ori         $a0, $a0, 0xE8C2
    ctx->pc = 0x475ad4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)59586);
    // 0x475ad8: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x475ad8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x475adc: 0x34846173  ori         $a0, $a0, 0x6173
    ctx->pc = 0x475adcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24947);
    // 0x475ae0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x475ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x475ae4: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x475ae4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x475ae8: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x475ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x475aec: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x475aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x475af0: 0xffa40008  sd          $a0, 0x8($sp)
    ctx->pc = 0x475af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 4));
    // 0x475af4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x475af4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475af8: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x475af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x475afc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x475afcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475b00: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x475b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x475b04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x475b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475b08: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x475b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x475b0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x475b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475b10: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x475b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x475b14: 0x3c067270  lui         $a2, 0x7270
    ctx->pc = 0x475b14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29296 << 16));
    // 0x475b18: 0x34c66370  ori         $a2, $a2, 0x6370
    ctx->pc = 0x475b18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25456);
    // 0x475b1c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x475b1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x475b20: 0xc19ac6a  jal         func_66B1A8
    ctx->pc = 0x475B20u;
    SET_GPR_U32(ctx, 31, 0x475B28u);
    ctx->pc = 0x475B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475B20u;
    // 0x475b24: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B1A8u, 0x475B20u, 0x475B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475B28u;
label_475b28:
    // 0x475b28: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x475B28u;
    {
        const bool branch_taken_0x475b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475B28u;
        // 0x475b2c: 0x8fb00038  lw          $s0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475b28) {
            ctx->pc = 0x475B8Cu;
            goto label_475b8c;
        }
    }
    ctx->pc = 0x475B30u;
    // 0x475b30: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x475b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x475b34: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x475b34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x475b38: 0x24a574b8  addiu       $a1, $a1, 0x74B8
    ctx->pc = 0x475b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29880));
    // 0x475b3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x475b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475b40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x475b40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475b44: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x475b44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x475b48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x475B48u;
    SET_GPR_U32(ctx, 31, 0x475B50u);
    ctx->pc = 0x475B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475B48u;
    // 0x475b4c: 0x27a80044  addiu       $t0, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x475B48u, 0x475B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475B50u;
label_475b50:
    // 0x475b50: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x475b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x475b54: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x475b54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x475b58: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x475B58u;
    {
        const bool branch_taken_0x475b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x475B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475B58u;
        // 0x475b5c: 0x8fa70040  lw          $a3, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475b58) {
            ctx->pc = 0x475B8Cu;
            goto label_475b8c;
        }
    }
    ctx->pc = 0x475B60u;
    // 0x475b60: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x475b60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x475b64: 0x24a57480  addiu       $a1, $a1, 0x7480
    ctx->pc = 0x475b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29824));
    // 0x475b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x475b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475b6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x475B6Cu;
    SET_GPR_U32(ctx, 31, 0x475B74u);
    ctx->pc = 0x475B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475B6Cu;
    // 0x475b70: 0x27a60048  addiu       $a2, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x475B6Cu, 0x475B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475B74u;
label_475b74:
    // 0x475b74: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x475b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x475b78: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x475b78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x475b7c: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x475b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x475b80: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x475b80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x475b84: 0xc11d158  jal         func_474560
    ctx->pc = 0x475B84u;
    SET_GPR_U32(ctx, 31, 0x475B8Cu);
    ctx->pc = 0x475B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475B84u;
    // 0x475b88: 0x8fa70044  lw          $a3, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x475B84u, 0x475B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475B8Cu;
label_475b8c:
    // 0x475b8c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x475B8Cu;
    SET_GPR_U32(ctx, 31, 0x475B94u);
    ctx->pc = 0x475B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475B8Cu;
    // 0x475b90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x475B8Cu, 0x475B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475B94u;
label_475b94:
    // 0x475b94: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x475B94u;
    SET_GPR_U32(ctx, 31, 0x475B9Cu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x475B94u, 0x475B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475B9Cu;
label_475b9c:
    // 0x475b9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x475b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475ba0: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x475BA0u;
    SET_GPR_U32(ctx, 31, 0x475BA8u);
    ctx->pc = 0x475BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475BA0u;
    // 0x475ba4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x475BA0u, 0x475BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475BA8u;
label_475ba8:
    // 0x475ba8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x475ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x475bac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x475bacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x475bb0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x475bb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x475bb4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x475bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x475bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x475BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x475BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475BB8u;
        // 0x475bbc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x475BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x475BC0u;
}
