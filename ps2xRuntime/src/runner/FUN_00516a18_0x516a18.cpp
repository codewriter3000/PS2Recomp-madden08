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

// Function: FUN_00516a18
// Address: 0x516a18 - 0x516cc0
void FUN_00516a18_0x516a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00516a18_0x516a18");
#endif

    switch (ctx->pc) {
        case 0x516a5cu: goto label_516a5c;
        case 0x516ac8u: goto label_516ac8;
        case 0x516ad8u: goto label_516ad8;
        case 0x516af4u: goto label_516af4;
        case 0x516b44u: goto label_516b44;
        case 0x516b88u: goto label_516b88;
        case 0x516b90u: goto label_516b90;
        case 0x516bd0u: goto label_516bd0;
        case 0x516c00u: goto label_516c00;
        case 0x516c10u: goto label_516c10;
        case 0x516c90u: goto label_516c90;
        default: break;
    }

    ctx->pc = 0x516a18u;

    // 0x516a18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x516a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x516a1c: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x516a1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x516a20: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x516a20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516a24: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x516a24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x516a28: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x516a28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x516a2c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x516a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x516a30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x516a30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516a34: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x516a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x516a38: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x516a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x516a3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x516a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x516a40: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x516a40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x516a44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x516a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x516a48: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x516a48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x516a4c: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x516a4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x516a50: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x516a50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x516a54: 0xc14583e  jal         func_5160F8
    ctx->pc = 0x516A54u;
    SET_GPR_U32(ctx, 31, 0x516A5Cu);
    ctx->pc = 0x516A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516A54u;
    // 0x516a58: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5160F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5160F8u, 0x516A54u, 0x516A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516A5Cu;
label_516a5c:
    // 0x516a5c: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x516a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x516a60: 0x10700089  beq         $v1, $s0, . + 4 + (0x89 << 2)
    ctx->pc = 0x516A60u;
    {
        const bool branch_taken_0x516a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x516a60) {
            ctx->pc = 0x516C88u;
            goto label_516c88;
        }
    }
    ctx->pc = 0x516A68u;
    // 0x516a68: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x516A68u;
    {
        const bool branch_taken_0x516a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x516A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516A68u;
        // 0x516a6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516a68) {
            ctx->pc = 0x516A80u;
            goto label_516a80;
        }
    }
    ctx->pc = 0x516A70u;
    // 0x516a70: 0x10620072  beq         $v1, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x516A70u;
    {
        const bool branch_taken_0x516a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x516A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516A70u;
        // 0x516a74: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516a70) {
            ctx->pc = 0x516C3Cu;
            goto label_516c3c;
        }
    }
    ctx->pc = 0x516A78u;
    // 0x516a78: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x516A78u;
    {
        const bool branch_taken_0x516a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516A78u;
        // 0x516a7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516a78) {
            ctx->pc = 0x516CA4u;
            goto label_516ca4;
        }
    }
    ctx->pc = 0x516A80u;
label_516a80:
    // 0x516a80: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x516a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x516a84: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x516a84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x516a88: 0x14c2000c  bne         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x516A88u;
    {
        const bool branch_taken_0x516a88 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x516A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516A88u;
        // 0x516a8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516a88) {
            ctx->pc = 0x516ABCu;
            goto label_516abc;
        }
    }
    ctx->pc = 0x516A90u;
    // 0x516a90: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x516a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x516a94: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x516a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516a98: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x516a98u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x516a9c: 0x0  nop
    ctx->pc = 0x516a9cu;
    // NOP
    // 0x516aa0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x516AA0u;
    {
        const bool branch_taken_0x516aa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x516AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516AA0u;
        // 0x516aa4: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x516aa0) {
            ctx->pc = 0x516ABCu;
            goto label_516abc;
        }
    }
    ctx->pc = 0x516AA8u;
    // 0x516aa8: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x516aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516aac: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x516aacu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x516ab0: 0x0  nop
    ctx->pc = 0x516ab0u;
    // NOP
    // 0x516ab4: 0x45010054  bc1t        . + 4 + (0x54 << 2)
    ctx->pc = 0x516AB4u;
    {
        const bool branch_taken_0x516ab4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x516ab4) {
            ctx->pc = 0x516C08u;
            goto label_516c08;
        }
    }
    ctx->pc = 0x516ABCu;
label_516abc:
    // 0x516abc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x516abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516ac0: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x516AC0u;
    SET_GPR_U32(ctx, 31, 0x516AC8u);
    ctx->pc = 0x516AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516AC0u;
    // 0x516ac4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x516AC0u, 0x516AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516AC8u;
label_516ac8:
    // 0x516ac8: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x516AC8u;
    {
        const bool branch_taken_0x516ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x516ac8) {
            ctx->pc = 0x516C08u;
            goto label_516c08;
        }
    }
    ctx->pc = 0x516AD0u;
    // 0x516ad0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x516AD0u;
    SET_GPR_U32(ctx, 31, 0x516AD8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x516AD0u, 0x516AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516AD8u;
label_516ad8:
    // 0x516ad8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x516ad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516adc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x516adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x516ae0: 0x16020016  bne         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x516AE0u;
    {
        const bool branch_taken_0x516ae0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x516ae0) {
            ctx->pc = 0x516B3Cu;
            goto label_516b3c;
        }
    }
    ctx->pc = 0x516AE8u;
    // 0x516ae8: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x516ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x516aec: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x516AECu;
    SET_GPR_U32(ctx, 31, 0x516AF4u);
    ctx->pc = 0x516AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516AECu;
    // 0x516af0: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x516AECu, 0x516AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516AF4u;
label_516af4:
    // 0x516af4: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x516af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x516af8: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x516af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x516afc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x516afcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x516b00: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x516B00u;
    {
        const bool branch_taken_0x516b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x516B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516B00u;
        // 0x516b04: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516b00) {
            ctx->pc = 0x516B3Cu;
            goto label_516b3c;
        }
    }
    ctx->pc = 0x516B08u;
    // 0x516b08: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x516b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x516b0c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x516b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x516b10: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x516b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x516b14: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x516b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x516b18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516b18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516b1c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x516b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x516b20: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x516b20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x516b24: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x516b24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x516b28: 0xa2240214  sb          $a0, 0x214($s1)
    ctx->pc = 0x516b28u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x516b2c: 0xae250210  sw          $a1, 0x210($s1)
    ctx->pc = 0x516b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 5));
    // 0x516b30: 0xae25020c  sw          $a1, 0x20C($s1)
    ctx->pc = 0x516b30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 5));
    // 0x516b34: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x516B34u;
    {
        const bool branch_taken_0x516b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516B34u;
        // 0x516b38: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516b34) {
            ctx->pc = 0x516C08u;
            goto label_516c08;
        }
    }
    ctx->pc = 0x516B3Cu;
label_516b3c:
    // 0x516b3c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x516B3Cu;
    SET_GPR_U32(ctx, 31, 0x516B44u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x516B3Cu, 0x516B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516B44u;
label_516b44:
    // 0x516b44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x516b44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516b48: 0x1860002f  blez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x516B48u;
    {
        const bool branch_taken_0x516b48 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x516B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516B48u;
        // 0x516b4c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x516b48) {
            ctx->pc = 0x516C08u;
            goto label_516c08;
        }
    }
    ctx->pc = 0x516B50u;
    // 0x516b50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x516B50u;
    {
        const bool branch_taken_0x516b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x516B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516B50u;
        // 0x516b54: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516b50) {
            ctx->pc = 0x516B64u;
            goto label_516b64;
        }
    }
    ctx->pc = 0x516B58u;
    // 0x516b58: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x516b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x516b5c: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x516B5Cu;
    {
        const bool branch_taken_0x516b5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x516B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516B5Cu;
        // 0x516b60: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516b5c) {
            ctx->pc = 0x516C08u;
            goto label_516c08;
        }
    }
    ctx->pc = 0x516B64u;
label_516b64:
    // 0x516b64: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x516b64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x516b68: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x516b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x516b6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x516b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516b70: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x516b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516b74: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x516b74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
    // 0x516b78: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x516b78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x516b7c: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x516b7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x516b80: 0xc14df66  jal         func_537D98
    ctx->pc = 0x516B80u;
    SET_GPR_U32(ctx, 31, 0x516B88u);
    ctx->pc = 0x516B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516B80u;
    // 0x516b84: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x516B80u, 0x516B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516B88u;
label_516b88:
    // 0x516b88: 0xc15709a  jal         func_55C268
    ctx->pc = 0x516B88u;
    SET_GPR_U32(ctx, 31, 0x516B90u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x516B88u, 0x516B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516B90u;
label_516b90:
    // 0x516b90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x516b90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516b94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x516b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x516b98: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x516B98u;
    {
        const bool branch_taken_0x516b98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x516B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516B98u;
        // 0x516b9c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x516b98) {
            ctx->pc = 0x516BC8u;
            goto label_516bc8;
        }
    }
    ctx->pc = 0x516BA0u;
    // 0x516ba0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x516BA0u;
    {
        const bool branch_taken_0x516ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516BA0u;
        // 0x516ba4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516ba0) {
            ctx->pc = 0x516BB8u;
            goto label_516bb8;
        }
    }
    ctx->pc = 0x516BA8u;
    // 0x516ba8: 0x5213000d  beql        $s0, $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x516BA8u;
    {
        const bool branch_taken_0x516ba8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x516ba8) {
            ctx->pc = 0x516BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516BA8u;
            // 0x516bac: 0xa23003fc  sb          $s0, 0x3FC($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x516BE0u;
            goto label_516be0;
        }
    }
    ctx->pc = 0x516BB0u;
    // 0x516bb0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x516BB0u;
    {
        const bool branch_taken_0x516bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516BB0u;
        // 0x516bb4: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516bb0) {
            ctx->pc = 0x516BE4u;
            goto label_516be4;
        }
    }
    ctx->pc = 0x516BB8u;
label_516bb8:
    // 0x516bb8: 0x52020009  beql        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x516BB8u;
    {
        const bool branch_taken_0x516bb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x516bb8) {
            ctx->pc = 0x516BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516BB8u;
            // 0x516bbc: 0xa23303fc  sb          $s3, 0x3FC($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x516BE0u;
            goto label_516be0;
        }
    }
    ctx->pc = 0x516BC0u;
    // 0x516bc0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x516BC0u;
    {
        const bool branch_taken_0x516bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516BC0u;
        // 0x516bc4: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516bc0) {
            ctx->pc = 0x516BE4u;
            goto label_516be4;
        }
    }
    ctx->pc = 0x516BC8u;
label_516bc8:
    // 0x516bc8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x516BC8u;
    SET_GPR_U32(ctx, 31, 0x516BD0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x516BC8u, 0x516BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516BD0u;
label_516bd0:
    // 0x516bd0: 0x14500002  bne         $v0, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x516BD0u;
    {
        const bool branch_taken_0x516bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x516BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516BD0u;
        // 0x516bd4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516bd0) {
            ctx->pc = 0x516BDCu;
            goto label_516bdc;
        }
    }
    ctx->pc = 0x516BD8u;
    // 0x516bd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x516bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_516bdc:
    // 0x516bdc: 0xa22303fc  sb          $v1, 0x3FC($s1)
    ctx->pc = 0x516bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 3));
label_516be0:
    // 0x516be0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x516be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
label_516be4:
    // 0x516be4: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x516be4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x516be8: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x516be8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x516bec: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x516becu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516bf0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x516bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x516bf4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x516bf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x516bf8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x516BF8u;
    SET_GPR_U32(ctx, 31, 0x516C00u);
    ctx->pc = 0x516BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516BF8u;
    // 0x516bfc: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x516BF8u, 0x516C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516C00u;
label_516c00:
    // 0x516c00: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x516c00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x516c04: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x516c04u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
label_516c08:
    // 0x516c08: 0xc15709a  jal         func_55C268
    ctx->pc = 0x516C08u;
    SET_GPR_U32(ctx, 31, 0x516C10u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x516C08u, 0x516C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516C10u;
label_516c10:
    // 0x516c10: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x516c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x516c14: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x516C14u;
    {
        const bool branch_taken_0x516c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x516C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516C14u;
        // 0x516c18: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516c14) {
            ctx->pc = 0x516CA0u;
            goto label_516ca0;
        }
    }
    ctx->pc = 0x516C1Cu;
    // 0x516c1c: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x516c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x516c20: 0x34213c00  ori         $at, $at, 0x3C00
    ctx->pc = 0x516c20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15360);
    // 0x516c24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516c24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516c28: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x516c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x516c2c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x516c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x516c30: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x516c30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x516c34: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x516C34u;
    {
        const bool branch_taken_0x516c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516C34u;
        // 0x516c38: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x516c34) {
            ctx->pc = 0x516CA0u;
            goto label_516ca0;
        }
    }
    ctx->pc = 0x516C3Cu;
label_516c3c:
    // 0x516c3c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x516c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x516c40: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x516c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x516c44: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x516C44u;
    {
        const bool branch_taken_0x516c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516C44u;
        // 0x516c48: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516c44) {
            ctx->pc = 0x516C64u;
            goto label_516c64;
        }
    }
    ctx->pc = 0x516C4Cu;
    // 0x516c4c: 0xe6340208  swc1        $f20, 0x208($s1)
    ctx->pc = 0x516c4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x516c50: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x516c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x516c54: 0xae200150  sw          $zero, 0x150($s1)
    ctx->pc = 0x516c54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 0));
    // 0x516c58: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x516c58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x516c5c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x516C5Cu;
    {
        const bool branch_taken_0x516c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516C5Cu;
        // 0x516c60: 0xa2200214  sb          $zero, 0x214($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516c5c) {
            ctx->pc = 0x516C9Cu;
            goto label_516c9c;
        }
    }
    ctx->pc = 0x516C64u;
label_516c64:
    // 0x516c64: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x516c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x516c68: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x516c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x516c6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x516c6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x516c70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516c70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516c74: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x516c74u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x516c78: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x516c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x516c7c: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x516c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x516c80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x516C80u;
    {
        const bool branch_taken_0x516c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516C80u;
        // 0x516c84: 0xae22020c  sw          $v0, 0x20C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516c80) {
            ctx->pc = 0x516C9Cu;
            goto label_516c9c;
        }
    }
    ctx->pc = 0x516C88u;
label_516c88:
    // 0x516c88: 0xc15709a  jal         func_55C268
    ctx->pc = 0x516C88u;
    SET_GPR_U32(ctx, 31, 0x516C90u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x516C88u, 0x516C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516C90u;
label_516c90:
    // 0x516c90: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x516c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x516c94: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x516C94u;
    {
        const bool branch_taken_0x516c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x516c94) {
            ctx->pc = 0x516C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516C94u;
            // 0x516c98: 0xae200150  sw          $zero, 0x150($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x516C9Cu;
            goto label_516c9c;
        }
    }
    ctx->pc = 0x516C9Cu;
label_516c9c:
    // 0x516c9c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x516c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_516ca0:
    // 0x516ca0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x516ca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_516ca4:
    // 0x516ca4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x516ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x516ca8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x516ca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x516cac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x516cacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x516cb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x516cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x516cb4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x516cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x516cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x516CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x516CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516CB8u;
        // 0x516cbc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x516CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x516CC0u;
}
