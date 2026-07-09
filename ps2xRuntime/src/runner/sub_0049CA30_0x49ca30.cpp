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

// Function: sub_0049CA30
// Address: 0x49ca30 - 0x49cb60
void sub_0049CA30_0x49ca30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049CA30_0x49ca30");
#endif

    switch (ctx->pc) {
        case 0x49ca6cu: goto label_49ca6c;
        case 0x49ca84u: goto label_49ca84;
        case 0x49cb10u: goto label_49cb10;
        case 0x49cb18u: goto label_49cb18;
        case 0x49cb24u: goto label_49cb24;
        default: break;
    }

    ctx->pc = 0x49ca30u;

    // 0x49ca30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x49ca30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x49ca34: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x49ca34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x49ca38: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x49ca38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x49ca3c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x49ca3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ca40: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x49ca40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x49ca44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x49ca44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ca48: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x49ca48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ca4c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x49ca4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x49ca50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x49ca50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ca54: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x49ca54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x49ca58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x49ca58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x49ca5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x49ca5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ca60: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x49ca60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x49ca64: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x49CA64u;
    SET_GPR_U32(ctx, 31, 0x49CA6Cu);
    ctx->pc = 0x49CA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49CA64u;
    // 0x49ca68: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x49CA64u, 0x49CA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49CA6Cu;
label_49ca6c:
    // 0x49ca6c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x49ca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x49ca70: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x49ca70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
    // 0x49ca74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x49ca74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ca78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49ca78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ca7c: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x49CA7Cu;
    SET_GPR_U32(ctx, 31, 0x49CA84u);
    ctx->pc = 0x49CA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49CA7Cu;
    // 0x49ca80: 0xc23023  subu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x49CA7Cu, 0x49CA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49CA84u;
label_49ca84:
    // 0x49ca84: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x49ca84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x49ca88: 0x92430146  lbu         $v1, 0x146($s2)
    ctx->pc = 0x49ca88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 326)));
    // 0x49ca8c: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x49ca8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x49ca90: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x49ca90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x49ca94: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x49ca94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49ca98: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x49ca98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49ca9c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x49CA9Cu;
    {
        const bool branch_taken_0x49ca9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x49CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CA9Cu;
        // 0x49caa0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ca9c) {
            ctx->pc = 0x49CAB0u;
            goto label_49cab0;
        }
    }
    ctx->pc = 0x49CAA4u;
    // 0x49caa4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x49caa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49caa8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x49caa8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x49caac: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x49caacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_49cab0:
    // 0x49cab0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x49cab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49cab4: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x49cab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49cab8: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x49cab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x49cabc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x49cabcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x49cac0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x49cac0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x49cac4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x49cac4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49cac8: 0x0  nop
    ctx->pc = 0x49cac8u;
    // NOP
    // 0x49cacc: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x49CACCu;
    {
        const bool branch_taken_0x49cacc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CACCu;
        // 0x49cad0: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cacc) {
            ctx->pc = 0x49CB38u;
            goto label_49cb38;
        }
    }
    ctx->pc = 0x49CAD4u;
    // 0x49cad4: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x49cad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49cad8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x49cad8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x49cadc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x49cadcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x49cae0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x49cae0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49cae4: 0x0  nop
    ctx->pc = 0x49cae4u;
    // NOP
    // 0x49cae8: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x49CAE8u;
    {
        const bool branch_taken_0x49cae8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CAE8u;
        // 0x49caec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cae8) {
            ctx->pc = 0x49CB3Cu;
            goto label_49cb3c;
        }
    }
    ctx->pc = 0x49CAF0u;
    // 0x49caf0: 0x92420148  lbu         $v0, 0x148($s2)
    ctx->pc = 0x49caf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 328)));
    // 0x49caf4: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x49CAF4u;
    {
        const bool branch_taken_0x49caf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x49caf4) {
            ctx->pc = 0x49CAF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49CAF4u;
            // 0x49caf8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49CB38u;
            goto label_49cb38;
        }
    }
    ctx->pc = 0x49CAFCu;
    // 0x49cafc: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x49cafcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x49cb00: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x49cb00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x49cb04: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x49cb04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x49cb08: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x49CB08u;
    SET_GPR_U32(ctx, 31, 0x49CB10u);
    ctx->pc = 0x49CB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49CB08u;
    // 0x49cb0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x49CB08u, 0x49CB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49CB10u;
label_49cb10:
    // 0x49cb10: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x49CB10u;
    SET_GPR_U32(ctx, 31, 0x49CB18u);
    ctx->pc = 0x49CB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49CB10u;
    // 0x49cb14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x49CB10u, 0x49CB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49CB18u;
label_49cb18:
    // 0x49cb18: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x49cb18u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x49cb1c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x49CB1Cu;
    SET_GPR_U32(ctx, 31, 0x49CB24u);
    ctx->pc = 0x49CB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49CB1Cu;
    // 0x49cb20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x49CB1Cu, 0x49CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49CB24u;
label_49cb24:
    // 0x49cb24: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x49cb24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49cb28: 0x0  nop
    ctx->pc = 0x49cb28u;
    // NOP
    // 0x49cb2c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x49CB2Cu;
    {
        const bool branch_taken_0x49cb2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CB2Cu;
        // 0x49cb30: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cb2c) {
            ctx->pc = 0x49CB3Cu;
            goto label_49cb3c;
        }
    }
    ctx->pc = 0x49CB34u;
    // 0x49cb34: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x49cb34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49cb38:
    // 0x49cb38: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x49cb38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_49cb3c:
    // 0x49cb3c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x49cb3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49cb40: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x49cb40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49cb44: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x49cb44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49cb48: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x49cb48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49cb4c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x49cb4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49cb50: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x49cb50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49cb54: 0x3e00008  jr          $ra
    ctx->pc = 0x49CB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CB54u;
        // 0x49cb58: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49CB54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49CB5Cu;
    // 0x49cb5c: 0x0  nop
    ctx->pc = 0x49cb5cu;
    // NOP
}
