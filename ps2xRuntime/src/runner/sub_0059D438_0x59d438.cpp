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

// Function: sub_0059D438
// Address: 0x59d438 - 0x59d608
void sub_0059D438_0x59d438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059D438_0x59d438");
#endif

    switch (ctx->pc) {
        case 0x59d464u: goto label_59d464;
        case 0x59d470u: goto label_59d470;
        case 0x59d484u: goto label_59d484;
        case 0x59d4a0u: goto label_59d4a0;
        case 0x59d4c8u: goto label_59d4c8;
        case 0x59d4d0u: goto label_59d4d0;
        case 0x59d4e0u: goto label_59d4e0;
        case 0x59d4f4u: goto label_59d4f4;
        case 0x59d514u: goto label_59d514;
        case 0x59d590u: goto label_59d590;
        case 0x59d5acu: goto label_59d5ac;
        case 0x59d5bcu: goto label_59d5bc;
        case 0x59d5f0u: goto label_59d5f0;
        default: break;
    }

    ctx->pc = 0x59d438u;

    // 0x59d438: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x59d438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x59d43c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59d43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d440: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x59d440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x59d444: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x59d444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d448: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x59d448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x59d44c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x59d44cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x59d450: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x59d450u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x59d454: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x59d454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x59d458: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x59d458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x59d45c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x59D45Cu;
    SET_GPR_U32(ctx, 31, 0x59D464u);
    ctx->pc = 0x59D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D45Cu;
    // 0x59d460: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x59D45Cu, 0x59D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D464u;
label_59d464:
    // 0x59d464: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x59d464u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59d468: 0xc16dc3a  jal         func_5B70E8
    ctx->pc = 0x59D468u;
    SET_GPR_U32(ctx, 31, 0x59D470u);
    ctx->pc = 0x5B70E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B70E8u, 0x59D468u, 0x59D470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D470u;
label_59d470:
    // 0x59d470: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59d470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d474: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59D474u;
    {
        const bool branch_taken_0x59d474 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D474u;
        // 0x59d478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d474) {
            ctx->pc = 0x59D488u;
            goto label_59d488;
        }
    }
    ctx->pc = 0x59D47Cu;
    // 0x59d47c: 0xc168916  jal         func_5A2458
    ctx->pc = 0x59D47Cu;
    SET_GPR_U32(ctx, 31, 0x59D484u);
    ctx->pc = 0x59D480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D47Cu;
    // 0x59d480: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x59D47Cu, 0x59D484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D484u;
label_59d484:
    // 0x59d484: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x59d484u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_59d488:
    // 0x59d488: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x59D488u;
    {
        const bool branch_taken_0x59d488 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D488u;
        // 0x59d48c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d488) {
            ctx->pc = 0x59D4F4u;
            goto label_59d4f4;
        }
    }
    ctx->pc = 0x59D490u;
    // 0x59d490: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59d490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d494: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x59d494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x59d498: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59D498u;
    SET_GPR_U32(ctx, 31, 0x59D4A0u);
    ctx->pc = 0x59D49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D498u;
    // 0x59d49c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59D498u, 0x59D4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D4A0u;
label_59d4a0:
    // 0x59d4a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59d4a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d4a4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x59d4a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x59d4a8: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x59D4A8u;
    {
        const bool branch_taken_0x59d4a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x59D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D4A8u;
        // 0x59d4ac: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d4a8) {
            ctx->pc = 0x59D4F4u;
            goto label_59d4f4;
        }
    }
    ctx->pc = 0x59D4B0u;
    // 0x59d4b0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x59d4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x59d4b4: 0x88430003  lwl         $v1, 0x3($v0)
    ctx->pc = 0x59d4b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x59d4b8: 0x98430000  lwr         $v1, 0x0($v0)
    ctx->pc = 0x59d4b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x59d4bc: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x59d4bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x59d4c0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59D4C0u;
    SET_GPR_U32(ctx, 31, 0x59D4C8u);
    ctx->pc = 0x59D4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D4C0u;
    // 0x59d4c4: 0xbba30000  swr         $v1, 0x0($sp) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59D4C0u, 0x59D4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D4C8u;
label_59d4c8:
    // 0x59d4c8: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x59D4C8u;
    SET_GPR_U32(ctx, 31, 0x59D4D0u);
    ctx->pc = 0x59D4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D4C8u;
    // 0x59d4cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x59D4C8u, 0x59D4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D4D0u;
label_59d4d0:
    // 0x59d4d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x59D4D0u;
    {
        const bool branch_taken_0x59d4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59d4d0) {
            ctx->pc = 0x59D4F4u;
            goto label_59d4f4;
        }
    }
    ctx->pc = 0x59D4D8u;
    // 0x59d4d8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x59D4D8u;
    SET_GPR_U32(ctx, 31, 0x59D4E0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x59D4D8u, 0x59D4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D4E0u;
label_59d4e0:
    // 0x59d4e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x59d4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59d4e4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x59D4E4u;
    {
        const bool branch_taken_0x59d4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x59d4e4) {
            ctx->pc = 0x59D4F4u;
            goto label_59d4f4;
        }
    }
    ctx->pc = 0x59D4ECu;
    // 0x59d4ec: 0xc139ab8  jal         func_4E6AE0
    ctx->pc = 0x59D4ECu;
    SET_GPR_U32(ctx, 31, 0x59D4F4u);
    ctx->pc = 0x59D4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D4ECu;
    // 0x59d4f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6AE0u, 0x59D4ECu, 0x59D4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D4F4u;
label_59d4f4:
    // 0x59d4f4: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x59D4F4u;
    {
        const bool branch_taken_0x59d4f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D4F4u;
        // 0x59d4f8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d4f4) {
            ctx->pc = 0x59D5C4u;
            goto label_59d5c4;
        }
    }
    ctx->pc = 0x59D4FCu;
    // 0x59d4fc: 0x12200031  beqz        $s1, . + 4 + (0x31 << 2)
    ctx->pc = 0x59D4FCu;
    {
        const bool branch_taken_0x59d4fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D4FCu;
        // 0x59d500: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d4fc) {
            ctx->pc = 0x59D5C4u;
            goto label_59d5c4;
        }
    }
    ctx->pc = 0x59D504u;
    // 0x59d504: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x59D504u;
    {
        const bool branch_taken_0x59d504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59d504) {
            ctx->pc = 0x59D508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59D504u;
            // 0x59d508: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59D5C8u;
            goto label_59d5c8;
        }
    }
    ctx->pc = 0x59D50Cu;
    // 0x59d50c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59D50Cu;
    SET_GPR_U32(ctx, 31, 0x59D514u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59D50Cu, 0x59D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D514u;
label_59d514:
    // 0x59d514: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59d514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59d518: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x59d518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x59d51c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59d51cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59d520: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59d520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59d524: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x59d524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x59d528: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x59d528u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x59d52c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x59d52cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x59d530: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x59d530u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x59d534: 0x6ba70037  ldl         $a3, 0x37($sp)
    ctx->pc = 0x59d534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x59d538: 0x6fa70030  ldr         $a3, 0x30($sp)
    ctx->pc = 0x59d538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x59d53c: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x59d53cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x59d540: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x59d540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x59d544: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x59d544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d548: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x59d548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x59d54c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x59d54cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59d550: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x59d550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x59d554: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x59d554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59d558: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x59d558u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x59d55c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x59d55cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x59d560: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x59d560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x59d564: 0x448824  and         $s1, $v0, $a0
    ctx->pc = 0x59d564u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x59d568: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x59d568u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x59d56c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x59D56Cu;
    {
        const bool branch_taken_0x59d56c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x59D570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D56Cu;
        // 0x59d570: 0x46000505  abs.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d56c) {
            ctx->pc = 0x59D580u;
            goto label_59d580;
        }
    }
    ctx->pc = 0x59D574u;
    // 0x59d574: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x59d574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x59d578: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x59D578u;
    {
        const bool branch_taken_0x59d578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D578u;
        // 0x59d57c: 0x512023  subu        $a0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d578) {
            ctx->pc = 0x59D588u;
            goto label_59d588;
        }
    }
    ctx->pc = 0x59D580u;
label_59d580:
    // 0x59d580: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x59d580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x59d584: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x59d584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_59d588:
    // 0x59d588: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x59D588u;
    SET_GPR_U32(ctx, 31, 0x59D590u);
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x59D588u, 0x59D590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D590u;
label_59d590:
    // 0x59d590: 0x0  nop
    ctx->pc = 0x59d590u;
    // NOP
    // 0x59d594: 0x0  nop
    ctx->pc = 0x59d594u;
    // NOP
    // 0x59d598: 0x4600a303  div.s       $f12, $f20, $f0
    ctx->pc = 0x59d598u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[0];
    // 0x59d59c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x59d59cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x59d5a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x59d5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d5a4: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x59D5A4u;
    SET_GPR_U32(ctx, 31, 0x59D5ACu);
    ctx->pc = 0x59D5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D5A4u;
    // 0x59d5a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x59D5A4u, 0x59D5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D5ACu;
label_59d5ac:
    // 0x59d5ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59d5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d5b0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x59d5b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d5b4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x59D5B4u;
    SET_GPR_U32(ctx, 31, 0x59D5BCu);
    ctx->pc = 0x59D5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D5B4u;
    // 0x59d5b8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x59D5B4u, 0x59D5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D5BCu;
label_59d5bc:
    // 0x59d5bc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x59d5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59d5c0: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x59d5c0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_59d5c4:
    // 0x59d5c4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x59d5c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_59d5c8:
    // 0x59d5c8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x59d5c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59d5cc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x59d5ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59d5d0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x59d5d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59d5d4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x59d5d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59d5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x59D5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D5D8u;
        // 0x59d5dc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59D5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59D5E0u;
    // 0x59d5e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59d5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59d5e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59d5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59d5e8: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59D5E8u;
    SET_GPR_U32(ctx, 31, 0x59D5F0u);
    ctx->pc = 0x59D5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D5E8u;
    // 0x59d5ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59D5E8u, 0x59D5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D5F0u;
label_59d5f0:
    // 0x59d5f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59d5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59d5f4: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x59d5f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x59d5f8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x59d5f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x59d5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x59D5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D5FCu;
        // 0x59d600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59D5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59D604u;
    // 0x59d604: 0x0  nop
    ctx->pc = 0x59d604u;
    // NOP
}
