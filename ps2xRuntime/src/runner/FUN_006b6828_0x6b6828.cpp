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

// Function: FUN_006b6828
// Address: 0x6b6828 - 0x6b6938
void FUN_006b6828_0x6b6828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b6828_0x6b6828");
#endif

    switch (ctx->pc) {
        case 0x6b68c0u: goto label_6b68c0;
        case 0x6b68d0u: goto label_6b68d0;
        case 0x6b68fcu: goto label_6b68fc;
        default: break;
    }

    ctx->pc = 0x6b6828u;

    // 0x6b6828: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6b6828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6b682c: 0x24020238  addiu       $v0, $zero, 0x238
    ctx->pc = 0x6b682cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
    // 0x6b6830: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6b6830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6b6834: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6b6834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6b6838: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6b6838u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b683c: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6b683cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6b6840: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x6b6840u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b6844: 0x8f85b908  lw          $a1, -0x46F8($gp)
    ctx->pc = 0x6b6844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b6848: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6b6848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6b684c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6b684cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6b6850: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6b6850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6b6854: 0x24639090  addiu       $v1, $v1, -0x6F70
    ctx->pc = 0x6b6854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938768));
    // 0x6b6858: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6b6858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6b685c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x6b685cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x6b6860: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6b6860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6b6864: 0x244201bc  addiu       $v0, $v0, 0x1BC
    ctx->pc = 0x6b6864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 444));
    // 0x6b6868: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6b6868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6b686c: 0xa28821  addu        $s1, $a1, $v0
    ctx->pc = 0x6b686cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6b6870: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6b6870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6b6874: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x6b6874u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x6b6878: 0x24899088  addiu       $t1, $a0, -0x6F78
    ctx->pc = 0x6b6878u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938760));
    // 0x6b687c: 0x81260000  lb          $a2, 0x0($t1)
    ctx->pc = 0x6b687cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x909088u));
    // 0x6b6880: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x6b6880u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x909089u));
    // 0x6b6884: 0x81280002  lb          $t0, 0x2($t1)
    ctx->pc = 0x6b6884u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x90908Au));
    // 0x6b6888: 0xa3a60010  sb          $a2, 0x10($sp)
    ctx->pc = 0x6b6888u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x6b688c: 0xa3a70011  sb          $a3, 0x11($sp)
    ctx->pc = 0x6b688cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 7));
    // 0x6b6890: 0xa3a80012  sb          $t0, 0x12($sp)
    ctx->pc = 0x6b6890u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 8));
    // 0x6b6894: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6b6894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6898: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x6b6898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x6b689c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b689cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b68a0: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6b68a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6b68a4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x6b68a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x6b68a8: 0x2493c6f0  addiu       $s3, $a0, -0x3910
    ctx->pc = 0x6b68a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952688));
    // 0x6b68ac: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x6b68acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x6b68b0: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x6b68b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6b68b4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x6b68b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x6b68b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6b68b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6b68bc: 0x0  nop
    ctx->pc = 0x6b68bcu;
    // NOP
label_6b68c0:
    // 0x6b68c0: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x6b68c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b68c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b68c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b68c8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B68C8u;
    SET_GPR_U32(ctx, 31, 0x6B68D0u);
    ctx->pc = 0x6B68CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B68C8u;
    // 0x6b68cc: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B68C8u, 0x6B68D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B68D0u;
label_6b68d0:
    // 0x6b68d0: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x6b68d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b68d4: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x6b68d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b68d8: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x6b68d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b68dc: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x6b68dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b68e0: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x6b68e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x6b68e4: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x6b68e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x6b68e8: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x6b68e8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b68ec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6b68ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6b68f0: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x6b68f0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b68f4: 0xc1ad990  jal         func_6B6640
    ctx->pc = 0x6B68F4u;
    SET_GPR_U32(ctx, 31, 0x6B68FCu);
    ctx->pc = 0x6B68F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B68F4u;
    // 0x6b68f8: 0x26100038  addiu       $s0, $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6640u, 0x6B68F4u, 0x6B68FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B68FCu;
label_6b68fc:
    // 0x6b68fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6b68fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b6900: 0x2e430003  sltiu       $v1, $s2, 0x3
    ctx->pc = 0x6b6900u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6b6904: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b6904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b6908: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x6B6908u;
    {
        const bool branch_taken_0x6b6908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6908u;
        // 0x6b690c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6908) {
            ctx->pc = 0x6B68C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b68c0;
        }
    }
    ctx->pc = 0x6B6910u;
    // 0x6b6910: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x6b6910u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6914: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6b6914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b6918: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6b6918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b691c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6b691cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b6920: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6b6920u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b6924: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6b6924u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b6928: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6b6928u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b692c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6b692cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b6930: 0x3e00008  jr          $ra
    ctx->pc = 0x6B6930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B6934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6930u;
        // 0x6b6934: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B6930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B6938u;
}
