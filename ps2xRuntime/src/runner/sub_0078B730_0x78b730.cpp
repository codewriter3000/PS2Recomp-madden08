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

// Function: sub_0078B730
// Address: 0x78b730 - 0x78ba08
void sub_0078B730_0x78b730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078B730_0x78b730");
#endif

    switch (ctx->pc) {
        case 0x78b784u: goto label_78b784;
        case 0x78b794u: goto label_78b794;
        case 0x78b7c0u: goto label_78b7c0;
        case 0x78b810u: goto label_78b810;
        case 0x78b858u: goto label_78b858;
        case 0x78b8f0u: goto label_78b8f0;
        case 0x78b984u: goto label_78b984;
        case 0x78b9a0u: goto label_78b9a0;
        case 0x78b9b8u: goto label_78b9b8;
        default: break;
    }

    ctx->pc = 0x78b730u;

    // 0x78b730: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x78b730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x78b734: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x78b734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x78b738: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x78b738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x78b73c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x78b73cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78b740: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x78b740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x78b744: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x78b744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78b748: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x78b748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x78b74c: 0x2646001c  addiu       $a2, $s2, 0x1C
    ctx->pc = 0x78b74cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x78b750: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x78b750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x78b754: 0x264700ec  addiu       $a3, $s2, 0xEC
    ctx->pc = 0x78b754u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 236));
    // 0x78b758: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x78b758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x78b75c: 0x26450014  addiu       $a1, $s2, 0x14
    ctx->pc = 0x78b75cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x78b760: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x78b760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x78b764: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x78b764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x78b768: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x78b768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x78b76c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x78b76cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x78b770: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x78b770u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x78b774: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x78b774u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x78b778: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x78b778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x78b77c: 0xc1e4f54  jal         func_793D50
    ctx->pc = 0x78B77Cu;
    SET_GPR_U32(ctx, 31, 0x78B784u);
    ctx->pc = 0x793D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793D50u, 0x78B77Cu, 0x78B784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B784u;
label_78b784:
    // 0x78b784: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x78b784u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x78b788: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x78b788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x78b78c: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x78B78Cu;
    SET_GPR_U32(ctx, 31, 0x78B794u);
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x78B78Cu, 0x78B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B794u;
label_78b794:
    // 0x78b794: 0x92440016  lbu         $a0, 0x16($s2)
    ctx->pc = 0x78b794u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x78b798: 0x10800033  beqz        $a0, . + 4 + (0x33 << 2)
    ctx->pc = 0x78B798u;
    {
        const bool branch_taken_0x78b798 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B798u;
        // 0x78b79c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b798) {
            ctx->pc = 0x78B868u;
            goto label_78b868;
        }
    }
    ctx->pc = 0x78B7A0u;
    // 0x78b7a0: 0x24110090  addiu       $s1, $zero, 0x90
    ctx->pc = 0x78b7a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x78b7a4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x78b7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x78b7a8: 0x2d19818  mult        $s3, $s6, $s1
    ctx->pc = 0x78b7a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x78b7ac: 0x247eb840  addiu       $fp, $v1, -0x47C0
    ctx->pc = 0x78b7acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948928));
    // 0x78b7b0: 0x24170024  addiu       $s7, $zero, 0x24
    ctx->pc = 0x78b7b0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x78b7b4: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x78b7b4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
    // 0x78b7b8: 0x3c140089  lui         $s4, 0x89
    ctx->pc = 0x78b7b8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
    // 0x78b7bc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78b7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_78b7c0:
    // 0x78b7c0: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x78b7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x78b7c4: 0x244201f8  addiu       $v0, $v0, 0x1F8
    ctx->pc = 0x78b7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x78b7c8: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x78b7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x78b7cc: 0x8c4501d4  lw          $a1, 0x1D4($v0)
    ctx->pc = 0x78b7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 468)));
    // 0x78b7d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x78b7d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78b7d4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x78b7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x78b7d8: 0x8ea8b868  lw          $t0, -0x4798($s5)
    ctx->pc = 0x78b7d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294948968)));
    // 0x78b7dc: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x78b7dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78b7e0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x78b7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x78b7e4: 0x2651021  addu        $v0, $s3, $a1
    ctx->pc = 0x78b7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x78b7e8: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x78b7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x78b7ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x78b7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x78b7f0: 0x84490004  lh          $t1, 0x4($v0)
    ctx->pc = 0x78b7f0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x78b7f4: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x78b7f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78b7f8: 0x1311818  mult        $v1, $t1, $s1
    ctx->pc = 0x78b7f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x78b7fc: 0x571018  mult        $v0, $v0, $s7
    ctx->pc = 0x78b7fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78b800: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x78b800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x78b804: 0x2442013c  addiu       $v0, $v0, 0x13C
    ctx->pc = 0x78b804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 316));
    // 0x78b808: 0x1900000b  blez        $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x78B808u;
    {
        const bool branch_taken_0x78b808 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x78B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B808u;
        // 0x78b80c: 0x2425021  addu        $t2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b808) {
            ctx->pc = 0x78B838u;
            goto label_78b838;
        }
    }
    ctx->pc = 0x78B810u;
label_78b810:
    // 0x78b810: 0x8e430104  lw          $v1, 0x104($s2)
    ctx->pc = 0x78b810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
    // 0x78b814: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x78b814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x78b818: 0x8ce50064  lw          $a1, 0x64($a3)
    ctx->pc = 0x78b818u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 100)));
    // 0x78b81c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x78b81cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x78b820: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x78b820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x78b824: 0xc8202a  slt         $a0, $a2, $t0
    ctx->pc = 0x78b824u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x78b828: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x78b828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78b82c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x78b82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x78b830: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x78B830u;
    {
        const bool branch_taken_0x78b830 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x78B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B830u;
        // 0x78b834: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b830) {
            ctx->pc = 0x78B810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78b810;
        }
    }
    ctx->pc = 0x78B838u;
label_78b838:
    // 0x78b838: 0xc5400008  lwc1        $f0, 0x8($t2)
    ctx->pc = 0x78b838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78b83c: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x78b83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78b840: 0xc681b864  lwc1        $f1, -0x479C($s4)
    ctx->pc = 0x78b840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4294948964)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x78b844: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x78b844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x78b848: 0xe4e00038  swc1        $f0, 0x38($a3)
    ctx->pc = 0x78b848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 56), bits); }
    // 0x78b84c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x78b84cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x78b850: 0xc1e380e  jal         func_78E038
    ctx->pc = 0x78B850u;
    SET_GPR_U32(ctx, 31, 0x78B858u);
    ctx->pc = 0x78B854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78B850u;
    // 0x78b854: 0xe4e00048  swc1        $f0, 0x48($a3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E038u, 0x78B850u, 0x78B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B858u;
label_78b858:
    // 0x78b858: 0x92440016  lbu         $a0, 0x16($s2)
    ctx->pc = 0x78b858u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x78b85c: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x78b85cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x78b860: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x78B860u;
    {
        const bool branch_taken_0x78b860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78B864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B860u;
        // 0x78b864: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b860) {
            ctx->pc = 0x78B7C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78b7c0;
        }
    }
    ctx->pc = 0x78B868u;
label_78b868:
    // 0x78b868: 0x92420012  lbu         $v0, 0x12($s2)
    ctx->pc = 0x78b868u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x78b86c: 0x26430118  addiu       $v1, $s2, 0x118
    ctx->pc = 0x78b86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 280));
    // 0x78b870: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x78B870u;
    {
        const bool branch_taken_0x78b870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78B874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B870u;
        // 0x78b874: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b870) {
            ctx->pc = 0x78B994u;
            goto label_78b994;
        }
    }
    ctx->pc = 0x78B878u;
    // 0x78b878: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78b878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78b87c: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x78b87cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x78b880: 0x8c445510  lw          $a0, 0x5510($v0)
    ctx->pc = 0x78b880u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x945510u));
    // 0x78b884: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x78b884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x78b888: 0x92470016  lbu         $a3, 0x16($s2)
    ctx->pc = 0x78b888u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x78b88c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x78b88cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x78b890: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x78b890u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x78b894: 0x2463f6a2  addiu       $v1, $v1, -0x95E
    ctx->pc = 0x78b894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964898));
    // 0x78b898: 0xe52818  mult        $a1, $a3, $a1
    ctx->pc = 0x78b898u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x78b89c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x78b89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x78b8a0: 0x2442f732  addiu       $v0, $v0, -0x8CE
    ctx->pc = 0x78b8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965042));
    // 0x78b8a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x78b8a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78b8a8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x78b8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x78b8ac: 0xa2a821  addu        $s5, $a1, $v0
    ctx->pc = 0x78b8acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x78b8b0: 0x10e00038  beqz        $a3, . + 4 + (0x38 << 2)
    ctx->pc = 0x78B8B0u;
    {
        const bool branch_taken_0x78b8b0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B8B0u;
        // 0x78b8b4: 0x85a021  addu        $s4, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b8b0) {
            ctx->pc = 0x78B994u;
            goto label_78b994;
        }
    }
    ctx->pc = 0x78B8B8u;
    // 0x78b8b8: 0x24110090  addiu       $s1, $zero, 0x90
    ctx->pc = 0x78b8b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x78b8bc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x78b8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x78b8c0: 0x2d19818  mult        $s3, $s6, $s1
    ctx->pc = 0x78b8c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x78b8c4: 0x3c01c974  lui         $at, 0xC974
    ctx->pc = 0x78b8c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)51572 << 16));
    // 0x78b8c8: 0x34212400  ori         $at, $at, 0x2400
    ctx->pc = 0x78b8c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9216);
    // 0x78b8cc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x78b8ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x78b8d0: 0x3c014336  lui         $at, 0x4336
    ctx->pc = 0x78b8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17206 << 16));
    // 0x78b8d4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x78b8d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x78b8d8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x78b8d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x78b8dc: 0x247eb840  addiu       $fp, $v1, -0x47C0
    ctx->pc = 0x78b8dcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948928));
    // 0x78b8e0: 0x24170006  addiu       $s7, $zero, 0x6
    ctx->pc = 0x78b8e0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x78b8e4: 0x24160024  addiu       $s6, $zero, 0x24
    ctx->pc = 0x78b8e4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x78b8e8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78b8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78b8ec: 0x0  nop
    ctx->pc = 0x78b8ecu;
    // NOP
label_78b8f0:
    // 0x78b8f0: 0x24e3ffff  addiu       $v1, $a3, -0x1
    ctx->pc = 0x78b8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x78b8f4: 0x244201f8  addiu       $v0, $v0, 0x1F8
    ctx->pc = 0x78b8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x78b8f8: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x78b8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x78b8fc: 0x8c4501d4  lw          $a1, 0x1D4($v0)
    ctx->pc = 0x78b8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 468)));
    // 0x78b900: 0x771018  mult        $v0, $v1, $s7
    ctx->pc = 0x78b900u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78b904: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x78b904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x78b908: 0x2651021  addu        $v0, $s3, $a1
    ctx->pc = 0x78b908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x78b90c: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x78b90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x78b910: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x78b910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x78b914: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x78b914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x78b918: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x78b918u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78b91c: 0x911818  mult        $v1, $a0, $s1
    ctx->pc = 0x78b91cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x78b920: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x78b920u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78b924: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x78b924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x78b928: 0x2442013c  addiu       $v0, $v0, 0x13C
    ctx->pc = 0x78b928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 316));
    // 0x78b92c: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x78b92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x78b930: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x78b930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78b934: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x78b934u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78b938: 0x0  nop
    ctx->pc = 0x78b938u;
    // NOP
    // 0x78b93c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x78B93Cu;
    {
        const bool branch_taken_0x78b93c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x78b93c) {
            ctx->pc = 0x78B940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B93Cu;
            // 0x78b940: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B954u;
            goto label_78b954;
        }
    }
    ctx->pc = 0x78B944u;
    // 0x78b944: 0x2901821  addu        $v1, $s4, $s0
    ctx->pc = 0x78b944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x78b948: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x78b948u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78b94c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x78B94Cu;
    {
        const bool branch_taken_0x78b94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B94Cu;
        // 0x78b950: 0x21200  sll         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b94c) {
            ctx->pc = 0x78B978u;
            goto label_78b978;
        }
    }
    ctx->pc = 0x78B954u;
label_78b954:
    // 0x78b954: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x78b954u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x78b958: 0x44052000  mfc1        $a1, $f4
    ctx->pc = 0x78b958u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x78b95c: 0xa4c5001c  sh          $a1, 0x1C($a2)
    ctx->pc = 0x78b95cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 28), (uint16_t)GPR_U32(ctx, 5));
    // 0x78b960: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x78b960u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x78b964: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78B964u;
    {
        const bool branch_taken_0x78b964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78B968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B964u;
        // 0x78b968: 0x2b01821  addu        $v1, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b964) {
            ctx->pc = 0x78B97Cu;
            goto label_78b97c;
        }
    }
    ctx->pc = 0x78B96Cu;
    // 0x78b96c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x78b96cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78b970: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x78b970u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x78b974: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x78b974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_78b978:
    // 0x78b978: 0xa4c2001c  sh          $v0, 0x1C($a2)
    ctx->pc = 0x78b978u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 28), (uint16_t)GPR_U32(ctx, 2));
label_78b97c:
    // 0x78b97c: 0xc1e388e  jal         func_78E238
    ctx->pc = 0x78B97Cu;
    SET_GPR_U32(ctx, 31, 0x78B984u);
    ctx->pc = 0x78B980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78B97Cu;
    // 0x78b980: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E238u, 0x78B97Cu, 0x78B984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B984u;
label_78b984:
    // 0x78b984: 0x92470016  lbu         $a3, 0x16($s2)
    ctx->pc = 0x78b984u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x78b988: 0x207102b  sltu        $v0, $s0, $a3
    ctx->pc = 0x78b988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x78b98c: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x78B98Cu;
    {
        const bool branch_taken_0x78b98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B98Cu;
        // 0x78b990: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b98c) {
            ctx->pc = 0x78B8F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78b8f0;
        }
    }
    ctx->pc = 0x78B994u;
label_78b994:
    // 0x78b994: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x78b994u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78b998: 0x26510108  addiu       $s1, $s2, 0x108
    ctx->pc = 0x78b998u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 264));
    // 0x78b99c: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x78b99cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_78b9a0:
    // 0x78b9a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x78b9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78b9a4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x78B9A4u;
    {
        const bool branch_taken_0x78b9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78b9a4) {
            ctx->pc = 0x78B9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B9A4u;
            // 0x78b9a8: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B9BCu;
            goto label_78b9bc;
        }
    }
    ctx->pc = 0x78B9ACu;
    // 0x78b9ac: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x78b9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x78b9b0: 0xc1e4ad6  jal         func_792B58
    ctx->pc = 0x78B9B0u;
    SET_GPR_U32(ctx, 31, 0x78B9B8u);
    ctx->pc = 0x78B9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78B9B0u;
    // 0x78b9b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792B58u, 0x78B9B0u, 0x78B9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B9B8u;
label_78b9b8:
    // 0x78b9b8: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x78b9b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_78b9bc:
    // 0x78b9bc: 0x1213fff8  beq         $s0, $s3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x78B9BCu;
    {
        const bool branch_taken_0x78b9bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x78B9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B9BCu;
        // 0x78b9c0: 0x26310018  addiu       $s1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b9bc) {
            ctx->pc = 0x78B9A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78b9a0;
        }
    }
    ctx->pc = 0x78B9C4u;
    // 0x78b9c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x78b9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78b9c8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x78b9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x78b9cc: 0xa2420010  sb          $v0, 0x10($s2)
    ctx->pc = 0x78b9ccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x78b9d0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x78b9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x78b9d4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x78b9d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x78b9d8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x78b9d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x78b9dc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x78b9dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78b9e0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x78b9e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78b9e4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x78b9e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78b9e8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x78b9e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78b9ec: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x78b9ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78b9f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x78b9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78b9f4: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x78b9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x78b9f8: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x78b9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x78b9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x78B9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78BA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B9FCu;
        // 0x78ba00: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78BA04u;
    // 0x78ba04: 0x0  nop
    ctx->pc = 0x78ba04u;
    // NOP
}
