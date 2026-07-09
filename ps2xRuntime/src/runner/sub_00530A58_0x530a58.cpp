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

// Function: sub_00530A58
// Address: 0x530a58 - 0x530b90
void sub_00530A58_0x530a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00530A58_0x530a58");
#endif

    switch (ctx->pc) {
        case 0x530a9cu: goto label_530a9c;
        case 0x530ab0u: goto label_530ab0;
        case 0x530ac0u: goto label_530ac0;
        case 0x530accu: goto label_530acc;
        case 0x530b00u: goto label_530b00;
        case 0x530b14u: goto label_530b14;
        case 0x530b50u: goto label_530b50;
        case 0x530b5cu: goto label_530b5c;
        case 0x530b70u: goto label_530b70;
        default: break;
    }

    ctx->pc = 0x530a58u;

    // 0x530a58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x530a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x530a5c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x530a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x530a60: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x530a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x530a64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x530a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x530a68: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x530a68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530a6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x530a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x530a70: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x530a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x530a74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x530a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x530a78: 0x8e2300a0  lw          $v1, 0xA0($s1)
    ctx->pc = 0x530a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x530a7c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x530A7Cu;
    {
        const bool branch_taken_0x530a7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x530A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530A7Cu;
        // 0x530a80: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530a7c) {
            ctx->pc = 0x530A94u;
            goto label_530a94;
        }
    }
    ctx->pc = 0x530A84u;
    // 0x530a84: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x530A84u;
    {
        const bool branch_taken_0x530a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x530A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530A84u;
        // 0x530a88: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530a84) {
            ctx->pc = 0x530B08u;
            goto label_530b08;
        }
    }
    ctx->pc = 0x530A8Cu;
    // 0x530a8c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x530A8Cu;
    {
        const bool branch_taken_0x530a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x530A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530A8Cu;
        // 0x530a90: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530a8c) {
            ctx->pc = 0x530B78u;
            goto label_530b78;
        }
    }
    ctx->pc = 0x530A94u;
label_530a94:
    // 0x530a94: 0xc14bf1e  jal         func_52FC78
    ctx->pc = 0x530A94u;
    SET_GPR_U32(ctx, 31, 0x530A9Cu);
    ctx->pc = 0x530A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530A94u;
    // 0x530a98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52FC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52FC78u, 0x530A94u, 0x530A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530A9Cu;
label_530a9c:
    // 0x530a9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x530a9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530aa0: 0x12400034  beqz        $s2, . + 4 + (0x34 << 2)
    ctx->pc = 0x530AA0u;
    {
        const bool branch_taken_0x530aa0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x530AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530AA0u;
        // 0x530aa4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530aa0) {
            ctx->pc = 0x530B74u;
            goto label_530b74;
        }
    }
    ctx->pc = 0x530AA8u;
    // 0x530aa8: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x530AA8u;
    SET_GPR_U32(ctx, 31, 0x530AB0u);
    ctx->pc = 0x530AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530AA8u;
    // 0x530aac: 0x92440008  lbu         $a0, 0x8($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x530AA8u, 0x530AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530AB0u;
label_530ab0:
    // 0x530ab0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x530ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530ab4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x530ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x530ab8: 0xc129814  jal         func_4A6050
    ctx->pc = 0x530AB8u;
    SET_GPR_U32(ctx, 31, 0x530AC0u);
    ctx->pc = 0x530ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530AB8u;
    // 0x530abc: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x530AB8u, 0x530AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530AC0u;
label_530ac0:
    // 0x530ac0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x530ac0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530ac4: 0xc12a89c  jal         func_4AA270
    ctx->pc = 0x530AC4u;
    SET_GPR_U32(ctx, 31, 0x530ACCu);
    ctx->pc = 0x530AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530AC4u;
    // 0x530ac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AA270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AA270u, 0x530AC4u, 0x530ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530ACCu;
label_530acc:
    // 0x530acc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x530accu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530ad0: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x530ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x530ad4: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x530ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x530ad8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x530ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x530adc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x530adcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x530ae0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x530AE0u;
    {
        const bool branch_taken_0x530ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x530ae0) {
            ctx->pc = 0x530AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x530AE0u;
            // 0x530ae4: 0xc4600310  lwc1        $f0, 0x310($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x530AE8u;
            goto label_530ae8;
        }
    }
    ctx->pc = 0x530AE8u;
label_530ae8:
    // 0x530ae8: 0xe62000f4  swc1        $f0, 0xF4($s1)
    ctx->pc = 0x530ae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 244), bits); }
    // 0x530aec: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x530aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x530af0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x530af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530af4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x530af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530af8: 0xc14bf4c  jal         func_52FD30
    ctx->pc = 0x530AF8u;
    SET_GPR_U32(ctx, 31, 0x530B00u);
    ctx->pc = 0x530AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530AF8u;
    // 0x530afc: 0x260600e0  addiu       $a2, $s0, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52FD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52FD30u, 0x530AF8u, 0x530B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530B00u;
label_530b00:
    // 0x530b00: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x530B00u;
    {
        const bool branch_taken_0x530b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x530B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530B00u;
        // 0x530b04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530b00) {
            ctx->pc = 0x530B74u;
            goto label_530b74;
        }
    }
    ctx->pc = 0x530B08u;
label_530b08:
    // 0x530b08: 0x8e24010c  lw          $a0, 0x10C($s1)
    ctx->pc = 0x530b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
    // 0x530b0c: 0xc1493c0  jal         func_524F00
    ctx->pc = 0x530B0Cu;
    SET_GPR_U32(ctx, 31, 0x530B14u);
    ctx->pc = 0x530B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530B0Cu;
    // 0x530b10: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F00u, 0x530B0Cu, 0x530B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530B14u;
label_530b14:
    // 0x530b14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x530b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530b18: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x530b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x530b1c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x530b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x530b20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x530b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x530b24: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x530B24u;
    {
        const bool branch_taken_0x530b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x530B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530B24u;
        // 0x530b28: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530b24) {
            ctx->pc = 0x530B70u;
            goto label_530b70;
        }
    }
    ctx->pc = 0x530B2Cu;
    // 0x530b2c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x530b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x530b30: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x530B30u;
    {
        const bool branch_taken_0x530b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x530b30) {
            ctx->pc = 0x530B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x530B30u;
            // 0x530b34: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x530B74u;
            goto label_530b74;
        }
    }
    ctx->pc = 0x530B38u;
    // 0x530b38: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x530b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x530b3c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x530b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x530b40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x530B40u;
    {
        const bool branch_taken_0x530b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x530b40) {
            ctx->pc = 0x530B54u;
            goto label_530b54;
        }
    }
    ctx->pc = 0x530B48u;
    // 0x530b48: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x530B48u;
    SET_GPR_U32(ctx, 31, 0x530B50u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x530B48u, 0x530B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530B50u;
label_530b50:
    // 0x530b50: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x530b50u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_530b54:
    // 0x530b54: 0xc1493ca  jal         func_524F28
    ctx->pc = 0x530B54u;
    SET_GPR_U32(ctx, 31, 0x530B5Cu);
    ctx->pc = 0x530B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530B54u;
    // 0x530b58: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F28u, 0x530B54u, 0x530B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530B5Cu;
label_530b5c:
    // 0x530b5c: 0xc60c0020  lwc1        $f12, 0x20($s0)
    ctx->pc = 0x530b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x530b60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x530b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530b64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x530b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530b68: 0xc14c11a  jal         func_530468
    ctx->pc = 0x530B68u;
    SET_GPR_U32(ctx, 31, 0x530B70u);
    ctx->pc = 0x530B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530B68u;
    // 0x530b6c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x530468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x530468u, 0x530B68u, 0x530B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530B70u;
label_530b70:
    // 0x530b70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x530b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_530b74:
    // 0x530b74: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x530b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_530b78:
    // 0x530b78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x530b78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x530b7c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x530b7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x530b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x530b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x530b84: 0x3e00008  jr          $ra
    ctx->pc = 0x530B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x530B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530B84u;
        // 0x530b88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x530B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x530B8Cu;
    // 0x530b8c: 0x0  nop
    ctx->pc = 0x530b8cu;
    // NOP
}
