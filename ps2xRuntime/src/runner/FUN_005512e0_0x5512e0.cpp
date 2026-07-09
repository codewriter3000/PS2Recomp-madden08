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

// Function: FUN_005512e0
// Address: 0x5512e0 - 0x551380
void FUN_005512e0_0x5512e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005512e0_0x5512e0");
#endif

    switch (ctx->pc) {
        case 0x551338u: goto label_551338;
        case 0x55136cu: goto label_55136c;
        default: break;
    }

    ctx->pc = 0x5512e0u;

    // 0x5512e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5512e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5512e4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5512e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5512e8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x5512e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5512ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5512ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5512f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5512f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5512f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5512f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5512f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5512f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5512fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5512fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551300: 0xc60501b0  lwc1        $f5, 0x1B0($s0)
    ctx->pc = 0x551300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x551304: 0x27a70021  addiu       $a3, $sp, 0x21
    ctx->pc = 0x551304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    // 0x551308: 0xc60401b4  lwc1        $f4, 0x1B4($s0)
    ctx->pc = 0x551308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x55130c: 0xc60301b8  lwc1        $f3, 0x1B8($s0)
    ctx->pc = 0x55130cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x551310: 0xc60201bc  lwc1        $f2, 0x1BC($s0)
    ctx->pc = 0x551310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x551314: 0xc60001c0  lwc1        $f0, 0x1C0($s0)
    ctx->pc = 0x551314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x551318: 0xc60101c4  lwc1        $f1, 0x1C4($s0)
    ctx->pc = 0x551318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x55131c: 0xe7a50000  swc1        $f5, 0x0($sp)
    ctx->pc = 0x55131cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x551320: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x551320u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x551324: 0xe7a30008  swc1        $f3, 0x8($sp)
    ctx->pc = 0x551324u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x551328: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x551328u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x55132c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x55132cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x551330: 0xc153fce  jal         func_54FF38
    ctx->pc = 0x551330u;
    SET_GPR_U32(ctx, 31, 0x551338u);
    ctx->pc = 0x551334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551330u;
    // 0x551334: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FF38u, 0x551330u, 0x551338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551338u;
label_551338:
    // 0x551338: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x551338u;
    {
        const bool branch_taken_0x551338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551338u;
        // 0x55133c: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551338) {
            ctx->pc = 0x55136Cu;
            goto label_55136c;
        }
    }
    ctx->pc = 0x551340u;
    // 0x551340: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x551340u;
    {
        const bool branch_taken_0x551340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x551344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551340u;
        // 0x551344: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551340) {
            ctx->pc = 0x551364u;
            goto label_551364;
        }
    }
    ctx->pc = 0x551348u;
    // 0x551348: 0x6a0201c3  ldl         $v0, 0x1C3($s0)
    ctx->pc = 0x551348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 451); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x55134c: 0x6e0201bc  ldr         $v0, 0x1BC($s0)
    ctx->pc = 0x55134cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 444); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x551350: 0x8e0301c4  lw          $v1, 0x1C4($s0)
    ctx->pc = 0x551350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x551354: 0xb20201b7  sdl         $v0, 0x1B7($s0)
    ctx->pc = 0x551354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x551358: 0xb60201b0  sdr         $v0, 0x1B0($s0)
    ctx->pc = 0x551358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55135c: 0xae0301b8  sw          $v1, 0x1B8($s0)
    ctx->pc = 0x55135cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 3));
    // 0x551360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x551360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_551364:
    // 0x551364: 0xc15425c  jal         func_550970
    ctx->pc = 0x551364u;
    SET_GPR_U32(ctx, 31, 0x55136Cu);
    ctx->pc = 0x551368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551364u;
    // 0x551368: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550970u, 0x551364u, 0x55136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55136Cu;
label_55136c:
    // 0x55136c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x55136cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x551370: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x551370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x551374: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x551374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x551378: 0x3e00008  jr          $ra
    ctx->pc = 0x551378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551378u;
        // 0x55137c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551380u;
}
