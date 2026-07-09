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

// Function: FUN_002952d0
// Address: 0x2952d0 - 0x295548
void FUN_002952d0_0x2952d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002952d0_0x2952d0");
#endif

    switch (ctx->pc) {
        case 0x295320u: goto label_295320;
        case 0x295340u: goto label_295340;
        case 0x29535cu: goto label_29535c;
        case 0x2954d8u: goto label_2954d8;
        case 0x295504u: goto label_295504;
        case 0x295520u: goto label_295520;
        default: break;
    }

    ctx->pc = 0x2952d0u;

    // 0x2952d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2952d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2952d4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2952d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2952d8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2952d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2952dc: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x2952dcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2952e0: 0x8c435f80  lw          $v1, 0x5F80($v0)
    ctx->pc = 0x2952e0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885F80u));
    // 0x2952e4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2952e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2952e8: 0x122040  sll         $a0, $s2, 1
    ctx->pc = 0x2952e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2952ec: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2952ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2952f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2952f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2952f4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2952f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2952f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2952f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2952fc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2952fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x295300: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x295300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295304: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x295304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x295308: 0x3c150017  lui         $s5, 0x17
    ctx->pc = 0x295308u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)23 << 16));
    // 0x29530c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x29530cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x295310: 0x2794fab8  addiu       $s4, $gp, -0x548
    ctx->pc = 0x295310u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 28), 4294965944));
    // 0x295314: 0x94730000  lhu         $s3, 0x0($v1)
    ctx->pc = 0x295314u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x295318: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x295318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x29531c: 0x0  nop
    ctx->pc = 0x29531cu;
    // NOP
label_295320:
    // 0x295320: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x295320u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x295324: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x295324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x295328: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x295328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x29532c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x29532cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x295330: 0x3a63021  addu        $a2, $sp, $a2
    ctx->pc = 0x295330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
    // 0x295334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x295334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295338: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x295338u;
    SET_GPR_U32(ctx, 31, 0x295340u);
    ctx->pc = 0x29533Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295338u;
    // 0x29533c: 0x26a58a80  addiu       $a1, $s5, -0x7580 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x295338u, 0x295340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295340u;
label_295340:
    // 0x295340: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x295340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x295344: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x295344u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x295348: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x295348u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x29534c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x29534Cu;
    {
        const bool branch_taken_0x29534c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x295350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29534Cu;
        // 0x295350: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29534c) {
            ctx->pc = 0x295320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_295320;
        }
    }
    ctx->pc = 0x295354u;
    // 0x295354: 0xc0a536c  jal         func_294DB0
    ctx->pc = 0x295354u;
    SET_GPR_U32(ctx, 31, 0x29535Cu);
    ctx->pc = 0x295358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295354u;
    // 0x295358: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294DB0u, 0x295354u, 0x29535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29535Cu;
label_29535c:
    // 0x29535c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29535cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x295360: 0x2e64001b  sltiu       $a0, $s3, 0x1B
    ctx->pc = 0x295360u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x295364: 0x9043d168  lbu         $v1, -0x2E98($v0)
    ctx->pc = 0x295364u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294955368)));
    // 0x295368: 0x1080006d  beqz        $a0, . + 4 + (0x6D << 2)
    ctx->pc = 0x295368u;
    {
        const bool branch_taken_0x295368 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x29536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295368u;
        // 0x29536c: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295368) {
            ctx->pc = 0x295520u;
            goto label_295520;
        }
    }
    ctx->pc = 0x295370u;
    // 0x295370: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x295370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x295374: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x295374u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x295378: 0x24428b30  addiu       $v0, $v0, -0x74D0
    ctx->pc = 0x295378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937392));
    // 0x29537c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29537cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x295380: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x295380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x295384: 0x800008  jr          $a0
    ctx->pc = 0x295384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29538Cu: goto label_29538c;
            case 0x2953BCu: goto label_2953bc;
            case 0x2953ECu: goto label_2953ec;
            case 0x29541Cu: goto label_29541c;
            case 0x29544Cu: goto label_29544c;
            case 0x29547Cu: goto label_29547c;
            case 0x2954A4u: goto label_2954a4;
            case 0x2954B4u: goto label_2954b4;
            case 0x2954C4u: goto label_2954c4;
            case 0x2954E0u: goto label_2954e0;
            case 0x2954F0u: goto label_2954f0;
            case 0x29550Cu: goto label_29550c;
            case 0x295520u: goto label_295520;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295384u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29538Cu;
label_29538c:
    // 0x29538c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29538cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x295390: 0x24468ab8  addiu       $a2, $v0, -0x7548
    ctx->pc = 0x295390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937272));
    // 0x295394: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x295394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x295398: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x295398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29539c: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x29539cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2953a0: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x2953a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2953a4: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x2953a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2953a8: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x2953a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2953ac: 0xb224000f  sdl         $a0, 0xF($s1)
    ctx->pc = 0x2953acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2953b0: 0xb6240008  sdr         $a0, 0x8($s1)
    ctx->pc = 0x2953b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2953b4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x2953B4u;
    {
        const bool branch_taken_0x2953b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2953B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2953B4u;
        // 0x2953b8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2953b4) {
            ctx->pc = 0x295524u;
            goto label_295524;
        }
    }
    ctx->pc = 0x2953BCu;
label_2953bc:
    // 0x2953bc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2953bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2953c0: 0x24468ac8  addiu       $a2, $v0, -0x7538
    ctx->pc = 0x2953c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937288));
    // 0x2953c4: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x2953c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2953c8: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x2953c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2953cc: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x2953ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x2953d0: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x2953d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x2953d4: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x2953d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2953d8: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x2953d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2953dc: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x2953dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2953e0: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x2953e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2953e4: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2953E4u;
    {
        const bool branch_taken_0x2953e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2953E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2953E4u;
        // 0x2953e8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2953e4) {
            ctx->pc = 0x295524u;
            goto label_295524;
        }
    }
    ctx->pc = 0x2953ECu;
label_2953ec:
    // 0x2953ec: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2953ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2953f0: 0x24468ad8  addiu       $a2, $v0, -0x7528
    ctx->pc = 0x2953f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937304));
    // 0x2953f4: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x2953f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2953f8: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x2953f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2953fc: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x2953fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x295400: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x295400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x295404: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x295404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x295408: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x295408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29540c: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x29540cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x295410: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x295410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x295414: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x295414u;
    {
        const bool branch_taken_0x295414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295414u;
        // 0x295418: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295414) {
            ctx->pc = 0x295524u;
            goto label_295524;
        }
    }
    ctx->pc = 0x29541Cu;
label_29541c:
    // 0x29541c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29541cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x295420: 0x24468ae8  addiu       $a2, $v0, -0x7518
    ctx->pc = 0x295420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937320));
    // 0x295424: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x295424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x295428: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x295428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29542c: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x29542cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x295430: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x295430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x295434: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x295434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x295438: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x295438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29543c: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x29543cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x295440: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x295440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x295444: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x295444u;
    {
        const bool branch_taken_0x295444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295444u;
        // 0x295448: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295444) {
            ctx->pc = 0x295524u;
            goto label_295524;
        }
    }
    ctx->pc = 0x29544Cu;
label_29544c:
    // 0x29544c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29544cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x295450: 0x24468af8  addiu       $a2, $v0, -0x7508
    ctx->pc = 0x295450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937336));
    // 0x295454: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x295454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x295458: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x295458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29545c: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x29545cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x295460: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x295460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x295464: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x295464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x295468: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x295468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29546c: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x29546cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x295470: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x295470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x295474: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x295474u;
    {
        const bool branch_taken_0x295474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295474u;
        // 0x295478: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295474) {
            ctx->pc = 0x295524u;
            goto label_295524;
        }
    }
    ctx->pc = 0x29547Cu;
label_29547c:
    // 0x29547c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29547cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x295480: 0x24468b08  addiu       $a2, $v0, -0x74F8
    ctx->pc = 0x295480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937352));
    // 0x295484: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x295484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x295488: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x295488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29548c: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x29548cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x168B10u));
    // 0x295490: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x295490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x295494: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x295494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x295498: 0xa2240008  sb          $a0, 0x8($s1)
    ctx->pc = 0x295498u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x29549c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x29549Cu;
    {
        const bool branch_taken_0x29549c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2954A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29549Cu;
        // 0x2954a0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29549c) {
            ctx->pc = 0x295524u;
            goto label_295524;
        }
    }
    ctx->pc = 0x2954A4u;
label_2954a4:
    // 0x2954a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2954a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2954a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2954a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2954ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2954ACu;
    {
        const bool branch_taken_0x2954ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2954B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2954ACu;
        // 0x2954b0: 0x24a5d230  addiu       $a1, $a1, -0x2DD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2954ac) {
            ctx->pc = 0x2954D0u;
            goto label_2954d0;
        }
    }
    ctx->pc = 0x2954B4u;
label_2954b4:
    // 0x2954b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2954b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2954b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2954b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2954bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2954BCu;
    {
        const bool branch_taken_0x2954bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2954C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2954BCu;
        // 0x2954c0: 0x24a5d238  addiu       $a1, $a1, -0x2DC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2954bc) {
            ctx->pc = 0x2954D0u;
            goto label_2954d0;
        }
    }
    ctx->pc = 0x2954C4u;
label_2954c4:
    // 0x2954c4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2954c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2954c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2954c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2954cc: 0x24a58b18  addiu       $a1, $a1, -0x74E8
    ctx->pc = 0x2954ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937368));
label_2954d0:
    // 0x2954d0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2954D0u;
    SET_GPR_U32(ctx, 31, 0x2954D8u);
    ctx->pc = 0x2954D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2954D0u;
    // 0x2954d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2954D0u, 0x2954D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2954D8u;
label_2954d8:
    // 0x2954d8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2954D8u;
    {
        const bool branch_taken_0x2954d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2954DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2954D8u;
        // 0x2954dc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2954d8) {
            ctx->pc = 0x295524u;
            goto label_295524;
        }
    }
    ctx->pc = 0x2954E0u;
label_2954e0:
    // 0x2954e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2954e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2954e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2954e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2954e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2954E8u;
    {
        const bool branch_taken_0x2954e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2954ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2954E8u;
        // 0x2954ec: 0x24a5d230  addiu       $a1, $a1, -0x2DD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2954e8) {
            ctx->pc = 0x2954FCu;
            goto label_2954fc;
        }
    }
    ctx->pc = 0x2954F0u;
label_2954f0:
    // 0x2954f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2954f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2954f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2954f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2954f8: 0x24a5d238  addiu       $a1, $a1, -0x2DC8
    ctx->pc = 0x2954f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955576));
label_2954fc:
    // 0x2954fc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2954FCu;
    SET_GPR_U32(ctx, 31, 0x295504u);
    ctx->pc = 0x295500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2954FCu;
    // 0x295500: 0x37a60009  ori         $a2, $sp, 0x9 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)9);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2954FCu, 0x295504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295504u;
label_295504:
    // 0x295504: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x295504u;
    {
        const bool branch_taken_0x295504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295504u;
        // 0x295508: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295504) {
            ctx->pc = 0x295524u;
            goto label_295524;
        }
    }
    ctx->pc = 0x29550Cu;
label_29550c:
    // 0x29550c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29550cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x295510: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x295510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295514: 0x24a58b18  addiu       $a1, $a1, -0x74E8
    ctx->pc = 0x295514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937368));
    // 0x295518: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x295518u;
    SET_GPR_U32(ctx, 31, 0x295520u);
    ctx->pc = 0x29551Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295518u;
    // 0x29551c: 0x37a60009  ori         $a2, $sp, 0x9 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)9);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295518u, 0x295520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295520u;
label_295520:
    // 0x295520: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x295520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_295524:
    // 0x295524: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x295524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x295528: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x295528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29552c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x29552cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x295530: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x295530u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x295534: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x295534u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x295538: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x295538u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29553c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29553cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x295540: 0x3e00008  jr          $ra
    ctx->pc = 0x295540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x295544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295540u;
        // 0x295544: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x295548u;
}
