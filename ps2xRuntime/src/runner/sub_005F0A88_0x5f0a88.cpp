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

// Function: sub_005F0A88
// Address: 0x5f0a88 - 0x5f0d40
void sub_005F0A88_0x5f0a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F0A88_0x5f0a88");
#endif

    switch (ctx->pc) {
        case 0x5f0accu: goto label_5f0acc;
        case 0x5f0ad8u: goto label_5f0ad8;
        case 0x5f0ae0u: goto label_5f0ae0;
        case 0x5f0c74u: goto label_5f0c74;
        case 0x5f0c84u: goto label_5f0c84;
        case 0x5f0c94u: goto label_5f0c94;
        case 0x5f0c9cu: goto label_5f0c9c;
        case 0x5f0ca4u: goto label_5f0ca4;
        case 0x5f0cacu: goto label_5f0cac;
        case 0x5f0cbcu: goto label_5f0cbc;
        case 0x5f0cc8u: goto label_5f0cc8;
        case 0x5f0cd4u: goto label_5f0cd4;
        case 0x5f0cf8u: goto label_5f0cf8;
        case 0x5f0d00u: goto label_5f0d00;
        case 0x5f0d08u: goto label_5f0d08;
        case 0x5f0d10u: goto label_5f0d10;
        default: break;
    }

    ctx->pc = 0x5f0a88u;

    // 0x5f0a88: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5f0a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5f0a8c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5f0a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5f0a90: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5f0a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5f0a94: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x5f0a94u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0a98: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x5f0a98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5f0a9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5f0a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0aa0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5f0aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5f0aa4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5f0aa4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5f0aa8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5f0aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5f0aac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5f0aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5f0ab0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5f0ab0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0ab4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5f0ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5f0ab8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5f0ab8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0abc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5f0abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5f0ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f0ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f0ac4: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5F0AC4u;
    SET_GPR_U32(ctx, 31, 0x5F0ACCu);
    ctx->pc = 0x5F0AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0AC4u;
    // 0x5f0ac8: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5F0AC4u, 0x5F0ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0ACCu;
label_5f0acc:
    // 0x5f0acc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5f0accu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0ad0: 0xc179d0e  jal         func_5E7438
    ctx->pc = 0x5F0AD0u;
    SET_GPR_U32(ctx, 31, 0x5F0AD8u);
    ctx->pc = 0x5F0AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0AD0u;
    // 0x5f0ad4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7438u, 0x5F0AD0u, 0x5F0AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0AD8u;
label_5f0ad8:
    // 0x5f0ad8: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5F0AD8u;
    SET_GPR_U32(ctx, 31, 0x5F0AE0u);
    ctx->pc = 0x5F0ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0AD8u;
    // 0x5f0adc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5F0AD8u, 0x5F0AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0AE0u;
label_5f0ae0:
    // 0x5f0ae0: 0x56c2008c  bnel        $s6, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x5F0AE0u;
    {
        const bool branch_taken_0x5f0ae0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f0ae0) {
            ctx->pc = 0x5F0AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F0AE0u;
            // 0x5f0ae4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F0D14u;
            goto label_5f0d14;
        }
    }
    ctx->pc = 0x5F0AE8u;
    // 0x5f0ae8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5f0ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5f0aec: 0x12020022  beq         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5F0AECu;
    {
        const bool branch_taken_0x5f0aec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F0AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0AECu;
        // 0x5f0af0: 0x2e020006  sltiu       $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0aec) {
            ctx->pc = 0x5F0B78u;
            goto label_5f0b78;
        }
    }
    ctx->pc = 0x5F0AF4u;
    // 0x5f0af4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F0AF4u;
    {
        const bool branch_taken_0x5f0af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0AF4u;
        // 0x5f0af8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0af4) {
            ctx->pc = 0x5F0B1Cu;
            goto label_5f0b1c;
        }
    }
    ctx->pc = 0x5F0AFCu;
    // 0x5f0afc: 0x12020051  beq         $s0, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x5F0AFCu;
    {
        const bool branch_taken_0x5f0afc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F0B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0AFCu;
        // 0x5f0b00: 0x2e020004  sltiu       $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0afc) {
            ctx->pc = 0x5F0C44u;
            goto label_5f0c44;
        }
    }
    ctx->pc = 0x5F0B04u;
    // 0x5f0b04: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5F0B04u;
    {
        const bool branch_taken_0x5f0b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0B04u;
        // 0x5f0b08: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0b04) {
            ctx->pc = 0x5F0B68u;
            goto label_5f0b68;
        }
    }
    ctx->pc = 0x5F0B0Cu;
    // 0x5f0b0c: 0x52020013  beql        $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5F0B0Cu;
    {
        const bool branch_taken_0x5f0b0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f0b0c) {
            ctx->pc = 0x5F0B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F0B0Cu;
            // 0x5f0b10: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F0B5Cu;
            goto label_5f0b5c;
        }
    }
    ctx->pc = 0x5F0B14u;
    // 0x5f0b14: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x5F0B14u;
    {
        const bool branch_taken_0x5f0b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f0b14) {
            ctx->pc = 0x5F0C64u;
            goto label_5f0c64;
        }
    }
    ctx->pc = 0x5F0B1Cu;
label_5f0b1c:
    // 0x5f0b1c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x5f0b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5f0b20: 0x12030035  beq         $s0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x5F0B20u;
    {
        const bool branch_taken_0x5f0b20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x5F0B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0B20u;
        // 0x5f0b24: 0x2e020012  sltiu       $v0, $s0, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0b20) {
            ctx->pc = 0x5F0BF8u;
            goto label_5f0bf8;
        }
    }
    ctx->pc = 0x5F0B28u;
    // 0x5f0b28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F0B28u;
    {
        const bool branch_taken_0x5f0b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0B28u;
        // 0x5f0b2c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0b28) {
            ctx->pc = 0x5F0B40u;
            goto label_5f0b40;
        }
    }
    ctx->pc = 0x5F0B30u;
    // 0x5f0b30: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5F0B30u;
    {
        const bool branch_taken_0x5f0b30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f0b30) {
            ctx->pc = 0x5F0B90u;
            goto label_5f0b90;
        }
    }
    ctx->pc = 0x5F0B38u;
    // 0x5f0b38: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x5F0B38u;
    {
        const bool branch_taken_0x5f0b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f0b38) {
            ctx->pc = 0x5F0C64u;
            goto label_5f0c64;
        }
    }
    ctx->pc = 0x5F0B40u;
label_5f0b40:
    // 0x5f0b40: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x5f0b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x5f0b44: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5F0B44u;
    {
        const bool branch_taken_0x5f0b44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F0B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0B44u;
        // 0x5f0b48: 0x24020071  addiu       $v0, $zero, 0x71 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0b44) {
            ctx->pc = 0x5F0B88u;
            goto label_5f0b88;
        }
    }
    ctx->pc = 0x5F0B4Cu;
    // 0x5f0b4c: 0x5202000e  beql        $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5F0B4Cu;
    {
        const bool branch_taken_0x5f0b4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f0b4c) {
            ctx->pc = 0x5F0B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F0B4Cu;
            // 0x5f0b50: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F0B88u;
            goto label_5f0b88;
        }
    }
    ctx->pc = 0x5F0B54u;
    // 0x5f0b54: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x5F0B54u;
    {
        const bool branch_taken_0x5f0b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f0b54) {
            ctx->pc = 0x5F0C64u;
            goto label_5f0c64;
        }
    }
    ctx->pc = 0x5F0B5Cu;
label_5f0b5c:
    // 0x5f0b5c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x5f0b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5f0b60: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x5F0B60u;
    {
        const bool branch_taken_0x5f0b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0B60u;
        // 0x5f0b64: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0b60) {
            ctx->pc = 0x5F0C50u;
            goto label_5f0c50;
        }
    }
    ctx->pc = 0x5F0B68u;
label_5f0b68:
    // 0x5f0b68: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f0b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f0b6c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x5f0b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5f0b70: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x5F0B70u;
    {
        const bool branch_taken_0x5f0b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0B70u;
        // 0x5f0b74: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0b70) {
            ctx->pc = 0x5F0C50u;
            goto label_5f0c50;
        }
    }
    ctx->pc = 0x5F0B78u;
label_5f0b78:
    // 0x5f0b78: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f0b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f0b7c: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x5f0b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5f0b80: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x5F0B80u;
    {
        const bool branch_taken_0x5f0b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0B80u;
        // 0x5f0b84: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0b80) {
            ctx->pc = 0x5F0C50u;
            goto label_5f0c50;
        }
    }
    ctx->pc = 0x5F0B88u;
label_5f0b88:
    // 0x5f0b88: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x5F0B88u;
    {
        const bool branch_taken_0x5f0b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0B88u;
        // 0x5f0b8c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0b88) {
            ctx->pc = 0x5F0C64u;
            goto label_5f0c64;
        }
    }
    ctx->pc = 0x5F0B90u;
label_5f0b90:
    // 0x5f0b90: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f0b90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f0b94: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f0b94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f0b98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f0b98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f0b9c: 0x0  nop
    ctx->pc = 0x5f0b9cu;
    // NOP
    // 0x5f0ba0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f0ba0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f0ba4: 0x0  nop
    ctx->pc = 0x5f0ba4u;
    // NOP
    // 0x5f0ba8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5F0BA8u;
    {
        const bool branch_taken_0x5f0ba8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f0ba8) {
            ctx->pc = 0x5F0BC0u;
            goto label_5f0bc0;
        }
    }
    ctx->pc = 0x5F0BB0u;
    // 0x5f0bb0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f0bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f0bb4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x5f0bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5f0bb8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5F0BB8u;
    {
        const bool branch_taken_0x5f0bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0BB8u;
        // 0x5f0bbc: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0bb8) {
            ctx->pc = 0x5F0C50u;
            goto label_5f0c50;
        }
    }
    ctx->pc = 0x5F0BC0u;
label_5f0bc0:
    // 0x5f0bc0: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f0bc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f0bc4: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f0bc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f0bc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f0bc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f0bcc: 0x0  nop
    ctx->pc = 0x5f0bccu;
    // NOP
    // 0x5f0bd0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f0bd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f0bd4: 0x0  nop
    ctx->pc = 0x5f0bd4u;
    // NOP
    // 0x5f0bd8: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x5F0BD8u;
    {
        const bool branch_taken_0x5f0bd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f0bd8) {
            ctx->pc = 0x5F0C64u;
            goto label_5f0c64;
        }
    }
    ctx->pc = 0x5F0BE0u;
    // 0x5f0be0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f0be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f0be4: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x5f0be4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f0be8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5f0be8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f0bec: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5f0becu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f0bf0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5F0BF0u;
    {
        const bool branch_taken_0x5f0bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0BF0u;
        // 0x5f0bf4: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0bf0) {
            ctx->pc = 0x5F0C5Cu;
            goto label_5f0c5c;
        }
    }
    ctx->pc = 0x5F0BF8u;
label_5f0bf8:
    // 0x5f0bf8: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f0bf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f0bfc: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f0bfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f0c00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f0c00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f0c04: 0x0  nop
    ctx->pc = 0x5f0c04u;
    // NOP
    // 0x5f0c08: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f0c08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f0c0c: 0x0  nop
    ctx->pc = 0x5f0c0cu;
    // NOP
    // 0x5f0c10: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5F0C10u;
    {
        const bool branch_taken_0x5f0c10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F0C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0C10u;
        // 0x5f0c14: 0x2403000f  addiu       $v1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0c10) {
            ctx->pc = 0x5F0C24u;
            goto label_5f0c24;
        }
    }
    ctx->pc = 0x5F0C18u;
    // 0x5f0c18: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f0c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f0c1c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5F0C1Cu;
    {
        const bool branch_taken_0x5f0c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0C1Cu;
        // 0x5f0c20: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0c1c) {
            ctx->pc = 0x5F0C50u;
            goto label_5f0c50;
        }
    }
    ctx->pc = 0x5F0C24u;
label_5f0c24:
    // 0x5f0c24: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f0c24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f0c28: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f0c28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f0c2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f0c2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f0c30: 0x0  nop
    ctx->pc = 0x5f0c30u;
    // NOP
    // 0x5f0c34: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f0c34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f0c38: 0x0  nop
    ctx->pc = 0x5f0c38u;
    // NOP
    // 0x5f0c3c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5F0C3Cu;
    {
        const bool branch_taken_0x5f0c3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f0c3c) {
            ctx->pc = 0x5F0C64u;
            goto label_5f0c64;
        }
    }
    ctx->pc = 0x5F0C44u;
label_5f0c44:
    // 0x5f0c44: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f0c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f0c48: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x5f0c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5f0c4c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5f0c4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f0c50:
    // 0x5f0c50: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5f0c50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f0c54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f0c54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f0c58: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5f0c58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f0c5c:
    // 0x5f0c5c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f0c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f0c60: 0xac430034  sw          $v1, 0x34($v0)
    ctx->pc = 0x5f0c60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
label_5f0c64:
    // 0x5f0c64: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x5F0C64u;
    {
        const bool branch_taken_0x5f0c64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0C64u;
        // 0x5f0c68: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0c64) {
            ctx->pc = 0x5F0CACu;
            goto label_5f0cac;
        }
    }
    ctx->pc = 0x5F0C6Cu;
    // 0x5f0c6c: 0xc16b3f0  jal         func_5ACFC0
    ctx->pc = 0x5F0C6Cu;
    SET_GPR_U32(ctx, 31, 0x5F0C74u);
    ctx->pc = 0x5F0C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0C6Cu;
    // 0x5f0c70: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACFC0u, 0x5F0C6Cu, 0x5F0C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0C74u;
label_5f0c74:
    // 0x5f0c74: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5F0C74u;
    {
        const bool branch_taken_0x5f0c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0C74u;
        // 0x5f0c78: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0c74) {
            ctx->pc = 0x5F0CACu;
            goto label_5f0cac;
        }
    }
    ctx->pc = 0x5F0C7Cu;
    // 0x5f0c7c: 0xc16b384  jal         func_5ACE10
    ctx->pc = 0x5F0C7Cu;
    SET_GPR_U32(ctx, 31, 0x5F0C84u);
    ctx->pc = 0x5F0C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0C7Cu;
    // 0x5f0c80: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACE10u, 0x5F0C7Cu, 0x5F0C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0C84u;
label_5f0c84:
    // 0x5f0c84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5f0c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0c88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f0c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0c8c: 0xc16845a  jal         func_5A1168
    ctx->pc = 0x5F0C8Cu;
    SET_GPR_U32(ctx, 31, 0x5F0C94u);
    ctx->pc = 0x5F0C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0C8Cu;
    // 0x5f0c90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1168u, 0x5F0C8Cu, 0x5F0C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0C94u;
label_5f0c94:
    // 0x5f0c94: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x5F0C94u;
    SET_GPR_U32(ctx, 31, 0x5F0C9Cu);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x5F0C94u, 0x5F0C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0C9Cu;
label_5f0c9c:
    // 0x5f0c9c: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x5F0C9Cu;
    SET_GPR_U32(ctx, 31, 0x5F0CA4u);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x5F0C9Cu, 0x5F0CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0CA4u;
label_5f0ca4:
    // 0x5f0ca4: 0xc189d52  jal         func_627548
    ctx->pc = 0x5F0CA4u;
    SET_GPR_U32(ctx, 31, 0x5F0CACu);
    ctx->pc = 0x627548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627548u, 0x5F0CA4u, 0x5F0CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0CACu;
label_5f0cac:
    // 0x5f0cac: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x5F0CACu;
    {
        const bool branch_taken_0x5f0cac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0CACu;
        // 0x5f0cb0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0cac) {
            ctx->pc = 0x5F0D10u;
            goto label_5f0d10;
        }
    }
    ctx->pc = 0x5F0CB4u;
    // 0x5f0cb4: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F0CB4u;
    SET_GPR_U32(ctx, 31, 0x5F0CBCu);
    ctx->pc = 0x5F0CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0CB4u;
    // 0x5f0cb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F0CB4u, 0x5F0CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0CBCu;
label_5f0cbc:
    // 0x5f0cbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f0cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0cc0: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F0CC0u;
    SET_GPR_U32(ctx, 31, 0x5F0CC8u);
    ctx->pc = 0x5F0CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0CC0u;
    // 0x5f0cc4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F0CC0u, 0x5F0CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0CC8u;
label_5f0cc8:
    // 0x5f0cc8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5f0cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0ccc: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F0CCCu;
    SET_GPR_U32(ctx, 31, 0x5F0CD4u);
    ctx->pc = 0x5F0CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0CCCu;
    // 0x5f0cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F0CCCu, 0x5F0CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0CD4u;
label_5f0cd4:
    // 0x5f0cd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5f0cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f0cd8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5f0cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x5f0cdc: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x5f0cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x5f0ce0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f0ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f0ce4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f0ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f0ce8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f0ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f0cec: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f0cecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f0cf0: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F0CF0u;
    SET_GPR_U32(ctx, 31, 0x5F0CF8u);
    ctx->pc = 0x5F0CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0CF0u;
    // 0x5f0cf4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F0CF0u, 0x5F0CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0CF8u;
label_5f0cf8:
    // 0x5f0cf8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F0CF8u;
    SET_GPR_U32(ctx, 31, 0x5F0D00u);
    ctx->pc = 0x5F0CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0CF8u;
    // 0x5f0cfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F0CF8u, 0x5F0D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0D00u;
label_5f0d00:
    // 0x5f0d00: 0xc154890  jal         func_552240
    ctx->pc = 0x5F0D00u;
    SET_GPR_U32(ctx, 31, 0x5F0D08u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F0D00u, 0x5F0D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0D08u;
label_5f0d08:
    // 0x5f0d08: 0xc154994  jal         func_552650
    ctx->pc = 0x5F0D08u;
    SET_GPR_U32(ctx, 31, 0x5F0D10u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5F0D08u, 0x5F0D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0D10u;
label_5f0d10:
    // 0x5f0d10: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5f0d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5f0d14:
    // 0x5f0d14: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5f0d14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f0d18: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5f0d18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f0d1c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5f0d1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f0d20: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5f0d20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f0d24: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5f0d24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f0d28: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5f0d28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f0d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f0d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f0d30: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5f0d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f0d34: 0x3e00008  jr          $ra
    ctx->pc = 0x5F0D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F0D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0D34u;
        // 0x5f0d38: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F0D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F0D3Cu;
    // 0x5f0d3c: 0x0  nop
    ctx->pc = 0x5f0d3cu;
    // NOP
}
