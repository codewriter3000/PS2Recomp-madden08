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

// Function: sub_005D0C40
// Address: 0x5d0c40 - 0x5d0f28
void sub_005D0C40_0x5d0c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D0C40_0x5d0c40");
#endif

    switch (ctx->pc) {
        case 0x5d0c80u: goto label_5d0c80;
        case 0x5d0c94u: goto label_5d0c94;
        case 0x5d0ca4u: goto label_5d0ca4;
        case 0x5d0cc8u: goto label_5d0cc8;
        case 0x5d0ef4u: goto label_5d0ef4;
        default: break;
    }

    ctx->pc = 0x5d0c40u;

    // 0x5d0c40: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5d0c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5d0c44: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x5d0c44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5d0c48: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5d0c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5d0c4c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5d0c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5d0c50: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5d0c50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0c54: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5d0c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5d0c58: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5d0c58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0c5c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5d0c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5d0c60: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5d0c60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0c64: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5d0c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5d0c68: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5d0c68u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0c6c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5d0c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5d0c70: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5d0c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5d0c74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d0c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d0c78: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d0c78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d0c7c: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x5d0c7cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
label_5d0c80:
    // 0x5d0c80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5d0c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0c84: 0x269001b0  addiu       $s0, $s4, 0x1B0
    ctx->pc = 0x5d0c84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x5d0c88: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5d0c88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5d0c8c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5D0C8Cu;
    SET_GPR_U32(ctx, 31, 0x5D0C94u);
    ctx->pc = 0x5D0C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0C8Cu;
    // 0x5d0c90: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5D0C8Cu, 0x5D0C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0C94u;
label_5d0c94:
    // 0x5d0c94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d0c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0c98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5d0c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0c9c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5D0C9Cu;
    SET_GPR_U32(ctx, 31, 0x5D0CA4u);
    ctx->pc = 0x5D0CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0C9Cu;
    // 0x5d0ca0: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5D0C9Cu, 0x5D0CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0CA4u;
label_5d0ca4:
    // 0x5d0ca4: 0x3c0140c8  lui         $at, 0x40C8
    ctx->pc = 0x5d0ca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16584 << 16));
    // 0x5d0ca8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d0ca8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d0cac: 0x0  nop
    ctx->pc = 0x5d0cacu;
    // NOP
    // 0x5d0cb0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5d0cb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0cb4: 0x0  nop
    ctx->pc = 0x5d0cb4u;
    // NOP
    // 0x5d0cb8: 0x45000063  bc1f        . + 4 + (0x63 << 2)
    ctx->pc = 0x5D0CB8u;
    {
        const bool branch_taken_0x5d0cb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0CB8u;
        // 0x5d0cbc: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0cb8) {
            ctx->pc = 0x5D0E48u;
            goto label_5d0e48;
        }
    }
    ctx->pc = 0x5D0CC0u;
    // 0x5d0cc0: 0xc181888  jal         func_606220
    ctx->pc = 0x5D0CC0u;
    SET_GPR_U32(ctx, 31, 0x5D0CC8u);
    ctx->pc = 0x5D0CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0CC0u;
    // 0x5d0cc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x5D0CC0u, 0x5D0CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0CC8u;
label_5d0cc8:
    // 0x5d0cc8: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x5D0CC8u;
    {
        const bool branch_taken_0x5d0cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D0CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0CC8u;
        // 0x5d0ccc: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0cc8) {
            ctx->pc = 0x5D0E48u;
            goto label_5d0e48;
        }
    }
    ctx->pc = 0x5D0CD0u;
    // 0x5d0cd0: 0x26220b98  addiu       $v0, $s1, 0xB98
    ctx->pc = 0x5d0cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2968));
    // 0x5d0cd4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x5d0cd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5d0cd8: 0x8446000a  lh          $a2, 0xA($v0)
    ctx->pc = 0x5d0cd8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x5d0cdc: 0x84470002  lh          $a3, 0x2($v0)
    ctx->pc = 0x5d0cdcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5d0ce0: 0x94440018  lhu         $a0, 0x18($v0)
    ctx->pc = 0x5d0ce0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x5d0ce4: 0x24c30003  addiu       $v1, $a2, 0x3
    ctx->pc = 0x5d0ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x5d0ce8: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x5d0ce8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5d0cec: 0x106102a  slt         $v0, $t0, $a2
    ctx->pc = 0x5d0cecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x5d0cf0: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x5d0cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5d0cf4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5d0cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5d0cf8: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x5d0cf8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
    // 0x5d0cfc: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x5d0cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x5d0d00: 0x44fc2  srl         $t1, $a0, 31
    ctx->pc = 0x5d0d00u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x5d0d04: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x5d0d04u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x5d0d08: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x5d0d08u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x5d0d0c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x5d0d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5d0d10: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x5d0d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x5d0d14: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x5d0d14u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x5d0d18: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x5d0d18u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x5d0d1c: 0x107402a  slt         $t0, $t0, $a3
    ctx->pc = 0x5d0d1cu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x5d0d20: 0x24e20007  addiu       $v0, $a3, 0x7
    ctx->pc = 0x5d0d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x5d0d24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5d0d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5d0d28: 0xe8100b  movn        $v0, $a3, $t0
    ctx->pc = 0x5d0d28u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x5d0d2c: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x5d0d2cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x5d0d30: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x5d0d30u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x5d0d34: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5d0d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5d0d38: 0x3c013b66  lui         $at, 0x3B66
    ctx->pc = 0x5d0d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15206 << 16));
    // 0x5d0d3c: 0x3421c2b4  ori         $at, $at, 0xC2B4
    ctx->pc = 0x5d0d3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49844);
    // 0x5d0d40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d0d40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d0d44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d0d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d0d48: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x5d0d48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d0d4c: 0x0  nop
    ctx->pc = 0x5d0d4cu;
    // NOP
    // 0x5d0d50: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5d0d50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5d0d54: 0x92230b32  lbu         $v1, 0xB32($s1)
    ctx->pc = 0x5d0d54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2866)));
    // 0x5d0d58: 0x2862000d  slti        $v0, $v1, 0xD
    ctx->pc = 0x5d0d58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x5d0d5c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5D0D5Cu;
    {
        const bool branch_taken_0x5d0d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D0D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0D5Cu;
        // 0x5d0d60: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0d5c) {
            ctx->pc = 0x5D0DB8u;
            goto label_5d0db8;
        }
    }
    ctx->pc = 0x5D0D64u;
    // 0x5d0d64: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x5d0d64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x5d0d68: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x5D0D68u;
    {
        const bool branch_taken_0x5d0d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d0d68) {
            ctx->pc = 0x5D0D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0D68u;
            // 0x5d0d6c: 0x92220b33  lbu         $v0, 0xB33($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2867)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0D98u;
            goto label_5d0d98;
        }
    }
    ctx->pc = 0x5D0D70u;
    // 0x5d0d70: 0x28620013  slti        $v0, $v1, 0x13
    ctx->pc = 0x5d0d70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x5d0d74: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5D0D74u;
    {
        const bool branch_taken_0x5d0d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0D74u;
        // 0x5d0d78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0d74) {
            ctx->pc = 0x5D0DB8u;
            goto label_5d0db8;
        }
    }
    ctx->pc = 0x5D0D7Cu;
    // 0x5d0d7c: 0x92230b33  lbu         $v1, 0xB33($s1)
    ctx->pc = 0x5d0d7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2867)));
    // 0x5d0d80: 0x54620013  bnel        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5D0D80u;
    {
        const bool branch_taken_0x5d0d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d0d80) {
            ctx->pc = 0x5D0D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0D80u;
            // 0x5d0d84: 0x8e24031c  lw          $a0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0DD0u;
            goto label_5d0dd0;
        }
    }
    ctx->pc = 0x5D0D88u;
    // 0x5d0d88: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5d0d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5d0d8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d0d8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d0d90: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5D0D90u;
    {
        const bool branch_taken_0x5d0d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0D90u;
        // 0x5d0d94: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0d90) {
            ctx->pc = 0x5D0DCCu;
            goto label_5d0dcc;
        }
    }
    ctx->pc = 0x5D0D98u;
label_5d0d98:
    // 0x5d0d98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5d0d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5d0d9c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5d0d9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5d0da0: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x5D0DA0u;
    {
        const bool branch_taken_0x5d0da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d0da0) {
            ctx->pc = 0x5D0DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0DA0u;
            // 0x5d0da4: 0x8e24031c  lw          $a0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0DD0u;
            goto label_5d0dd0;
        }
    }
    ctx->pc = 0x5D0DA8u;
    // 0x5d0da8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5d0da8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5d0dac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d0dacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d0db0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5D0DB0u;
    {
        const bool branch_taken_0x5d0db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0DB0u;
        // 0x5d0db4: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0db0) {
            ctx->pc = 0x5D0DCCu;
            goto label_5d0dcc;
        }
    }
    ctx->pc = 0x5D0DB8u;
label_5d0db8:
    // 0x5d0db8: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x5d0db8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x5d0dbc: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5d0dbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5d0dc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d0dc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d0dc4: 0x0  nop
    ctx->pc = 0x5d0dc4u;
    // NOP
    // 0x5d0dc8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5d0dc8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_5d0dcc:
    // 0x5d0dcc: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5d0dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_5d0dd0:
    // 0x5d0dd0: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x5d0dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5d0dd4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5d0dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5d0dd8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x5d0dd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5d0ddc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5d0ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5d0de0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5d0de0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5d0de4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d0de4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d0de8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d0de8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d0dec: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x5d0decu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x5d0df0: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x5d0df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x5d0df4: 0x2c620060  sltiu       $v0, $v1, 0x60
    ctx->pc = 0x5d0df4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)96) ? 1 : 0);
    // 0x5d0df8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5D0DF8u;
    {
        const bool branch_taken_0x5d0df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0DF8u;
        // 0x5d0dfc: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0df8) {
            ctx->pc = 0x5D0E38u;
            goto label_5d0e38;
        }
    }
    ctx->pc = 0x5D0E00u;
    // 0x5d0e00: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5d0e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5d0e04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5d0e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5d0e08: 0x2442cc40  addiu       $v0, $v0, -0x33C0
    ctx->pc = 0x5d0e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954048));
    // 0x5d0e0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d0e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d0e10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5d0e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d0e14: 0x800008  jr          $a0
    ctx->pc = 0x5D0E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5D0E1Cu: goto label_5d0e1c;
            case 0x5D0E2Cu: goto label_5d0e2c;
            case 0x5D0E38u: goto label_5d0e38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D0E14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5D0E1Cu;
label_5d0e1c:
    // 0x5d0e1c: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5d0e1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5d0e20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d0e20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d0e24: 0x0  nop
    ctx->pc = 0x5d0e24u;
    // NOP
    // 0x5d0e28: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5d0e28u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_5d0e2c:
    // 0x5d0e2c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5d0e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5d0e30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D0E30u;
    {
        const bool branch_taken_0x5d0e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0E30u;
        // 0x5d0e34: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0e30) {
            ctx->pc = 0x5D0E3Cu;
            goto label_5d0e3c;
        }
    }
    ctx->pc = 0x5D0E38u;
label_5d0e38:
    // 0x5d0e38: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5d0e38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5d0e3c:
    // 0x5d0e3c: 0x0  nop
    ctx->pc = 0x5d0e3cu;
    // NOP
    // 0x5d0e40: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x5d0e40u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x5d0e44: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5d0e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5d0e48:
    // 0x5d0e48: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x5d0e48u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5d0e4c: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x5d0e4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5d0e50: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D0E50u;
    {
        const bool branch_taken_0x5d0e50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0E50u;
        // 0x5d0e54: 0x2e420004  sltiu       $v0, $s2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0e50) {
            ctx->pc = 0x5D0E60u;
            goto label_5d0e60;
        }
    }
    ctx->pc = 0x5D0E58u;
    // 0x5d0e58: 0x5440ff89  bnel        $v0, $zero, . + 4 + (-0x77 << 2)
    ctx->pc = 0x5D0E58u;
    {
        const bool branch_taken_0x5d0e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d0e58) {
            ctx->pc = 0x5D0E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0E58u;
            // 0x5d0e5c: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d0c80;
        }
    }
    ctx->pc = 0x5D0E60u;
label_5d0e60:
    // 0x5d0e60: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x5d0e60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5d0e64: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5D0E64u;
    {
        const bool branch_taken_0x5d0e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d0e64) {
            ctx->pc = 0x5D0E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0E64u;
            // 0x5d0e68: 0xc6a10000  lwc1        $f1, 0x0($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0E9Cu;
            goto label_5d0e9c;
        }
    }
    ctx->pc = 0x5D0E6Cu;
    // 0x5d0e6c: 0x2521018  mult        $v0, $s2, $s2
    ctx->pc = 0x5d0e6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d0e70: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5d0e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5d0e74: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d0e74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d0e78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d0e78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d0e7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5d0e7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d0e80: 0x0  nop
    ctx->pc = 0x5d0e80u;
    // NOP
    // 0x5d0e84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5d0e84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5d0e88: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5d0e88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5d0e8c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5d0e8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5d0e90: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x5d0e90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x5d0e94: 0x46140500  add.s       $f20, $f0, $f20
    ctx->pc = 0x5d0e94u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5d0e98: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x5d0e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5d0e9c:
    // 0x5d0e9c: 0x46140802  mul.s       $f0, $f1, $f20
    ctx->pc = 0x5d0e9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x5d0ea0: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x5d0ea0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5d0ea4: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x5D0EA4u;
    {
        const bool branch_taken_0x5d0ea4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D0EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0EA4u;
        // 0x5d0ea8: 0xe6a20000  swc1        $f2, 0x0($s5) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0ea4) {
            ctx->pc = 0x5D0ED4u;
            goto label_5d0ed4;
        }
    }
    ctx->pc = 0x5D0EACu;
    // 0x5d0eac: 0x86820ba2  lh          $v0, 0xBA2($s4)
    ctx->pc = 0x5d0eacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2978)));
    // 0x5d0eb0: 0x3c0139cd  lui         $at, 0x39CD
    ctx->pc = 0x5d0eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14797 << 16));
    // 0x5d0eb4: 0x34219a68  ori         $at, $at, 0x9A68
    ctx->pc = 0x5d0eb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39528);
    // 0x5d0eb8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d0eb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d0ebc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5d0ebcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d0ec0: 0x0  nop
    ctx->pc = 0x5d0ec0u;
    // NOP
    // 0x5d0ec4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5d0ec4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5d0ec8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5d0ec8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5d0ecc: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x5d0eccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x5d0ed0: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x5d0ed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_5d0ed4:
    // 0x5d0ed4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D0ED4u;
    {
        const bool branch_taken_0x5d0ed4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D0ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0ED4u;
        // 0x5d0ed8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0ed4) {
            ctx->pc = 0x5D0EF8u;
            goto label_5d0ef8;
        }
    }
    ctx->pc = 0x5D0EDCu;
    // 0x5d0edc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d0edcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d0ee0: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d0ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d0ee4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5d0ee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0ee8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x5d0ee8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0eec: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D0EECu;
    SET_GPR_U32(ctx, 31, 0x5D0EF4u);
    ctx->pc = 0x5D0EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0EECu;
    // 0x5d0ef0: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D0EECu, 0x5D0EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0EF4u;
label_5d0ef4:
    // 0x5d0ef4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5d0ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5d0ef8:
    // 0x5d0ef8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5d0ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d0efc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5d0efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d0f00: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5d0f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d0f04: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5d0f04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d0f08: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5d0f08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d0f0c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5d0f0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d0f10: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5d0f10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d0f14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d0f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d0f18: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5d0f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d0f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D0F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D0F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0F1Cu;
        // 0x5d0f20: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D0F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D0F24u;
    // 0x5d0f24: 0x0  nop
    ctx->pc = 0x5d0f24u;
    // NOP
}
