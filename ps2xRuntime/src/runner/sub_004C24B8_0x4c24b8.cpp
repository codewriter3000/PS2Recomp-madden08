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

// Function: sub_004C24B8
// Address: 0x4c24b8 - 0x4c2808
void sub_004C24B8_0x4c24b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C24B8_0x4c24b8");
#endif

    switch (ctx->pc) {
        case 0x4c2540u: goto label_4c2540;
        case 0x4c2550u: goto label_4c2550;
        case 0x4c25c0u: goto label_4c25c0;
        case 0x4c25ccu: goto label_4c25cc;
        case 0x4c2600u: goto label_4c2600;
        case 0x4c264cu: goto label_4c264c;
        default: break;
    }

    ctx->pc = 0x4c24b8u;

    // 0x4c24b8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4c24b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4c24bc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4c24bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4c24c0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4c24c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4c24c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4c24c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c24c8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4c24c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4c24cc: 0x249201b0  addiu       $s2, $a0, 0x1B0
    ctx->pc = 0x4c24ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x4c24d0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4c24d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4c24d4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4c24d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c24d8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4c24d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4c24dc: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x4c24dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c24e0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4c24e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4c24e4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4c24e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c24e8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4c24e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4c24ec: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x4c24ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c24f0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4c24f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4c24f4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4c24f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c24f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4c24f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4c24fc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4c24fcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4c2500: 0x69220007  ldl         $v0, 0x7($t1)
    ctx->pc = 0x4c2500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4c2504: 0x6d220000  ldr         $v0, 0x0($t1)
    ctx->pc = 0x4c2504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4c2508: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x4c2508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x4c250c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4c250cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c2510: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4c2510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c2514: 0x122000af  beqz        $s1, . + 4 + (0xAF << 2)
    ctx->pc = 0x4C2514u;
    {
        const bool branch_taken_0x4c2514 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2514u;
        // 0x4c2518: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2514) {
            ctx->pc = 0x4C27D4u;
            goto label_4c27d4;
        }
    }
    ctx->pc = 0x4C251Cu;
    // 0x4c251c: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x4c251cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x4c2520: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c2520u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c2524: 0x0  nop
    ctx->pc = 0x4c2524u;
    // NOP
    // 0x4c2528: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4c2528u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c252c: 0x0  nop
    ctx->pc = 0x4c252cu;
    // NOP
    // 0x4c2530: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x4C2530u;
    {
        const bool branch_taken_0x4c2530 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c2530) {
            ctx->pc = 0x4C2534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2530u;
            // 0x4c2534: 0xc6610004  lwc1        $f1, 0x4($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2564u;
            goto label_4c2564;
        }
    }
    ctx->pc = 0x4C2538u;
    // 0x4c2538: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x4C2538u;
    SET_GPR_U32(ctx, 31, 0x4C2540u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x4C2538u, 0x4C2540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2540u;
label_4c2540:
    // 0x4c2540: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C2540u;
    {
        const bool branch_taken_0x4c2540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c2540) {
            ctx->pc = 0x4C2544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2540u;
            // 0x4c2544: 0xc6610004  lwc1        $f1, 0x4($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2564u;
            goto label_4c2564;
        }
    }
    ctx->pc = 0x4C2548u;
    // 0x4c2548: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4C2548u;
    SET_GPR_U32(ctx, 31, 0x4C2550u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4C2548u, 0x4C2550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2550u;
label_4c2550:
    // 0x4c2550: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C2550u;
    {
        const bool branch_taken_0x4c2550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c2550) {
            ctx->pc = 0x4C2554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2550u;
            // 0x4c2554: 0xc6610004  lwc1        $f1, 0x4($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2564u;
            goto label_4c2564;
        }
    }
    ctx->pc = 0x4C2558u;
    // 0x4c2558: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c2558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c255c: 0xa2820013  sb          $v0, 0x13($s4)
    ctx->pc = 0x4c255cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c2560: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x4c2560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4c2564:
    // 0x4c2564: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x4c2564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2568: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c2568u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c256c: 0x0  nop
    ctx->pc = 0x4c256cu;
    // NOP
    // 0x4c2570: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x4C2570u;
    {
        const bool branch_taken_0x4c2570 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2570u;
        // 0x4c2574: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2570) {
            ctx->pc = 0x4C25ACu;
            goto label_4c25ac;
        }
    }
    ctx->pc = 0x4C2578u;
    // 0x4c2578: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x4c2578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x4c257c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c257cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c2580: 0x0  nop
    ctx->pc = 0x4c2580u;
    // NOP
    // 0x4c2584: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4c2584u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2588: 0x0  nop
    ctx->pc = 0x4c2588u;
    // NOP
    // 0x4c258c: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x4C258Cu;
    {
        const bool branch_taken_0x4c258c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c258c) {
            ctx->pc = 0x4C2590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C258Cu;
            // 0x4c2590: 0xa2820013  sb          $v0, 0x13($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C25B0u;
            goto label_4c25b0;
        }
    }
    ctx->pc = 0x4C2594u;
    // 0x4c2594: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C2594u;
    {
        const bool branch_taken_0x4c2594 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2594u;
        // 0x4c2598: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2594) {
            ctx->pc = 0x4C25B0u;
            goto label_4c25b0;
        }
    }
    ctx->pc = 0x4C259Cu;
    // 0x4c259c: 0x92230225  lbu         $v1, 0x225($s1)
    ctx->pc = 0x4c259cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
    // 0x4c25a0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C25A0u;
    {
        const bool branch_taken_0x4c25a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C25A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C25A0u;
        // 0x4c25a4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c25a0) {
            ctx->pc = 0x4C25B4u;
            goto label_4c25b4;
        }
    }
    ctx->pc = 0x4C25A8u;
    // 0x4c25a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c25a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c25ac:
    // 0x4c25ac: 0xa2820013  sb          $v0, 0x13($s4)
    ctx->pc = 0x4c25acu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 2));
label_4c25b0:
    // 0x4c25b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4c25b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_4c25b4:
    // 0x4c25b4: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4c25b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4c25b8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C25B8u;
    SET_GPR_U32(ctx, 31, 0x4C25C0u);
    ctx->pc = 0x4C25BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C25B8u;
    // 0x4c25bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C25B8u, 0x4C25C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C25C0u;
label_4c25c0:
    // 0x4c25c0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4c25c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c25c4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C25C4u;
    SET_GPR_U32(ctx, 31, 0x4C25CCu);
    ctx->pc = 0x4C25C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C25C4u;
    // 0x4c25c8: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C25C4u, 0x4C25CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C25CCu;
label_4c25cc:
    // 0x4c25cc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c25ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c25d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c25d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c25d4: 0x0  nop
    ctx->pc = 0x4c25d4u;
    // NOP
    // 0x4c25d8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c25d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c25dc: 0x0  nop
    ctx->pc = 0x4c25dcu;
    // NOP
    // 0x4c25e0: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4C25E0u;
    {
        const bool branch_taken_0x4c25e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C25E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C25E0u;
        // 0x4c25e4: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c25e0) {
            ctx->pc = 0x4C260Cu;
            goto label_4c260c;
        }
    }
    ctx->pc = 0x4C25E8u;
    // 0x4c25e8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c25e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c25ec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c25ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c25f0: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C25F0u;
    {
        const bool branch_taken_0x4c25f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4c25f0) {
            ctx->pc = 0x4C25F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C25F0u;
            // 0x4c25f4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C260Cu;
            goto label_4c260c;
        }
    }
    ctx->pc = 0x4C25F8u;
    // 0x4c25f8: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4C25F8u;
    SET_GPR_U32(ctx, 31, 0x4C2600u);
    ctx->pc = 0x4C25FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C25F8u;
    // 0x4c25fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4C25F8u, 0x4C2600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2600u;
label_4c2600:
    // 0x4c2600: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C2600u;
    {
        const bool branch_taken_0x4c2600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c2600) {
            ctx->pc = 0x4C2604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2600u;
            // 0x4c2604: 0xc62101b0  lwc1        $f1, 0x1B0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2610u;
            goto label_4c2610;
        }
    }
    ctx->pc = 0x4C2608u;
    // 0x4c2608: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4c2608u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c260c:
    // 0x4c260c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4c260cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4c2610:
    // 0x4c2610: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x4c2610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2614: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4c2614u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4c2618: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4c2618u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4c261c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c261cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2620: 0x0  nop
    ctx->pc = 0x4c2620u;
    // NOP
    // 0x4c2624: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C2624u;
    {
        const bool branch_taken_0x4c2624 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2624u;
        // 0x4c2628: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2624) {
            ctx->pc = 0x4C2630u;
            goto label_4c2630;
        }
    }
    ctx->pc = 0x4C262Cu;
    // 0x4c262c: 0xa2820013  sb          $v0, 0x13($s4)
    ctx->pc = 0x4c262cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 2));
label_4c2630:
    // 0x4c2630: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x4c2630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c2634: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x4c2634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x4c2638: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4c2638u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4c263c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C263Cu;
    {
        const bool branch_taken_0x4c263c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C2640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C263Cu;
        // 0x4c2640: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c263c) {
            ctx->pc = 0x4C2650u;
            goto label_4c2650;
        }
    }
    ctx->pc = 0x4C2644u;
    // 0x4c2644: 0xc144956  jal         func_512558
    ctx->pc = 0x4C2644u;
    SET_GPR_U32(ctx, 31, 0x4C264Cu);
    ctx->pc = 0x4C2648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2644u;
    // 0x4c2648: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512558u, 0x4C2644u, 0x4C264Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C264Cu;
label_4c264c:
    // 0x4c264c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x4c264cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4c2650:
    // 0x4c2650: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4c2650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c2654: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4c2654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2658: 0x14a0005e  bnez        $a1, . + 4 + (0x5E << 2)
    ctx->pc = 0x4C2658u;
    {
        const bool branch_taken_0x4c2658 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2658u;
        // 0x4c265c: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2658) {
            ctx->pc = 0x4C27D4u;
            goto label_4c27d4;
        }
    }
    ctx->pc = 0x4C2660u;
    // 0x4c2660: 0x16c0005d  bnez        $s6, . + 4 + (0x5D << 2)
    ctx->pc = 0x4C2660u;
    {
        const bool branch_taken_0x4c2660 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C2664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2660u;
        // 0x4c2664: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2660) {
            ctx->pc = 0x4C27D8u;
            goto label_4c27d8;
        }
    }
    ctx->pc = 0x4C2668u;
    // 0x4c2668: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c2668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c266c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4c266cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4c2670: 0x0  nop
    ctx->pc = 0x4c2670u;
    // NOP
    // 0x4c2674: 0x46012834  c.lt.s      $f5, $f1
    ctx->pc = 0x4c2674u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2678: 0x0  nop
    ctx->pc = 0x4c2678u;
    // NOP
    // 0x4c267c: 0x45000056  bc1f        . + 4 + (0x56 << 2)
    ctx->pc = 0x4C267Cu;
    {
        const bool branch_taken_0x4c267c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C267Cu;
        // 0x4c2680: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c267c) {
            ctx->pc = 0x4C27D8u;
            goto label_4c27d8;
        }
    }
    ctx->pc = 0x4C2684u;
    // 0x4c2684: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x4c2684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x4c2688: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c2688u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c268c: 0x3c013cea  lui         $at, 0x3CEA
    ctx->pc = 0x4c268cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15594 << 16));
    // 0x4c2690: 0x34210ea1  ori         $at, $at, 0xEA1
    ctx->pc = 0x4c2690u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3745);
    // 0x4c2694: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c2694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c2698: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c2698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c269c: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x4c269cu;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4c26a0: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x4c26a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c26a4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4c26a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4c26a8: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x4c26a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x4c26ac: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x4c26acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x4c26b0: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x4c26b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x4c26b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c26b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c26b8: 0x46001106  mov.s       $f4, $f2
    ctx->pc = 0x4c26b8u;
    ctx->f[4] = FPU_MOV_S(ctx->f[2]);
    // 0x4c26bc: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4c26bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4c26c0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4c26c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c26c4: 0x0  nop
    ctx->pc = 0x4c26c4u;
    // NOP
    // 0x4c26c8: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4C26C8u;
    {
        const bool branch_taken_0x4c26c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C26CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C26C8u;
        // 0x4c26cc: 0x46002841  sub.s       $f1, $f5, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c26c8) {
            ctx->pc = 0x4C2700u;
            goto label_4c2700;
        }
    }
    ctx->pc = 0x4C26D0u;
    // 0x4c26d0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4c26d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4c26d4: 0x16a2000a  bne         $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C26D4u;
    {
        const bool branch_taken_0x4c26d4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c26d4) {
            ctx->pc = 0x4C2700u;
            goto label_4c2700;
        }
    }
    ctx->pc = 0x4C26DCu;
    // 0x4c26dc: 0x3c014a2a  lui         $at, 0x4A2A
    ctx->pc = 0x4c26dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18986 << 16));
    // 0x4c26e0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4c26e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4c26e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c26e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c26e8: 0x0  nop
    ctx->pc = 0x4c26e8u;
    // NOP
    // 0x4c26ec: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4c26ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4c26f0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c26f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c26f4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4c26f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4c26f8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x4C26F8u;
    {
        const bool branch_taken_0x4c26f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C26FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C26F8u;
        // 0x4c26fc: 0x2021021  addu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c26f8) {
            ctx->pc = 0x4C27D0u;
            goto label_4c27d0;
        }
    }
    ctx->pc = 0x4C2700u;
label_4c2700:
    // 0x4c2700: 0x3c01c045  lui         $at, 0xC045
    ctx->pc = 0x4c2700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49221 << 16));
    // 0x4c2704: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x4c2704u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x4c2708: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c2708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c270c: 0x0  nop
    ctx->pc = 0x4c270cu;
    // NOP
    // 0x4c2710: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x4c2710u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2714: 0x0  nop
    ctx->pc = 0x4c2714u;
    // NOP
    // 0x4c2718: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4C2718u;
    {
        const bool branch_taken_0x4c2718 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2718u;
        // 0x4c271c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2718) {
            ctx->pc = 0x4C2728u;
            goto label_4c2728;
        }
    }
    ctx->pc = 0x4C2720u;
    // 0x4c2720: 0x12a20022  beq         $s5, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4C2720u;
    {
        const bool branch_taken_0x4c2720 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c2720) {
            ctx->pc = 0x4C27ACu;
            goto label_4c27ac;
        }
    }
    ctx->pc = 0x4C2728u;
label_4c2728:
    // 0x4c2728: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4c2728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4c272c: 0x56a2000b  bnel        $s5, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4C272Cu;
    {
        const bool branch_taken_0x4c272c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c272c) {
            ctx->pc = 0x4C2730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C272Cu;
            // 0x4c2730: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C275Cu;
            goto label_4c275c;
        }
    }
    ctx->pc = 0x4C2734u;
    // 0x4c2734: 0x3c014a2a  lui         $at, 0x4A2A
    ctx->pc = 0x4c2734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18986 << 16));
    // 0x4c2738: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4c2738u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4c273c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c273cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c2740: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4c2740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4c2744: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c2744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c2748: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4c2748u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4c274c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c274cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c2750: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4c2750u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4c2754: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4C2754u;
    {
        const bool branch_taken_0x4c2754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2754u;
        // 0x4c2758: 0x2021021  addu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2754) {
            ctx->pc = 0x4C27D0u;
            goto label_4c27d0;
        }
    }
    ctx->pc = 0x4C275Cu;
label_4c275c:
    // 0x4c275c: 0x12a20013  beq         $s5, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4C275Cu;
    {
        const bool branch_taken_0x4c275c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c275c) {
            ctx->pc = 0x4C27ACu;
            goto label_4c27ac;
        }
    }
    ctx->pc = 0x4C2764u;
    // 0x4c2764: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4c2764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2768: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x4c2768u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c276c: 0x0  nop
    ctx->pc = 0x4c276cu;
    // NOP
    // 0x4c2770: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4C2770u;
    {
        const bool branch_taken_0x4c2770 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2770u;
        // 0x4c2774: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2770) {
            ctx->pc = 0x4C279Cu;
            goto label_4c279c;
        }
    }
    ctx->pc = 0x4C2778u;
    // 0x4c2778: 0x3c014a2a  lui         $at, 0x4A2A
    ctx->pc = 0x4c2778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18986 << 16));
    // 0x4c277c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4c277cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4c2780: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c2780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c2784: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c2784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c2788: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4c2788u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4c278c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c278cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c2790: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4c2790u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4c2794: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4C2794u;
    {
        const bool branch_taken_0x4c2794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2794u;
        // 0x4c2798: 0x2021021  addu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2794) {
            ctx->pc = 0x4C27D0u;
            goto label_4c27d0;
        }
    }
    ctx->pc = 0x4C279Cu;
label_4c279c:
    // 0x4c279c: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x4c279cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c27a0: 0x0  nop
    ctx->pc = 0x4c27a0u;
    // NOP
    // 0x4c27a4: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4C27A4u;
    {
        const bool branch_taken_0x4c27a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C27A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C27A4u;
        // 0x4c27a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c27a4) {
            ctx->pc = 0x4C27D8u;
            goto label_4c27d8;
        }
    }
    ctx->pc = 0x4C27ACu;
label_4c27ac:
    // 0x4c27ac: 0x3c014a2a  lui         $at, 0x4A2A
    ctx->pc = 0x4c27acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18986 << 16));
    // 0x4c27b0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4c27b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4c27b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c27b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c27b8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4c27b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4c27bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c27bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c27c0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4c27c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4c27c4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c27c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c27c8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4c27c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4c27cc: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x4c27ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4c27d0:
    // 0x4c27d0: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x4c27d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_4c27d4:
    // 0x4c27d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4c27d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4c27d8:
    // 0x4c27d8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4c27d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4c27dc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4c27dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4c27e0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4c27e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c27e4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4c27e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c27e8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4c27e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c27ec: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4c27ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c27f0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4c27f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c27f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4c27f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c27f8: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4c27f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c27fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4C27FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C2800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C27FCu;
        // 0x4c2800: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C27FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C2804u;
    // 0x4c2804: 0x0  nop
    ctx->pc = 0x4c2804u;
    // NOP
}
