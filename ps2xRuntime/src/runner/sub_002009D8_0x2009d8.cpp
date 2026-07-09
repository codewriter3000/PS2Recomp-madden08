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

// Function: sub_002009D8
// Address: 0x2009d8 - 0x200e48
void sub_002009D8_0x2009d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002009D8_0x2009d8");
#endif

    switch (ctx->pc) {
        case 0x200a24u: goto label_200a24;
        case 0x200a48u: goto label_200a48;
        case 0x200a68u: goto label_200a68;
        case 0x200a90u: goto label_200a90;
        case 0x200ab8u: goto label_200ab8;
        case 0x200ae4u: goto label_200ae4;
        case 0x200b0cu: goto label_200b0c;
        case 0x200b38u: goto label_200b38;
        case 0x200b60u: goto label_200b60;
        case 0x200b8cu: goto label_200b8c;
        case 0x200bb4u: goto label_200bb4;
        case 0x200be0u: goto label_200be0;
        case 0x200c08u: goto label_200c08;
        case 0x200c34u: goto label_200c34;
        case 0x200c5cu: goto label_200c5c;
        case 0x200c88u: goto label_200c88;
        case 0x200cb0u: goto label_200cb0;
        case 0x200cdcu: goto label_200cdc;
        case 0x200d08u: goto label_200d08;
        case 0x200d30u: goto label_200d30;
        case 0x200d54u: goto label_200d54;
        case 0x200d68u: goto label_200d68;
        case 0x200d80u: goto label_200d80;
        case 0x200dc8u: goto label_200dc8;
        case 0x200de0u: goto label_200de0;
        case 0x200df4u: goto label_200df4;
        default: break;
    }

    ctx->pc = 0x2009d8u;

    // 0x2009d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2009d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2009dc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2009dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2009e0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2009e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2009e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2009e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2009e8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2009e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2009ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2009ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2009f0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2009f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2009f4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2009f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2009f8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2009f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2009fc: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x2009fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200a00: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x200a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x200a04: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x200a04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200a08: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x200a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x200a0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x200a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200a10: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x200a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x200a14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x200a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200a18: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x200a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x200a1c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x200A1Cu;
    SET_GPR_U32(ctx, 31, 0x200A24u);
    ctx->pc = 0x200A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200A1Cu;
    // 0x200a20: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x200A1Cu, 0x200A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200A24u;
label_200a24:
    // 0x200a24: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x200a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x200a28: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x200a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x200a2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x200a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x200a30: 0x2b0182b  sltu        $v1, $s5, $s0
    ctx->pc = 0x200a30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x200a34: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x200a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x200a38: 0x146000f7  bnez        $v1, . + 4 + (0xF7 << 2)
    ctx->pc = 0x200A38u;
    {
        const bool branch_taken_0x200a38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x200A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A38u;
        // 0x200a3c: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200a38) {
            ctx->pc = 0x200E18u;
            goto label_200e18;
        }
    }
    ctx->pc = 0x200A40u;
    // 0x200a40: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x200a40u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x200a44: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x200a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_200a48:
    // 0x200a48: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x200A48u;
    {
        const bool branch_taken_0x200a48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x200A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A48u;
        // 0x200a4c: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200a48) {
            ctx->pc = 0x200A70u;
            goto label_200a70;
        }
    }
    ctx->pc = 0x200A50u;
    // 0x200a50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x200a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200a54: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x200a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x200a58: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200a58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200a5c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200a5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200a60: 0xc07f89a  jal         func_1FE268
    ctx->pc = 0x200A60u;
    SET_GPR_U32(ctx, 31, 0x200A68u);
    ctx->pc = 0x200A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200A60u;
    // 0x200a64: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE268u, 0x200A60u, 0x200A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200A68u;
label_200a68:
    // 0x200a68: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x200A68u;
    {
        const bool branch_taken_0x200a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A68u;
        // 0x200a6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200a68) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200A70u;
label_200a70:
    // 0x200a70: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x200a70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x200a74: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x200A74u;
    {
        const bool branch_taken_0x200a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A74u;
        // 0x200a78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200a74) {
            ctx->pc = 0x200A98u;
            goto label_200a98;
        }
    }
    ctx->pc = 0x200A7Cu;
    // 0x200a7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x200a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200a80: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200a80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200a84: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200a84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200a88: 0xc07f8a6  jal         func_1FE298
    ctx->pc = 0x200A88u;
    SET_GPR_U32(ctx, 31, 0x200A90u);
    ctx->pc = 0x200A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200A88u;
    // 0x200a8c: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE298u, 0x200A88u, 0x200A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200A90u;
label_200a90:
    // 0x200a90: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x200A90u;
    {
        const bool branch_taken_0x200a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A90u;
        // 0x200a94: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200a90) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200A98u;
label_200a98:
    // 0x200a98: 0x2602fffb  addiu       $v0, $s0, -0x5
    ctx->pc = 0x200a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
    // 0x200a9c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x200a9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x200aa0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x200AA0u;
    {
        const bool branch_taken_0x200aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200AA0u;
        // 0x200aa4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200aa0) {
            ctx->pc = 0x200AC0u;
            goto label_200ac0;
        }
    }
    ctx->pc = 0x200AA8u;
    // 0x200aa8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200aac: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200aacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ab0: 0xc07f8c6  jal         func_1FE318
    ctx->pc = 0x200AB0u;
    SET_GPR_U32(ctx, 31, 0x200AB8u);
    ctx->pc = 0x200AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200AB0u;
    // 0x200ab4: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE318u, 0x200AB0u, 0x200AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200AB8u;
label_200ab8:
    // 0x200ab8: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x200AB8u;
    {
        const bool branch_taken_0x200ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200AB8u;
        // 0x200abc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200ab8) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200AC0u;
label_200ac0:
    // 0x200ac0: 0x2602fff6  addiu       $v0, $s0, -0xA
    ctx->pc = 0x200ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967286));
    // 0x200ac4: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x200ac4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x200ac8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x200AC8u;
    {
        const bool branch_taken_0x200ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200AC8u;
        // 0x200acc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200ac8) {
            ctx->pc = 0x200AECu;
            goto label_200aec;
        }
    }
    ctx->pc = 0x200AD0u;
    // 0x200ad0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x200ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ad4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ad8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200ad8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200adc: 0xc07f8e8  jal         func_1FE3A0
    ctx->pc = 0x200ADCu;
    SET_GPR_U32(ctx, 31, 0x200AE4u);
    ctx->pc = 0x200AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200ADCu;
    // 0x200ae0: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE3A0u, 0x200ADCu, 0x200AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200AE4u;
label_200ae4:
    // 0x200ae4: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x200AE4u;
    {
        const bool branch_taken_0x200ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200AE4u;
        // 0x200ae8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200ae4) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200AECu;
label_200aec:
    // 0x200aec: 0x2602fff1  addiu       $v0, $s0, -0xF
    ctx->pc = 0x200aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967281));
    // 0x200af0: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x200af0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x200af4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x200AF4u;
    {
        const bool branch_taken_0x200af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200AF4u;
        // 0x200af8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200af4) {
            ctx->pc = 0x200B14u;
            goto label_200b14;
        }
    }
    ctx->pc = 0x200AFCu;
    // 0x200afc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200b00: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200b00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200b04: 0xc07f90a  jal         func_1FE428
    ctx->pc = 0x200B04u;
    SET_GPR_U32(ctx, 31, 0x200B0Cu);
    ctx->pc = 0x200B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200B04u;
    // 0x200b08: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE428u, 0x200B04u, 0x200B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200B0Cu;
label_200b0c:
    // 0x200b0c: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x200B0Cu;
    {
        const bool branch_taken_0x200b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200B0Cu;
        // 0x200b10: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200b0c) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200B14u;
label_200b14:
    // 0x200b14: 0x2602ffec  addiu       $v0, $s0, -0x14
    ctx->pc = 0x200b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
    // 0x200b18: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x200b18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x200b1c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x200B1Cu;
    {
        const bool branch_taken_0x200b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200B1Cu;
        // 0x200b20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200b1c) {
            ctx->pc = 0x200B40u;
            goto label_200b40;
        }
    }
    ctx->pc = 0x200B24u;
    // 0x200b24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x200b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200b28: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200b2c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200b2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200b30: 0xc07f92c  jal         func_1FE4B0
    ctx->pc = 0x200B30u;
    SET_GPR_U32(ctx, 31, 0x200B38u);
    ctx->pc = 0x200B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200B30u;
    // 0x200b34: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE4B0u, 0x200B30u, 0x200B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200B38u;
label_200b38:
    // 0x200b38: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x200B38u;
    {
        const bool branch_taken_0x200b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200B38u;
        // 0x200b3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200b38) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200B40u;
label_200b40:
    // 0x200b40: 0x2602ffe7  addiu       $v0, $s0, -0x19
    ctx->pc = 0x200b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967271));
    // 0x200b44: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x200b44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x200b48: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x200B48u;
    {
        const bool branch_taken_0x200b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200B48u;
        // 0x200b4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200b48) {
            ctx->pc = 0x200B68u;
            goto label_200b68;
        }
    }
    ctx->pc = 0x200B50u;
    // 0x200b50: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200b54: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200b54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200b58: 0xc07f962  jal         func_1FE588
    ctx->pc = 0x200B58u;
    SET_GPR_U32(ctx, 31, 0x200B60u);
    ctx->pc = 0x200B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200B58u;
    // 0x200b5c: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE588u, 0x200B58u, 0x200B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200B60u;
label_200b60:
    // 0x200b60: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x200B60u;
    {
        const bool branch_taken_0x200b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200B60u;
        // 0x200b64: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200b60) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200B68u;
label_200b68:
    // 0x200b68: 0x2602ffdf  addiu       $v0, $s0, -0x21
    ctx->pc = 0x200b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967263));
    // 0x200b6c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x200b6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x200b70: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x200B70u;
    {
        const bool branch_taken_0x200b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200B70u;
        // 0x200b74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200b70) {
            ctx->pc = 0x200B94u;
            goto label_200b94;
        }
    }
    ctx->pc = 0x200B78u;
    // 0x200b78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x200b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200b7c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200b80: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200b80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200b84: 0xc07f9fa  jal         func_1FE7E8
    ctx->pc = 0x200B84u;
    SET_GPR_U32(ctx, 31, 0x200B8Cu);
    ctx->pc = 0x200B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200B84u;
    // 0x200b88: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE7E8u, 0x200B84u, 0x200B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200B8Cu;
label_200b8c:
    // 0x200b8c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x200B8Cu;
    {
        const bool branch_taken_0x200b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200B8Cu;
        // 0x200b90: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200b8c) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200B94u;
label_200b94:
    // 0x200b94: 0x2602ffda  addiu       $v0, $s0, -0x26
    ctx->pc = 0x200b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967258));
    // 0x200b98: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x200b98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x200b9c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x200B9Cu;
    {
        const bool branch_taken_0x200b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200B9Cu;
        // 0x200ba0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200b9c) {
            ctx->pc = 0x200BBCu;
            goto label_200bbc;
        }
    }
    ctx->pc = 0x200BA4u;
    // 0x200ba4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200ba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ba8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200ba8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200bac: 0xc07fa1e  jal         func_1FE878
    ctx->pc = 0x200BACu;
    SET_GPR_U32(ctx, 31, 0x200BB4u);
    ctx->pc = 0x200BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200BACu;
    // 0x200bb0: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE878u, 0x200BACu, 0x200BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200BB4u;
label_200bb4:
    // 0x200bb4: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x200BB4u;
    {
        const bool branch_taken_0x200bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200BB4u;
        // 0x200bb8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200bb4) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200BBCu;
label_200bbc:
    // 0x200bbc: 0x2602ffd7  addiu       $v0, $s0, -0x29
    ctx->pc = 0x200bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967255));
    // 0x200bc0: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x200bc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x200bc4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x200BC4u;
    {
        const bool branch_taken_0x200bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200BC4u;
        // 0x200bc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200bc4) {
            ctx->pc = 0x200BE8u;
            goto label_200be8;
        }
    }
    ctx->pc = 0x200BCCu;
    // 0x200bcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x200bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200bd0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200bd4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200bd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200bd8: 0xc07fa50  jal         func_1FE940
    ctx->pc = 0x200BD8u;
    SET_GPR_U32(ctx, 31, 0x200BE0u);
    ctx->pc = 0x200BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200BD8u;
    // 0x200bdc: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE940u, 0x200BD8u, 0x200BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200BE0u;
label_200be0:
    // 0x200be0: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x200BE0u;
    {
        const bool branch_taken_0x200be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200BE0u;
        // 0x200be4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200be0) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200BE8u;
label_200be8:
    // 0x200be8: 0x2602ffcf  addiu       $v0, $s0, -0x31
    ctx->pc = 0x200be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967247));
    // 0x200bec: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x200becu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x200bf0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x200BF0u;
    {
        const bool branch_taken_0x200bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200BF0u;
        // 0x200bf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200bf0) {
            ctx->pc = 0x200C10u;
            goto label_200c10;
        }
    }
    ctx->pc = 0x200BF8u;
    // 0x200bf8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200bf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200bfc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200bfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200c00: 0xc07fa7a  jal         func_1FE9E8
    ctx->pc = 0x200C00u;
    SET_GPR_U32(ctx, 31, 0x200C08u);
    ctx->pc = 0x200C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200C00u;
    // 0x200c04: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE9E8u, 0x200C00u, 0x200C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200C08u;
label_200c08:
    // 0x200c08: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x200C08u;
    {
        const bool branch_taken_0x200c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C08u;
        // 0x200c0c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c08) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200C10u;
label_200c10:
    // 0x200c10: 0x2602ffc9  addiu       $v0, $s0, -0x37
    ctx->pc = 0x200c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967241));
    // 0x200c14: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x200c14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x200c18: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x200C18u;
    {
        const bool branch_taken_0x200c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C18u;
        // 0x200c1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c18) {
            ctx->pc = 0x200C3Cu;
            goto label_200c3c;
        }
    }
    ctx->pc = 0x200C20u;
    // 0x200c20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x200c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200c24: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200c28: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200c28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200c2c: 0xc07faac  jal         func_1FEAB0
    ctx->pc = 0x200C2Cu;
    SET_GPR_U32(ctx, 31, 0x200C34u);
    ctx->pc = 0x200C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200C2Cu;
    // 0x200c30: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEAB0u, 0x200C2Cu, 0x200C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200C34u;
label_200c34:
    // 0x200c34: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x200C34u;
    {
        const bool branch_taken_0x200c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C34u;
        // 0x200c38: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c34) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200C3Cu;
label_200c3c:
    // 0x200c3c: 0x2602ffc5  addiu       $v0, $s0, -0x3B
    ctx->pc = 0x200c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967237));
    // 0x200c40: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x200c40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x200c44: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x200C44u;
    {
        const bool branch_taken_0x200c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C44u;
        // 0x200c48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c44) {
            ctx->pc = 0x200C64u;
            goto label_200c64;
        }
    }
    ctx->pc = 0x200C4Cu;
    // 0x200c4c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200c4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200c50: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200c50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200c54: 0xc07fad2  jal         func_1FEB48
    ctx->pc = 0x200C54u;
    SET_GPR_U32(ctx, 31, 0x200C5Cu);
    ctx->pc = 0x200C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200C54u;
    // 0x200c58: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEB48u, 0x200C54u, 0x200C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200C5Cu;
label_200c5c:
    // 0x200c5c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x200C5Cu;
    {
        const bool branch_taken_0x200c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C5Cu;
        // 0x200c60: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c5c) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200C64u;
label_200c64:
    // 0x200c64: 0x2602ffc0  addiu       $v0, $s0, -0x40
    ctx->pc = 0x200c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x200c68: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x200c68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x200c6c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x200C6Cu;
    {
        const bool branch_taken_0x200c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C6Cu;
        // 0x200c70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c6c) {
            ctx->pc = 0x200C90u;
            goto label_200c90;
        }
    }
    ctx->pc = 0x200C74u;
    // 0x200c74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x200c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200c78: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200c7c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200c7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200c80: 0xc07faf2  jal         func_1FEBC8
    ctx->pc = 0x200C80u;
    SET_GPR_U32(ctx, 31, 0x200C88u);
    ctx->pc = 0x200C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200C80u;
    // 0x200c84: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEBC8u, 0x200C80u, 0x200C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200C88u;
label_200c88:
    // 0x200c88: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x200C88u;
    {
        const bool branch_taken_0x200c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C88u;
        // 0x200c8c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c88) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200C90u;
label_200c90:
    // 0x200c90: 0x2602ffbb  addiu       $v0, $s0, -0x45
    ctx->pc = 0x200c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967227));
    // 0x200c94: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x200c94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x200c98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x200C98u;
    {
        const bool branch_taken_0x200c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C98u;
        // 0x200c9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c98) {
            ctx->pc = 0x200CB8u;
            goto label_200cb8;
        }
    }
    ctx->pc = 0x200CA0u;
    // 0x200ca0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ca4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200ca4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ca8: 0xc07fb10  jal         func_1FEC40
    ctx->pc = 0x200CA8u;
    SET_GPR_U32(ctx, 31, 0x200CB0u);
    ctx->pc = 0x200CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200CA8u;
    // 0x200cac: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEC40u, 0x200CA8u, 0x200CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200CB0u;
label_200cb0:
    // 0x200cb0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x200CB0u;
    {
        const bool branch_taken_0x200cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CB0u;
        // 0x200cb4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200cb0) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200CB8u;
label_200cb8:
    // 0x200cb8: 0x2602ffb6  addiu       $v0, $s0, -0x4A
    ctx->pc = 0x200cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967222));
    // 0x200cbc: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x200cbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x200cc0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x200CC0u;
    {
        const bool branch_taken_0x200cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CC0u;
        // 0x200cc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200cc0) {
            ctx->pc = 0x200CE4u;
            goto label_200ce4;
        }
    }
    ctx->pc = 0x200CC8u;
    // 0x200cc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x200cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ccc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200cd0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200cd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200cd4: 0xc07fc36  jal         func_1FF0D8
    ctx->pc = 0x200CD4u;
    SET_GPR_U32(ctx, 31, 0x200CDCu);
    ctx->pc = 0x200CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200CD4u;
    // 0x200cd8: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF0D8u, 0x200CD4u, 0x200CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200CDCu;
label_200cdc:
    // 0x200cdc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x200CDCu;
    {
        const bool branch_taken_0x200cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CDCu;
        // 0x200ce0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200cdc) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200CE4u;
label_200ce4:
    // 0x200ce4: 0x2402004d  addiu       $v0, $zero, 0x4D
    ctx->pc = 0x200ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x200ce8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x200CE8u;
    {
        const bool branch_taken_0x200ce8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x200CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200CE8u;
        // 0x200cec: 0x2602ffb2  addiu       $v0, $s0, -0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967218));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200ce8) {
            ctx->pc = 0x200D10u;
            goto label_200d10;
        }
    }
    ctx->pc = 0x200CF0u;
    // 0x200cf0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x200cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200cf4: 0x2405004d  addiu       $a1, $zero, 0x4D
    ctx->pc = 0x200cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x200cf8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200cfc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200cfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200d00: 0xc07fc3a  jal         func_1FF0E8
    ctx->pc = 0x200D00u;
    SET_GPR_U32(ctx, 31, 0x200D08u);
    ctx->pc = 0x200D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200D00u;
    // 0x200d04: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF0E8u, 0x200D00u, 0x200D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200D08u;
label_200d08:
    // 0x200d08: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x200D08u;
    {
        const bool branch_taken_0x200d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D08u;
        // 0x200d0c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d08) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200D10u;
label_200d10:
    // 0x200d10: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x200d10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x200d14: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x200D14u;
    {
        const bool branch_taken_0x200d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D14u;
        // 0x200d18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d14) {
            ctx->pc = 0x200D34u;
            goto label_200d34;
        }
    }
    ctx->pc = 0x200D1Cu;
    // 0x200d1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x200d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200d20: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x200d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200d24: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x200d24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200d28: 0xc07fc44  jal         func_1FF110
    ctx->pc = 0x200D28u;
    SET_GPR_U32(ctx, 31, 0x200D30u);
    ctx->pc = 0x200D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200D28u;
    // 0x200d2c: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF110u, 0x200D28u, 0x200D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200D30u;
label_200d30:
    // 0x200d30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x200d30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_200d34:
    // 0x200d34: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x200d34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x200d38: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x200D38u;
    {
        const bool branch_taken_0x200d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D38u;
        // 0x200d3c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d38) {
            ctx->pc = 0x200DF8u;
            goto label_200df8;
        }
    }
    ctx->pc = 0x200D40u;
    // 0x200d40: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x200d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x200d44: 0x24a54578  addiu       $a1, $a1, 0x4578
    ctx->pc = 0x200d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17784));
    // 0x200d48: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x200d48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200d4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x200D4Cu;
    SET_GPR_U32(ctx, 31, 0x200D54u);
    ctx->pc = 0x200D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200D4Cu;
    // 0x200d50: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x200D4Cu, 0x200D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200D54u;
label_200d54:
    // 0x200d54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x200d54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200d58: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x200D58u;
    {
        const bool branch_taken_0x200d58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x200D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D58u;
        // 0x200d5c: 0x97a50010  lhu         $a1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d58) {
            ctx->pc = 0x200D84u;
            goto label_200d84;
        }
    }
    ctx->pc = 0x200D60u;
    // 0x200d60: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x200D60u;
    SET_GPR_U32(ctx, 31, 0x200D68u);
    ctx->pc = 0x200D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200D60u;
    // 0x200d64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x200D60u, 0x200D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200D68u;
label_200d68:
    // 0x200d68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x200d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200d6c: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x200d6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x200d70: 0x26c545b8  addiu       $a1, $s6, 0x45B8
    ctx->pc = 0x200d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17848));
    // 0x200d74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x200d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200d78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x200D78u;
    SET_GPR_U32(ctx, 31, 0x200D80u);
    ctx->pc = 0x200D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200D78u;
    // 0x200d7c: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x200D78u, 0x200D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200D80u;
label_200d80:
    // 0x200d80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x200d80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_200d84:
    // 0x200d84: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x200D84u;
    {
        const bool branch_taken_0x200d84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x200D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D84u;
        // 0x200d88: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d84) {
            ctx->pc = 0x200DA8u;
            goto label_200da8;
        }
    }
    ctx->pc = 0x200D8Cu;
    // 0x200d8c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x200d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x200d90: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x200D90u;
    {
        const bool branch_taken_0x200d90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x200D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D90u;
        // 0x200d94: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d90) {
            ctx->pc = 0x200DA8u;
            goto label_200da8;
        }
    }
    ctx->pc = 0x200D98u;
    // 0x200d98: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x200D98u;
    {
        const bool branch_taken_0x200d98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x200D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200D98u;
        // 0x200d9c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200d98) {
            ctx->pc = 0x200DA8u;
            goto label_200da8;
        }
    }
    ctx->pc = 0x200DA0u;
    // 0x200da0: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x200DA0u;
    {
        const bool branch_taken_0x200da0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x200DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DA0u;
        // 0x200da4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200da0) {
            ctx->pc = 0x200DB0u;
            goto label_200db0;
        }
    }
    ctx->pc = 0x200DA8u;
label_200da8:
    // 0x200da8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x200da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x200dac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x200dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_200db0:
    // 0x200db0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x200DB0u;
    {
        const bool branch_taken_0x200db0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x200DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DB0u;
        // 0x200db4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200db0) {
            ctx->pc = 0x200DD0u;
            goto label_200dd0;
        }
    }
    ctx->pc = 0x200DB8u;
    // 0x200db8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x200DB8u;
    {
        const bool branch_taken_0x200db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DB8u;
        // 0x200dbc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200db8) {
            ctx->pc = 0x200DE0u;
            goto label_200de0;
        }
    }
    ctx->pc = 0x200DC0u;
    // 0x200dc0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x200DC0u;
    SET_GPR_U32(ctx, 31, 0x200DC8u);
    ctx->pc = 0x200DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200DC0u;
    // 0x200dc4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x200DC0u, 0x200DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200DC8u;
label_200dc8:
    // 0x200dc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x200DC8u;
    {
        const bool branch_taken_0x200dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200DC8u;
        // 0x200dcc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200dc8) {
            ctx->pc = 0x200DE0u;
            goto label_200de0;
        }
    }
    ctx->pc = 0x200DD0u;
label_200dd0:
    // 0x200dd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x200DD0u;
    {
        const bool branch_taken_0x200dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x200dd0) {
            ctx->pc = 0x200DE0u;
            goto label_200de0;
        }
    }
    ctx->pc = 0x200DD8u;
    // 0x200dd8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x200DD8u;
    SET_GPR_U32(ctx, 31, 0x200DE0u);
    ctx->pc = 0x200DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200DD8u;
    // 0x200ddc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x200DD8u, 0x200DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200DE0u;
label_200de0:
    // 0x200de0: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x200DE0u;
    {
        const bool branch_taken_0x200de0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x200de0) {
            ctx->pc = 0x200DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200DE0u;
            // 0x200de4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200DFCu;
            goto label_200dfc;
        }
    }
    ctx->pc = 0x200DE8u;
    // 0x200de8: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x200de8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x200dec: 0xc0801e6  jal         func_200798
    ctx->pc = 0x200DECu;
    SET_GPR_U32(ctx, 31, 0x200DF4u);
    ctx->pc = 0x200DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200DECu;
    // 0x200df0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200798u, 0x200DECu, 0x200DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200DF4u;
label_200df4:
    // 0x200df4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x200df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_200df8:
    // 0x200df8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x200df8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_200dfc:
    // 0x200dfc: 0x2b0102b  sltu        $v0, $s5, $s0
    ctx->pc = 0x200dfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x200e00: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x200E00u;
    {
        const bool branch_taken_0x200e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x200E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200E00u;
        // 0x200e04: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200e00) {
            ctx->pc = 0x200E1Cu;
            goto label_200e1c;
        }
    }
    ctx->pc = 0x200E08u;
    // 0x200e08: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x200E08u;
    {
        const bool branch_taken_0x200e08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x200E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200E08u;
        // 0x200e0c: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200e08) {
            ctx->pc = 0x200E18u;
            goto label_200e18;
        }
    }
    ctx->pc = 0x200E10u;
    // 0x200e10: 0x1040ff0d  beqz        $v0, . + 4 + (-0xF3 << 2)
    ctx->pc = 0x200E10u;
    {
        const bool branch_taken_0x200e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200E10u;
        // 0x200e14: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200e10) {
            ctx->pc = 0x200A48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_200a48;
        }
    }
    ctx->pc = 0x200E18u;
label_200e18:
    // 0x200e18: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x200e18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_200e1c:
    // 0x200e1c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x200e1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x200e20: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x200e20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x200e24: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x200e24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x200e28: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x200e28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x200e2c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x200e2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x200e30: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x200e30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x200e34: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x200e34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x200e38: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x200e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x200e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x200E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200E3Cu;
        // 0x200e40: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200E44u;
    // 0x200e44: 0x0  nop
    ctx->pc = 0x200e44u;
    // NOP
}
