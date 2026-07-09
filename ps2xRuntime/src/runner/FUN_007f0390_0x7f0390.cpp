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

// Function: FUN_007f0390
// Address: 0x7f0390 - 0x7f0478
void FUN_007f0390_0x7f0390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f0390_0x7f0390");
#endif

    switch (ctx->pc) {
        case 0x7f0408u: goto label_7f0408;
        case 0x7f041cu: goto label_7f041c;
        default: break;
    }

    ctx->pc = 0x7f0390u;

    // 0x7f0390: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7f0390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7f0394: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7f0394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7f0398: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7f0398u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f039c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7f039cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7f03a0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7f03a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f03a4: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x7f03a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x7f03a8: 0x26a2ffff  addiu       $v0, $s5, -0x1
    ctx->pc = 0x7f03a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x7f03ac: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7f03acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7f03b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7f03b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7f03b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f03b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7f03b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7f03b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7f03bc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7f03bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7f03c0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7f03c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f03c4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7f03c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7f03c8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7f03c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f03cc: 0x46010543  div.s       $f21, $f0, $f1
    ctx->pc = 0x7f03ccu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[21] = ctx->f[0] / ctx->f[1];
    // 0x7f03d0: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x7f03d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x7f03d4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7f03d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7f03d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7f03d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f03dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f03dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f03e0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7f03e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f03e4: 0x6a630007  ldl         $v1, 0x7($s3)
    ctx->pc = 0x7f03e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7f03e8: 0x6e630000  ldr         $v1, 0x0($s3)
    ctx->pc = 0x7f03e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7f03ec: 0xb2830007  sdl         $v1, 0x7($s4)
    ctx->pc = 0x7f03ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f03f0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7f03f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7f03f4: 0xb6830000  sdr         $v1, 0x0($s4)
    ctx->pc = 0x7f03f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f03f8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F03F8u;
    {
        const bool branch_taken_0x7f03f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F03FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F03F8u;
        // 0x7f03fc: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f03f8) {
            ctx->pc = 0x7F042Cu;
            goto label_7f042c;
        }
    }
    ctx->pc = 0x7F0400u;
    // 0x7f0400: 0x26900008  addiu       $s0, $s4, 0x8
    ctx->pc = 0x7f0400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x7f0404: 0x26b1fffe  addiu       $s1, $s5, -0x2
    ctx->pc = 0x7f0404u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967294));
label_7f0408:
    // 0x7f0408: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7f0408u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7f040c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7f040cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0410: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f0410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0414: 0xc1fc0ae  jal         func_7F02B8
    ctx->pc = 0x7F0414u;
    SET_GPR_U32(ctx, 31, 0x7F041Cu);
    ctx->pc = 0x7F0418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0414u;
    // 0x7f0418: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F02B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F02B8u, 0x7F0414u, 0x7F041Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F041Cu;
label_7f041c:
    // 0x7f041c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x7f041cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x7f0420: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7f0420u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7f0424: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7F0424u;
    {
        const bool branch_taken_0x7f0424 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F0428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0424u;
        // 0x7f0428: 0x4615a500  add.s       $f20, $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0424) {
            ctx->pc = 0x7F0408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f0408;
        }
    }
    ctx->pc = 0x7F042Cu;
label_7f042c:
    // 0x7f042c: 0x1518c0  sll         $v1, $s5, 3
    ctx->pc = 0x7f042cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x7f0430: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x7f0430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x7f0434: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x7f0434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x7f0438: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7f0438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7f043c: 0x6847ffff  ldl         $a3, -0x1($v0)
    ctx->pc = 0x7f043cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4294967295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7f0440: 0x6c47fff8  ldr         $a3, -0x8($v0)
    ctx->pc = 0x7f0440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4294967288); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7f0444: 0xb067ffff  sdl         $a3, -0x1($v1)
    ctx->pc = 0x7f0444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f0448: 0xb467fff8  sdr         $a3, -0x8($v1)
    ctx->pc = 0x7f0448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967288); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f044c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7f044cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7f0450: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7f0450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f0454: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7f0454u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f0458: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7f0458u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f045c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7f045cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f0460: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7f0460u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f0464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f0464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f0468: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x7f0468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7f046c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x7f046cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7f0470: 0x3e00008  jr          $ra
    ctx->pc = 0x7F0470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F0474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0470u;
        // 0x7f0474: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F0470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F0478u;
}
