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

// Function: sub_00717390
// Address: 0x717390 - 0x717478
void sub_00717390_0x717390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00717390_0x717390");
#endif

    switch (ctx->pc) {
        case 0x7173b4u: goto label_7173b4;
        case 0x717410u: goto label_717410;
        default: break;
    }

    ctx->pc = 0x717390u;

    // 0x717390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x717390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x717394: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x717394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x717398: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x717398u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71739c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x71739cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7173a0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7173a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x7173a4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x7173a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x7173a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7173a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7173ac: 0xc11e688  jal         func_479A20
    ctx->pc = 0x7173ACu;
    SET_GPR_U32(ctx, 31, 0x7173B4u);
    ctx->pc = 0x479A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479A20u, 0x7173ACu, 0x7173B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7173B4u;
label_7173b4:
    // 0x7173b4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x7173B4u;
    {
        const bool branch_taken_0x7173b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7173B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7173B4u;
        // 0x7173b8: 0x24020073  addiu       $v0, $zero, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7173b4) {
            ctx->pc = 0x717460u;
            goto label_717460;
        }
    }
    ctx->pc = 0x7173BCu;
    // 0x7173bc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7173bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7173c0: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x7173C0u;
    {
        const bool branch_taken_0x7173c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7173C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7173C0u;
        // 0x7173c4: 0x8f83cbf4  lw          $v1, -0x340C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953972)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7173c0) {
            ctx->pc = 0x717460u;
            goto label_717460;
        }
    }
    ctx->pc = 0x7173C8u;
    // 0x7173c8: 0x90620078  lbu         $v0, 0x78($v1)
    ctx->pc = 0x7173c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x7173cc: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x7173ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x7173d0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7173D0u;
    {
        const bool branch_taken_0x7173d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7173D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7173D0u;
        // 0x7173d4: 0x24100014  addiu       $s0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7173d0) {
            ctx->pc = 0x717460u;
            goto label_717460;
        }
    }
    ctx->pc = 0x7173D8u;
    // 0x7173d8: 0x90620078  lbu         $v0, 0x78($v1)
    ctx->pc = 0x7173d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x7173dc: 0x502018  mult        $a0, $v0, $s0
    ctx->pc = 0x7173dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7173e0: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x7173e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7173e4: 0x6a250007  ldl         $a1, 0x7($s1)
    ctx->pc = 0x7173e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x7173e8: 0x6e250000  ldr         $a1, 0x0($s1)
    ctx->pc = 0x7173e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x7173ec: 0x6a26000f  ldl         $a2, 0xF($s1)
    ctx->pc = 0x7173ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7173f0: 0x6e260008  ldr         $a2, 0x8($s1)
    ctx->pc = 0x7173f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7173f4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7173f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7173f8: 0xb0450007  sdl         $a1, 0x7($v0)
    ctx->pc = 0x7173f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7173fc: 0xb4450000  sdr         $a1, 0x0($v0)
    ctx->pc = 0x7173fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x717400: 0xb046000f  sdl         $a2, 0xF($v0)
    ctx->pc = 0x717400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x717404: 0xb4460008  sdr         $a2, 0x8($v0)
    ctx->pc = 0x717404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x717408: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x717408u;
    SET_GPR_U32(ctx, 31, 0x717410u);
    ctx->pc = 0x71740Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717408u;
    // 0x71740c: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x717408u, 0x717410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717410u;
label_717410:
    // 0x717410: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x717410u;
    {
        const bool branch_taken_0x717410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x717414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717410u;
        // 0x717414: 0x8f84cbf4  lw          $a0, -0x340C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953972)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717410) {
            ctx->pc = 0x717450u;
            goto label_717450;
        }
    }
    ctx->pc = 0x717418u;
    // 0x717418: 0x90820078  lbu         $v0, 0x78($a0)
    ctx->pc = 0x717418u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x71741c: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x71741cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x717420: 0x24850008  addiu       $a1, $a0, 0x8
    ctx->pc = 0x717420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x717424: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x717424u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x717428: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x717428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x71742c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x71742cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x717430: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x717430u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x717434: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x717434u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x717438: 0x90820078  lbu         $v0, 0x78($a0)
    ctx->pc = 0x717438u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x71743c: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x71743cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x717440: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x717440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x717444: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x717444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x717448: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x717448u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x71744c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x71744cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_717450:
    // 0x717450: 0x8f83cbf4  lw          $v1, -0x340C($gp)
    ctx->pc = 0x717450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953972)));
    // 0x717454: 0x90620078  lbu         $v0, 0x78($v1)
    ctx->pc = 0x717454u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x717458: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x717458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x71745c: 0xa0620078  sb          $v0, 0x78($v1)
    ctx->pc = 0x71745cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 120), (uint8_t)GPR_U32(ctx, 2));
label_717460:
    // 0x717460: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x717460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x717464: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x717464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x717468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x717468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71746c: 0x3e00008  jr          $ra
    ctx->pc = 0x71746Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x717470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71746Cu;
        // 0x717470: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71746Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x717474u;
    // 0x717474: 0x0  nop
    ctx->pc = 0x717474u;
    // NOP
}
