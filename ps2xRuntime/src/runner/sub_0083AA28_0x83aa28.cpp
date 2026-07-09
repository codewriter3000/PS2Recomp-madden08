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

// Function: sub_0083AA28
// Address: 0x83aa28 - 0x83ad38
void sub_0083AA28_0x83aa28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083AA28_0x83aa28");
#endif

    switch (ctx->pc) {
        case 0x83aa5cu: goto label_83aa5c;
        case 0x83aab8u: goto label_83aab8;
        case 0x83ab24u: goto label_83ab24;
        case 0x83aba8u: goto label_83aba8;
        case 0x83abd0u: goto label_83abd0;
        case 0x83ac20u: goto label_83ac20;
        case 0x83ac4cu: goto label_83ac4c;
        case 0x83ad00u: goto label_83ad00;
        default: break;
    }

    ctx->pc = 0x83aa28u;

    // 0x83aa28: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x83aa28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x83aa2c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x83aa2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x83aa30: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x83aa30u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x83aa34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x83aa34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83aa38: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x83aa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x83aa3c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x83aa3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x83aa40: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x83aa40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x83aa44: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x83aa44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x83aa48: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x83aa48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x83aa4c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x83aa4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x83aa50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83aa50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83aa54: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x83AA54u;
    SET_GPR_U32(ctx, 31, 0x83AA5Cu);
    ctx->pc = 0x83AA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83AA54u;
    // 0x83aa58: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x83AA54u, 0x83AA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AA5Cu;
label_83aa5c:
    // 0x83aa5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83aa5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83aa60: 0x120000a8  beqz        $s0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x83AA60u;
    {
        const bool branch_taken_0x83aa60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x83AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AA60u;
        // 0x83aa64: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83aa60) {
            ctx->pc = 0x83AD04u;
            goto label_83ad04;
        }
    }
    ctx->pc = 0x83AA68u;
    // 0x83aa68: 0x3c014336  lui         $at, 0x4336
    ctx->pc = 0x83aa68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17206 << 16));
    // 0x83aa6c: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x83aa6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x83aa70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x83aa70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x83aa74: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x83aa74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x83aa78: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x83aa78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x83aa7c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x83aa7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x83aa80: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x83aa80u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x83aa84: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x83aa84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x83aa88: 0x16220014  bne         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x83AA88u;
    {
        const bool branch_taken_0x83aa88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x83AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AA88u;
        // 0x83aa8c: 0xa2000012  sb          $zero, 0x12($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83aa88) {
            ctx->pc = 0x83AADCu;
            goto label_83aadc;
        }
    }
    ctx->pc = 0x83AA90u;
    // 0x83aa90: 0x3c01c974  lui         $at, 0xC974
    ctx->pc = 0x83aa90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)51572 << 16));
    // 0x83aa94: 0x34212400  ori         $at, $at, 0x2400
    ctx->pc = 0x83aa94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9216);
    // 0x83aa98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x83aa98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x83aa9c: 0x4601a032  c.eq.s      $f20, $f1
    ctx->pc = 0x83aa9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x83aaa0: 0x0  nop
    ctx->pc = 0x83aaa0u;
    // NOP
    // 0x83aaa4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x83AAA4u;
    {
        const bool branch_taken_0x83aaa4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x83AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AAA4u;
        // 0x83aaa8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83aaa4) {
            ctx->pc = 0x83AAB0u;
            goto label_83aab0;
        }
    }
    ctx->pc = 0x83AAACu;
    // 0x83aaac: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x83aaacu;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_83aab0:
    // 0x83aab0: 0x2602013c  addiu       $v0, $s0, 0x13C
    ctx->pc = 0x83aab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 316));
    // 0x83aab4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x83aab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_83aab8:
    // 0x83aab8: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x83aab8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x83aabc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x83aabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x83aac0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x83aac0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x83aac4: 0x0  nop
    ctx->pc = 0x83aac4u;
    // NOP
    // 0x83aac8: 0x0  nop
    ctx->pc = 0x83aac8u;
    // NOP
    // 0x83aacc: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83AACCu;
    {
        const bool branch_taken_0x83aacc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x83AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AACCu;
        // 0x83aad0: 0x24420024  addiu       $v0, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83aacc) {
            ctx->pc = 0x83AAB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83aab8;
        }
    }
    ctx->pc = 0x83AAD4u;
    // 0x83aad4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x83AAD4u;
    {
        const bool branch_taken_0x83aad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x83aad4) {
            ctx->pc = 0x83AB18u;
            goto label_83ab18;
        }
    }
    ctx->pc = 0x83AADCu;
label_83aadc:
    // 0x83aadc: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x83aadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x83aae0: 0x3c01c974  lui         $at, 0xC974
    ctx->pc = 0x83aae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)51572 << 16));
    // 0x83aae4: 0x34212400  ori         $at, $at, 0x2400
    ctx->pc = 0x83aae4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9216);
    // 0x83aae8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x83aae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x83aaec: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x83aaecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x83aaf0: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x83aaf0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x83aaf4: 0x2442013c  addiu       $v0, $v0, 0x13C
    ctx->pc = 0x83aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 316));
    // 0x83aaf8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x83AAF8u;
    {
        const bool branch_taken_0x83aaf8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x83AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AAF8u;
        // 0x83aafc: 0x2021821  addu        $v1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83aaf8) {
            ctx->pc = 0x83AB0Cu;
            goto label_83ab0c;
        }
    }
    ctx->pc = 0x83AB00u;
    // 0x83ab00: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x83ab00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x83ab04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x83AB04u;
    {
        const bool branch_taken_0x83ab04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83AB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AB04u;
        // 0x83ab08: 0xa0600004  sb          $zero, 0x4($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ab04) {
            ctx->pc = 0x83AB18u;
            goto label_83ab18;
        }
    }
    ctx->pc = 0x83AB0Cu;
label_83ab0c:
    // 0x83ab0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83ab0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83ab10: 0xe4740000  swc1        $f20, 0x0($v1)
    ctx->pc = 0x83ab10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x83ab14: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x83ab14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 2));
label_83ab18:
    // 0x83ab18: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x83ab18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83ab1c: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x83AB1Cu;
    SET_GPR_U32(ctx, 31, 0x83AB24u);
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x83AB1Cu, 0x83AB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AB24u;
label_83ab24:
    // 0x83ab24: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x83ab24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ab28: 0x4600075  bltz        $v1, . + 4 + (0x75 << 2)
    ctx->pc = 0x83AB28u;
    {
        const bool branch_taken_0x83ab28 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x83AB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AB28u;
        // 0x83ab2c: 0x240a0090  addiu       $t2, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ab28) {
            ctx->pc = 0x83AD00u;
            goto label_83ad00;
        }
    }
    ctx->pc = 0x83AB30u;
    // 0x83ab30: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x83ab30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x83ab34: 0x6a1818  mult        $v1, $v1, $t2
    ctx->pc = 0x83ab34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x83ab38: 0x244801f8  addiu       $t0, $v0, 0x1F8
    ctx->pc = 0x83ab38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x83ab3c: 0x8d0701d4  lw          $a3, 0x1D4($t0)
    ctx->pc = 0x83ab3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 468)));
    // 0x83ab40: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x83ab40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x83ab44: 0x16220047  bne         $s1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x83AB44u;
    {
        const bool branch_taken_0x83ab44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x83AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AB44u;
        // 0x83ab48: 0xe39021  addu        $s2, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ab44) {
            ctx->pc = 0x83AC64u;
            goto label_83ac64;
        }
    }
    ctx->pc = 0x83AB4Cu;
    // 0x83ab4c: 0x3c01c974  lui         $at, 0xC974
    ctx->pc = 0x83ab4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)51572 << 16));
    // 0x83ab50: 0x34212400  ori         $at, $at, 0x2400
    ctx->pc = 0x83ab50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9216);
    // 0x83ab54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x83ab54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x83ab58: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x83ab58u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x83ab5c: 0x0  nop
    ctx->pc = 0x83ab5cu;
    // NOP
    // 0x83ab60: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x83AB60u;
    {
        const bool branch_taken_0x83ab60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x83AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AB60u;
        // 0x83ab64: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ab60) {
            ctx->pc = 0x83ABE8u;
            goto label_83abe8;
        }
    }
    ctx->pc = 0x83AB68u;
    // 0x83ab68: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x83ab68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x83ab6c: 0x8c435510  lw          $v1, 0x5510($v0)
    ctx->pc = 0x83ab6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21776)));
    // 0x83ab70: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x83ab70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x83ab74: 0x92460023  lbu         $a2, 0x23($s2)
    ctx->pc = 0x83ab74u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x83ab78: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x83ab78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x83ab7c: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x83ab7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x83ab80: 0x2442f6a2  addiu       $v0, $v0, -0x95E
    ctx->pc = 0x83ab80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964898));
    // 0x83ab84: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x83ab84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x83ab88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x83ab88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ab8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x83ab8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x83ab90: 0x10c0005b  beqz        $a2, . + 4 + (0x5B << 2)
    ctx->pc = 0x83AB90u;
    {
        const bool branch_taken_0x83ab90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x83AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AB90u;
        // 0x83ab94: 0x649821  addu        $s3, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ab90) {
            ctx->pc = 0x83AD00u;
            goto label_83ad00;
        }
    }
    ctx->pc = 0x83AB98u;
    // 0x83ab98: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x83ab98u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ab9c: 0x24140090  addiu       $s4, $zero, 0x90
    ctx->pc = 0x83ab9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x83aba0: 0x26510004  addiu       $s1, $s2, 0x4
    ctx->pc = 0x83aba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x83aba4: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x83aba4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_83aba8:
    // 0x83aba8: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x83aba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x83abac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x83abacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83abb0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83abb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x83abb4: 0x941018  mult        $v0, $a0, $s4
    ctx->pc = 0x83abb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x83abb8: 0x8ea501d4  lw          $a1, 0x1D4($s5)
    ctx->pc = 0x83abb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 468)));
    // 0x83abbc: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x83abbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x83abc0: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x83abc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x83abc4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x83abc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83abc8: 0xc1e388e  jal         func_78E238
    ctx->pc = 0x83ABC8u;
    SET_GPR_U32(ctx, 31, 0x83ABD0u);
    ctx->pc = 0x83ABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83ABC8u;
    // 0x83abcc: 0xa443001c  sh          $v1, 0x1C($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E238u, 0x83ABC8u, 0x83ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83ABD0u;
label_83abd0:
    // 0x83abd0: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x83abd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x83abd4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x83abd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83abd8: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x83ABD8u;
    {
        const bool branch_taken_0x83abd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83abd8) {
            ctx->pc = 0x83ABDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83ABD8u;
            // 0x83abdc: 0x86240000  lh          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83ABA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83aba8;
        }
    }
    ctx->pc = 0x83ABE0u;
    // 0x83abe0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x83ABE0u;
    {
        const bool branch_taken_0x83abe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83ABE0u;
        // 0x83abe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83abe0) {
            ctx->pc = 0x83AD04u;
            goto label_83ad04;
        }
    }
    ctx->pc = 0x83ABE8u;
label_83abe8:
    // 0x83abe8: 0x92030016  lbu         $v1, 0x16($s0)
    ctx->pc = 0x83abe8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x83abec: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x83abecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x83abf0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x83abf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x83abf4: 0x92450023  lbu         $a1, 0x23($s2)
    ctx->pc = 0x83abf4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x83abf8: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x83abf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x83abfc: 0x2442f732  addiu       $v0, $v0, -0x8CE
    ctx->pc = 0x83abfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965042));
    // 0x83ac00: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x83ac00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ac04: 0x10a0003e  beqz        $a1, . + 4 + (0x3E << 2)
    ctx->pc = 0x83AC04u;
    {
        const bool branch_taken_0x83ac04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x83AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AC04u;
        // 0x83ac08: 0x629821  addu        $s3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ac04) {
            ctx->pc = 0x83AD00u;
            goto label_83ad00;
        }
    }
    ctx->pc = 0x83AC0Cu;
    // 0x83ac0c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x83ac0cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ac10: 0x24150090  addiu       $s5, $zero, 0x90
    ctx->pc = 0x83ac10u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x83ac14: 0x26510004  addiu       $s1, $s2, 0x4
    ctx->pc = 0x83ac14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x83ac18: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x83ac18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83ac1c: 0x0  nop
    ctx->pc = 0x83ac1cu;
    // NOP
label_83ac20:
    // 0x83ac20: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x83ac20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x83ac24: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x83ac24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83ac28: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83ac28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x83ac2c: 0x951018  mult        $v0, $a0, $s5
    ctx->pc = 0x83ac2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x83ac30: 0x8ec501d4  lw          $a1, 0x1D4($s6)
    ctx->pc = 0x83ac30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 468)));
    // 0x83ac34: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x83ac34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x83ac38: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x83ac38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x83ac3c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x83ac3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x83ac40: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x83ac40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83ac44: 0xc1e388e  jal         func_78E238
    ctx->pc = 0x83AC44u;
    SET_GPR_U32(ctx, 31, 0x83AC4Cu);
    ctx->pc = 0x83AC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83AC44u;
    // 0x83ac48: 0xa443001c  sh          $v1, 0x1C($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E238u, 0x83AC44u, 0x83AC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AC4Cu;
label_83ac4c:
    // 0x83ac4c: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x83ac4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x83ac50: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x83ac50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83ac54: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x83AC54u;
    {
        const bool branch_taken_0x83ac54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83ac54) {
            ctx->pc = 0x83AC58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83AC54u;
            // 0x83ac58: 0x86240000  lh          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83AC20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83ac20;
        }
    }
    ctx->pc = 0x83AC5Cu;
    // 0x83ac5c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x83AC5Cu;
    {
        const bool branch_taken_0x83ac5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AC5Cu;
        // 0x83ac60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ac5c) {
            ctx->pc = 0x83AD04u;
            goto label_83ad04;
        }
    }
    ctx->pc = 0x83AC64u;
label_83ac64:
    // 0x83ac64: 0x92450023  lbu         $a1, 0x23($s2)
    ctx->pc = 0x83ac64u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x83ac68: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x83ac68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x83ac6c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x83ac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x83ac70: 0x2404ff80  addiu       $a0, $zero, -0x80
    ctx->pc = 0x83ac70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x83ac74: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x83ac74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x83ac78: 0x2442f5e0  addiu       $v0, $v0, -0xA20
    ctx->pc = 0x83ac78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964704));
    // 0x83ac7c: 0x693018  mult        $a2, $v1, $t1
    ctx->pc = 0x83ac7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x83ac80: 0xd11821  addu        $v1, $a2, $s1
    ctx->pc = 0x83ac80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x83ac84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x83ac84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x83ac88: 0x80660000  lb          $a2, 0x0($v1)
    ctx->pc = 0x83ac88u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83ac8c: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x83ac8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x83ac90: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x83ac90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x83ac94: 0x84480004  lh          $t0, 0x4($v0)
    ctx->pc = 0x83ac94u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x83ac98: 0x10a1018  mult        $v0, $t0, $t2
    ctx->pc = 0x83ac98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x83ac9c: 0x10c40018  beq         $a2, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x83AC9Cu;
    {
        const bool branch_taken_0x83ac9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        ctx->pc = 0x83ACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AC9Cu;
        // 0x83aca0: 0x473821  addu        $a3, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ac9c) {
            ctx->pc = 0x83AD00u;
            goto label_83ad00;
        }
    }
    ctx->pc = 0x83ACA4u;
    // 0x83aca4: 0x3c01c974  lui         $at, 0xC974
    ctx->pc = 0x83aca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)51572 << 16));
    // 0x83aca8: 0x34212400  ori         $at, $at, 0x2400
    ctx->pc = 0x83aca8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9216);
    // 0x83acac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x83acacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x83acb0: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x83acb0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x83acb4: 0x0  nop
    ctx->pc = 0x83acb4u;
    // NOP
    // 0x83acb8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x83ACB8u;
    {
        const bool branch_taken_0x83acb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x83ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83ACB8u;
        // 0x83acbc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83acb8) {
            ctx->pc = 0x83ACF4u;
            goto label_83acf4;
        }
    }
    ctx->pc = 0x83ACC0u;
    // 0x83acc0: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x83acc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x83acc4: 0x8c435510  lw          $v1, 0x5510($v0)
    ctx->pc = 0x83acc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21776)));
    // 0x83acc8: 0xa92818  mult        $a1, $a1, $t1
    ctx->pc = 0x83acc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x83accc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x83acccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x83acd0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x83acd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x83acd4: 0x2442f6a2  addiu       $v0, $v0, -0x95E
    ctx->pc = 0x83acd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964898));
    // 0x83acd8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x83acd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x83acdc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x83acdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x83ace0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x83ace0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x83ace4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x83ace4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83ace8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x83ace8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x83acec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x83ACECu;
    {
        const bool branch_taken_0x83acec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83ACECu;
        // 0x83acf0: 0xa4e2001c  sh          $v0, 0x1C($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83acec) {
            ctx->pc = 0x83ACF8u;
            goto label_83acf8;
        }
    }
    ctx->pc = 0x83ACF4u;
label_83acf4:
    // 0x83acf4: 0xa4f4001c  sh          $s4, 0x1C($a3)
    ctx->pc = 0x83acf4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 28), (uint16_t)GPR_U32(ctx, 20));
label_83acf8:
    // 0x83acf8: 0xc1e388e  jal         func_78E238
    ctx->pc = 0x83ACF8u;
    SET_GPR_U32(ctx, 31, 0x83AD00u);
    ctx->pc = 0x83ACFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83ACF8u;
    // 0x83acfc: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E238u, 0x83ACF8u, 0x83AD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AD00u;
label_83ad00:
    // 0x83ad00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83ad00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83ad04:
    // 0x83ad04: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x83ad04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x83ad08: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x83ad08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83ad0c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x83ad0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83ad10: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x83ad10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83ad14: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x83ad14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83ad18: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x83ad18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83ad1c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x83ad1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83ad20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83ad20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83ad24: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x83ad24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x83ad28: 0x3e00008  jr          $ra
    ctx->pc = 0x83AD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AD28u;
        // 0x83ad2c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83AD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83AD30u;
    // 0x83ad30: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x83ad30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x83ad34: 0x0  nop
    ctx->pc = 0x83ad34u;
    // NOP
}
