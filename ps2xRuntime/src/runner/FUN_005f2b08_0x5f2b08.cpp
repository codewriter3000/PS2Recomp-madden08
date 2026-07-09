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

// Function: FUN_005f2b08
// Address: 0x5f2b08 - 0x5f32c8
void FUN_005f2b08_0x5f2b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f2b08_0x5f2b08");
#endif

    switch (ctx->pc) {
        case 0x5f2b34u: goto label_5f2b34;
        case 0x5f2b40u: goto label_5f2b40;
        case 0x5f2b7cu: goto label_5f2b7c;
        case 0x5f2b9cu: goto label_5f2b9c;
        case 0x5f2bb4u: goto label_5f2bb4;
        case 0x5f2bc0u: goto label_5f2bc0;
        case 0x5f2bccu: goto label_5f2bcc;
        case 0x5f2bdcu: goto label_5f2bdc;
        case 0x5f2bfcu: goto label_5f2bfc;
        case 0x5f2c14u: goto label_5f2c14;
        case 0x5f2c20u: goto label_5f2c20;
        case 0x5f2c2cu: goto label_5f2c2c;
        case 0x5f2c3cu: goto label_5f2c3c;
        case 0x5f2c5cu: goto label_5f2c5c;
        case 0x5f2c74u: goto label_5f2c74;
        case 0x5f2c80u: goto label_5f2c80;
        case 0x5f2c8cu: goto label_5f2c8c;
        case 0x5f2c9cu: goto label_5f2c9c;
        case 0x5f2cbcu: goto label_5f2cbc;
        case 0x5f2cd4u: goto label_5f2cd4;
        case 0x5f2ce0u: goto label_5f2ce0;
        case 0x5f2cecu: goto label_5f2cec;
        case 0x5f2cfcu: goto label_5f2cfc;
        case 0x5f2d1cu: goto label_5f2d1c;
        case 0x5f2d34u: goto label_5f2d34;
        case 0x5f2d40u: goto label_5f2d40;
        case 0x5f2d4cu: goto label_5f2d4c;
        case 0x5f2d5cu: goto label_5f2d5c;
        case 0x5f2d7cu: goto label_5f2d7c;
        case 0x5f2d94u: goto label_5f2d94;
        case 0x5f2da0u: goto label_5f2da0;
        case 0x5f2dacu: goto label_5f2dac;
        case 0x5f2dbcu: goto label_5f2dbc;
        case 0x5f2ddcu: goto label_5f2ddc;
        case 0x5f2df4u: goto label_5f2df4;
        case 0x5f2e00u: goto label_5f2e00;
        case 0x5f2e0cu: goto label_5f2e0c;
        case 0x5f2e1cu: goto label_5f2e1c;
        case 0x5f2e3cu: goto label_5f2e3c;
        case 0x5f2e54u: goto label_5f2e54;
        case 0x5f2e60u: goto label_5f2e60;
        case 0x5f2e6cu: goto label_5f2e6c;
        case 0x5f2e7cu: goto label_5f2e7c;
        case 0x5f2e9cu: goto label_5f2e9c;
        case 0x5f2eb4u: goto label_5f2eb4;
        case 0x5f2ec0u: goto label_5f2ec0;
        case 0x5f2eccu: goto label_5f2ecc;
        case 0x5f2ed8u: goto label_5f2ed8;
        case 0x5f2ee0u: goto label_5f2ee0;
        case 0x5f2ef4u: goto label_5f2ef4;
        case 0x5f2efcu: goto label_5f2efc;
        case 0x5f2f08u: goto label_5f2f08;
        case 0x5f2f20u: goto label_5f2f20;
        case 0x5f2f34u: goto label_5f2f34;
        case 0x5f2f48u: goto label_5f2f48;
        case 0x5f2f58u: goto label_5f2f58;
        case 0x5f2f60u: goto label_5f2f60;
        case 0x5f2f70u: goto label_5f2f70;
        case 0x5f2f80u: goto label_5f2f80;
        case 0x5f2f90u: goto label_5f2f90;
        case 0x5f2fa0u: goto label_5f2fa0;
        case 0x5f2fb8u: goto label_5f2fb8;
        case 0x5f2fd0u: goto label_5f2fd0;
        case 0x5f2fe8u: goto label_5f2fe8;
        case 0x5f3000u: goto label_5f3000;
        case 0x5f3038u: goto label_5f3038;
        case 0x5f3050u: goto label_5f3050;
        case 0x5f3068u: goto label_5f3068;
        case 0x5f3080u: goto label_5f3080;
        case 0x5f30acu: goto label_5f30ac;
        case 0x5f30c4u: goto label_5f30c4;
        case 0x5f30f0u: goto label_5f30f0;
        case 0x5f30f8u: goto label_5f30f8;
        case 0x5f310cu: goto label_5f310c;
        case 0x5f311cu: goto label_5f311c;
        case 0x5f3148u: goto label_5f3148;
        case 0x5f3150u: goto label_5f3150;
        case 0x5f3164u: goto label_5f3164;
        case 0x5f3174u: goto label_5f3174;
        case 0x5f31a0u: goto label_5f31a0;
        case 0x5f31a8u: goto label_5f31a8;
        case 0x5f31bcu: goto label_5f31bc;
        case 0x5f31ccu: goto label_5f31cc;
        case 0x5f31f8u: goto label_5f31f8;
        case 0x5f3200u: goto label_5f3200;
        case 0x5f3214u: goto label_5f3214;
        case 0x5f321cu: goto label_5f321c;
        case 0x5f3234u: goto label_5f3234;
        case 0x5f323cu: goto label_5f323c;
        case 0x5f3254u: goto label_5f3254;
        case 0x5f327cu: goto label_5f327c;
        case 0x5f329cu: goto label_5f329c;
        default: break;
    }

    ctx->pc = 0x5f2b08u;

    // 0x5f2b08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5f2b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5f2b0c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5f2b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5f2b10: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5f2b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5f2b14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5f2b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2b18: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5f2b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5f2b1c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5f2b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5f2b20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5f2b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5f2b24: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5f2b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5f2b28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f2b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f2b2c: 0xc17ce08  jal         func_5F3820
    ctx->pc = 0x5F2B2Cu;
    SET_GPR_U32(ctx, 31, 0x5F2B34u);
    ctx->pc = 0x5F2B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2B2Cu;
    // 0x5f2b30: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3820u, 0x5F2B2Cu, 0x5F2B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2B34u;
label_5f2b34:
    // 0x5f2b34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f2b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2b38: 0xc17ce3e  jal         func_5F38F8
    ctx->pc = 0x5F2B38u;
    SET_GPR_U32(ctx, 31, 0x5F2B40u);
    ctx->pc = 0x5F2B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2B38u;
    // 0x5f2b3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F38F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F38F8u, 0x5F2B38u, 0x5F2B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2B40u;
label_5f2b40:
    // 0x5f2b40: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x5f2b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x5f2b44: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5f2b44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2b48: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5f2b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5f2b4c: 0x8c630044  lw          $v1, 0x44($v1)
    ctx->pc = 0x5f2b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x5f2b50: 0x2c620037  sltiu       $v0, $v1, 0x37
    ctx->pc = 0x5f2b50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x5f2b54: 0x104001af  beqz        $v0, . + 4 + (0x1AF << 2)
    ctx->pc = 0x5F2B54u;
    {
        const bool branch_taken_0x5f2b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2B54u;
        // 0x5f2b58: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2b54) {
            ctx->pc = 0x5F3214u;
            goto label_5f3214;
        }
    }
    ctx->pc = 0x5F2B5Cu;
    // 0x5f2b5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f2b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f2b60: 0x2442e9b0  addiu       $v0, $v0, -0x1650
    ctx->pc = 0x5f2b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961584));
    // 0x5f2b64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f2b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f2b68: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5f2b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f2b6c: 0x800008  jr          $a0
    ctx->pc = 0x5F2B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5F2B74u: goto label_5f2b74;
            case 0x5F2BD4u: goto label_5f2bd4;
            case 0x5F2C34u: goto label_5f2c34;
            case 0x5F2C94u: goto label_5f2c94;
            case 0x5F2CF4u: goto label_5f2cf4;
            case 0x5F2D54u: goto label_5f2d54;
            case 0x5F2DB4u: goto label_5f2db4;
            case 0x5F2E14u: goto label_5f2e14;
            case 0x5F2E74u: goto label_5f2e74;
            case 0x5F2F14u: goto label_5f2f14;
            case 0x5F2F28u: goto label_5f2f28;
            case 0x5F2F3Cu: goto label_5f2f3c;
            case 0x5F2F50u: goto label_5f2f50;
            case 0x5F2F68u: goto label_5f2f68;
            case 0x5F2F78u: goto label_5f2f78;
            case 0x5F2F88u: goto label_5f2f88;
            case 0x5F2F98u: goto label_5f2f98;
            case 0x5F2FA8u: goto label_5f2fa8;
            case 0x5F2FC0u: goto label_5f2fc0;
            case 0x5F2FD8u: goto label_5f2fd8;
            case 0x5F2FF0u: goto label_5f2ff0;
            case 0x5F3008u: goto label_5f3008;
            case 0x5F3010u: goto label_5f3010;
            case 0x5F3018u: goto label_5f3018;
            case 0x5F3020u: goto label_5f3020;
            case 0x5F3028u: goto label_5f3028;
            case 0x5F3040u: goto label_5f3040;
            case 0x5F3058u: goto label_5f3058;
            case 0x5F3070u: goto label_5f3070;
            case 0x5F3088u: goto label_5f3088;
            case 0x5F3090u: goto label_5f3090;
            case 0x5F3098u: goto label_5f3098;
            case 0x5F30A0u: goto label_5f30a0;
            case 0x5F30BCu: goto label_5f30bc;
            case 0x5F3114u: goto label_5f3114;
            case 0x5F316Cu: goto label_5f316c;
            case 0x5F31C4u: goto label_5f31c4;
            case 0x5F3214u: goto label_5f3214;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F2B6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5F2B74u;
label_5f2b74:
    // 0x5f2b74: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F2B74u;
    SET_GPR_U32(ctx, 31, 0x5F2B7Cu);
    ctx->pc = 0x5F2B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2B74u;
    // 0x5f2b78: 0x15a080  sll         $s4, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F2B74u, 0x5F2B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2B7Cu;
label_5f2b7c:
    // 0x5f2b7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f2b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f2b80: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5F2B80u;
    {
        const bool branch_taken_0x5f2b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F2B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2B80u;
        // 0x5f2b84: 0x26320024  addiu       $s2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2b80) {
            ctx->pc = 0x5F2BB8u;
            goto label_5f2bb8;
        }
    }
    ctx->pc = 0x5F2B88u;
    // 0x5f2b88: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f2b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f2b8c: 0x12a2000a  beq         $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5F2B8Cu;
    {
        const bool branch_taken_0x5f2b8c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f2b8c) {
            ctx->pc = 0x5F2BB8u;
            goto label_5f2bb8;
        }
    }
    ctx->pc = 0x5F2B94u;
    // 0x5f2b94: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2B94u;
    SET_GPR_U32(ctx, 31, 0x5F2B9Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2B94u, 0x5F2B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2B9Cu;
label_5f2b9c:
    // 0x5f2b9c: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x5f2b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x5f2ba0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2ba4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f2ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f2ba8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f2ba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2bac: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x5F2BACu;
    SET_GPR_U32(ctx, 31, 0x5F2BB4u);
    ctx->pc = 0x5F2BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2BACu;
    // 0x5f2bb0: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x5F2BACu, 0x5F2BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2BB4u;
label_5f2bb4:
    // 0x5f2bb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f2bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f2bb8:
    // 0x5f2bb8: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x5F2BB8u;
    SET_GPR_U32(ctx, 31, 0x5F2BC0u);
    ctx->pc = 0x5F2BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2BB8u;
    // 0x5f2bbc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x5F2BB8u, 0x5F2BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2BC0u;
label_5f2bc0:
    // 0x5f2bc0: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x5f2bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x5f2bc4: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x5F2BC4u;
    SET_GPR_U32(ctx, 31, 0x5F2BCCu);
    ctx->pc = 0x5F2BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2BC4u;
    // 0x5f2bc8: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x5F2BC4u, 0x5F2BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2BCCu;
label_5f2bcc:
    // 0x5f2bcc: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x5F2BCCu;
    {
        const bool branch_taken_0x5f2bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2BCCu;
        // 0x5f2bd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2bcc) {
            ctx->pc = 0x5F2ED0u;
            goto label_5f2ed0;
        }
    }
    ctx->pc = 0x5F2BD4u;
label_5f2bd4:
    // 0x5f2bd4: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F2BD4u;
    SET_GPR_U32(ctx, 31, 0x5F2BDCu);
    ctx->pc = 0x5F2BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2BD4u;
    // 0x5f2bd8: 0x15a080  sll         $s4, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F2BD4u, 0x5F2BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2BDCu;
label_5f2bdc:
    // 0x5f2bdc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f2bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f2be0: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5F2BE0u;
    {
        const bool branch_taken_0x5f2be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F2BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2BE0u;
        // 0x5f2be4: 0x26320024  addiu       $s2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2be0) {
            ctx->pc = 0x5F2C18u;
            goto label_5f2c18;
        }
    }
    ctx->pc = 0x5F2BE8u;
    // 0x5f2be8: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f2be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f2bec: 0x12a2000a  beq         $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5F2BECu;
    {
        const bool branch_taken_0x5f2bec = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f2bec) {
            ctx->pc = 0x5F2C18u;
            goto label_5f2c18;
        }
    }
    ctx->pc = 0x5F2BF4u;
    // 0x5f2bf4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2BF4u;
    SET_GPR_U32(ctx, 31, 0x5F2BFCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2BF4u, 0x5F2BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2BFCu;
label_5f2bfc:
    // 0x5f2bfc: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x5f2bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x5f2c00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2c04: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f2c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f2c08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f2c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2c0c: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x5F2C0Cu;
    SET_GPR_U32(ctx, 31, 0x5F2C14u);
    ctx->pc = 0x5F2C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2C0Cu;
    // 0x5f2c10: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x5F2C0Cu, 0x5F2C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2C14u;
label_5f2c14:
    // 0x5f2c14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f2c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f2c18:
    // 0x5f2c18: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x5F2C18u;
    SET_GPR_U32(ctx, 31, 0x5F2C20u);
    ctx->pc = 0x5F2C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2C18u;
    // 0x5f2c1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x5F2C18u, 0x5F2C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2C20u;
label_5f2c20:
    // 0x5f2c20: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x5f2c20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x5f2c24: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x5F2C24u;
    SET_GPR_U32(ctx, 31, 0x5F2C2Cu);
    ctx->pc = 0x5F2C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2C24u;
    // 0x5f2c28: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x5F2C24u, 0x5F2C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2C2Cu;
label_5f2c2c:
    // 0x5f2c2c: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x5F2C2Cu;
    {
        const bool branch_taken_0x5f2c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2C2Cu;
        // 0x5f2c30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2c2c) {
            ctx->pc = 0x5F2ED0u;
            goto label_5f2ed0;
        }
    }
    ctx->pc = 0x5F2C34u;
label_5f2c34:
    // 0x5f2c34: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F2C34u;
    SET_GPR_U32(ctx, 31, 0x5F2C3Cu);
    ctx->pc = 0x5F2C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2C34u;
    // 0x5f2c38: 0x15a080  sll         $s4, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F2C34u, 0x5F2C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2C3Cu;
label_5f2c3c:
    // 0x5f2c3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f2c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f2c40: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5F2C40u;
    {
        const bool branch_taken_0x5f2c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F2C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2C40u;
        // 0x5f2c44: 0x26320024  addiu       $s2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2c40) {
            ctx->pc = 0x5F2C78u;
            goto label_5f2c78;
        }
    }
    ctx->pc = 0x5F2C48u;
    // 0x5f2c48: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f2c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f2c4c: 0x12a2000a  beq         $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5F2C4Cu;
    {
        const bool branch_taken_0x5f2c4c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f2c4c) {
            ctx->pc = 0x5F2C78u;
            goto label_5f2c78;
        }
    }
    ctx->pc = 0x5F2C54u;
    // 0x5f2c54: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2C54u;
    SET_GPR_U32(ctx, 31, 0x5F2C5Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2C54u, 0x5F2C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2C5Cu;
label_5f2c5c:
    // 0x5f2c5c: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x5f2c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x5f2c60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2c64: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f2c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f2c68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f2c68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2c6c: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x5F2C6Cu;
    SET_GPR_U32(ctx, 31, 0x5F2C74u);
    ctx->pc = 0x5F2C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2C6Cu;
    // 0x5f2c70: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x5F2C6Cu, 0x5F2C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2C74u;
label_5f2c74:
    // 0x5f2c74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f2c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f2c78:
    // 0x5f2c78: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x5F2C78u;
    SET_GPR_U32(ctx, 31, 0x5F2C80u);
    ctx->pc = 0x5F2C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2C78u;
    // 0x5f2c7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x5F2C78u, 0x5F2C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2C80u;
label_5f2c80:
    // 0x5f2c80: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x5f2c80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x5f2c84: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x5F2C84u;
    SET_GPR_U32(ctx, 31, 0x5F2C8Cu);
    ctx->pc = 0x5F2C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2C84u;
    // 0x5f2c88: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x5F2C84u, 0x5F2C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2C8Cu;
label_5f2c8c:
    // 0x5f2c8c: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x5F2C8Cu;
    {
        const bool branch_taken_0x5f2c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2C8Cu;
        // 0x5f2c90: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2c8c) {
            ctx->pc = 0x5F2ED0u;
            goto label_5f2ed0;
        }
    }
    ctx->pc = 0x5F2C94u;
label_5f2c94:
    // 0x5f2c94: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F2C94u;
    SET_GPR_U32(ctx, 31, 0x5F2C9Cu);
    ctx->pc = 0x5F2C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2C94u;
    // 0x5f2c98: 0x15a080  sll         $s4, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F2C94u, 0x5F2C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2C9Cu;
label_5f2c9c:
    // 0x5f2c9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f2c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f2ca0: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5F2CA0u;
    {
        const bool branch_taken_0x5f2ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F2CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2CA0u;
        // 0x5f2ca4: 0x26320024  addiu       $s2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2ca0) {
            ctx->pc = 0x5F2CD8u;
            goto label_5f2cd8;
        }
    }
    ctx->pc = 0x5F2CA8u;
    // 0x5f2ca8: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f2ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f2cac: 0x12a2000a  beq         $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5F2CACu;
    {
        const bool branch_taken_0x5f2cac = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f2cac) {
            ctx->pc = 0x5F2CD8u;
            goto label_5f2cd8;
        }
    }
    ctx->pc = 0x5F2CB4u;
    // 0x5f2cb4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2CB4u;
    SET_GPR_U32(ctx, 31, 0x5F2CBCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2CB4u, 0x5F2CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2CBCu;
label_5f2cbc:
    // 0x5f2cbc: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x5f2cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x5f2cc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2cc4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f2cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f2cc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f2cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2ccc: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x5F2CCCu;
    SET_GPR_U32(ctx, 31, 0x5F2CD4u);
    ctx->pc = 0x5F2CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2CCCu;
    // 0x5f2cd0: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x5F2CCCu, 0x5F2CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2CD4u;
label_5f2cd4:
    // 0x5f2cd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f2cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f2cd8:
    // 0x5f2cd8: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x5F2CD8u;
    SET_GPR_U32(ctx, 31, 0x5F2CE0u);
    ctx->pc = 0x5F2CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2CD8u;
    // 0x5f2cdc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x5F2CD8u, 0x5F2CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2CE0u;
label_5f2ce0:
    // 0x5f2ce0: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x5f2ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x5f2ce4: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x5F2CE4u;
    SET_GPR_U32(ctx, 31, 0x5F2CECu);
    ctx->pc = 0x5F2CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2CE4u;
    // 0x5f2ce8: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x5F2CE4u, 0x5F2CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2CECu;
label_5f2cec:
    // 0x5f2cec: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x5F2CECu;
    {
        const bool branch_taken_0x5f2cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2CECu;
        // 0x5f2cf0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2cec) {
            ctx->pc = 0x5F2ED0u;
            goto label_5f2ed0;
        }
    }
    ctx->pc = 0x5F2CF4u;
label_5f2cf4:
    // 0x5f2cf4: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F2CF4u;
    SET_GPR_U32(ctx, 31, 0x5F2CFCu);
    ctx->pc = 0x5F2CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2CF4u;
    // 0x5f2cf8: 0x15a080  sll         $s4, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F2CF4u, 0x5F2CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2CFCu;
label_5f2cfc:
    // 0x5f2cfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f2cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f2d00: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5F2D00u;
    {
        const bool branch_taken_0x5f2d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F2D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2D00u;
        // 0x5f2d04: 0x26320024  addiu       $s2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2d00) {
            ctx->pc = 0x5F2D38u;
            goto label_5f2d38;
        }
    }
    ctx->pc = 0x5F2D08u;
    // 0x5f2d08: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f2d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f2d0c: 0x12a2000a  beq         $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5F2D0Cu;
    {
        const bool branch_taken_0x5f2d0c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f2d0c) {
            ctx->pc = 0x5F2D38u;
            goto label_5f2d38;
        }
    }
    ctx->pc = 0x5F2D14u;
    // 0x5f2d14: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2D14u;
    SET_GPR_U32(ctx, 31, 0x5F2D1Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2D14u, 0x5F2D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2D1Cu;
label_5f2d1c:
    // 0x5f2d1c: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x5f2d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x5f2d20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2d24: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f2d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f2d28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f2d28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2d2c: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x5F2D2Cu;
    SET_GPR_U32(ctx, 31, 0x5F2D34u);
    ctx->pc = 0x5F2D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2D2Cu;
    // 0x5f2d30: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x5F2D2Cu, 0x5F2D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2D34u;
label_5f2d34:
    // 0x5f2d34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f2d34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f2d38:
    // 0x5f2d38: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x5F2D38u;
    SET_GPR_U32(ctx, 31, 0x5F2D40u);
    ctx->pc = 0x5F2D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2D38u;
    // 0x5f2d3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x5F2D38u, 0x5F2D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2D40u;
label_5f2d40:
    // 0x5f2d40: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x5f2d40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x5f2d44: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x5F2D44u;
    SET_GPR_U32(ctx, 31, 0x5F2D4Cu);
    ctx->pc = 0x5F2D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2D44u;
    // 0x5f2d48: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x5F2D44u, 0x5F2D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2D4Cu;
label_5f2d4c:
    // 0x5f2d4c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x5F2D4Cu;
    {
        const bool branch_taken_0x5f2d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2D4Cu;
        // 0x5f2d50: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2d4c) {
            ctx->pc = 0x5F2ED0u;
            goto label_5f2ed0;
        }
    }
    ctx->pc = 0x5F2D54u;
label_5f2d54:
    // 0x5f2d54: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F2D54u;
    SET_GPR_U32(ctx, 31, 0x5F2D5Cu);
    ctx->pc = 0x5F2D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2D54u;
    // 0x5f2d58: 0x15a080  sll         $s4, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F2D54u, 0x5F2D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2D5Cu;
label_5f2d5c:
    // 0x5f2d5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f2d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f2d60: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5F2D60u;
    {
        const bool branch_taken_0x5f2d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F2D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2D60u;
        // 0x5f2d64: 0x26320024  addiu       $s2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2d60) {
            ctx->pc = 0x5F2D98u;
            goto label_5f2d98;
        }
    }
    ctx->pc = 0x5F2D68u;
    // 0x5f2d68: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f2d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f2d6c: 0x12a2000a  beq         $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5F2D6Cu;
    {
        const bool branch_taken_0x5f2d6c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f2d6c) {
            ctx->pc = 0x5F2D98u;
            goto label_5f2d98;
        }
    }
    ctx->pc = 0x5F2D74u;
    // 0x5f2d74: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2D74u;
    SET_GPR_U32(ctx, 31, 0x5F2D7Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2D74u, 0x5F2D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2D7Cu;
label_5f2d7c:
    // 0x5f2d7c: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x5f2d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x5f2d80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2d84: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f2d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f2d88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f2d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2d8c: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x5F2D8Cu;
    SET_GPR_U32(ctx, 31, 0x5F2D94u);
    ctx->pc = 0x5F2D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2D8Cu;
    // 0x5f2d90: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x5F2D8Cu, 0x5F2D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2D94u;
label_5f2d94:
    // 0x5f2d94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f2d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f2d98:
    // 0x5f2d98: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x5F2D98u;
    SET_GPR_U32(ctx, 31, 0x5F2DA0u);
    ctx->pc = 0x5F2D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2D98u;
    // 0x5f2d9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x5F2D98u, 0x5F2DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2DA0u;
label_5f2da0:
    // 0x5f2da0: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x5f2da0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x5f2da4: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x5F2DA4u;
    SET_GPR_U32(ctx, 31, 0x5F2DACu);
    ctx->pc = 0x5F2DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2DA4u;
    // 0x5f2da8: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x5F2DA4u, 0x5F2DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2DACu;
label_5f2dac:
    // 0x5f2dac: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x5F2DACu;
    {
        const bool branch_taken_0x5f2dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2DACu;
        // 0x5f2db0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2dac) {
            ctx->pc = 0x5F2ED0u;
            goto label_5f2ed0;
        }
    }
    ctx->pc = 0x5F2DB4u;
label_5f2db4:
    // 0x5f2db4: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F2DB4u;
    SET_GPR_U32(ctx, 31, 0x5F2DBCu);
    ctx->pc = 0x5F2DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2DB4u;
    // 0x5f2db8: 0x15a080  sll         $s4, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F2DB4u, 0x5F2DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2DBCu;
label_5f2dbc:
    // 0x5f2dbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f2dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f2dc0: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5F2DC0u;
    {
        const bool branch_taken_0x5f2dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F2DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2DC0u;
        // 0x5f2dc4: 0x26320024  addiu       $s2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2dc0) {
            ctx->pc = 0x5F2DF8u;
            goto label_5f2df8;
        }
    }
    ctx->pc = 0x5F2DC8u;
    // 0x5f2dc8: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f2dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f2dcc: 0x12a2000a  beq         $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5F2DCCu;
    {
        const bool branch_taken_0x5f2dcc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f2dcc) {
            ctx->pc = 0x5F2DF8u;
            goto label_5f2df8;
        }
    }
    ctx->pc = 0x5F2DD4u;
    // 0x5f2dd4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2DD4u;
    SET_GPR_U32(ctx, 31, 0x5F2DDCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2DD4u, 0x5F2DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2DDCu;
label_5f2ddc:
    // 0x5f2ddc: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x5f2ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x5f2de0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2de4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f2de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f2de8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f2de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2dec: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x5F2DECu;
    SET_GPR_U32(ctx, 31, 0x5F2DF4u);
    ctx->pc = 0x5F2DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2DECu;
    // 0x5f2df0: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x5F2DECu, 0x5F2DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2DF4u;
label_5f2df4:
    // 0x5f2df4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f2df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f2df8:
    // 0x5f2df8: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x5F2DF8u;
    SET_GPR_U32(ctx, 31, 0x5F2E00u);
    ctx->pc = 0x5F2DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2DF8u;
    // 0x5f2dfc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x5F2DF8u, 0x5F2E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2E00u;
label_5f2e00:
    // 0x5f2e00: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x5f2e00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x5f2e04: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x5F2E04u;
    SET_GPR_U32(ctx, 31, 0x5F2E0Cu);
    ctx->pc = 0x5F2E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2E04u;
    // 0x5f2e08: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x5F2E04u, 0x5F2E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2E0Cu;
label_5f2e0c:
    // 0x5f2e0c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x5F2E0Cu;
    {
        const bool branch_taken_0x5f2e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2E0Cu;
        // 0x5f2e10: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2e0c) {
            ctx->pc = 0x5F2ED0u;
            goto label_5f2ed0;
        }
    }
    ctx->pc = 0x5F2E14u;
label_5f2e14:
    // 0x5f2e14: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F2E14u;
    SET_GPR_U32(ctx, 31, 0x5F2E1Cu);
    ctx->pc = 0x5F2E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2E14u;
    // 0x5f2e18: 0x15a080  sll         $s4, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F2E14u, 0x5F2E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2E1Cu;
label_5f2e1c:
    // 0x5f2e1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f2e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f2e20: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5F2E20u;
    {
        const bool branch_taken_0x5f2e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F2E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2E20u;
        // 0x5f2e24: 0x26320024  addiu       $s2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2e20) {
            ctx->pc = 0x5F2E58u;
            goto label_5f2e58;
        }
    }
    ctx->pc = 0x5F2E28u;
    // 0x5f2e28: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f2e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f2e2c: 0x12a2000a  beq         $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5F2E2Cu;
    {
        const bool branch_taken_0x5f2e2c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f2e2c) {
            ctx->pc = 0x5F2E58u;
            goto label_5f2e58;
        }
    }
    ctx->pc = 0x5F2E34u;
    // 0x5f2e34: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2E34u;
    SET_GPR_U32(ctx, 31, 0x5F2E3Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2E34u, 0x5F2E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2E3Cu;
label_5f2e3c:
    // 0x5f2e3c: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x5f2e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x5f2e40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2e44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f2e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f2e48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f2e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2e4c: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x5F2E4Cu;
    SET_GPR_U32(ctx, 31, 0x5F2E54u);
    ctx->pc = 0x5F2E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2E4Cu;
    // 0x5f2e50: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x5F2E4Cu, 0x5F2E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2E54u;
label_5f2e54:
    // 0x5f2e54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f2e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f2e58:
    // 0x5f2e58: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x5F2E58u;
    SET_GPR_U32(ctx, 31, 0x5F2E60u);
    ctx->pc = 0x5F2E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2E58u;
    // 0x5f2e5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x5F2E58u, 0x5F2E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2E60u;
label_5f2e60:
    // 0x5f2e60: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x5f2e60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x5f2e64: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x5F2E64u;
    SET_GPR_U32(ctx, 31, 0x5F2E6Cu);
    ctx->pc = 0x5F2E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2E64u;
    // 0x5f2e68: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x5F2E64u, 0x5F2E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2E6Cu;
label_5f2e6c:
    // 0x5f2e6c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5F2E6Cu;
    {
        const bool branch_taken_0x5f2e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2E6Cu;
        // 0x5f2e70: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2e6c) {
            ctx->pc = 0x5F2ED0u;
            goto label_5f2ed0;
        }
    }
    ctx->pc = 0x5F2E74u;
label_5f2e74:
    // 0x5f2e74: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F2E74u;
    SET_GPR_U32(ctx, 31, 0x5F2E7Cu);
    ctx->pc = 0x5F2E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2E74u;
    // 0x5f2e78: 0x15a080  sll         $s4, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F2E74u, 0x5F2E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2E7Cu;
label_5f2e7c:
    // 0x5f2e7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f2e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f2e80: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5F2E80u;
    {
        const bool branch_taken_0x5f2e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F2E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2E80u;
        // 0x5f2e84: 0x26320024  addiu       $s2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2e80) {
            ctx->pc = 0x5F2EB8u;
            goto label_5f2eb8;
        }
    }
    ctx->pc = 0x5F2E88u;
    // 0x5f2e88: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f2e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f2e8c: 0x12a2000a  beq         $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5F2E8Cu;
    {
        const bool branch_taken_0x5f2e8c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f2e8c) {
            ctx->pc = 0x5F2EB8u;
            goto label_5f2eb8;
        }
    }
    ctx->pc = 0x5F2E94u;
    // 0x5f2e94: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2E94u;
    SET_GPR_U32(ctx, 31, 0x5F2E9Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2E94u, 0x5F2E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2E9Cu;
label_5f2e9c:
    // 0x5f2e9c: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x5f2e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x5f2ea0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2ea4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f2ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f2ea8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f2ea8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2eac: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x5F2EACu;
    SET_GPR_U32(ctx, 31, 0x5F2EB4u);
    ctx->pc = 0x5F2EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2EACu;
    // 0x5f2eb0: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x5F2EACu, 0x5F2EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2EB4u;
label_5f2eb4:
    // 0x5f2eb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f2eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f2eb8:
    // 0x5f2eb8: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x5F2EB8u;
    SET_GPR_U32(ctx, 31, 0x5F2EC0u);
    ctx->pc = 0x5F2EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2EB8u;
    // 0x5f2ebc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x5F2EB8u, 0x5F2EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2EC0u;
label_5f2ec0:
    // 0x5f2ec0: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x5f2ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x5f2ec4: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x5F2EC4u;
    SET_GPR_U32(ctx, 31, 0x5F2ECCu);
    ctx->pc = 0x5F2EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2EC4u;
    // 0x5f2ec8: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x5F2EC4u, 0x5F2ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2ECCu;
label_5f2ecc:
    // 0x5f2ecc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5f2eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5f2ed0:
    // 0x5f2ed0: 0xc171b24  jal         func_5C6C90
    ctx->pc = 0x5F2ED0u;
    SET_GPR_U32(ctx, 31, 0x5F2ED8u);
    ctx->pc = 0x5C6C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C90u, 0x5F2ED0u, 0x5F2ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2ED8u;
label_5f2ed8:
    // 0x5f2ed8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2ED8u;
    SET_GPR_U32(ctx, 31, 0x5F2EE0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2ED8u, 0x5F2EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2EE0u;
label_5f2ee0:
    // 0x5f2ee0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f2ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2ee4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2ee8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f2ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2eec: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5F2EECu;
    SET_GPR_U32(ctx, 31, 0x5F2EF4u);
    ctx->pc = 0x5F2EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2EECu;
    // 0x5f2ef0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5F2EECu, 0x5F2EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2EF4u;
label_5f2ef4:
    // 0x5f2ef4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2EF4u;
    SET_GPR_U32(ctx, 31, 0x5F2EFCu);
    ctx->pc = 0x5F2EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2EF4u;
    // 0x5f2ef8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2EF4u, 0x5F2EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2EFCu;
label_5f2efc:
    // 0x5f2efc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2f00: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F2F00u;
    SET_GPR_U32(ctx, 31, 0x5F2F08u);
    ctx->pc = 0x5F2F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2F00u;
    // 0x5f2f04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F2F00u, 0x5F2F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2F08u;
label_5f2f08:
    // 0x5f2f08: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x5f2f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x5f2f0c: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x5F2F0Cu;
    {
        const bool branch_taken_0x5f2f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2F0Cu;
        // 0x5f2f10: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2f0c) {
            ctx->pc = 0x5F3214u;
            goto label_5f3214;
        }
    }
    ctx->pc = 0x5F2F14u;
label_5f2f14:
    // 0x5f2f14: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5f2f14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5f2f18: 0xc168566  jal         func_5A1598
    ctx->pc = 0x5F2F18u;
    SET_GPR_U32(ctx, 31, 0x5F2F20u);
    ctx->pc = 0x5F2F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2F18u;
    // 0x5f2f1c: 0x24847268  addiu       $a0, $a0, 0x7268 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x5F2F18u, 0x5F2F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2F20u;
label_5f2f20:
    // 0x5f2f20: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x5F2F20u;
    {
        const bool branch_taken_0x5f2f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2F20u;
        // 0x5f2f24: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2f20) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F2F28u;
label_5f2f28:
    // 0x5f2f28: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5f2f28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5f2f2c: 0xc168566  jal         func_5A1598
    ctx->pc = 0x5F2F2Cu;
    SET_GPR_U32(ctx, 31, 0x5F2F34u);
    ctx->pc = 0x5F2F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2F2Cu;
    // 0x5f2f30: 0x24847260  addiu       $a0, $a0, 0x7260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x5F2F2Cu, 0x5F2F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2F34u;
label_5f2f34:
    // 0x5f2f34: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x5F2F34u;
    {
        const bool branch_taken_0x5f2f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2F34u;
        // 0x5f2f38: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2f34) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F2F3Cu;
label_5f2f3c:
    // 0x5f2f3c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5f2f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5f2f40: 0xc168566  jal         func_5A1598
    ctx->pc = 0x5F2F40u;
    SET_GPR_U32(ctx, 31, 0x5F2F48u);
    ctx->pc = 0x5F2F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2F40u;
    // 0x5f2f44: 0x24847270  addiu       $a0, $a0, 0x7270 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x5F2F40u, 0x5F2F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2F48u;
label_5f2f48:
    // 0x5f2f48: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x5F2F48u;
    {
        const bool branch_taken_0x5f2f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2F48u;
        // 0x5f2f4c: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2f48) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F2F50u;
label_5f2f50:
    // 0x5f2f50: 0xc183ff4  jal         func_60FFD0
    ctx->pc = 0x5F2F50u;
    SET_GPR_U32(ctx, 31, 0x5F2F58u);
    ctx->pc = 0x60FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFD0u, 0x5F2F50u, 0x5F2F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2F58u;
label_5f2f58:
    // 0x5f2f58: 0xc189c86  jal         func_627218
    ctx->pc = 0x5F2F58u;
    SET_GPR_U32(ctx, 31, 0x5F2F60u);
    ctx->pc = 0x627218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627218u, 0x5F2F58u, 0x5F2F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2F60u;
label_5f2f60:
    // 0x5f2f60: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x5F2F60u;
    {
        const bool branch_taken_0x5f2f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2F60u;
        // 0x5f2f64: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2f60) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F2F68u;
label_5f2f68:
    // 0x5f2f68: 0xc1725bc  jal         func_5C96F0
    ctx->pc = 0x5F2F68u;
    SET_GPR_U32(ctx, 31, 0x5F2F70u);
    ctx->pc = 0x5F2F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2F68u;
    // 0x5f2f6c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C96F0u, 0x5F2F68u, 0x5F2F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2F70u;
label_5f2f70:
    // 0x5f2f70: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x5F2F70u;
    {
        const bool branch_taken_0x5f2f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2F70u;
        // 0x5f2f74: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2f70) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F2F78u;
label_5f2f78:
    // 0x5f2f78: 0xc1725bc  jal         func_5C96F0
    ctx->pc = 0x5F2F78u;
    SET_GPR_U32(ctx, 31, 0x5F2F80u);
    ctx->pc = 0x5F2F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2F78u;
    // 0x5f2f7c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C96F0u, 0x5F2F78u, 0x5F2F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2F80u;
label_5f2f80:
    // 0x5f2f80: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x5F2F80u;
    {
        const bool branch_taken_0x5f2f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2F80u;
        // 0x5f2f84: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2f80) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F2F88u;
label_5f2f88:
    // 0x5f2f88: 0xc1725bc  jal         func_5C96F0
    ctx->pc = 0x5F2F88u;
    SET_GPR_U32(ctx, 31, 0x5F2F90u);
    ctx->pc = 0x5F2F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2F88u;
    // 0x5f2f8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C96F0u, 0x5F2F88u, 0x5F2F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2F90u;
label_5f2f90:
    // 0x5f2f90: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x5F2F90u;
    {
        const bool branch_taken_0x5f2f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2F90u;
        // 0x5f2f94: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2f90) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F2F98u;
label_5f2f98:
    // 0x5f2f98: 0xc1725bc  jal         func_5C96F0
    ctx->pc = 0x5F2F98u;
    SET_GPR_U32(ctx, 31, 0x5F2FA0u);
    ctx->pc = 0x5F2F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2F98u;
    // 0x5f2f9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C96F0u, 0x5F2F98u, 0x5F2FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2FA0u;
label_5f2fa0:
    // 0x5f2fa0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x5F2FA0u;
    {
        const bool branch_taken_0x5f2fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2FA0u;
        // 0x5f2fa4: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2fa0) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F2FA8u;
label_5f2fa8:
    // 0x5f2fa8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5f2fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5f2fac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f2facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2fb0: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F2FB0u;
    SET_GPR_U32(ctx, 31, 0x5F2FB8u);
    ctx->pc = 0x5F2FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2FB0u;
    // 0x5f2fb4: 0x24a57240  addiu       $a1, $a1, 0x7240 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F2FB0u, 0x5F2FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2FB8u;
label_5f2fb8:
    // 0x5f2fb8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x5F2FB8u;
    {
        const bool branch_taken_0x5f2fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2FB8u;
        // 0x5f2fbc: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2fb8) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F2FC0u;
label_5f2fc0:
    // 0x5f2fc0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5f2fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5f2fc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f2fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2fc8: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F2FC8u;
    SET_GPR_U32(ctx, 31, 0x5F2FD0u);
    ctx->pc = 0x5F2FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2FC8u;
    // 0x5f2fcc: 0x24a57258  addiu       $a1, $a1, 0x7258 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F2FC8u, 0x5F2FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2FD0u;
label_5f2fd0:
    // 0x5f2fd0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x5F2FD0u;
    {
        const bool branch_taken_0x5f2fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2FD0u;
        // 0x5f2fd4: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2fd0) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F2FD8u;
label_5f2fd8:
    // 0x5f2fd8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5f2fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5f2fdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f2fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2fe0: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F2FE0u;
    SET_GPR_U32(ctx, 31, 0x5F2FE8u);
    ctx->pc = 0x5F2FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2FE0u;
    // 0x5f2fe4: 0x24a57248  addiu       $a1, $a1, 0x7248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F2FE0u, 0x5F2FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2FE8u;
label_5f2fe8:
    // 0x5f2fe8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x5F2FE8u;
    {
        const bool branch_taken_0x5f2fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2FE8u;
        // 0x5f2fec: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2fe8) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F2FF0u;
label_5f2ff0:
    // 0x5f2ff0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5f2ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5f2ff4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f2ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2ff8: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F2FF8u;
    SET_GPR_U32(ctx, 31, 0x5F3000u);
    ctx->pc = 0x5F2FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2FF8u;
    // 0x5f2ffc: 0x24a57250  addiu       $a1, $a1, 0x7250 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F2FF8u, 0x5F3000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3000u;
label_5f3000:
    // 0x5f3000: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x5F3000u;
    {
        const bool branch_taken_0x5f3000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3000u;
        // 0x5f3004: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3000) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F3008u;
label_5f3008:
    // 0x5f3008: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5F3008u;
    {
        const bool branch_taken_0x5f3008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3008u;
        // 0x5f300c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3008) {
            ctx->pc = 0x5F30A4u;
            goto label_5f30a4;
        }
    }
    ctx->pc = 0x5F3010u;
label_5f3010:
    // 0x5f3010: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5F3010u;
    {
        const bool branch_taken_0x5f3010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3010u;
        // 0x5f3014: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3010) {
            ctx->pc = 0x5F30A4u;
            goto label_5f30a4;
        }
    }
    ctx->pc = 0x5F3018u;
label_5f3018:
    // 0x5f3018: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5F3018u;
    {
        const bool branch_taken_0x5f3018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3018u;
        // 0x5f301c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3018) {
            ctx->pc = 0x5F30A4u;
            goto label_5f30a4;
        }
    }
    ctx->pc = 0x5F3020u;
label_5f3020:
    // 0x5f3020: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x5F3020u;
    {
        const bool branch_taken_0x5f3020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3020u;
        // 0x5f3024: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3020) {
            ctx->pc = 0x5F30A4u;
            goto label_5f30a4;
        }
    }
    ctx->pc = 0x5F3028u;
label_5f3028:
    // 0x5f3028: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5f3028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5f302c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5f302cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f3030: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F3030u;
    SET_GPR_U32(ctx, 31, 0x5F3038u);
    ctx->pc = 0x5F3034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3030u;
    // 0x5f3034: 0x24a57220  addiu       $a1, $a1, 0x7220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F3030u, 0x5F3038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3038u;
label_5f3038:
    // 0x5f3038: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5F3038u;
    {
        const bool branch_taken_0x5f3038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3038u;
        // 0x5f303c: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3038) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F3040u;
label_5f3040:
    // 0x5f3040: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5f3040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5f3044: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5f3044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f3048: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F3048u;
    SET_GPR_U32(ctx, 31, 0x5F3050u);
    ctx->pc = 0x5F304Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3048u;
    // 0x5f304c: 0x24a57238  addiu       $a1, $a1, 0x7238 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F3048u, 0x5F3050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3050u;
label_5f3050:
    // 0x5f3050: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5F3050u;
    {
        const bool branch_taken_0x5f3050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3050u;
        // 0x5f3054: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3050) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F3058u;
label_5f3058:
    // 0x5f3058: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5f3058u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5f305c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5f305cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f3060: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F3060u;
    SET_GPR_U32(ctx, 31, 0x5F3068u);
    ctx->pc = 0x5F3064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3060u;
    // 0x5f3064: 0x24a57228  addiu       $a1, $a1, 0x7228 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F3060u, 0x5F3068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3068u;
label_5f3068:
    // 0x5f3068: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5F3068u;
    {
        const bool branch_taken_0x5f3068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3068u;
        // 0x5f306c: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3068) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F3070u;
label_5f3070:
    // 0x5f3070: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5f3070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5f3074: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5f3074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f3078: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F3078u;
    SET_GPR_U32(ctx, 31, 0x5F3080u);
    ctx->pc = 0x5F307Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3078u;
    // 0x5f307c: 0x24a57230  addiu       $a1, $a1, 0x7230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F3078u, 0x5F3080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3080u;
label_5f3080:
    // 0x5f3080: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5F3080u;
    {
        const bool branch_taken_0x5f3080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3080u;
        // 0x5f3084: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3080) {
            ctx->pc = 0x5F30B0u;
            goto label_5f30b0;
        }
    }
    ctx->pc = 0x5F3088u;
label_5f3088:
    // 0x5f3088: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5F3088u;
    {
        const bool branch_taken_0x5f3088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3088u;
        // 0x5f308c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3088) {
            ctx->pc = 0x5F30A4u;
            goto label_5f30a4;
        }
    }
    ctx->pc = 0x5F3090u;
label_5f3090:
    // 0x5f3090: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5F3090u;
    {
        const bool branch_taken_0x5f3090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3090u;
        // 0x5f3094: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3090) {
            ctx->pc = 0x5F30A4u;
            goto label_5f30a4;
        }
    }
    ctx->pc = 0x5F3098u;
label_5f3098:
    // 0x5f3098: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5F3098u;
    {
        const bool branch_taken_0x5f3098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3098u;
        // 0x5f309c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3098) {
            ctx->pc = 0x5F30A4u;
            goto label_5f30a4;
        }
    }
    ctx->pc = 0x5F30A0u;
label_5f30a0:
    // 0x5f30a0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5f30a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5f30a4:
    // 0x5f30a4: 0xc172596  jal         func_5C9658
    ctx->pc = 0x5F30A4u;
    SET_GPR_U32(ctx, 31, 0x5F30ACu);
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x5F30A4u, 0x5F30ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F30ACu;
label_5f30ac:
    // 0x5f30ac: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x5f30acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_5f30b0:
    // 0x5f30b0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f30b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f30b4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x5F30B4u;
    {
        const bool branch_taken_0x5f30b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F30B4u;
        // 0x5f30b8: 0xac400024  sw          $zero, 0x24($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f30b4) {
            ctx->pc = 0x5F3214u;
            goto label_5f3214;
        }
    }
    ctx->pc = 0x5F30BCu;
label_5f30bc:
    // 0x5f30bc: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F30BCu;
    SET_GPR_U32(ctx, 31, 0x5F30C4u);
    ctx->pc = 0x5F30C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F30BCu;
    // 0x5f30c0: 0x15a080  sll         $s4, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F30BCu, 0x5F30C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F30C4u;
label_5f30c4:
    // 0x5f30c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f30c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f30c8: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F30C8u;
    {
        const bool branch_taken_0x5f30c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F30CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F30C8u;
        // 0x5f30cc: 0x26320024  addiu       $s2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f30c8) {
            ctx->pc = 0x5F30E4u;
            goto label_5f30e4;
        }
    }
    ctx->pc = 0x5F30D0u;
    // 0x5f30d0: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f30d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f30d4: 0x12a20003  beq         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F30D4u;
    {
        const bool branch_taken_0x5f30d4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F30D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F30D4u;
        // 0x5f30d8: 0x2541021  addu        $v0, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f30d4) {
            ctx->pc = 0x5F30E4u;
            goto label_5f30e4;
        }
    }
    ctx->pc = 0x5F30DCu;
    // 0x5f30dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f30dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f30e0: 0x90730002  lbu         $s3, 0x2($v1)
    ctx->pc = 0x5f30e0u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_5f30e4:
    // 0x5f30e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5f30e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f30e8: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x5F30E8u;
    SET_GPR_U32(ctx, 31, 0x5F30F0u);
    ctx->pc = 0x5F30ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F30E8u;
    // 0x5f30ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x5F30E8u, 0x5F30F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F30F0u;
label_5f30f0:
    // 0x5f30f0: 0xc167380  jal         func_59CE00
    ctx->pc = 0x5F30F0u;
    SET_GPR_U32(ctx, 31, 0x5F30F8u);
    ctx->pc = 0x59CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE00u, 0x5F30F0u, 0x5F30F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F30F8u;
label_5f30f8:
    // 0x5f30f8: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x5f30f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x5f30fc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5f30fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f3100: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5f3100u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x5f3104: 0xc167250  jal         func_59C940
    ctx->pc = 0x5F3104u;
    SET_GPR_U32(ctx, 31, 0x5F310Cu);
    ctx->pc = 0x5F3108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3104u;
    // 0x5f3108: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x5F3104u, 0x5F310Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F310Cu;
label_5f310c:
    // 0x5f310c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x5F310Cu;
    {
        const bool branch_taken_0x5f310c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f310c) {
            ctx->pc = 0x5F3214u;
            goto label_5f3214;
        }
    }
    ctx->pc = 0x5F3114u;
label_5f3114:
    // 0x5f3114: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F3114u;
    SET_GPR_U32(ctx, 31, 0x5F311Cu);
    ctx->pc = 0x5F3118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3114u;
    // 0x5f3118: 0x15a080  sll         $s4, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F3114u, 0x5F311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F311Cu;
label_5f311c:
    // 0x5f311c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f311cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3120: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F3120u;
    {
        const bool branch_taken_0x5f3120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F3124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3120u;
        // 0x5f3124: 0x26320024  addiu       $s2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3120) {
            ctx->pc = 0x5F313Cu;
            goto label_5f313c;
        }
    }
    ctx->pc = 0x5F3128u;
    // 0x5f3128: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f3128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f312c: 0x12a20003  beq         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F312Cu;
    {
        const bool branch_taken_0x5f312c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F3130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F312Cu;
        // 0x5f3130: 0x2541021  addu        $v0, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f312c) {
            ctx->pc = 0x5F313Cu;
            goto label_5f313c;
        }
    }
    ctx->pc = 0x5F3134u;
    // 0x5f3134: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f3134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f3138: 0x90730002  lbu         $s3, 0x2($v1)
    ctx->pc = 0x5f3138u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_5f313c:
    // 0x5f313c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5f313cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3140: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x5F3140u;
    SET_GPR_U32(ctx, 31, 0x5F3148u);
    ctx->pc = 0x5F3144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3140u;
    // 0x5f3144: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x5F3140u, 0x5F3148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3148u;
label_5f3148:
    // 0x5f3148: 0xc167380  jal         func_59CE00
    ctx->pc = 0x5F3148u;
    SET_GPR_U32(ctx, 31, 0x5F3150u);
    ctx->pc = 0x59CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE00u, 0x5F3148u, 0x5F3150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3150u;
label_5f3150:
    // 0x5f3150: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x5f3150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x5f3154: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5f3154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f3158: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5f3158u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x5f315c: 0xc167250  jal         func_59C940
    ctx->pc = 0x5F315Cu;
    SET_GPR_U32(ctx, 31, 0x5F3164u);
    ctx->pc = 0x5F3160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F315Cu;
    // 0x5f3160: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x5F315Cu, 0x5F3164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3164u;
label_5f3164:
    // 0x5f3164: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x5F3164u;
    {
        const bool branch_taken_0x5f3164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f3164) {
            ctx->pc = 0x5F3214u;
            goto label_5f3214;
        }
    }
    ctx->pc = 0x5F316Cu;
label_5f316c:
    // 0x5f316c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F316Cu;
    SET_GPR_U32(ctx, 31, 0x5F3174u);
    ctx->pc = 0x5F3170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F316Cu;
    // 0x5f3170: 0x15a080  sll         $s4, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F316Cu, 0x5F3174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3174u;
label_5f3174:
    // 0x5f3174: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f3174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3178: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F3178u;
    {
        const bool branch_taken_0x5f3178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3178u;
        // 0x5f317c: 0x26320024  addiu       $s2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3178) {
            ctx->pc = 0x5F3194u;
            goto label_5f3194;
        }
    }
    ctx->pc = 0x5F3180u;
    // 0x5f3180: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f3180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f3184: 0x12a20003  beq         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F3184u;
    {
        const bool branch_taken_0x5f3184 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F3188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3184u;
        // 0x5f3188: 0x2541021  addu        $v0, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3184) {
            ctx->pc = 0x5F3194u;
            goto label_5f3194;
        }
    }
    ctx->pc = 0x5F318Cu;
    // 0x5f318c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f318cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f3190: 0x90730002  lbu         $s3, 0x2($v1)
    ctx->pc = 0x5f3190u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_5f3194:
    // 0x5f3194: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5f3194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3198: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x5F3198u;
    SET_GPR_U32(ctx, 31, 0x5F31A0u);
    ctx->pc = 0x5F319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3198u;
    // 0x5f319c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x5F3198u, 0x5F31A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F31A0u;
label_5f31a0:
    // 0x5f31a0: 0xc167380  jal         func_59CE00
    ctx->pc = 0x5F31A0u;
    SET_GPR_U32(ctx, 31, 0x5F31A8u);
    ctx->pc = 0x59CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE00u, 0x5F31A0u, 0x5F31A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F31A8u;
label_5f31a8:
    // 0x5f31a8: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x5f31a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x5f31ac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5f31acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f31b0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5f31b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x5f31b4: 0xc167250  jal         func_59C940
    ctx->pc = 0x5F31B4u;
    SET_GPR_U32(ctx, 31, 0x5F31BCu);
    ctx->pc = 0x5F31B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F31B4u;
    // 0x5f31b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x5F31B4u, 0x5F31BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F31BCu;
label_5f31bc:
    // 0x5f31bc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5F31BCu;
    {
        const bool branch_taken_0x5f31bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f31bc) {
            ctx->pc = 0x5F3214u;
            goto label_5f3214;
        }
    }
    ctx->pc = 0x5F31C4u;
label_5f31c4:
    // 0x5f31c4: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F31C4u;
    SET_GPR_U32(ctx, 31, 0x5F31CCu);
    ctx->pc = 0x5F31C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F31C4u;
    // 0x5f31c8: 0x15a080  sll         $s4, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F31C4u, 0x5F31CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F31CCu;
label_5f31cc:
    // 0x5f31cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f31ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f31d0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F31D0u;
    {
        const bool branch_taken_0x5f31d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F31D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F31D0u;
        // 0x5f31d4: 0x26320024  addiu       $s2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f31d0) {
            ctx->pc = 0x5F31ECu;
            goto label_5f31ec;
        }
    }
    ctx->pc = 0x5F31D8u;
    // 0x5f31d8: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f31d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f31dc: 0x12a20003  beq         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F31DCu;
    {
        const bool branch_taken_0x5f31dc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F31E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F31DCu;
        // 0x5f31e0: 0x2541021  addu        $v0, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f31dc) {
            ctx->pc = 0x5F31ECu;
            goto label_5f31ec;
        }
    }
    ctx->pc = 0x5F31E4u;
    // 0x5f31e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f31e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f31e8: 0x90730002  lbu         $s3, 0x2($v1)
    ctx->pc = 0x5f31e8u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_5f31ec:
    // 0x5f31ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5f31ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f31f0: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x5F31F0u;
    SET_GPR_U32(ctx, 31, 0x5F31F8u);
    ctx->pc = 0x5F31F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F31F0u;
    // 0x5f31f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x5F31F0u, 0x5F31F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F31F8u;
label_5f31f8:
    // 0x5f31f8: 0xc167380  jal         func_59CE00
    ctx->pc = 0x5F31F8u;
    SET_GPR_U32(ctx, 31, 0x5F3200u);
    ctx->pc = 0x59CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE00u, 0x5F31F8u, 0x5F3200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3200u;
label_5f3200:
    // 0x5f3200: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x5f3200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x5f3204: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5f3204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f3208: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5f3208u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x5f320c: 0xc167250  jal         func_59C940
    ctx->pc = 0x5F320Cu;
    SET_GPR_U32(ctx, 31, 0x5F3214u);
    ctx->pc = 0x5F3210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F320Cu;
    // 0x5f3210: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x5F320Cu, 0x5F3214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3214u;
label_5f3214:
    // 0x5f3214: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F3214u;
    SET_GPR_U32(ctx, 31, 0x5F321Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F3214u, 0x5F321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F321Cu;
label_5f321c:
    // 0x5f321c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5f321cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3220: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f3220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3224: 0x16420013  bne         $s2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5F3224u;
    {
        const bool branch_taken_0x5f3224 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F3228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3224u;
        // 0x5f3228: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3224) {
            ctx->pc = 0x5F3274u;
            goto label_5f3274;
        }
    }
    ctx->pc = 0x5F322Cu;
    // 0x5f322c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F322Cu;
    SET_GPR_U32(ctx, 31, 0x5F3234u);
    ctx->pc = 0x5F3230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F322Cu;
    // 0x5f3230: 0x158080  sll         $s0, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F322Cu, 0x5F3234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3234u;
label_5f3234:
    // 0x5f3234: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5F3234u;
    SET_GPR_U32(ctx, 31, 0x5F323Cu);
    ctx->pc = 0x5F3238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3234u;
    // 0x5f3238: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5F3234u, 0x5F323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F323Cu;
label_5f323c:
    // 0x5f323c: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x5f323cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x5f3240: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f3240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3244: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5f3244u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3248: 0x8c450064  lw          $a1, 0x64($v0)
    ctx->pc = 0x5f3248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x5f324c: 0xc17ccb2  jal         func_5F32C8
    ctx->pc = 0x5F324Cu;
    SET_GPR_U32(ctx, 31, 0x5F3254u);
    ctx->pc = 0x5F3250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F324Cu;
    // 0x5f3250: 0x8c660024  lw          $a2, 0x24($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F32C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F32C8u, 0x5F324Cu, 0x5F3254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3254u;
label_5f3254:
    // 0x5f3254: 0xae200098  sw          $zero, 0x98($s1)
    ctx->pc = 0x5f3254u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 0));
    // 0x5f3258: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x5f3258u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x5f325c: 0xae2000bc  sw          $zero, 0xBC($s1)
    ctx->pc = 0x5f325cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 0));
    // 0x5f3260: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x5f3260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x5f3264: 0xa23200c4  sb          $s2, 0xC4($s1)
    ctx->pc = 0x5f3264u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 18));
    // 0x5f3268: 0xae2200c0  sw          $v0, 0xC0($s1)
    ctx->pc = 0x5f3268u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
    // 0x5f326c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5F326Cu;
    {
        const bool branch_taken_0x5f326c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F326Cu;
        // 0x5f3270: 0xa22000c5  sb          $zero, 0xC5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f326c) {
            ctx->pc = 0x5F32A4u;
            goto label_5f32a4;
        }
    }
    ctx->pc = 0x5F3274u;
label_5f3274:
    // 0x5f3274: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F3274u;
    SET_GPR_U32(ctx, 31, 0x5F327Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F3274u, 0x5F327Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F327Cu;
label_5f327c:
    // 0x5f327c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f327cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f3280: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F3280u;
    {
        const bool branch_taken_0x5f3280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F3284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3280u;
        // 0x5f3284: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3280) {
            ctx->pc = 0x5F32A8u;
            goto label_5f32a8;
        }
    }
    ctx->pc = 0x5F3288u;
    // 0x5f3288: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f3288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f328c: 0x56a20007  bnel        $s5, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F328Cu;
    {
        const bool branch_taken_0x5f328c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f328c) {
            ctx->pc = 0x5F3290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F328Cu;
            // 0x5f3290: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F32ACu;
            goto label_5f32ac;
        }
    }
    ctx->pc = 0x5F3294u;
    // 0x5f3294: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F3294u;
    SET_GPR_U32(ctx, 31, 0x5F329Cu);
    ctx->pc = 0x5F3298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3294u;
    // 0x5f3298: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F3294u, 0x5F329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F329Cu;
label_5f329c:
    // 0x5f329c: 0xae2000bc  sw          $zero, 0xBC($s1)
    ctx->pc = 0x5f329cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 0));
    // 0x5f32a0: 0xae200098  sw          $zero, 0x98($s1)
    ctx->pc = 0x5f32a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 0));
label_5f32a4:
    // 0x5f32a4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5f32a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5f32a8:
    // 0x5f32a8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5f32a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5f32ac:
    // 0x5f32ac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5f32acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f32b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5f32b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f32b4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5f32b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f32b8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5f32b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f32bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f32bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f32c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F32C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F32C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F32C0u;
        // 0x5f32c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F32C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F32C8u;
}
