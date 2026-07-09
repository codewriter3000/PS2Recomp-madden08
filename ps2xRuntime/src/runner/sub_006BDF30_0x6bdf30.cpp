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

// Function: sub_006BDF30
// Address: 0x6bdf30 - 0x6be108
void sub_006BDF30_0x6bdf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BDF30_0x6bdf30");
#endif

    switch (ctx->pc) {
        case 0x6bdf68u: goto label_6bdf68;
        case 0x6bdfa8u: goto label_6bdfa8;
        case 0x6bdfe0u: goto label_6bdfe0;
        case 0x6be038u: goto label_6be038;
        case 0x6be0a0u: goto label_6be0a0;
        default: break;
    }

    ctx->pc = 0x6bdf30u;

    // 0x6bdf30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6bdf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6bdf34: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6bdf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6bdf38: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6bdf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6bdf3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6bdf3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bdf40: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6bdf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6bdf44: 0x3c140087  lui         $s4, 0x87
    ctx->pc = 0x6bdf44u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)135 << 16));
    // 0x6bdf48: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6bdf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6bdf4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6bdf4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bdf50: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6bdf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6bdf54: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6bdf54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bdf58: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6bdf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6bdf5c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x6bdf5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bdf60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6bdf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6bdf64: 0x0  nop
    ctx->pc = 0x6bdf64u;
    // NOP
label_6bdf68:
    // 0x6bdf68: 0x2487c740  addiu       $a3, $a0, -0x38C0
    ctx->pc = 0x6bdf68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952768));
    // 0x6bdf6c: 0x88e20003  lwl         $v0, 0x3($a3)
    ctx->pc = 0x6bdf6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x6bdf70: 0x98e20000  lwr         $v0, 0x0($a3)
    ctx->pc = 0x6bdf70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x6bdf74: 0xa8620003  swl         $v0, 0x3($v1)
    ctx->pc = 0x6bdf74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bdf78: 0xb8620000  swr         $v0, 0x0($v1)
    ctx->pc = 0x6bdf78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bdf7c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6bdf7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6bdf80: 0x2e22000a  sltiu       $v0, $s1, 0xA
    ctx->pc = 0x6bdf80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6bdf84: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6BDF84u;
    {
        const bool branch_taken_0x6bdf84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BDF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDF84u;
        // 0x6bdf88: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdf84) {
            ctx->pc = 0x6BDF68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bdf68;
        }
    }
    ctx->pc = 0x6BDF8Cu;
    // 0x6bdf8c: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bdf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bdf90: 0x8c822130  lw          $v0, 0x2130($a0)
    ctx->pc = 0x6bdf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8496)));
    // 0x6bdf94: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x6BDF94u;
    {
        const bool branch_taken_0x6bdf94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BDF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDF94u;
        // 0x6bdf98: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdf94) {
            ctx->pc = 0x6BE0DCu;
            goto label_6be0dc;
        }
    }
    ctx->pc = 0x6BDF9Cu;
    // 0x6bdf9c: 0x2413213c  addiu       $s3, $zero, 0x213C
    ctx->pc = 0x6bdf9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8508));
    // 0x6bdfa0: 0x24122134  addiu       $s2, $zero, 0x2134
    ctx->pc = 0x6bdfa0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8500));
    // 0x6bdfa4: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x6bdfa4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
label_6bdfa8:
    // 0x6bdfa8: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x6bdfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x6bdfac: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x6bdfacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6bdfb0: 0x922821  addu        $a1, $a0, $s2
    ctx->pc = 0x6bdfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x6bdfb4: 0x433818  mult        $a3, $v0, $v1
    ctx->pc = 0x6bdfb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x6bdfb8: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x6bdfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x6bdfbc: 0x90422254  lbu         $v0, 0x2254($v0)
    ctx->pc = 0x6bdfbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8788)));
    // 0x6bdfc0: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x6BDFC0u;
    {
        const bool branch_taken_0x6bdfc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BDFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDFC0u;
        // 0x6bdfc4: 0x933021  addu        $a2, $a0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdfc0) {
            ctx->pc = 0x6BE0C0u;
            goto label_6be0c0;
        }
    }
    ctx->pc = 0x6BDFC8u;
    // 0x6bdfc8: 0x440003d  bltz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x6BDFC8u;
    {
        const bool branch_taken_0x6bdfc8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6BDFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDFC8u;
        // 0x6bdfcc: 0x28420005  slti        $v0, $v0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdfc8) {
            ctx->pc = 0x6BE0C0u;
            goto label_6be0c0;
        }
    }
    ctx->pc = 0x6BDFD0u;
    // 0x6bdfd0: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6BDFD0u;
    {
        const bool branch_taken_0x6bdfd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BDFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDFD0u;
        // 0x6bdfd4: 0x8f84b990  lw          $a0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdfd0) {
            ctx->pc = 0x6BE0C4u;
            goto label_6be0c4;
        }
    }
    ctx->pc = 0x6BDFD8u;
    // 0x6bdfd8: 0xc1af69c  jal         func_6BDA70
    ctx->pc = 0x6BDFD8u;
    SET_GPR_U32(ctx, 31, 0x6BDFE0u);
    ctx->pc = 0x6BDFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BDFD8u;
    // 0x6bdfdc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BDA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BDA70u, 0x6BDFD8u, 0x6BDFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BDFE0u;
label_6bdfe0:
    // 0x6bdfe0: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x6bdfe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6bdfe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bdfe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bdfe8: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x6bdfe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x6bdfec: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x6bdfecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x6bdff0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6bdff0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6bdff4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6bdff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6bdff8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x6bdff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6bdffc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6bdffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6be000: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x6be000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x6be004: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6be004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6be008: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x6be008u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x6be00c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x6be00cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x6be010: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6be010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6be014: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6be014u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6be018: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6be018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6be01c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x6be01cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x6be020: 0x460010e4  .word       0x460010E4                   # cvt.w.s     $f3, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6be020u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x6be024: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x6be024u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x6be028: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x6be028u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x6be02c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x6be02cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x6be030: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BE030u;
    SET_GPR_U32(ctx, 31, 0x6BE038u);
    ctx->pc = 0x6BE034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE030u;
    // 0x6be034: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BE030u, 0x6BE038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE038u;
label_6be038:
    // 0x6be038: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6be038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6be03c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6be03cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6be040: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x6be040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6be044: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6be044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6be048: 0x906220b4  lbu         $v0, 0x20B4($v1)
    ctx->pc = 0x6be048u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8372)));
    // 0x6be04c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6BE04Cu;
    {
        const bool branch_taken_0x6be04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE04Cu;
        // 0x6be050: 0x8f82b990  lw          $v0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be04c) {
            ctx->pc = 0x6BE06Cu;
            goto label_6be06c;
        }
    }
    ctx->pc = 0x6BE054u;
    // 0x6be054: 0x886220b7  lwl         $v0, 0x20B7($v1)
    ctx->pc = 0x6be054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8375); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x6be058: 0x986220b4  lwr         $v0, 0x20B4($v1)
    ctx->pc = 0x6be058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8372); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x6be05c: 0xaa020003  swl         $v0, 0x3($s0)
    ctx->pc = 0x6be05cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6be060: 0xba020000  swr         $v0, 0x0($s0)
    ctx->pc = 0x6be060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6be064: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6be064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6be068: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6be068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
label_6be06c:
    // 0x6be06c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6be06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6be070: 0x904320bc  lbu         $v1, 0x20BC($v0)
    ctx->pc = 0x6be070u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8380)));
    // 0x6be074: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BE074u;
    {
        const bool branch_taken_0x6be074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE074u;
        // 0x6be078: 0x31940  sll         $v1, $v1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be074) {
            ctx->pc = 0x6BE08Cu;
            goto label_6be08c;
        }
    }
    ctx->pc = 0x6BE07Cu;
    // 0x6be07c: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x6be07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x6be080: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x6be080u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6be084: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x6be084u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x6be088: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6be088u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_6be08c:
    // 0x6be08c: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6be08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6be090: 0x26a591c0  addiu       $a1, $s5, -0x6E40
    ctx->pc = 0x6be090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294939072));
    // 0x6be094: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6be094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6be098: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x6BE098u;
    SET_GPR_U32(ctx, 31, 0x6BE0A0u);
    ctx->pc = 0x6BE09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE098u;
    // 0x6be09c: 0x8c4420b8  lw          $a0, 0x20B8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x6BE098u, 0x6BE0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE0A0u;
label_6be0a0:
    // 0x6be0a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BE0A0u;
    {
        const bool branch_taken_0x6be0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE0A0u;
        // 0x6be0a4: 0x8f84b990  lw          $a0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be0a0) {
            ctx->pc = 0x6BE0C4u;
            goto label_6be0c4;
        }
    }
    ctx->pc = 0x6BE0A8u;
    // 0x6be0a8: 0x2685c740  addiu       $a1, $s4, -0x38C0
    ctx->pc = 0x6be0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294952768));
    // 0x6be0ac: 0x88a20003  lwl         $v0, 0x3($a1)
    ctx->pc = 0x6be0acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x6be0b0: 0x98a20000  lwr         $v0, 0x0($a1)
    ctx->pc = 0x6be0b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x6be0b4: 0xaa020003  swl         $v0, 0x3($s0)
    ctx->pc = 0x6be0b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6be0b8: 0xba020000  swr         $v0, 0x0($s0)
    ctx->pc = 0x6be0b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6be0bc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6be0bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_6be0c0:
    // 0x6be0c0: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6be0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
label_6be0c4:
    // 0x6be0c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6be0c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6be0c8: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x6be0c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x6be0cc: 0x8c822130  lw          $v0, 0x2130($a0)
    ctx->pc = 0x6be0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8496)));
    // 0x6be0d0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x6be0d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6be0d4: 0x1440ffb4  bnez        $v0, . + 4 + (-0x4C << 2)
    ctx->pc = 0x6BE0D4u;
    {
        const bool branch_taken_0x6be0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BE0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE0D4u;
        // 0x6be0d8: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be0d4) {
            ctx->pc = 0x6BDFA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bdfa8;
        }
    }
    ctx->pc = 0x6BE0DCu;
label_6be0dc:
    // 0x6be0dc: 0x2602fffc  addiu       $v0, $s0, -0x4
    ctx->pc = 0x6be0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x6be0e0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6be0e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6be0e4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6be0e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6be0e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6be0e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6be0ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6be0ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6be0f0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6be0f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6be0f4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6be0f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6be0f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6be0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6be0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6BE0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BE100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE0FCu;
        // 0x6be100: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BE0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BE104u;
    // 0x6be104: 0x0  nop
    ctx->pc = 0x6be104u;
    // NOP
}
