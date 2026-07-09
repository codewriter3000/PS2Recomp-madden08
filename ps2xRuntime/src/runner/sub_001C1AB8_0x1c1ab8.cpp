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

// Function: sub_001C1AB8
// Address: 0x1c1ab8 - 0x1c1d38
void sub_001C1AB8_0x1c1ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1AB8_0x1c1ab8");
#endif

    switch (ctx->pc) {
        case 0x1c1ae4u: goto label_1c1ae4;
        case 0x1c1b00u: goto label_1c1b00;
        case 0x1c1b18u: goto label_1c1b18;
        case 0x1c1b34u: goto label_1c1b34;
        case 0x1c1b50u: goto label_1c1b50;
        case 0x1c1b74u: goto label_1c1b74;
        case 0x1c1b90u: goto label_1c1b90;
        case 0x1c1b98u: goto label_1c1b98;
        case 0x1c1ba8u: goto label_1c1ba8;
        case 0x1c1bbcu: goto label_1c1bbc;
        case 0x1c1be0u: goto label_1c1be0;
        case 0x1c1c00u: goto label_1c1c00;
        case 0x1c1c10u: goto label_1c1c10;
        case 0x1c1c40u: goto label_1c1c40;
        case 0x1c1c60u: goto label_1c1c60;
        case 0x1c1c70u: goto label_1c1c70;
        case 0x1c1c88u: goto label_1c1c88;
        case 0x1c1ca4u: goto label_1c1ca4;
        case 0x1c1cc4u: goto label_1c1cc4;
        case 0x1c1cf4u: goto label_1c1cf4;
        case 0x1c1cfcu: goto label_1c1cfc;
        case 0x1c1d08u: goto label_1c1d08;
        default: break;
    }

    ctx->pc = 0x1c1ab8u;

    // 0x1c1ab8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1c1ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1c1abc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1c1abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c1ac0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c1ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1ac4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1c1ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1c1ac8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1c1ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1c1acc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1ad0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1c1ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1c1ad4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c1ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c1ad8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c1ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c1adc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1C1ADCu;
    SET_GPR_U32(ctx, 31, 0x1C1AE4u);
    ctx->pc = 0x1C1AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1ADCu;
    // 0x1c1ae0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1C1ADCu, 0x1C1AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1AE4u;
label_1c1ae4:
    // 0x1c1ae4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c1ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c1ae8: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1c1ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1c1aec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c1aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c1af0: 0x24840fc8  addiu       $a0, $a0, 0xFC8
    ctx->pc = 0x1c1af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4040));
    // 0x1c1af4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c1af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1af8: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1C1AF8u;
    SET_GPR_U32(ctx, 31, 0x1C1B00u);
    ctx->pc = 0x1C1AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1AF8u;
    // 0x1c1afc: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1C1AF8u, 0x1C1B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B00u;
label_1c1b00:
    // 0x1c1b00: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1c1b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x1c1b04: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1c1b04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1c1b08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b0c: 0x34a54246  ori         $a1, $a1, 0x4246
    ctx->pc = 0x1c1b0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16966);
    // 0x1c1b10: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1C1B10u;
    SET_GPR_U32(ctx, 31, 0x1C1B18u);
    ctx->pc = 0x1C1B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B10u;
    // 0x1c1b14: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1C1B10u, 0x1C1B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B18u;
label_1c1b18:
    // 0x1c1b18: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C1B18u;
    {
        const bool branch_taken_0x1c1b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B18u;
        // 0x1c1b1c: 0x3c054c50  lui         $a1, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b18) {
            ctx->pc = 0x1C1B3Cu;
            goto label_1c1b3c;
        }
    }
    ctx->pc = 0x1C1B20u;
    // 0x1c1b20: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1c1b20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1c1b24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b28: 0x34a54246  ori         $a1, $a1, 0x4246
    ctx->pc = 0x1c1b28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16966);
    // 0x1c1b2c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1C1B2Cu;
    SET_GPR_U32(ctx, 31, 0x1C1B34u);
    ctx->pc = 0x1C1B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B2Cu;
    // 0x1c1b30: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1C1B2Cu, 0x1C1B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B34u;
label_1c1b34:
    // 0x1c1b34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b38: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1c1b38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
label_1c1b3c:
    // 0x1c1b3c: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1c1b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1c1b40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b44: 0x34a54246  ori         $a1, $a1, 0x4246
    ctx->pc = 0x1c1b44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16966);
    // 0x1c1b48: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1C1B48u;
    SET_GPR_U32(ctx, 31, 0x1C1B50u);
    ctx->pc = 0x1C1B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B48u;
    // 0x1c1b4c: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1C1B48u, 0x1C1B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B50u;
label_1c1b50:
    // 0x1c1b50: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C1B50u;
    {
        const bool branch_taken_0x1c1b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1b50) {
            ctx->pc = 0x1C1B90u;
            goto label_1c1b90;
        }
    }
    ctx->pc = 0x1C1B58u;
    // 0x1c1b58: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C1B58u;
    {
        const bool branch_taken_0x1c1b58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B58u;
        // 0x1c1b5c: 0x3c054c50  lui         $a1, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b58) {
            ctx->pc = 0x1C1B7Cu;
            goto label_1c1b7c;
        }
    }
    ctx->pc = 0x1C1B60u;
    // 0x1c1b60: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1c1b60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1c1b64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b68: 0x34a54246  ori         $a1, $a1, 0x4246
    ctx->pc = 0x1c1b68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16966);
    // 0x1c1b6c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1C1B6Cu;
    SET_GPR_U32(ctx, 31, 0x1C1B74u);
    ctx->pc = 0x1C1B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B6Cu;
    // 0x1c1b70: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1C1B6Cu, 0x1C1B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B74u;
label_1c1b74:
    // 0x1c1b74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C1B74u;
    {
        const bool branch_taken_0x1c1b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1B74u;
        // 0x1c1b78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1b74) {
            ctx->pc = 0x1C1B90u;
            goto label_1c1b90;
        }
    }
    ctx->pc = 0x1C1B7Cu;
label_1c1b7c:
    // 0x1c1b7c: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1c1b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1c1b80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1b84: 0x34a54246  ori         $a1, $a1, 0x4246
    ctx->pc = 0x1c1b84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16966);
    // 0x1c1b88: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1C1B88u;
    SET_GPR_U32(ctx, 31, 0x1C1B90u);
    ctx->pc = 0x1C1B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1B88u;
    // 0x1c1b8c: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1C1B88u, 0x1C1B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B90u;
label_1c1b90:
    // 0x1c1b90: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1C1B90u;
    SET_GPR_U32(ctx, 31, 0x1C1B98u);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1C1B90u, 0x1C1B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1B98u;
label_1c1b98:
    // 0x1c1b98: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1c1b98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1c1b9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c1b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1ba0: 0xc070384  jal         func_1C0E10
    ctx->pc = 0x1C1BA0u;
    SET_GPR_U32(ctx, 31, 0x1C1BA8u);
    ctx->pc = 0x1C1BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1BA0u;
    // 0x1c1ba4: 0x248439a0  addiu       $a0, $a0, 0x39A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0E10u, 0x1C1BA0u, 0x1C1BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1BA8u;
label_1c1ba8:
    // 0x1c1ba8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1ba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1bac: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C1BACu;
    {
        const bool branch_taken_0x1c1bac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BACu;
        // 0x1c1bb0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1bac) {
            ctx->pc = 0x1C1BE8u;
            goto label_1c1be8;
        }
    }
    ctx->pc = 0x1C1BB4u;
    // 0x1c1bb4: 0xc0703a0  jal         func_1C0E80
    ctx->pc = 0x1C1BB4u;
    SET_GPR_U32(ctx, 31, 0x1C1BBCu);
    ctx->pc = 0x1C0E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0E80u, 0x1C1BB4u, 0x1C1BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1BBCu;
label_1c1bbc:
    // 0x1c1bbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1bc0: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C1BC0u;
    {
        const bool branch_taken_0x1c1bc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BC0u;
        // 0x1c1bc4: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1bc0) {
            ctx->pc = 0x1C1BE8u;
            goto label_1c1be8;
        }
    }
    ctx->pc = 0x1C1BC8u;
    // 0x1c1bc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1bcc: 0x24a50790  addiu       $a1, $a1, 0x790
    ctx->pc = 0x1c1bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1936));
    // 0x1c1bd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c1bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1bd4: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x1c1bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1c1bd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1BD8u;
    SET_GPR_U32(ctx, 31, 0x1C1BE0u);
    ctx->pc = 0x1C1BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1BD8u;
    // 0x1c1bdc: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1BD8u, 0x1C1BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1BE0u;
label_1c1be0:
    // 0x1c1be0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C1BE0u;
    {
        const bool branch_taken_0x1c1be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BE0u;
        // 0x1c1be4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1be0) {
            ctx->pc = 0x1C1C00u;
            goto label_1c1c00;
        }
    }
    ctx->pc = 0x1C1BE8u;
label_1c1be8:
    // 0x1c1be8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1bec: 0x24a50790  addiu       $a1, $a1, 0x790
    ctx->pc = 0x1c1becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1936));
    // 0x1c1bf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c1bf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1bf4: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x1c1bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1c1bf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1BF8u;
    SET_GPR_U32(ctx, 31, 0x1C1C00u);
    ctx->pc = 0x1C1BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1BF8u;
    // 0x1c1bfc: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1BF8u, 0x1C1C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1C00u;
label_1c1c00:
    // 0x1c1c00: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1C00u;
    {
        const bool branch_taken_0x1c1c00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C00u;
        // 0x1c1c04: 0xaf80d7a4  sw          $zero, -0x285C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294956964), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1c00) {
            ctx->pc = 0x1C1C10u;
            goto label_1c1c10;
        }
    }
    ctx->pc = 0x1C1C08u;
    // 0x1c1c08: 0xc18ce54  jal         func_633950
    ctx->pc = 0x1C1C08u;
    SET_GPR_U32(ctx, 31, 0x1C1C10u);
    ctx->pc = 0x1C1C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1C08u;
    // 0x1c1c0c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x1C1C08u, 0x1C1C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1C10u;
label_1c1c10:
    // 0x1c1c10: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c1c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c1c14: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c1c14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c1c18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c1c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c1c1c: 0x24a50fe0  addiu       $a1, $a1, 0xFE0
    ctx->pc = 0x1c1c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4064));
    // 0x1c1c20: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1c1c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1c1c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c28: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c1c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c1c2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c1c2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c30: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1c1c30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c1c34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c1c34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1C38u;
    SET_GPR_U32(ctx, 31, 0x1C1C40u);
    ctx->pc = 0x1C1C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1C38u;
    // 0x1c1c3c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1C38u, 0x1C1C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1C40u;
label_1c1c40:
    // 0x1c1c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c44: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1c1c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1c1c48: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C1C48u;
    {
        const bool branch_taken_0x1c1c48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C1C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C48u;
        // 0x1c1c4c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1c48) {
            ctx->pc = 0x1C1CB4u;
            goto label_1c1cb4;
        }
    }
    ctx->pc = 0x1C1C50u;
    // 0x1c1c50: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x1c1c50u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x1c1c54: 0x3c120012  lui         $s2, 0x12
    ctx->pc = 0x1c1c54u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)18 << 16));
    // 0x1c1c58: 0x24110015  addiu       $s1, $zero, 0x15
    ctx->pc = 0x1c1c58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1c1c5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c1c60:
    // 0x1c1c60: 0x26657330  addiu       $a1, $s3, 0x7330
    ctx->pc = 0x1c1c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 29488));
    // 0x1c1c64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c1c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1C68u;
    SET_GPR_U32(ctx, 31, 0x1C1C70u);
    ctx->pc = 0x1C1C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1C68u;
    // 0x1c1c6c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1C68u, 0x1C1C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1C70u;
label_1c1c70:
    // 0x1c1c70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c74: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C1C74u;
    {
        const bool branch_taken_0x1c1c74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C74u;
        // 0x1c1c78: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1c74) {
            ctx->pc = 0x1C1CA8u;
            goto label_1c1ca8;
        }
    }
    ctx->pc = 0x1C1C7Cu;
    // 0x1c1c7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1C80u;
    SET_GPR_U32(ctx, 31, 0x1C1C88u);
    ctx->pc = 0x1C1C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1C80u;
    // 0x1c1c84: 0x26451030  addiu       $a1, $s2, 0x1030 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1C80u, 0x1C1C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1C88u;
label_1c1c88:
    // 0x1c1c88: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1c1c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1c8c: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1c1c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1c1c90: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x1c1c90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x1c1c94: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1c1c94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1c1c98: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x1c1c98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x1c1c9c: 0xc192602  jal         func_649808
    ctx->pc = 0x1C1C9Cu;
    SET_GPR_U32(ctx, 31, 0x1C1CA4u);
    ctx->pc = 0x1C1CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1C9Cu;
    // 0x1c1ca0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649808u, 0x1C1C9Cu, 0x1C1CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1CA4u;
label_1c1ca4:
    // 0x1c1ca4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1ca8:
    // 0x1c1ca8: 0x1611ffed  bne         $s0, $s1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1C1CA8u;
    {
        const bool branch_taken_0x1c1ca8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x1C1CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CA8u;
        // 0x1c1cac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1ca8) {
            ctx->pc = 0x1C1C60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c1c60;
        }
    }
    ctx->pc = 0x1C1CB0u;
    // 0x1c1cb0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c1cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c1cb4:
    // 0x1c1cb4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C1CB4u;
    {
        const bool branch_taken_0x1c1cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1cb4) {
            ctx->pc = 0x1C1CE0u;
            goto label_1c1ce0;
        }
    }
    ctx->pc = 0x1C1CBCu;
    // 0x1c1cbc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C1CBCu;
    SET_GPR_U32(ctx, 31, 0x1C1CC4u);
    ctx->pc = 0x1C1CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1CBCu;
    // 0x1c1cc0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C1CBCu, 0x1C1CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1CC4u;
label_1c1cc4:
    // 0x1c1cc4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c1cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c1cc8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c1cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c1ccc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c1cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c1cd0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1c1cd0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c1cd4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1c1cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1c1cd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1cdc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1c1cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1c1ce0:
    // 0x1c1ce0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1CE0u;
    {
        const bool branch_taken_0x1c1ce0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1CE0u;
        // 0x1c1ce4: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1ce0) {
            ctx->pc = 0x1C1CF4u;
            goto label_1c1cf4;
        }
    }
    ctx->pc = 0x1C1CE8u;
    // 0x1c1ce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1cec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1CECu;
    SET_GPR_U32(ctx, 31, 0x1C1CF4u);
    ctx->pc = 0x1C1CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1CECu;
    // 0x1c1cf0: 0x24a51058  addiu       $a1, $a1, 0x1058 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1CECu, 0x1C1CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1CF4u;
label_1c1cf4:
    // 0x1c1cf4: 0xc06a2f4  jal         func_1A8BD0
    ctx->pc = 0x1C1CF4u;
    SET_GPR_U32(ctx, 31, 0x1C1CFCu);
    ctx->pc = 0x1A8BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8BD0u, 0x1C1CF4u, 0x1C1CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1CFCu;
label_1c1cfc:
    // 0x1c1cfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1d00: 0xc19e0d6  jal         func_678358
    ctx->pc = 0x1C1D00u;
    SET_GPR_U32(ctx, 31, 0x1C1D08u);
    ctx->pc = 0x1C1D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1D00u;
    // 0x1c1d04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678358u, 0x1C1D00u, 0x1C1D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1D08u;
label_1c1d08:
    // 0x1c1d08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c1d08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1d0c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1c1d0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c1d10: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1c1d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c1d14: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1c1d14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c1d18: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c1d18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c1d1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c1d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1d20: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D20u;
        // 0x1c1d24: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1D28u;
    // 0x1c1d28: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c1d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c1d2c: 0x0  nop
    ctx->pc = 0x1c1d2cu;
    // NOP
    // 0x1c1d30: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c1d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c1d34: 0x0  nop
    ctx->pc = 0x1c1d34u;
    // NOP
}
