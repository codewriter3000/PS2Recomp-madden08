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

// Function: FUN_005a32f0
// Address: 0x5a32f0 - 0x5a33b8
void FUN_005a32f0_0x5a32f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a32f0_0x5a32f0");
#endif

    switch (ctx->pc) {
        case 0x5a3300u: goto label_5a3300;
        case 0x5a3338u: goto label_5a3338;
        case 0x5a3350u: goto label_5a3350;
        default: break;
    }

    ctx->pc = 0x5a32f0u;

    // 0x5a32f0: 0x18a0000b  blez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x5A32F0u;
    {
        const bool branch_taken_0x5a32f0 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x5A32F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A32F0u;
        // 0x5a32f4: 0x27bdffb0  addiu       $sp, $sp, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a32f0) {
            ctx->pc = 0x5A3320u;
            goto label_5a3320;
        }
    }
    ctx->pc = 0x5A32F8u;
    // 0x5a32f8: 0x3a0102d  daddu       $v0, $sp, $zero
    ctx->pc = 0x5a32f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a32fc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x5a32fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5a3300:
    // 0x5a3300: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x5a3300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5a3304: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x5a3304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5a3308: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x5a3308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a330c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x5a330cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x5a3310: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x5a3310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3314: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5a3314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5a3318: 0x14e0fff9  bnez        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5A3318u;
    {
        const bool branch_taken_0x5a3318 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3318u;
        // 0x5a331c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3318) {
            ctx->pc = 0x5A3300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a3300;
        }
    }
    ctx->pc = 0x5A3320u;
label_5a3320:
    // 0x5a3320: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5a3320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a3324: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x5a3324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x5a3328: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5A3328u;
    {
        const bool branch_taken_0x5a3328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3328u;
        // 0x5a332c: 0x24680001  addiu       $t0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3328) {
            ctx->pc = 0x5A33A0u;
            goto label_5a33a0;
        }
    }
    ctx->pc = 0x5A3330u;
    // 0x5a3330: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5a3330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5a3334: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x5a3334u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_5a3338:
    // 0x5a3338: 0xa32023  subu        $a0, $a1, $v1
    ctx->pc = 0x5a3338u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x5a333c: 0x18800014  blez        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5A333Cu;
    {
        const bool branch_taken_0x5a333c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x5A3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A333Cu;
        // 0x5a3340: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a333c) {
            ctx->pc = 0x5A3390u;
            goto label_5a3390;
        }
    }
    ctx->pc = 0x5A3344u;
    // 0x5a3344: 0x460c2901  sub.s       $f4, $f5, $f12
    ctx->pc = 0x5a3344u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[12]);
    // 0x5a3348: 0x27a30004  addiu       $v1, $sp, 0x4
    ctx->pc = 0x5a3348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x5a334c: 0x0  nop
    ctx->pc = 0x5a334cu;
    // NOP
label_5a3350:
    // 0x5a3350: 0xc462fffc  lwc1        $f2, -0x4($v1)
    ctx->pc = 0x5a3350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5a3354: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x5a3354u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x5a3358: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x5a3358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a335c: 0xe4102a  slt         $v0, $a3, $a0
    ctx->pc = 0x5a335cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5a3360: 0xc4630004  lwc1        $f3, 0x4($v1)
    ctx->pc = 0x5a3360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5a3364: 0x46022082  mul.s       $f2, $f4, $f2
    ctx->pc = 0x5a3364u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x5a3368: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x5a3368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a336c: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x5a336cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x5a3370: 0x460360c2  mul.s       $f3, $f12, $f3
    ctx->pc = 0x5a3370u;
    ctx->f[3] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    // 0x5a3374: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x5a3374u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x5a3378: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x5a3378u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x5a337c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5a337cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5a3380: 0xe462fffc  swc1        $f2, -0x4($v1)
    ctx->pc = 0x5a3380u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), bits); }
    // 0x5a3384: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x5a3384u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x5a3388: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x5A3388u;
    {
        const bool branch_taken_0x5a3388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3388u;
        // 0x5a338c: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3388) {
            ctx->pc = 0x5A3350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a3350;
        }
    }
    ctx->pc = 0x5A3390u;
label_5a3390:
    // 0x5a3390: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x5a3390u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3394: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x5a3394u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x5a3398: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x5A3398u;
    {
        const bool branch_taken_0x5a3398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3398u;
        // 0x5a339c: 0x24680001  addiu       $t0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3398) {
            ctx->pc = 0x5A3338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a3338;
        }
    }
    ctx->pc = 0x5A33A0u;
label_5a33a0:
    // 0x5a33a0: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x5a33a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a33a4: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x5a33a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a33a8: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x5a33a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a33ac: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x5a33acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a33b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5A33B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A33B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A33B0u;
        // 0x5a33b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A33B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A33B8u;
}
