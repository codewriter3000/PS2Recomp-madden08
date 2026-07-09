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

// Function: sub_00611C00
// Address: 0x611c00 - 0x611e10
void sub_00611C00_0x611c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00611C00_0x611c00");
#endif

    switch (ctx->pc) {
        case 0x611c3cu: goto label_611c3c;
        case 0x611c7cu: goto label_611c7c;
        case 0x611cc8u: goto label_611cc8;
        case 0x611cd8u: goto label_611cd8;
        case 0x611d20u: goto label_611d20;
        case 0x611d28u: goto label_611d28;
        case 0x611d40u: goto label_611d40;
        case 0x611d50u: goto label_611d50;
        case 0x611d60u: goto label_611d60;
        case 0x611d6cu: goto label_611d6c;
        case 0x611d7cu: goto label_611d7c;
        case 0x611d8cu: goto label_611d8c;
        case 0x611db8u: goto label_611db8;
        default: break;
    }

    ctx->pc = 0x611c00u;

    // 0x611c00: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x611c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x611c04: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x611c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x611c08: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x611c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x611c0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x611c0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611c10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x611c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x611c14: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x611c14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611c18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x611c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x611c1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x611c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x611c20: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x611c20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611c24: 0xe7b80070  swc1        $f24, 0x70($sp)
    ctx->pc = 0x611c24u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x611c28: 0xe7b70068  swc1        $f23, 0x68($sp)
    ctx->pc = 0x611c28u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x611c2c: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x611c2cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x611c30: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x611c30u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x611c34: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x611C34u;
    SET_GPR_U32(ctx, 31, 0x611C3Cu);
    ctx->pc = 0x611C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611C34u;
    // 0x611c38: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x611C34u, 0x611C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611C3Cu;
label_611c3c:
    // 0x611c3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x611c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611c40: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x611C40u;
    {
        const bool branch_taken_0x611c40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x611C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611C40u;
        // 0x611c44: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611c40) {
            ctx->pc = 0x611C68u;
            goto label_611c68;
        }
    }
    ctx->pc = 0x611C48u;
    // 0x611c48: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x611C48u;
    {
        const bool branch_taken_0x611c48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x611C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611C48u;
        // 0x611c4c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611c48) {
            ctx->pc = 0x611C68u;
            goto label_611c68;
        }
    }
    ctx->pc = 0x611C50u;
    // 0x611c50: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x611C50u;
    {
        const bool branch_taken_0x611c50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x611C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611C50u;
        // 0x611c54: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611c50) {
            ctx->pc = 0x611C68u;
            goto label_611c68;
        }
    }
    ctx->pc = 0x611C58u;
    // 0x611c58: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x611C58u;
    {
        const bool branch_taken_0x611c58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x611C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611C58u;
        // 0x611c5c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611c58) {
            ctx->pc = 0x611C68u;
            goto label_611c68;
        }
    }
    ctx->pc = 0x611C60u;
    // 0x611c60: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x611C60u;
    {
        const bool branch_taken_0x611c60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x611C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611C60u;
        // 0x611c64: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611c60) {
            ctx->pc = 0x611C88u;
            goto label_611c88;
        }
    }
    ctx->pc = 0x611C68u;
label_611c68:
    // 0x611c68: 0x93829c5d  lbu         $v0, -0x63A3($gp)
    ctx->pc = 0x611c68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941789)));
    // 0x611c6c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x611C6Cu;
    {
        const bool branch_taken_0x611c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x611C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611C6Cu;
        // 0x611c70: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611c6c) {
            ctx->pc = 0x611C88u;
            goto label_611c88;
        }
    }
    ctx->pc = 0x611C74u;
    // 0x611c74: 0xc194906  jal         func_652418
    ctx->pc = 0x611C74u;
    SET_GPR_U32(ctx, 31, 0x611C7Cu);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x611C74u, 0x611C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611C7Cu;
label_611c7c:
    // 0x611c7c: 0x93839c5c  lbu         $v1, -0x63A4($gp)
    ctx->pc = 0x611c7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941788)));
    // 0x611c80: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x611c80u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x611c84: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x611c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_611c88:
    // 0x611c88: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x611c88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x611c8c: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x611C8Cu;
    {
        const bool branch_taken_0x611c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x611c8c) {
            ctx->pc = 0x611C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x611C8Cu;
            // 0x611c90: 0x8e22004c  lw          $v0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x611CF8u;
            goto label_611cf8;
        }
    }
    ctx->pc = 0x611C94u;
    // 0x611c94: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x611c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x611c98: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x611C98u;
    {
        const bool branch_taken_0x611c98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x611C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611C98u;
        // 0x611c9c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611c98) {
            ctx->pc = 0x611CF4u;
            goto label_611cf4;
        }
    }
    ctx->pc = 0x611CA0u;
    // 0x611ca0: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x611CA0u;
    {
        const bool branch_taken_0x611ca0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x611CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611CA0u;
        // 0x611ca4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611ca0) {
            ctx->pc = 0x611CF4u;
            goto label_611cf4;
        }
    }
    ctx->pc = 0x611CA8u;
    // 0x611ca8: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x611CA8u;
    {
        const bool branch_taken_0x611ca8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x611CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611CA8u;
        // 0x611cac: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611ca8) {
            ctx->pc = 0x611CF4u;
            goto label_611cf4;
        }
    }
    ctx->pc = 0x611CB0u;
    // 0x611cb0: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x611CB0u;
    {
        const bool branch_taken_0x611cb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x611CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611CB0u;
        // 0x611cb4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611cb0) {
            ctx->pc = 0x611CF4u;
            goto label_611cf4;
        }
    }
    ctx->pc = 0x611CB8u;
    // 0x611cb8: 0x5202000f  beql        $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x611CB8u;
    {
        const bool branch_taken_0x611cb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x611cb8) {
            ctx->pc = 0x611CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x611CB8u;
            // 0x611cbc: 0x8e22004c  lw          $v0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x611CF8u;
            goto label_611cf8;
        }
    }
    ctx->pc = 0x611CC0u;
    // 0x611cc0: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x611CC0u;
    SET_GPR_U32(ctx, 31, 0x611CC8u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x611CC0u, 0x611CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611CC8u;
label_611cc8:
    // 0x611cc8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x611CC8u;
    {
        const bool branch_taken_0x611cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x611cc8) {
            ctx->pc = 0x611CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x611CC8u;
            // 0x611ccc: 0x8e22004c  lw          $v0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x611CF8u;
            goto label_611cf8;
        }
    }
    ctx->pc = 0x611CD0u;
    // 0x611cd0: 0xc194906  jal         func_652418
    ctx->pc = 0x611CD0u;
    SET_GPR_U32(ctx, 31, 0x611CD8u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x611CD0u, 0x611CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611CD8u;
label_611cd8:
    // 0x611cd8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x611CD8u;
    {
        const bool branch_taken_0x611cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x611cd8) {
            ctx->pc = 0x611CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x611CD8u;
            // 0x611cdc: 0x8e22004c  lw          $v0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x611CF8u;
            goto label_611cf8;
        }
    }
    ctx->pc = 0x611CE0u;
    // 0x611ce0: 0x56400005  bnel        $s2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x611CE0u;
    {
        const bool branch_taken_0x611ce0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x611ce0) {
            ctx->pc = 0x611CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x611CE0u;
            // 0x611ce4: 0x8e22004c  lw          $v0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x611CF8u;
            goto label_611cf8;
        }
    }
    ctx->pc = 0x611CE8u;
    // 0x611ce8: 0x93829c5d  lbu         $v0, -0x63A3($gp)
    ctx->pc = 0x611ce8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941789)));
    // 0x611cec: 0x5040003c  beql        $v0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x611CECu;
    {
        const bool branch_taken_0x611cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x611cec) {
            ctx->pc = 0x611CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x611CECu;
            // 0x611cf0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x611DE0u;
            goto label_611de0;
        }
    }
    ctx->pc = 0x611CF4u;
label_611cf4:
    // 0x611cf4: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x611cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_611cf8:
    // 0x611cf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x611cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x611cfc: 0x10430037  beq         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x611CFCu;
    {
        const bool branch_taken_0x611cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x611D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611CFCu;
        // 0x611d00: 0x2602fffb  addiu       $v0, $s0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611cfc) {
            ctx->pc = 0x611DDCu;
            goto label_611ddc;
        }
    }
    ctx->pc = 0x611D04u;
    // 0x611d04: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x611d04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x611d08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x611D08u;
    {
        const bool branch_taken_0x611d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x611d08) {
            ctx->pc = 0x611D18u;
            goto label_611d18;
        }
    }
    ctx->pc = 0x611D10u;
    // 0x611d10: 0x16430033  bne         $s2, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x611D10u;
    {
        const bool branch_taken_0x611d10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x611D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611D10u;
        // 0x611d14: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611d10) {
            ctx->pc = 0x611DE0u;
            goto label_611de0;
        }
    }
    ctx->pc = 0x611D18u;
label_611d18:
    // 0x611d18: 0xc18446a  jal         func_6111A8
    ctx->pc = 0x611D18u;
    SET_GPR_U32(ctx, 31, 0x611D20u);
    ctx->pc = 0x611D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611D18u;
    // 0x611d1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6111A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6111A8u, 0x611D18u, 0x611D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611D20u;
label_611d20:
    // 0x611d20: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x611D20u;
    SET_GPR_U32(ctx, 31, 0x611D28u);
    ctx->pc = 0x611D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611D20u;
    // 0x611d24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x611D20u, 0x611D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611D28u;
label_611d28:
    // 0x611d28: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x611D28u;
    {
        const bool branch_taken_0x611d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x611d28) {
            ctx->pc = 0x611D38u;
            goto label_611d38;
        }
    }
    ctx->pc = 0x611D30u;
    // 0x611d30: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x611D30u;
    {
        const bool branch_taken_0x611d30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x611d30) {
            ctx->pc = 0x611D48u;
            goto label_611d48;
        }
    }
    ctx->pc = 0x611D38u;
label_611d38:
    // 0x611d38: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x611D38u;
    SET_GPR_U32(ctx, 31, 0x611D40u);
    ctx->pc = 0x611D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611D38u;
    // 0x611d3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x611D38u, 0x611D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611D40u;
label_611d40:
    // 0x611d40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x611D40u;
    {
        const bool branch_taken_0x611d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x611D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611D40u;
        // 0x611d44: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x611d40) {
            ctx->pc = 0x611D54u;
            goto label_611d54;
        }
    }
    ctx->pc = 0x611D48u;
label_611d48:
    // 0x611d48: 0xc1845a4  jal         func_611690
    ctx->pc = 0x611D48u;
    SET_GPR_U32(ctx, 31, 0x611D50u);
    ctx->pc = 0x611690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611690u, 0x611D48u, 0x611D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611D50u;
label_611d50:
    // 0x611d50: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x611d50u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_611d54:
    // 0x611d54: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x611d54u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x611d58: 0xc1845fa  jal         func_6117E8
    ctx->pc = 0x611D58u;
    SET_GPR_U32(ctx, 31, 0x611D60u);
    ctx->pc = 0x611D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611D58u;
    // 0x611d5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6117E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6117E8u, 0x611D58u, 0x611D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611D60u;
label_611d60:
    // 0x611d60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x611d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611d64: 0xc184646  jal         func_611918
    ctx->pc = 0x611D64u;
    SET_GPR_U32(ctx, 31, 0x611D6Cu);
    ctx->pc = 0x611D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611D64u;
    // 0x611d68: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x611918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611918u, 0x611D64u, 0x611D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611D6Cu;
label_611d6c:
    // 0x611d6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x611d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611d70: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x611d70u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x611d74: 0xc18468c  jal         func_611A30
    ctx->pc = 0x611D74u;
    SET_GPR_U32(ctx, 31, 0x611D7Cu);
    ctx->pc = 0x611D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611D74u;
    // 0x611d78: 0x46000606  mov.s       $f24, $f0 (Delay Slot)
    ctx->f[24] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x611A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611A30u, 0x611D74u, 0x611D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611D7Cu;
label_611d7c:
    // 0x611d7c: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x611d7cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x611d80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x611d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611d84: 0xc1846aa  jal         func_611AA8
    ctx->pc = 0x611D84u;
    SET_GPR_U32(ctx, 31, 0x611D8Cu);
    ctx->pc = 0x611D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611D84u;
    // 0x611d88: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x611AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611AA8u, 0x611D84u, 0x611D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611D8Cu;
label_611d8c:
    // 0x611d8c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x611d8cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x611d90: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x611d90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x611d94: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x611d94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x611d98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x611d98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611d9c: 0x0  nop
    ctx->pc = 0x611d9cu;
    // NOP
    // 0x611da0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x611da0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x611da4: 0x0  nop
    ctx->pc = 0x611da4u;
    // NOP
    // 0x611da8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x611DA8u;
    {
        const bool branch_taken_0x611da8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x611DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611DA8u;
        // 0x611dac: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611da8) {
            ctx->pc = 0x611DBCu;
            goto label_611dbc;
        }
    }
    ctx->pc = 0x611DB0u;
    // 0x611db0: 0xc1846d0  jal         func_611B40
    ctx->pc = 0x611DB0u;
    SET_GPR_U32(ctx, 31, 0x611DB8u);
    ctx->pc = 0x611DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611DB0u;
    // 0x611db4: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x611B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611B40u, 0x611DB0u, 0x611DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611DB8u;
label_611db8:
    // 0x611db8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x611db8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_611dbc:
    // 0x611dbc: 0x4600b824  .word       0x4600B824                   # cvt.w.s     $f0, $f23 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x611dbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[23]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x611dc0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x611dc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x611dc4: 0xe6350044  swc1        $f21, 0x44($s1)
    ctx->pc = 0x611dc4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x611dc8: 0xe6340024  swc1        $f20, 0x24($s1)
    ctx->pc = 0x611dc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x611dcc: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x611dccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
    // 0x611dd0: 0xa2220055  sb          $v0, 0x55($s1)
    ctx->pc = 0x611dd0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 85), (uint8_t)GPR_U32(ctx, 2));
    // 0x611dd4: 0xe6380014  swc1        $f24, 0x14($s1)
    ctx->pc = 0x611dd4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x611dd8: 0xe6340020  swc1        $f20, 0x20($s1)
    ctx->pc = 0x611dd8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
label_611ddc:
    // 0x611ddc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x611ddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_611de0:
    // 0x611de0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x611de0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x611de4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x611de4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x611de8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x611de8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x611dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x611decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x611df0: 0xc7b80070  lwc1        $f24, 0x70($sp)
    ctx->pc = 0x611df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x611df4: 0xc7b70068  lwc1        $f23, 0x68($sp)
    ctx->pc = 0x611df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x611df8: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x611df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x611dfc: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x611dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x611e00: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x611e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x611e04: 0x3e00008  jr          $ra
    ctx->pc = 0x611E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x611E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611E04u;
        // 0x611e08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611E0Cu;
    // 0x611e0c: 0x0  nop
    ctx->pc = 0x611e0cu;
    // NOP
}
