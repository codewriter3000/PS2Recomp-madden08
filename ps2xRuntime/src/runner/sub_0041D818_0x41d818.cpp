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

// Function: sub_0041D818
// Address: 0x41d818 - 0x41d958
void sub_0041D818_0x41d818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041D818_0x41d818");
#endif

    switch (ctx->pc) {
        case 0x41d854u: goto label_41d854;
        case 0x41d878u: goto label_41d878;
        case 0x41d880u: goto label_41d880;
        case 0x41d890u: goto label_41d890;
        case 0x41d898u: goto label_41d898;
        case 0x41d934u: goto label_41d934;
        default: break;
    }

    ctx->pc = 0x41d818u;

    // 0x41d818: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x41d818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x41d81c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41d81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41d820: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x41d820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x41d824: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x41d824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x41d828: 0x245238e8  addiu       $s2, $v0, 0x38E8
    ctx->pc = 0x41d828u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 14568));
    // 0x41d82c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x41d82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x41d830: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x41d830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x41d834: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x41d834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x41d838: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41d838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41d83c: 0x92430013  lbu         $v1, 0x13($s2)
    ctx->pc = 0x41d83cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9438FBu));
    // 0x41d840: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x41D840u;
    {
        const bool branch_taken_0x41d840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x41D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D840u;
        // 0x41d844: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41d840) {
            ctx->pc = 0x41D934u;
            goto label_41d934;
        }
    }
    ctx->pc = 0x41D848u;
    // 0x41d848: 0x241400dc  addiu       $s4, $zero, 0xDC
    ctx->pc = 0x41d848u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x41d84c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41D84Cu;
    SET_GPR_U32(ctx, 31, 0x41D854u);
    ctx->pc = 0x41D850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D84Cu;
    // 0x41d850: 0x24538c30  addiu       $s3, $v0, -0x73D0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41D84Cu, 0x41D854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D854u;
label_41d854:
    // 0x41d854: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x41d854u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41d858: 0x92430012  lbu         $v1, 0x12($s2)
    ctx->pc = 0x41d858u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x41d85c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x41d85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x41d860: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x41d860u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41d864: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x41d864u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x41d868: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x41D868u;
    {
        const bool branch_taken_0x41d868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x41D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D868u;
        // 0x41d86c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41d868) {
            ctx->pc = 0x41D938u;
            goto label_41d938;
        }
    }
    ctx->pc = 0x41D870u;
    // 0x41d870: 0xc10735e  jal         func_41CD78
    ctx->pc = 0x41D870u;
    SET_GPR_U32(ctx, 31, 0x41D878u);
    ctx->pc = 0x41CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CD78u, 0x41D870u, 0x41D878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D878u;
label_41d878:
    // 0x41d878: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41D878u;
    SET_GPR_U32(ctx, 31, 0x41D880u);
    ctx->pc = 0x41D87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D878u;
    // 0x41d87c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41D878u, 0x41D880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D880u;
label_41d880:
    // 0x41d880: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x41d880u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x41d884: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x41d884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d888: 0xc1514a4  jal         func_545290
    ctx->pc = 0x41D888u;
    SET_GPR_U32(ctx, 31, 0x41D890u);
    ctx->pc = 0x41D88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D888u;
    // 0x41d88c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x41D888u, 0x41D890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D890u;
label_41d890:
    // 0x41d890: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41D890u;
    SET_GPR_U32(ctx, 31, 0x41D898u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41D890u, 0x41D898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D898u;
label_41d898:
    // 0x41d898: 0x92430012  lbu         $v1, 0x12($s2)
    ctx->pc = 0x41d898u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x41d89c: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x41d89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x41d8a0: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x41d8a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41d8a4: 0x26650004  addiu       $a1, $s3, 0x4
    ctx->pc = 0x41d8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x41d8a8: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x41d8a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x41d8ac: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x41d8acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x41d8b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41d8b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41d8b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41d8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41d8b8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x41d8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x41d8bc: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x41d8bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x41d8c0: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x41d8c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x41d8c4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x41d8c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41d8c8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x41d8c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41d8cc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x41d8ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41d8d0: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x41d8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x41d8d4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x41d8d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x41d8d8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x41d8d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41d8dc: 0x0  nop
    ctx->pc = 0x41d8dcu;
    // NOP
    // 0x41d8e0: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x41D8E0u;
    {
        const bool branch_taken_0x41d8e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x41d8e0) {
            ctx->pc = 0x41D92Cu;
            goto label_41d92c;
        }
    }
    ctx->pc = 0x41D8E8u;
    // 0x41d8e8: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x41d8e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x41d8ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41d8ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41d8f0: 0x0  nop
    ctx->pc = 0x41d8f0u;
    // NOP
    // 0x41d8f4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x41d8f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x41d8f8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x41d8f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41d8fc: 0x0  nop
    ctx->pc = 0x41d8fcu;
    // NOP
    // 0x41d900: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x41D900u;
    {
        const bool branch_taken_0x41d900 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x41D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D900u;
        // 0x41d904: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41d900) {
            ctx->pc = 0x41D92Cu;
            goto label_41d92c;
        }
    }
    ctx->pc = 0x41D908u;
    // 0x41d908: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x41d908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41d90c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x41d90cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x41d910: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x41d910u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x41d914: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x41d914u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x41d918: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x41d918u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x41d91c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x41d91cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41d920: 0x0  nop
    ctx->pc = 0x41d920u;
    // NOP
    // 0x41d924: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x41D924u;
    {
        const bool branch_taken_0x41d924 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41D928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D924u;
        // 0x41d928: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41d924) {
            ctx->pc = 0x41D938u;
            goto label_41d938;
        }
    }
    ctx->pc = 0x41D92Cu;
label_41d92c:
    // 0x41d92c: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x41D92Cu;
    SET_GPR_U32(ctx, 31, 0x41D934u);
    ctx->pc = 0x41D930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D92Cu;
    // 0x41d930: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x41D92Cu, 0x41D934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D934u;
label_41d934:
    // 0x41d934: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x41d934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_41d938:
    // 0x41d938: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x41d938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41d93c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x41d93cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41d940: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x41d940u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41d944: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x41d944u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41d948: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41d948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41d94c: 0x3e00008  jr          $ra
    ctx->pc = 0x41D94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D94Cu;
        // 0x41d950: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41D94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41D954u;
    // 0x41d954: 0x0  nop
    ctx->pc = 0x41d954u;
    // NOP
}
