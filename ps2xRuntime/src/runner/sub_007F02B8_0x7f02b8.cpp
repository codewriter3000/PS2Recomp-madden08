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

// Function: sub_007F02B8
// Address: 0x7f02b8 - 0x7f0390
void sub_007F02B8_0x7f02b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F02B8_0x7f02b8");
#endif

    switch (ctx->pc) {
        case 0x7f02c8u: goto label_7f02c8;
        case 0x7f0308u: goto label_7f0308;
        case 0x7f0320u: goto label_7f0320;
        default: break;
    }

    ctx->pc = 0x7f02b8u;

    // 0x7f02b8: 0x18a0000b  blez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x7F02B8u;
    {
        const bool branch_taken_0x7f02b8 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x7F02BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F02B8u;
        // 0x7f02bc: 0x3c0a0096  lui         $t2, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f02b8) {
            ctx->pc = 0x7F02E8u;
            goto label_7f02e8;
        }
    }
    ctx->pc = 0x7F02C0u;
    // 0x7f02c0: 0x2542b630  addiu       $v0, $t2, -0x49D0
    ctx->pc = 0x7f02c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 4294948400));
    // 0x7f02c4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x7f02c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7f02c8:
    // 0x7f02c8: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x7f02c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7f02cc: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x7f02ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7f02d0: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x7f02d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f02d4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7f02d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7f02d8: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x7f02d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f02dc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7f02dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7f02e0: 0x14e0fff9  bnez        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7F02E0u;
    {
        const bool branch_taken_0x7f02e0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F02E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F02E0u;
        // 0x7f02e4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f02e0) {
            ctx->pc = 0x7F02C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f02c8;
        }
    }
    ctx->pc = 0x7F02E8u;
label_7f02e8:
    // 0x7f02e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7f02e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f02ec: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x7f02ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7f02f0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7F02F0u;
    {
        const bool branch_taken_0x7f02f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F02F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F02F0u;
        // 0x7f02f4: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f02f0) {
            ctx->pc = 0x7F0370u;
            goto label_7f0370;
        }
    }
    ctx->pc = 0x7F02F8u;
    // 0x7f02f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7f02f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7f02fc: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x7f02fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x7f0300: 0x2449b630  addiu       $t1, $v0, -0x49D0
    ctx->pc = 0x7f0300u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948400));
    // 0x7f0304: 0x24680001  addiu       $t0, $v1, 0x1
    ctx->pc = 0x7f0304u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7f0308:
    // 0x7f0308: 0xa32023  subu        $a0, $a1, $v1
    ctx->pc = 0x7f0308u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7f030c: 0x18800014  blez        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7F030Cu;
    {
        const bool branch_taken_0x7f030c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x7F0310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F030Cu;
        // 0x7f0310: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f030c) {
            ctx->pc = 0x7F0360u;
            goto label_7f0360;
        }
    }
    ctx->pc = 0x7F0314u;
    // 0x7f0314: 0x460c2901  sub.s       $f4, $f5, $f12
    ctx->pc = 0x7f0314u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[12]);
    // 0x7f0318: 0x120182d  daddu       $v1, $t1, $zero
    ctx->pc = 0x7f0318u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f031c: 0x0  nop
    ctx->pc = 0x7f031cu;
    // NOP
label_7f0320:
    // 0x7f0320: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x7f0320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f0324: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7f0324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7f0328: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x7f0328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f032c: 0xe4102a  slt         $v0, $a3, $a0
    ctx->pc = 0x7f032cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7f0330: 0xc4630008  lwc1        $f3, 0x8($v1)
    ctx->pc = 0x7f0330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f0334: 0x46022082  mul.s       $f2, $f4, $f2
    ctx->pc = 0x7f0334u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x7f0338: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x7f0338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f033c: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x7f033cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x7f0340: 0x460360c2  mul.s       $f3, $f12, $f3
    ctx->pc = 0x7f0340u;
    ctx->f[3] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    // 0x7f0344: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x7f0344u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x7f0348: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x7f0348u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x7f034c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f034cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7f0350: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x7f0350u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x7f0354: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x7f0354u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x7f0358: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x7F0358u;
    {
        const bool branch_taken_0x7f0358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0358u;
        // 0x7f035c: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0358) {
            ctx->pc = 0x7F0320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f0320;
        }
    }
    ctx->pc = 0x7F0360u;
label_7f0360:
    // 0x7f0360: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x7f0360u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0364: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x7f0364u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7f0368: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x7F0368u;
    {
        const bool branch_taken_0x7f0368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0368u;
        // 0x7f036c: 0x24680001  addiu       $t0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0368) {
            ctx->pc = 0x7F0308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f0308;
        }
    }
    ctx->pc = 0x7F0370u;
label_7f0370:
    // 0x7f0370: 0x2545b630  addiu       $a1, $t2, -0x49D0
    ctx->pc = 0x7f0370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 4294948400));
    // 0x7f0374: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x7f0374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7f0378: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x7f0378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7f037c: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x7f037cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f0380: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x7f0380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f0384: 0x3e00008  jr          $ra
    ctx->pc = 0x7F0384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F0384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F038Cu;
    // 0x7f038c: 0x0  nop
    ctx->pc = 0x7f038cu;
    // NOP
}
