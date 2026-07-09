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

// Function: sub_005F6A78
// Address: 0x5f6a78 - 0x5f6e38
void sub_005F6A78_0x5f6a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F6A78_0x5f6a78");
#endif

    switch (ctx->pc) {
        case 0x5f6ac4u: goto label_5f6ac4;
        case 0x5f6ad4u: goto label_5f6ad4;
        case 0x5f6ae8u: goto label_5f6ae8;
        case 0x5f6b64u: goto label_5f6b64;
        case 0x5f6b78u: goto label_5f6b78;
        case 0x5f6c2cu: goto label_5f6c2c;
        case 0x5f6c34u: goto label_5f6c34;
        case 0x5f6c58u: goto label_5f6c58;
        case 0x5f6c60u: goto label_5f6c60;
        case 0x5f6c6cu: goto label_5f6c6c;
        case 0x5f6c7cu: goto label_5f6c7c;
        case 0x5f6c88u: goto label_5f6c88;
        case 0x5f6cacu: goto label_5f6cac;
        case 0x5f6cb4u: goto label_5f6cb4;
        case 0x5f6cbcu: goto label_5f6cbc;
        case 0x5f6cccu: goto label_5f6ccc;
        case 0x5f6cecu: goto label_5f6cec;
        case 0x5f6cf4u: goto label_5f6cf4;
        case 0x5f6cfcu: goto label_5f6cfc;
        case 0x5f6d04u: goto label_5f6d04;
        case 0x5f6d0cu: goto label_5f6d0c;
        case 0x5f6d14u: goto label_5f6d14;
        case 0x5f6d1cu: goto label_5f6d1c;
        case 0x5f6d38u: goto label_5f6d38;
        case 0x5f6d40u: goto label_5f6d40;
        case 0x5f6d7cu: goto label_5f6d7c;
        case 0x5f6d8cu: goto label_5f6d8c;
        case 0x5f6da0u: goto label_5f6da0;
        case 0x5f6da8u: goto label_5f6da8;
        case 0x5f6db0u: goto label_5f6db0;
        case 0x5f6dc4u: goto label_5f6dc4;
        case 0x5f6dccu: goto label_5f6dcc;
        case 0x5f6dd8u: goto label_5f6dd8;
        case 0x5f6decu: goto label_5f6dec;
        case 0x5f6dfcu: goto label_5f6dfc;
        default: break;
    }

    ctx->pc = 0x5f6a78u;

    // 0x5f6a78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5f6a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5f6a7c: 0x24020076  addiu       $v0, $zero, 0x76
    ctx->pc = 0x5f6a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x5f6a80: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5f6a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5f6a84: 0x24030079  addiu       $v1, $zero, 0x79
    ctx->pc = 0x5f6a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x5f6a88: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5f6a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5f6a8c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5f6a8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6a90: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5f6a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5f6a94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5f6a94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6a98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5f6a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5f6a9c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5f6a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5f6aa0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5f6aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5f6aa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f6aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f6aa8: 0xa240003d  sb          $zero, 0x3D($s2)
    ctx->pc = 0x5f6aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 61), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f6aac: 0xa2400041  sb          $zero, 0x41($s2)
    ctx->pc = 0x5f6aacu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 65), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f6ab0: 0xa2400042  sb          $zero, 0x42($s2)
    ctx->pc = 0x5f6ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f6ab4: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x5f6ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
    // 0x5f6ab8: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x5f6ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    // 0x5f6abc: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F6ABCu;
    SET_GPR_U32(ctx, 31, 0x5F6AC4u);
    ctx->pc = 0x5F6AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6ABCu;
    // 0x5f6ac0: 0xae430038  sw          $v1, 0x38($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F6ABCu, 0x5F6AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6AC4u;
label_5f6ac4:
    // 0x5f6ac4: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5F6AC4u;
    {
        const bool branch_taken_0x5f6ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f6ac4) {
            ctx->pc = 0x5F6B5Cu;
            goto label_5f6b5c;
        }
    }
    ctx->pc = 0x5F6ACCu;
    // 0x5f6acc: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F6ACCu;
    SET_GPR_U32(ctx, 31, 0x5F6AD4u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F6ACCu, 0x5F6AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6AD4u;
label_5f6ad4:
    // 0x5f6ad4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5f6ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5f6ad8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f6ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f6adc: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x5f6adcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x5f6ae0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F6AE0u;
    SET_GPR_U32(ctx, 31, 0x5F6AE8u);
    ctx->pc = 0x5F6AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6AE0u;
    // 0x5f6ae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F6AE0u, 0x5F6AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6AE8u;
label_5f6ae8:
    // 0x5f6ae8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5f6ae8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6aec: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x5f6aecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5f6af0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5F6AF0u;
    {
        const bool branch_taken_0x5f6af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6AF0u;
        // 0x5f6af4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6af0) {
            ctx->pc = 0x5F6B50u;
            goto label_5f6b50;
        }
    }
    ctx->pc = 0x5F6AF8u;
    // 0x5f6af8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f6af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f6afc: 0x2442ef60  addiu       $v0, $v0, -0x10A0
    ctx->pc = 0x5f6afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963040));
    // 0x5f6b00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f6b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f6b04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5f6b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f6b08: 0x800008  jr          $a0
    ctx->pc = 0x5F6B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5F6B10u: goto label_5f6b10;
            case 0x5F6B2Cu: goto label_5f6b2c;
            case 0x5F6B34u: goto label_5f6b34;
            case 0x5F6B40u: goto label_5f6b40;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F6B08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5F6B10u;
label_5f6b10:
    // 0x5f6b10: 0x24020076  addiu       $v0, $zero, 0x76
    ctx->pc = 0x5f6b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x5f6b14: 0x24030077  addiu       $v1, $zero, 0x77
    ctx->pc = 0x5f6b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x5f6b18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f6b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f6b1c: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x5f6b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    // 0x5f6b20: 0xae430038  sw          $v1, 0x38($s2)
    ctx->pc = 0x5f6b20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 3));
    // 0x5f6b24: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5F6B24u;
    {
        const bool branch_taken_0x5f6b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6B24u;
        // 0x5f6b28: 0xa244003d  sb          $a0, 0x3D($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 61), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6b24) {
            ctx->pc = 0x5F6B50u;
            goto label_5f6b50;
        }
    }
    ctx->pc = 0x5F6B2Cu;
label_5f6b2c:
    // 0x5f6b2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F6B2Cu;
    {
        const bool branch_taken_0x5f6b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6B2Cu;
        // 0x5f6b30: 0xae400034  sw          $zero, 0x34($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6b2c) {
            ctx->pc = 0x5F6B50u;
            goto label_5f6b50;
        }
    }
    ctx->pc = 0x5F6B34u;
label_5f6b34:
    // 0x5f6b34: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x5f6b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x5f6b38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5F6B38u;
    {
        const bool branch_taken_0x5f6b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6B38u;
        // 0x5f6b3c: 0xae420034  sw          $v0, 0x34($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6b38) {
            ctx->pc = 0x5F6B50u;
            goto label_5f6b50;
        }
    }
    ctx->pc = 0x5F6B40u;
label_5f6b40:
    // 0x5f6b40: 0x24020076  addiu       $v0, $zero, 0x76
    ctx->pc = 0x5f6b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x5f6b44: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x5f6b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5f6b48: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x5f6b48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    // 0x5f6b4c: 0xae430038  sw          $v1, 0x38($s2)
    ctx->pc = 0x5f6b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 3));
label_5f6b50:
    // 0x5f6b50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f6b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f6b54: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x5F6B54u;
    {
        const bool branch_taken_0x5f6b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6B54u;
        // 0x5f6b58: 0xa242003e  sb          $v0, 0x3E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 62), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6b54) {
            ctx->pc = 0x5F6C14u;
            goto label_5f6c14;
        }
    }
    ctx->pc = 0x5F6B5Cu;
label_5f6b5c:
    // 0x5f6b5c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F6B5Cu;
    SET_GPR_U32(ctx, 31, 0x5F6B64u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F6B5Cu, 0x5F6B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6B64u;
label_5f6b64:
    // 0x5f6b64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f6b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f6b68: 0x10430027  beq         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x5F6B68u;
    {
        const bool branch_taken_0x5f6b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5F6B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6B68u;
        // 0x5f6b6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6b68) {
            ctx->pc = 0x5F6C08u;
            goto label_5f6c08;
        }
    }
    ctx->pc = 0x5F6B70u;
    // 0x5f6b70: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F6B70u;
    SET_GPR_U32(ctx, 31, 0x5F6B78u);
    ctx->pc = 0x5F6B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6B70u;
    // 0x5f6b74: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F6B70u, 0x5F6B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6B78u;
label_5f6b78:
    // 0x5f6b78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5f6b78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6b7c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x5f6b7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5f6b80: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5F6B80u;
    {
        const bool branch_taken_0x5f6b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6B80u;
        // 0x5f6b84: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6b80) {
            ctx->pc = 0x5F6C14u;
            goto label_5f6c14;
        }
    }
    ctx->pc = 0x5F6B88u;
    // 0x5f6b88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f6b88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f6b8c: 0x2442ef80  addiu       $v0, $v0, -0x1080
    ctx->pc = 0x5f6b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963072));
    // 0x5f6b90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f6b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f6b94: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5f6b94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f6b98: 0x800008  jr          $a0
    ctx->pc = 0x5F6B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5F6BA0u: goto label_5f6ba0;
            case 0x5F6BC0u: goto label_5f6bc0;
            case 0x5F6BD0u: goto label_5f6bd0;
            case 0x5F6BE4u: goto label_5f6be4;
            case 0x5F6C00u: goto label_5f6c00;
            case 0x5F6C08u: goto label_5f6c08;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F6B98u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5F6BA0u;
label_5f6ba0:
    // 0x5f6ba0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f6ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f6ba4: 0x24030076  addiu       $v1, $zero, 0x76
    ctx->pc = 0x5f6ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x5f6ba8: 0x24040077  addiu       $a0, $zero, 0x77
    ctx->pc = 0x5f6ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x5f6bac: 0xae430034  sw          $v1, 0x34($s2)
    ctx->pc = 0x5f6bacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 3));
    // 0x5f6bb0: 0xae440038  sw          $a0, 0x38($s2)
    ctx->pc = 0x5f6bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 4));
    // 0x5f6bb4: 0xa242003e  sb          $v0, 0x3E($s2)
    ctx->pc = 0x5f6bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 62), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f6bb8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5F6BB8u;
    {
        const bool branch_taken_0x5f6bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6BB8u;
        // 0x5f6bbc: 0xa242003d  sb          $v0, 0x3D($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 61), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6bb8) {
            ctx->pc = 0x5F6C14u;
            goto label_5f6c14;
        }
    }
    ctx->pc = 0x5F6BC0u;
label_5f6bc0:
    // 0x5f6bc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f6bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f6bc4: 0xae400034  sw          $zero, 0x34($s2)
    ctx->pc = 0x5f6bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
    // 0x5f6bc8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5F6BC8u;
    {
        const bool branch_taken_0x5f6bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6BC8u;
        // 0x5f6bcc: 0xa242003e  sb          $v0, 0x3E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 62), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6bc8) {
            ctx->pc = 0x5F6C14u;
            goto label_5f6c14;
        }
    }
    ctx->pc = 0x5F6BD0u;
label_5f6bd0:
    // 0x5f6bd0: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x5f6bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x5f6bd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f6bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f6bd8: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x5f6bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    // 0x5f6bdc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5F6BDCu;
    {
        const bool branch_taken_0x5f6bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6BDCu;
        // 0x5f6be0: 0xa243003e  sb          $v1, 0x3E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 62), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6bdc) {
            ctx->pc = 0x5F6C14u;
            goto label_5f6c14;
        }
    }
    ctx->pc = 0x5F6BE4u;
label_5f6be4:
    // 0x5f6be4: 0x24020076  addiu       $v0, $zero, 0x76
    ctx->pc = 0x5f6be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x5f6be8: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x5f6be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5f6bec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f6becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f6bf0: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x5f6bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    // 0x5f6bf4: 0xae430038  sw          $v1, 0x38($s2)
    ctx->pc = 0x5f6bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 3));
    // 0x5f6bf8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5F6BF8u;
    {
        const bool branch_taken_0x5f6bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6BF8u;
        // 0x5f6bfc: 0xa244003e  sb          $a0, 0x3E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 62), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6bf8) {
            ctx->pc = 0x5F6C14u;
            goto label_5f6c14;
        }
    }
    ctx->pc = 0x5F6C00u;
label_5f6c00:
    // 0x5f6c00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5F6C00u;
    {
        const bool branch_taken_0x5f6c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6C00u;
        // 0x5f6c04: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6c00) {
            ctx->pc = 0x5F6C0Cu;
            goto label_5f6c0c;
        }
    }
    ctx->pc = 0x5F6C08u;
label_5f6c08:
    // 0x5f6c08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f6c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5f6c0c:
    // 0x5f6c0c: 0xa240003e  sb          $zero, 0x3E($s2)
    ctx->pc = 0x5f6c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 62), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f6c10: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x5f6c10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
label_5f6c14:
    // 0x5f6c14: 0x9242003e  lbu         $v0, 0x3E($s2)
    ctx->pc = 0x5f6c14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 62)));
    // 0x5f6c18: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5F6C18u;
    {
        const bool branch_taken_0x5f6c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6C18u;
        // 0x5f6c1c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6c18) {
            ctx->pc = 0x5F6C74u;
            goto label_5f6c74;
        }
    }
    ctx->pc = 0x5F6C20u;
    // 0x5f6c20: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5f6c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f6c24: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F6C24u;
    SET_GPR_U32(ctx, 31, 0x5F6C2Cu);
    ctx->pc = 0x5F6C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6C24u;
    // 0x5f6c28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F6C24u, 0x5F6C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6C2Cu;
label_5f6c2c:
    // 0x5f6c2c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6C2Cu;
    SET_GPR_U32(ctx, 31, 0x5F6C34u);
    ctx->pc = 0x5F6C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6C2Cu;
    // 0x5f6c30: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6C2Cu, 0x5F6C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6C34u;
label_5f6c34:
    // 0x5f6c34: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x5f6c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5f6c38: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f6c38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f6c3c: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x5f6c3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5f6c40: 0x24a5eea0  addiu       $a1, $a1, -0x1160
    ctx->pc = 0x5f6c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962848));
    // 0x5f6c44: 0x24a60018  addiu       $a2, $a1, 0x18
    ctx->pc = 0x5f6c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x5f6c48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f6c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6c4c: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x5f6c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x5f6c50: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5F6C50u;
    SET_GPR_U32(ctx, 31, 0x5F6C58u);
    ctx->pc = 0x5F6C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6C50u;
    // 0x5f6c54: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5F6C50u, 0x5F6C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6C58u;
label_5f6c58:
    // 0x5f6c58: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6C58u;
    SET_GPR_U32(ctx, 31, 0x5F6C60u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6C58u, 0x5F6C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6C60u;
label_5f6c60:
    // 0x5f6c60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f6c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6c64: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F6C64u;
    SET_GPR_U32(ctx, 31, 0x5F6C6Cu);
    ctx->pc = 0x5F6C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6C64u;
    // 0x5f6c68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F6C64u, 0x5F6C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6C6Cu;
label_5f6c6c:
    // 0x5f6c6c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5F6C6Cu;
    {
        const bool branch_taken_0x5f6c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6C6Cu;
        // 0x5f6c70: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6c6c) {
            ctx->pc = 0x5F6CACu;
            goto label_5f6cac;
        }
    }
    ctx->pc = 0x5F6C74u;
label_5f6c74:
    // 0x5f6c74: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F6C74u;
    SET_GPR_U32(ctx, 31, 0x5F6C7Cu);
    ctx->pc = 0x5F6C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6C74u;
    // 0x5f6c78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F6C74u, 0x5F6C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6C7Cu;
label_5f6c7c:
    // 0x5f6c7c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5f6c7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f6c80: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6C80u;
    SET_GPR_U32(ctx, 31, 0x5F6C88u);
    ctx->pc = 0x5F6C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6C80u;
    // 0x5f6c84: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6C80u, 0x5F6C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6C88u;
label_5f6c88:
    // 0x5f6c88: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x5f6c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5f6c8c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f6c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f6c90: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x5f6c90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5f6c94: 0x24a5ecc0  addiu       $a1, $a1, -0x1340
    ctx->pc = 0x5f6c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962368));
    // 0x5f6c98: 0x24a60018  addiu       $a2, $a1, 0x18
    ctx->pc = 0x5f6c98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x5f6c9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f6c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6ca0: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x5f6ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x5f6ca4: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5F6CA4u;
    SET_GPR_U32(ctx, 31, 0x5F6CACu);
    ctx->pc = 0x5F6CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6CA4u;
    // 0x5f6ca8: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5F6CA4u, 0x5F6CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6CACu;
label_5f6cac:
    // 0x5f6cac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6CACu;
    SET_GPR_U32(ctx, 31, 0x5F6CB4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6CACu, 0x5F6CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6CB4u;
label_5f6cb4:
    // 0x5f6cb4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5F6CB4u;
    SET_GPR_U32(ctx, 31, 0x5F6CBCu);
    ctx->pc = 0x5F6CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6CB4u;
    // 0x5f6cb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5F6CB4u, 0x5F6CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6CBCu;
label_5f6cbc:
    // 0x5f6cbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f6cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6cc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f6cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6cc4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F6CC4u;
    SET_GPR_U32(ctx, 31, 0x5F6CCCu);
    ctx->pc = 0x5F6CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6CC4u;
    // 0x5f6cc8: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F6CC4u, 0x5F6CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6CCCu;
label_5f6ccc:
    // 0x5f6ccc: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x5f6cccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x5f6cd0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F6CD0u;
    {
        const bool branch_taken_0x5f6cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f6cd0) {
            ctx->pc = 0x5F6CE4u;
            goto label_5f6ce4;
        }
    }
    ctx->pc = 0x5F6CD8u;
    // 0x5f6cd8: 0x9202156b  lbu         $v0, 0x156B($s0)
    ctx->pc = 0x5f6cd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x5f6cdc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5f6cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5f6ce0: 0xa202156b  sb          $v0, 0x156B($s0)
    ctx->pc = 0x5f6ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5483), (uint8_t)GPR_U32(ctx, 2));
label_5f6ce4:
    // 0x5f6ce4: 0xc16d962  jal         func_5B6588
    ctx->pc = 0x5F6CE4u;
    SET_GPR_U32(ctx, 31, 0x5F6CECu);
    ctx->pc = 0x5B6588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6588u, 0x5F6CE4u, 0x5F6CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6CECu;
label_5f6cec:
    // 0x5f6cec: 0xc15c6d0  jal         func_571B40
    ctx->pc = 0x5F6CECu;
    SET_GPR_U32(ctx, 31, 0x5F6CF4u);
    ctx->pc = 0x571B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B40u, 0x5F6CECu, 0x5F6CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6CF4u;
label_5f6cf4:
    // 0x5f6cf4: 0xc16855c  jal         func_5A1570
    ctx->pc = 0x5F6CF4u;
    SET_GPR_U32(ctx, 31, 0x5F6CFCu);
    ctx->pc = 0x5A1570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1570u, 0x5F6CF4u, 0x5F6CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6CFCu;
label_5f6cfc:
    // 0x5f6cfc: 0xc181556  jal         func_605558
    ctx->pc = 0x5F6CFCu;
    SET_GPR_U32(ctx, 31, 0x5F6D04u);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x5F6CFCu, 0x5F6D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6D04u;
label_5f6d04:
    // 0x5f6d04: 0xc171a54  jal         func_5C6950
    ctx->pc = 0x5F6D04u;
    SET_GPR_U32(ctx, 31, 0x5F6D0Cu);
    ctx->pc = 0x5C6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6950u, 0x5F6D04u, 0x5F6D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6D0Cu;
label_5f6d0c:
    // 0x5f6d0c: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x5F6D0Cu;
    SET_GPR_U32(ctx, 31, 0x5F6D14u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x5F6D0Cu, 0x5F6D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6D14u;
label_5f6d14:
    // 0x5f6d14: 0xc167286  jal         func_59CA18
    ctx->pc = 0x5F6D14u;
    SET_GPR_U32(ctx, 31, 0x5F6D1Cu);
    ctx->pc = 0x59CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA18u, 0x5F6D14u, 0x5F6D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6D1Cu;
label_5f6d1c:
    // 0x5f6d1c: 0x1220003c  beqz        $s1, . + 4 + (0x3C << 2)
    ctx->pc = 0x5F6D1Cu;
    {
        const bool branch_taken_0x5f6d1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6D1Cu;
        // 0x5f6d20: 0x26540054  addiu       $s4, $s2, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6d1c) {
            ctx->pc = 0x5F6E10u;
            goto label_5f6e10;
        }
    }
    ctx->pc = 0x5F6D24u;
    // 0x5f6d24: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5f6d24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6d28: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5f6d28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6d2c: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x5f6d2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f6d30: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x5f6d30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6d34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f6d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f6d38:
    // 0x5f6d38: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F6D38u;
    SET_GPR_U32(ctx, 31, 0x5F6D40u);
    ctx->pc = 0x5F6D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6D38u;
    // 0x5f6d3c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F6D38u, 0x5F6D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6D40u;
label_5f6d40:
    // 0x5f6d40: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5f6d40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5f6d44: 0x54750008  bnel        $v1, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F6D44u;
    {
        const bool branch_taken_0x5f6d44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x5f6d44) {
            ctx->pc = 0x5F6D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F6D44u;
            // 0x5f6d48: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F6D68u;
            goto label_5f6d68;
        }
    }
    ctx->pc = 0x5F6D4Cu;
    // 0x5f6d4c: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x5f6d4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f6d50: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F6D50u;
    {
        const bool branch_taken_0x5f6d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f6d50) {
            ctx->pc = 0x5F6D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F6D50u;
            // 0x5f6d54: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F6D68u;
            goto label_5f6d68;
        }
    }
    ctx->pc = 0x5F6D58u;
    // 0x5f6d58: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x5f6d58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x5f6d5c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5f6d5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5f6d60: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x5f6d60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x5f6d64: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5f6d64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5f6d68:
    // 0x5f6d68: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5f6d68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f6d6c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x5F6D6Cu;
    {
        const bool branch_taken_0x5f6d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F6D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6D6Cu;
        // 0x5f6d70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6d6c) {
            ctx->pc = 0x5F6D38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f6d38;
        }
    }
    ctx->pc = 0x5F6D74u;
    // 0x5f6d74: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6D74u;
    SET_GPR_U32(ctx, 31, 0x5F6D7Cu);
    ctx->pc = 0x5F6D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6D74u;
    // 0x5f6d78: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6D74u, 0x5F6D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6D7Cu;
label_5f6d7c:
    // 0x5f6d7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f6d7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6d80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f6d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6d84: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F6D84u;
    SET_GPR_U32(ctx, 31, 0x5F6D8Cu);
    ctx->pc = 0x5F6D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6D84u;
    // 0x5f6d88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F6D84u, 0x5F6D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6D8Cu;
label_5f6d8c:
    // 0x5f6d8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f6d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f6d90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f6d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6d94: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x5f6d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x5f6d98: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F6D98u;
    SET_GPR_U32(ctx, 31, 0x5F6DA0u);
    ctx->pc = 0x5F6D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6D98u;
    // 0x5f6d9c: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F6D98u, 0x5F6DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6DA0u;
label_5f6da0:
    // 0x5f6da0: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x5f6da0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x5f6da4: 0x0  nop
    ctx->pc = 0x5f6da4u;
    // NOP
label_5f6da8:
    // 0x5f6da8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6DA8u;
    SET_GPR_U32(ctx, 31, 0x5F6DB0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6DA8u, 0x5F6DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6DB0u;
label_5f6db0:
    // 0x5f6db0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f6db0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6db4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f6db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6db8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f6db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6dbc: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5F6DBCu;
    SET_GPR_U32(ctx, 31, 0x5F6DC4u);
    ctx->pc = 0x5F6DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6DBCu;
    // 0x5f6dc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5F6DBCu, 0x5F6DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6DC4u;
label_5f6dc4:
    // 0x5f6dc4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6DC4u;
    SET_GPR_U32(ctx, 31, 0x5F6DCCu);
    ctx->pc = 0x5F6DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6DC4u;
    // 0x5f6dc8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6DC4u, 0x5F6DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6DCCu;
label_5f6dcc:
    // 0x5f6dcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f6dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6dd0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F6DD0u;
    SET_GPR_U32(ctx, 31, 0x5F6DD8u);
    ctx->pc = 0x5F6DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6DD0u;
    // 0x5f6dd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F6DD0u, 0x5F6DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6DD8u;
label_5f6dd8:
    // 0x5f6dd8: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x5f6dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x5f6ddc: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F6DDCu;
    {
        const bool branch_taken_0x5f6ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5F6DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6DDCu;
        // 0x5f6de0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6ddc) {
            ctx->pc = 0x5F6E00u;
            goto label_5f6e00;
        }
    }
    ctx->pc = 0x5F6DE4u;
    // 0x5f6de4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6DE4u;
    SET_GPR_U32(ctx, 31, 0x5F6DECu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6DE4u, 0x5F6DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6DECu;
label_5f6dec:
    // 0x5f6dec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f6decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6df0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f6df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6df4: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x5F6DF4u;
    SET_GPR_U32(ctx, 31, 0x5F6DFCu);
    ctx->pc = 0x5F6DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6DF4u;
    // 0x5f6df8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x5F6DF4u, 0x5F6DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6DFCu;
label_5f6dfc:
    // 0x5f6dfc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5f6dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5f6e00:
    // 0x5f6e00: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5f6e00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f6e04: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x5f6e04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5f6e08: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x5F6E08u;
    {
        const bool branch_taken_0x5f6e08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f6e08) {
            ctx->pc = 0x5F6DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f6da8;
        }
    }
    ctx->pc = 0x5F6E10u;
label_5f6e10:
    // 0x5f6e10: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5f6e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f6e14: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5f6e14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f6e18: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5f6e18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f6e1c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5f6e1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f6e20: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5f6e20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f6e24: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5f6e24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f6e28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f6e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f6e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F6E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F6E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6E2Cu;
        // 0x5f6e30: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F6E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F6E34u;
    // 0x5f6e34: 0x0  nop
    ctx->pc = 0x5f6e34u;
    // NOP
}
