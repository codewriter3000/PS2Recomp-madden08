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

// Function: sub_0047D498
// Address: 0x47d498 - 0x47d5a0
void sub_0047D498_0x47d498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047D498_0x47d498");
#endif

    switch (ctx->pc) {
        case 0x47d4ecu: goto label_47d4ec;
        case 0x47d55cu: goto label_47d55c;
        default: break;
    }

    ctx->pc = 0x47d498u;

    // 0x47d498: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x47d498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x47d49c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x47d49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x47d4a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x47d4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x47d4a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x47d4a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d4a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x47d4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x47d4ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x47d4acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d4b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x47d4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x47d4b4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x47d4b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d4b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47d4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47d4bc: 0x8e020f58  lw          $v0, 0xF58($s0)
    ctx->pc = 0x47d4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x47d4c0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x47D4C0u;
    {
        const bool branch_taken_0x47d4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D4C0u;
        // 0x47d4c4: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d4c0) {
            ctx->pc = 0x47D4F4u;
            goto label_47d4f4;
        }
    }
    ctx->pc = 0x47D4C8u;
    // 0x47d4c8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x47d4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d4cc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x47d4ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x47d4d0: 0x8e020f58  lw          $v0, 0xF58($s0)
    ctx->pc = 0x47d4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x47d4d4: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x47d4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d4d8: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x47d4d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x47d4dc: 0x8e020f58  lw          $v0, 0xF58($s0)
    ctx->pc = 0x47d4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x47d4e0: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x47d4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d4e4: 0xc11f492  jal         func_47D248
    ctx->pc = 0x47D4E4u;
    SET_GPR_U32(ctx, 31, 0x47D4ECu);
    ctx->pc = 0x47D4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D4E4u;
    // 0x47d4e8: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D248u, 0x47D4E4u, 0x47D4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D4ECu;
label_47d4ec:
    // 0x47d4ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x47D4ECu;
    {
        const bool branch_taken_0x47d4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D4ECu;
        // 0x47d4f0: 0x92020f68  lbu         $v0, 0xF68($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3944)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d4ec) {
            ctx->pc = 0x47D510u;
            goto label_47d510;
        }
    }
    ctx->pc = 0x47D4F4u;
label_47d4f4:
    // 0x47d4f4: 0xc6000f5c  lwc1        $f0, 0xF5C($s0)
    ctx->pc = 0x47d4f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3932)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d4f8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x47d4f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x47d4fc: 0xc6010f60  lwc1        $f1, 0xF60($s0)
    ctx->pc = 0x47d4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3936)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47d500: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x47d500u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x47d504: 0xc6000f64  lwc1        $f0, 0xF64($s0)
    ctx->pc = 0x47d504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d508: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x47d508u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x47d50c: 0x92020f68  lbu         $v0, 0xF68($s0)
    ctx->pc = 0x47d50cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3944)));
label_47d510:
    // 0x47d510: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x47D510u;
    {
        const bool branch_taken_0x47d510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47d510) {
            ctx->pc = 0x47D514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47D510u;
            // 0x47d514: 0x92030f84  lbu         $v1, 0xF84($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3972)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47D524u;
            goto label_47d524;
        }
    }
    ctx->pc = 0x47D518u;
    // 0x47d518: 0xc6000f64  lwc1        $f0, 0xF64($s0)
    ctx->pc = 0x47d518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d51c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x47d51cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x47d520: 0x92030f84  lbu         $v1, 0xF84($s0)
    ctx->pc = 0x47d520u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3972)));
label_47d524:
    // 0x47d524: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x47d524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47d528: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x47D528u;
    {
        const bool branch_taken_0x47d528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x47d528) {
            ctx->pc = 0x47D52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47D528u;
            // 0x47d52c: 0xc6000030  lwc1        $f0, 0x30($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x47D564u;
            goto label_47d564;
        }
    }
    ctx->pc = 0x47D530u;
    // 0x47d530: 0x6a0200d7  ldl         $v0, 0xD7($s0)
    ctx->pc = 0x47d530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x47d534: 0x6e0200d0  ldr         $v0, 0xD0($s0)
    ctx->pc = 0x47d534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x47d538: 0x8e0300d8  lw          $v1, 0xD8($s0)
    ctx->pc = 0x47d538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x47d53c: 0xb2420007  sdl         $v0, 0x7($s2)
    ctx->pc = 0x47d53cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47d540: 0xb6420000  sdr         $v0, 0x0($s2)
    ctx->pc = 0x47d540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47d544: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x47d544u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x47d548: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x47d548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d54c: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x47d54cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x47d550: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x47d550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d554: 0xc11f4c2  jal         func_47D308
    ctx->pc = 0x47D554u;
    SET_GPR_U32(ctx, 31, 0x47D55Cu);
    ctx->pc = 0x47D558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D554u;
    // 0x47d558: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D308u, 0x47D554u, 0x47D55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D55Cu;
label_47d55c:
    // 0x47d55c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x47D55Cu;
    {
        const bool branch_taken_0x47d55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D55Cu;
        // 0x47d560: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d55c) {
            ctx->pc = 0x47D584u;
            goto label_47d584;
        }
    }
    ctx->pc = 0x47D564u;
label_47d564:
    // 0x47d564: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x47d564u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x47d568: 0x6a0200d7  ldl         $v0, 0xD7($s0)
    ctx->pc = 0x47d568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x47d56c: 0x6e0200d0  ldr         $v0, 0xD0($s0)
    ctx->pc = 0x47d56cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x47d570: 0x8e0300d8  lw          $v1, 0xD8($s0)
    ctx->pc = 0x47d570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x47d574: 0xb2420007  sdl         $v0, 0x7($s2)
    ctx->pc = 0x47d574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47d578: 0xb6420000  sdr         $v0, 0x0($s2)
    ctx->pc = 0x47d578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47d57c: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x47d57cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x47d580: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x47d580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_47d584:
    // 0x47d584: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x47d584u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47d588: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x47d588u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47d58c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x47d58cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47d590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47d590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47d594: 0x3e00008  jr          $ra
    ctx->pc = 0x47D594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47D598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D594u;
        // 0x47d598: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47D594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47D59Cu;
    // 0x47d59c: 0x0  nop
    ctx->pc = 0x47d59cu;
    // NOP
}
