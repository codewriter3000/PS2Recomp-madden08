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

// Function: sub_004B1A88
// Address: 0x4b1a88 - 0x4b1d80
void sub_004B1A88_0x4b1a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B1A88_0x4b1a88");
#endif

    switch (ctx->pc) {
        case 0x4b1ac8u: goto label_4b1ac8;
        case 0x4b1aecu: goto label_4b1aec;
        case 0x4b1b00u: goto label_4b1b00;
        case 0x4b1b14u: goto label_4b1b14;
        case 0x4b1b38u: goto label_4b1b38;
        case 0x4b1b50u: goto label_4b1b50;
        case 0x4b1b64u: goto label_4b1b64;
        case 0x4b1b7cu: goto label_4b1b7c;
        case 0x4b1bc4u: goto label_4b1bc4;
        case 0x4b1be0u: goto label_4b1be0;
        case 0x4b1bf8u: goto label_4b1bf8;
        case 0x4b1c0cu: goto label_4b1c0c;
        case 0x4b1ca4u: goto label_4b1ca4;
        case 0x4b1cf8u: goto label_4b1cf8;
        default: break;
    }

    ctx->pc = 0x4b1a88u;

    // 0x4b1a88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b1a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4b1a8c: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x4b1a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x4b1a90: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b1a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4b1a94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b1a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4b1a98: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4b1a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1a9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b1a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4b1aa0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b1aa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1aa4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b1aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b1aa8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4b1aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4b1aac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b1aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b1ab0: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x4B1AB0u;
    {
        const bool branch_taken_0x4b1ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B1AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1AB0u;
        // 0x4b1ab4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1ab0) {
            ctx->pc = 0x4B1B40u;
            goto label_4b1b40;
        }
    }
    ctx->pc = 0x4B1AB8u;
    // 0x4b1ab8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4b1ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1abc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b1abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1ac0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4B1AC0u;
    SET_GPR_U32(ctx, 31, 0x4B1AC8u);
    ctx->pc = 0x4B1AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1AC0u;
    // 0x4b1ac4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4B1AC0u, 0x4B1AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1AC8u;
label_4b1ac8:
    // 0x4b1ac8: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x4b1ac8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x4b1acc: 0x24020059  addiu       $v0, $zero, 0x59
    ctx->pc = 0x4b1accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x4b1ad0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4b1ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4b1ad4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4b1ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1ad8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4b1ad8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b1adc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b1adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1ae0: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x4b1ae0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b1ae4: 0xc12e304  jal         func_4B8C10
    ctx->pc = 0x4B1AE4u;
    SET_GPR_U32(ctx, 31, 0x4B1AECu);
    ctx->pc = 0x4B1AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1AE4u;
    // 0x4b1ae8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8C10u, 0x4B1AE4u, 0x4B1AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1AECu;
label_4b1aec:
    // 0x4b1aec: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4b1aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4b1af0: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x4b1af0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4b1af4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b1af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1af8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4B1AF8u;
    SET_GPR_U32(ctx, 31, 0x4B1B00u);
    ctx->pc = 0x4B1AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1AF8u;
    // 0x4b1afc: 0x24060059  addiu       $a2, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4B1AF8u, 0x4B1B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1B00u;
label_4b1b00:
    // 0x4b1b00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b1b00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1b04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4b1b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1b08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b1b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1b0c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4B1B0Cu;
    SET_GPR_U32(ctx, 31, 0x4B1B14u);
    ctx->pc = 0x4B1B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1B0Cu;
    // 0x4b1b10: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4B1B0Cu, 0x4B1B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1B14u;
label_4b1b14:
    // 0x4b1b14: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4b1b14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4b1b18: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x4b1b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4b1b1c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4b1b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4b1b20: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4b1b20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1b24: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4b1b24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b1b28: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x4b1b28u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x4b1b2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b1b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1b30: 0xc12e212  jal         func_4B8848
    ctx->pc = 0x4B1B30u;
    SET_GPR_U32(ctx, 31, 0x4B1B38u);
    ctx->pc = 0x4B1B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1B30u;
    // 0x4b1b34: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8848u, 0x4B1B30u, 0x4B1B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1B38u;
label_4b1b38:
    // 0x4b1b38: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x4B1B38u;
    {
        const bool branch_taken_0x4b1b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1B38u;
        // 0x4b1b3c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1b38) {
            ctx->pc = 0x4B1C10u;
            goto label_4b1c10;
        }
    }
    ctx->pc = 0x4B1B40u;
label_4b1b40:
    // 0x4b1b40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4b1b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1b44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b1b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1b48: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4B1B48u;
    SET_GPR_U32(ctx, 31, 0x4B1B50u);
    ctx->pc = 0x4B1B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1B48u;
    // 0x4b1b4c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4B1B48u, 0x4B1B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1B50u;
label_4b1b50:
    // 0x4b1b50: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x4b1b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4b1b54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4b1b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1b58: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4b1b58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b1b5c: 0xc170952  jal         func_5C2548
    ctx->pc = 0x4B1B5Cu;
    SET_GPR_U32(ctx, 31, 0x4B1B64u);
    ctx->pc = 0x4B1B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1B5Cu;
    // 0x4b1b60: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2548u, 0x4B1B5Cu, 0x4B1B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1B64u;
label_4b1b64:
    // 0x4b1b64: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x4b1b64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x4b1b68: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x4b1b68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x4b1b6c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B1B6Cu;
    {
        const bool branch_taken_0x4b1b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B1B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1B6Cu;
        // 0x4b1b70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1b6c) {
            ctx->pc = 0x4B1B84u;
            goto label_4b1b84;
        }
    }
    ctx->pc = 0x4B1B74u;
    // 0x4b1b74: 0xc170924  jal         func_5C2490
    ctx->pc = 0x4B1B74u;
    SET_GPR_U32(ctx, 31, 0x4B1B7Cu);
    ctx->pc = 0x4B1B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1B74u;
    // 0x4b1b78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2490u, 0x4B1B74u, 0x4B1B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1B7Cu;
label_4b1b7c:
    // 0x4b1b7c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4B1B7Cu;
    {
        const bool branch_taken_0x4b1b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1B7Cu;
        // 0x4b1b80: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1b7c) {
            ctx->pc = 0x4B1C10u;
            goto label_4b1c10;
        }
    }
    ctx->pc = 0x4B1B84u;
label_4b1b84:
    // 0x4b1b84: 0x12120011  beq         $s0, $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x4B1B84u;
    {
        const bool branch_taken_0x4b1b84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x4B1B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1B84u;
        // 0x4b1b88: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1b84) {
            ctx->pc = 0x4B1BCCu;
            goto label_4b1bcc;
        }
    }
    ctx->pc = 0x4B1B8Cu;
    // 0x4b1b8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B1B8Cu;
    {
        const bool branch_taken_0x4b1b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1B8Cu;
        // 0x4b1b90: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1b8c) {
            ctx->pc = 0x4B1BA4u;
            goto label_4b1ba4;
        }
    }
    ctx->pc = 0x4B1B94u;
    // 0x4b1b94: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B1B94u;
    {
        const bool branch_taken_0x4b1b94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1B94u;
        // 0x4b1b98: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1b94) {
            ctx->pc = 0x4B1BB4u;
            goto label_4b1bb4;
        }
    }
    ctx->pc = 0x4B1B9Cu;
    // 0x4b1b9c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4B1B9Cu;
    {
        const bool branch_taken_0x4b1b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1B9Cu;
        // 0x4b1ba0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1b9c) {
            ctx->pc = 0x4B1C00u;
            goto label_4b1c00;
        }
    }
    ctx->pc = 0x4B1BA4u;
label_4b1ba4:
    // 0x4b1ba4: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4B1BA4u;
    {
        const bool branch_taken_0x4b1ba4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B1BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1BA4u;
        // 0x4b1ba8: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1ba4) {
            ctx->pc = 0x4B1BE8u;
            goto label_4b1be8;
        }
    }
    ctx->pc = 0x4B1BACu;
    // 0x4b1bac: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4B1BACu;
    {
        const bool branch_taken_0x4b1bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1BACu;
        // 0x4b1bb0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1bac) {
            ctx->pc = 0x4B1C00u;
            goto label_4b1c00;
        }
    }
    ctx->pc = 0x4B1BB4u;
label_4b1bb4:
    // 0x4b1bb4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4b1bb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1bb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b1bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1bbc: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4B1BBCu;
    SET_GPR_U32(ctx, 31, 0x4B1BC4u);
    ctx->pc = 0x4B1BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1BBCu;
    // 0x4b1bc0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4B1BBCu, 0x4B1BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1BC4u;
label_4b1bc4:
    // 0x4b1bc4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4B1BC4u;
    {
        const bool branch_taken_0x4b1bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1BC4u;
        // 0x4b1bc8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1bc4) {
            ctx->pc = 0x4B1C10u;
            goto label_4b1c10;
        }
    }
    ctx->pc = 0x4B1BCCu;
label_4b1bcc:
    // 0x4b1bcc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4b1bccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4b1bd0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4b1bd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1bd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b1bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1bd8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4B1BD8u;
    SET_GPR_U32(ctx, 31, 0x4B1BE0u);
    ctx->pc = 0x4B1BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1BD8u;
    // 0x4b1bdc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4B1BD8u, 0x4B1BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1BE0u;
label_4b1be0:
    // 0x4b1be0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4B1BE0u;
    {
        const bool branch_taken_0x4b1be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1BE0u;
        // 0x4b1be4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1be0) {
            ctx->pc = 0x4B1C10u;
            goto label_4b1c10;
        }
    }
    ctx->pc = 0x4B1BE8u;
label_4b1be8:
    // 0x4b1be8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4b1be8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1bec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b1becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1bf0: 0xc12e304  jal         func_4B8C10
    ctx->pc = 0x4B1BF0u;
    SET_GPR_U32(ctx, 31, 0x4B1BF8u);
    ctx->pc = 0x4B1BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1BF0u;
    // 0x4b1bf4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8C10u, 0x4B1BF0u, 0x4B1BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1BF8u;
label_4b1bf8:
    // 0x4b1bf8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4B1BF8u;
    {
        const bool branch_taken_0x4b1bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1BF8u;
        // 0x4b1bfc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1bf8) {
            ctx->pc = 0x4B1C10u;
            goto label_4b1c10;
        }
    }
    ctx->pc = 0x4B1C00u;
label_4b1c00:
    // 0x4b1c00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b1c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1c04: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4B1C04u;
    SET_GPR_U32(ctx, 31, 0x4B1C0Cu);
    ctx->pc = 0x4B1C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1C04u;
    // 0x4b1c08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4B1C04u, 0x4B1C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1C0Cu;
label_4b1c0c:
    // 0x4b1c0c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b1c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4b1c10:
    // 0x4b1c10: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b1c10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b1c14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b1c14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b1c18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b1c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b1c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B1C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B1C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1C1Cu;
        // 0x4b1c20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B1C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B1C24u;
    // 0x4b1c24: 0x0  nop
    ctx->pc = 0x4b1c24u;
    // NOP
    // 0x4b1c28: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4b1c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4b1c2c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4b1c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4b1c30: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4b1c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4b1c34: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4b1c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1c38: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4b1c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4b1c3c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x4b1c3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1c40: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4b1c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4b1c44: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4b1c44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1c48: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4b1c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4b1c4c: 0x30b5ffff  andi        $s5, $a1, 0xFFFF
    ctx->pc = 0x4b1c4cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b1c50: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x4b1c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x4b1c54: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4b1c54u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1c58: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4b1c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4b1c5c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x4b1c5cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1c60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4b1c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4b1c64: 0x26020fd4  addiu       $v0, $s0, 0xFD4
    ctx->pc = 0x4b1c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4052));
    // 0x4b1c68: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4b1c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4b1c6c: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B1C6Cu;
    {
        const bool branch_taken_0x4b1c6c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B1C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1C6Cu;
        // 0x4b1c70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1c6c) {
            ctx->pc = 0x4B1C7Cu;
            goto label_4b1c7c;
        }
    }
    ctx->pc = 0x4B1C74u;
    // 0x4b1c74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4B1C74u;
    {
        const bool branch_taken_0x4b1c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1C74u;
        // 0x4b1c78: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1c74) {
            ctx->pc = 0x4B1C88u;
            goto label_4b1c88;
        }
    }
    ctx->pc = 0x4B1C7Cu;
label_4b1c7c:
    // 0x4b1c7c: 0x260210cc  addiu       $v0, $s0, 0x10CC
    ctx->pc = 0x4b1c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4300));
    // 0x4b1c80: 0x2621026  xor         $v0, $s3, $v0
    ctx->pc = 0x4b1c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x4b1c84: 0x2c540001  sltiu       $s4, $v0, 0x1
    ctx->pc = 0x4b1c84u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4b1c88:
    // 0x4b1c88: 0x24040194  addiu       $a0, $zero, 0x194
    ctx->pc = 0x4b1c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
    // 0x4b1c8c: 0x8e120004  lw          $s2, 0x4($s0)
    ctx->pc = 0x4b1c8cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b1c90: 0x2842018  mult        $a0, $s4, $a0
    ctx->pc = 0x4b1c90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b1c94: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4b1c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1c98: 0x248411c4  addiu       $a0, $a0, 0x11C4
    ctx->pc = 0x4b1c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4548));
    // 0x4b1c9c: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B1C9Cu;
    SET_GPR_U32(ctx, 31, 0x4B1CA4u);
    ctx->pc = 0x4B1CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1C9Cu;
    // 0x4b1ca0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B1C9Cu, 0x4B1CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1CA4u;
label_4b1ca4:
    // 0x4b1ca4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4b1ca4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1ca8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b1ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b1cac: 0x1222001c  beq         $s1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4B1CACu;
    {
        const bool branch_taken_0x4b1cac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b1cac) {
            ctx->pc = 0x4B1D20u;
            goto label_4b1d20;
        }
    }
    ctx->pc = 0x4B1CB4u;
    // 0x4b1cb4: 0x56200026  bnel        $s1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x4B1CB4u;
    {
        const bool branch_taken_0x4b1cb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b1cb4) {
            ctx->pc = 0x4B1CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B1CB4u;
            // 0x4b1cb8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B1D50u;
            goto label_4b1d50;
        }
    }
    ctx->pc = 0x4B1CBCu;
    // 0x4b1cbc: 0x920303fd  lbu         $v1, 0x3FD($s0)
    ctx->pc = 0x4b1cbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1021)));
    // 0x4b1cc0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4b1cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1cc4: 0x920203fc  lbu         $v0, 0x3FC($s0)
    ctx->pc = 0x4b1cc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1020)));
    // 0x4b1cc8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b1cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1ccc: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x4b1cccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x4b1cd0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b1cd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b1cd4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b1cd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b1cd8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b1cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b1cdc: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x4b1cdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1ce0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4b1ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4b1ce4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x4b1ce4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1ce8: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x4b1ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4b1cec: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4b1cecu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b1cf0: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B1CF0u;
    SET_GPR_U32(ctx, 31, 0x4B1CF8u);
    ctx->pc = 0x4B1CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1CF0u;
    // 0x4b1cf4: 0x94460004  lhu         $a2, 0x4($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B1CF0u, 0x4B1CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1CF8u;
label_4b1cf8:
    // 0x4b1cf8: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x4b1cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4b1cfc: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x4b1cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4b1d00: 0x2832018  mult        $a0, $s4, $v1
    ctx->pc = 0x4b1d00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b1d04: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x4b1d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x4b1d08: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x4b1d08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x4b1d0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b1d10: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x4b1d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x4b1d14: 0xa062006c  sb          $v0, 0x6C($v1)
    ctx->pc = 0x4b1d14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 108), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b1d18: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4B1D18u;
    {
        const bool branch_taken_0x4b1d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1D18u;
        // 0x4b1d1c: 0xa2d40000  sb          $s4, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1d18) {
            ctx->pc = 0x4B1D4Cu;
            goto label_4b1d4c;
        }
    }
    ctx->pc = 0x4B1D20u;
label_4b1d20:
    // 0x4b1d20: 0x56910006  bnel        $s4, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B1D20u;
    {
        const bool branch_taken_0x4b1d20 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 17));
        if (branch_taken_0x4b1d20) {
            ctx->pc = 0x4B1D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B1D20u;
            // 0x4b1d24: 0x92c20000  lbu         $v0, 0x0($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B1D3Cu;
            goto label_4b1d3c;
        }
    }
    ctx->pc = 0x4B1D28u;
    // 0x4b1d28: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x4b1d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4b1d2c: 0x2403ffdf  addiu       $v1, $zero, -0x21
    ctx->pc = 0x4b1d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x4b1d30: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b1d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b1d34: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x4b1d34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x4b1d38: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x4b1d38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_4b1d3c:
    // 0x4b1d3c: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x4b1d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4b1d40: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x4b1d40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b1d44: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x4b1d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x4b1d48: 0xa040006c  sb          $zero, 0x6C($v0)
    ctx->pc = 0x4b1d48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 108), (uint8_t)GPR_U32(ctx, 0));
label_4b1d4c:
    // 0x4b1d4c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4b1d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4b1d50:
    // 0x4b1d50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b1d50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1d54: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4b1d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b1d58: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4b1d58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b1d5c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4b1d5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b1d60: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4b1d60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b1d64: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4b1d64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b1d68: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4b1d68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b1d6c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4b1d6cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b1d70: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4b1d70u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b1d74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b1d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b1d78: 0x3e00008  jr          $ra
    ctx->pc = 0x4B1D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1D78u;
        // 0x4b1d7c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B1D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B1D80u;
}
