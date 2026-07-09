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

// Function: FUN_00524c60
// Address: 0x524c60 - 0x524e58
void FUN_00524c60_0x524c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00524c60_0x524c60");
#endif

    switch (ctx->pc) {
        case 0x524c8cu: goto label_524c8c;
        case 0x524cd4u: goto label_524cd4;
        case 0x524ce8u: goto label_524ce8;
        case 0x524d14u: goto label_524d14;
        case 0x524d28u: goto label_524d28;
        case 0x524d5cu: goto label_524d5c;
        case 0x524d84u: goto label_524d84;
        case 0x524db4u: goto label_524db4;
        case 0x524dd0u: goto label_524dd0;
        case 0x524dd8u: goto label_524dd8;
        case 0x524de8u: goto label_524de8;
        case 0x524df8u: goto label_524df8;
        case 0x524e28u: goto label_524e28;
        default: break;
    }

    ctx->pc = 0x524c60u;

    // 0x524c60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x524c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x524c64: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x524c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x524c68: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x524c68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524c6c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x524c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x524c70: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x524c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x524c74: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x524c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x524c78: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x524c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x524c7c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x524c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x524c80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x524c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x524c84: 0xc1493c0  jal         func_524F00
    ctx->pc = 0x524C84u;
    SET_GPR_U32(ctx, 31, 0x524C8Cu);
    ctx->pc = 0x524C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524C84u;
    // 0x524c88: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F00u, 0x524C84u, 0x524C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524C8Cu;
label_524c8c:
    // 0x524c8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x524c8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524c90: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x524c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x524c94: 0x10740012  beq         $v1, $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x524C94u;
    {
        const bool branch_taken_0x524c94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x524C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524C94u;
        // 0x524c98: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x524c94) {
            ctx->pc = 0x524CE0u;
            goto label_524ce0;
        }
    }
    ctx->pc = 0x524C9Cu;
    // 0x524c9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x524C9Cu;
    {
        const bool branch_taken_0x524c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x524CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524C9Cu;
        // 0x524ca0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524c9c) {
            ctx->pc = 0x524CB4u;
            goto label_524cb4;
        }
    }
    ctx->pc = 0x524CA4u;
    // 0x524ca4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x524CA4u;
    {
        const bool branch_taken_0x524ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x524ca4) {
            ctx->pc = 0x524CCCu;
            goto label_524ccc;
        }
    }
    ctx->pc = 0x524CACu;
    // 0x524cac: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x524CACu;
    {
        const bool branch_taken_0x524cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x524CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524CACu;
        // 0x524cb0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524cac) {
            ctx->pc = 0x524E30u;
            goto label_524e30;
        }
    }
    ctx->pc = 0x524CB4u;
label_524cb4:
    // 0x524cb4: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x524CB4u;
    {
        const bool branch_taken_0x524cb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x524CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524CB4u;
        // 0x524cb8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524cb4) {
            ctx->pc = 0x524DE0u;
            goto label_524de0;
        }
    }
    ctx->pc = 0x524CBCu;
    // 0x524cbc: 0x10620057  beq         $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x524CBCu;
    {
        const bool branch_taken_0x524cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x524CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524CBCu;
        // 0x524cc0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524cbc) {
            ctx->pc = 0x524E1Cu;
            goto label_524e1c;
        }
    }
    ctx->pc = 0x524CC4u;
    // 0x524cc4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x524CC4u;
    {
        const bool branch_taken_0x524cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x524CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524CC4u;
        // 0x524cc8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524cc4) {
            ctx->pc = 0x524E34u;
            goto label_524e34;
        }
    }
    ctx->pc = 0x524CCCu;
label_524ccc:
    // 0x524ccc: 0xc1e9f90  jal         func_7A7E40
    ctx->pc = 0x524CCCu;
    SET_GPR_U32(ctx, 31, 0x524CD4u);
    ctx->pc = 0x524CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524CCCu;
    // 0x524cd0: 0x96240004  lhu         $a0, 0x4($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E40u, 0x524CCCu, 0x524CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524CD4u;
label_524cd4:
    // 0x524cd4: 0x14540057  bne         $v0, $s4, . + 4 + (0x57 << 2)
    ctx->pc = 0x524CD4u;
    {
        const bool branch_taken_0x524cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x524CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524CD4u;
        // 0x524cd8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524cd4) {
            ctx->pc = 0x524E34u;
            goto label_524e34;
        }
    }
    ctx->pc = 0x524CDCu;
    // 0x524cdc: 0xae34000c  sw          $s4, 0xC($s1)
    ctx->pc = 0x524cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 20));
label_524ce0:
    // 0x524ce0: 0xc1491c8  jal         func_524720
    ctx->pc = 0x524CE0u;
    SET_GPR_U32(ctx, 31, 0x524CE8u);
    ctx->pc = 0x524CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524CE0u;
    // 0x524ce4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524720u, 0x524CE0u, 0x524CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524CE8u;
label_524ce8:
    // 0x524ce8: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x524ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x524cec: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x524CECu;
    {
        const bool branch_taken_0x524cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x524CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524CECu;
        // 0x524cf0: 0x3403ffff  ori         $v1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x524cec) {
            ctx->pc = 0x524D28u;
            goto label_524d28;
        }
    }
    ctx->pc = 0x524CF4u;
    // 0x524cf4: 0x96220024  lhu         $v0, 0x24($s1)
    ctx->pc = 0x524cf4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x524cf8: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x524CF8u;
    {
        const bool branch_taken_0x524cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x524cf8) {
            ctx->pc = 0x524CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524CF8u;
            // 0x524cfc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x524D2Cu;
            goto label_524d2c;
        }
    }
    ctx->pc = 0x524D00u;
    // 0x524d00: 0x96220026  lhu         $v0, 0x26($s1)
    ctx->pc = 0x524d00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 38)));
    // 0x524d04: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x524D04u;
    {
        const bool branch_taken_0x524d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x524d04) {
            ctx->pc = 0x524D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524D04u;
            // 0x524d08: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x524D2Cu;
            goto label_524d2c;
        }
    }
    ctx->pc = 0x524D0Cu;
    // 0x524d0c: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x524D0Cu;
    SET_GPR_U32(ctx, 31, 0x524D14u);
    ctx->pc = 0x524D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524D0Cu;
    // 0x524d10: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x524D0Cu, 0x524D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524D14u;
label_524d14:
    // 0x524d14: 0x96240024  lhu         $a0, 0x24($s1)
    ctx->pc = 0x524d14u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x524d18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x524d18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524d1c: 0x96250026  lhu         $a1, 0x26($s1)
    ctx->pc = 0x524d1cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 38)));
    // 0x524d20: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x524D20u;
    SET_GPR_U32(ctx, 31, 0x524D28u);
    ctx->pc = 0x524D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524D20u;
    // 0x524d24: 0x8e260028  lw          $a2, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x524D20u, 0x524D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524D28u;
label_524d28:
    // 0x524d28: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x524d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_524d2c:
    // 0x524d2c: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x524d2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x524d30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x524d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x524d34: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x524d34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x524d38: 0x30900004  andi        $s0, $a0, 0x4
    ctx->pc = 0x524d38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x524d3c: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x524d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x524d40: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x524d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x524d44: 0x2a2800b  movn        $s0, $s5, $v0
    ctx->pc = 0x524d44u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 21));
    // 0x524d48: 0x30840040  andi        $a0, $a0, 0x40
    ctx->pc = 0x524d48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x524d4c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x524D4Cu;
    {
        const bool branch_taken_0x524d4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x524D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524D4Cu;
        // 0x524d50: 0xa3800b  movn        $s0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524d4c) {
            ctx->pc = 0x524D5Cu;
            goto label_524d5c;
        }
    }
    ctx->pc = 0x524D54u;
    // 0x524d54: 0xc1d540c  jal         func_755030
    ctx->pc = 0x524D54u;
    SET_GPR_U32(ctx, 31, 0x524D5Cu);
    ctx->pc = 0x524D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524D54u;
    // 0x524d58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x755030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x755030u, 0x524D54u, 0x524D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524D5Cu;
label_524d5c:
    // 0x524d5c: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x524D5Cu;
    {
        const bool branch_taken_0x524d5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x524D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524D5Cu;
        // 0x524d60: 0x2e020003  sltiu       $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x524d5c) {
            ctx->pc = 0x524DD0u;
            goto label_524dd0;
        }
    }
    ctx->pc = 0x524D64u;
    // 0x524d64: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x524D64u;
    {
        const bool branch_taken_0x524d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x524d64) {
            ctx->pc = 0x524D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524D64u;
            // 0x524d68: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x524D7Cu;
            goto label_524d7c;
        }
    }
    ctx->pc = 0x524D6Cu;
    // 0x524d6c: 0x12120013  beq         $s0, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x524D6Cu;
    {
        const bool branch_taken_0x524d6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x524D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524D6Cu;
        // 0x524d70: 0x3c0600ff  lui         $a2, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524d6c) {
            ctx->pc = 0x524DBCu;
            goto label_524dbc;
        }
    }
    ctx->pc = 0x524D74u;
    // 0x524d74: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x524D74u;
    {
        const bool branch_taken_0x524d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x524d74) {
            ctx->pc = 0x524DD0u;
            goto label_524dd0;
        }
    }
    ctx->pc = 0x524D7Cu;
label_524d7c:
    // 0x524d7c: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x524D7Cu;
    SET_GPR_U32(ctx, 31, 0x524D84u);
    ctx->pc = 0x524D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524D7Cu;
    // 0x524d80: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x524D7Cu, 0x524D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524D84u;
label_524d84:
    // 0x524d84: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x524D84u;
    {
        const bool branch_taken_0x524d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x524D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524D84u;
        // 0x524d88: 0x3c0600ff  lui         $a2, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524d84) {
            ctx->pc = 0x524DBCu;
            goto label_524dbc;
        }
    }
    ctx->pc = 0x524D8Cu;
    // 0x524d8c: 0x16150004  bne         $s0, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x524D8Cu;
    {
        const bool branch_taken_0x524d8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        ctx->pc = 0x524D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524D8Cu;
        // 0x524d90: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524d8c) {
            ctx->pc = 0x524DA0u;
            goto label_524da0;
        }
    }
    ctx->pc = 0x524D94u;
    // 0x524d94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x524d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x524d98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x524D98u;
    {
        const bool branch_taken_0x524d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x524D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524D98u;
        // 0x524d9c: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524d98) {
            ctx->pc = 0x524DA8u;
            goto label_524da8;
        }
    }
    ctx->pc = 0x524DA0u;
label_524da0:
    // 0x524da0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x524da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x524da4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x524da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_524da8:
    // 0x524da8: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x524da8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x524dac: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x524DACu;
    SET_GPR_U32(ctx, 31, 0x524DB4u);
    ctx->pc = 0x524DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524DACu;
    // 0x524db0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x524DACu, 0x524DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524DB4u;
label_524db4:
    // 0x524db4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x524DB4u;
    {
        const bool branch_taken_0x524db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x524db4) {
            ctx->pc = 0x524DD0u;
            goto label_524dd0;
        }
    }
    ctx->pc = 0x524DBCu;
label_524dbc:
    // 0x524dbc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x524dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x524dc0: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x524dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x524dc4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x524dc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x524dc8: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x524DC8u;
    SET_GPR_U32(ctx, 31, 0x524DD0u);
    ctx->pc = 0x524DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524DC8u;
    // 0x524dcc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x524DC8u, 0x524DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524DD0u;
label_524dd0:
    // 0x524dd0: 0xc1d540c  jal         func_755030
    ctx->pc = 0x524DD0u;
    SET_GPR_U32(ctx, 31, 0x524DD8u);
    ctx->pc = 0x524DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524DD0u;
    // 0x524dd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x755030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x755030u, 0x524DD0u, 0x524DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524DD8u;
label_524dd8:
    // 0x524dd8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x524dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x524ddc: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x524ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_524de0:
    // 0x524de0: 0xc1491f4  jal         func_5247D0
    ctx->pc = 0x524DE0u;
    SET_GPR_U32(ctx, 31, 0x524DE8u);
    ctx->pc = 0x5247D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5247D0u, 0x524DE0u, 0x524DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524DE8u;
label_524de8:
    // 0x524de8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x524DE8u;
    {
        const bool branch_taken_0x524de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x524DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524DE8u;
        // 0x524dec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524de8) {
            ctx->pc = 0x524E04u;
            goto label_524e04;
        }
    }
    ctx->pc = 0x524DF0u;
    // 0x524df0: 0xc1491f6  jal         func_5247D8
    ctx->pc = 0x524DF0u;
    SET_GPR_U32(ctx, 31, 0x524DF8u);
    ctx->pc = 0x524DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524DF0u;
    // 0x524df4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5247D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5247D8u, 0x524DF0u, 0x524DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524DF8u;
label_524df8:
    // 0x524df8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x524DF8u;
    {
        const bool branch_taken_0x524df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x524DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524DF8u;
        // 0x524dfc: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x524df8) {
            ctx->pc = 0x524E0Cu;
            goto label_524e0c;
        }
    }
    ctx->pc = 0x524E00u;
    // 0x524e00: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x524e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_524e04:
    // 0x524e04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x524E04u;
    {
        const bool branch_taken_0x524e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x524E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524E04u;
        // 0x524e08: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524e04) {
            ctx->pc = 0x524E1Cu;
            goto label_524e1c;
        }
    }
    ctx->pc = 0x524E0Cu;
label_524e0c:
    // 0x524e0c: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x524e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x524e10: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x524e10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x524e14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x524E14u;
    {
        const bool branch_taken_0x524e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x524E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524E14u;
        // 0x524e18: 0xe6200020  swc1        $f0, 0x20($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x524e14) {
            ctx->pc = 0x524E30u;
            goto label_524e30;
        }
    }
    ctx->pc = 0x524E1Cu;
label_524e1c:
    // 0x524e1c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x524e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x524e20: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x524E20u;
    SET_GPR_U32(ctx, 31, 0x524E28u);
    ctx->pc = 0x524E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524E20u;
    // 0x524e24: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x524E20u, 0x524E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524E28u;
label_524e28:
    // 0x524e28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x524E28u;
    {
        const bool branch_taken_0x524e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x524E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524E28u;
        // 0x524e2c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524e28) {
            ctx->pc = 0x524E34u;
            goto label_524e34;
        }
    }
    ctx->pc = 0x524E30u;
label_524e30:
    // 0x524e30: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x524e30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_524e34:
    // 0x524e34: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x524e34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x524e38: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x524e38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x524e3c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x524e3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x524e40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x524e40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x524e44: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x524e44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x524e48: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x524e48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x524e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x524e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x524e50: 0x3e00008  jr          $ra
    ctx->pc = 0x524E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x524E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524E50u;
        // 0x524e54: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524E58u;
}
