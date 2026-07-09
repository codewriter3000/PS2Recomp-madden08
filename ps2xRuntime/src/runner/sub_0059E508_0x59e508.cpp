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

// Function: sub_0059E508
// Address: 0x59e508 - 0x59eb30
void sub_0059E508_0x59e508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059E508_0x59e508");
#endif

    switch (ctx->pc) {
        case 0x59e54cu: goto label_59e54c;
        case 0x59e554u: goto label_59e554;
        case 0x59e55cu: goto label_59e55c;
        case 0x59e564u: goto label_59e564;
        case 0x59e5c0u: goto label_59e5c0;
        case 0x59e5ccu: goto label_59e5cc;
        case 0x59e5e4u: goto label_59e5e4;
        case 0x59e804u: goto label_59e804;
        case 0x59e848u: goto label_59e848;
        case 0x59e890u: goto label_59e890;
        case 0x59e898u: goto label_59e898;
        case 0x59e8a8u: goto label_59e8a8;
        case 0x59e8c4u: goto label_59e8c4;
        case 0x59e8d8u: goto label_59e8d8;
        case 0x59e910u: goto label_59e910;
        case 0x59e92cu: goto label_59e92c;
        case 0x59e934u: goto label_59e934;
        case 0x59e940u: goto label_59e940;
        case 0x59e950u: goto label_59e950;
        case 0x59e958u: goto label_59e958;
        case 0x59e968u: goto label_59e968;
        case 0x59e998u: goto label_59e998;
        case 0x59e9acu: goto label_59e9ac;
        case 0x59e9bcu: goto label_59e9bc;
        case 0x59ea08u: goto label_59ea08;
        case 0x59ea74u: goto label_59ea74;
        case 0x59eb08u: goto label_59eb08;
        default: break;
    }

    ctx->pc = 0x59e508u;

    // 0x59e508: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x59e508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x59e50c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x59e50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x59e510: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x59e510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x59e514: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x59e514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x59e518: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x59e518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x59e51c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x59e51cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e520: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x59e520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x59e524: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x59e524u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e528: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x59e528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x59e52c: 0x124000b9  beqz        $s2, . + 4 + (0xB9 << 2)
    ctx->pc = 0x59E52Cu;
    {
        const bool branch_taken_0x59e52c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E52Cu;
        // 0x59e530: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e52c) {
            ctx->pc = 0x59E814u;
            goto label_59e814;
        }
    }
    ctx->pc = 0x59E534u;
    // 0x59e534: 0x126000b7  beqz        $s3, . + 4 + (0xB7 << 2)
    ctx->pc = 0x59E534u;
    {
        const bool branch_taken_0x59e534 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E534u;
        // 0x59e538: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e534) {
            ctx->pc = 0x59E814u;
            goto label_59e814;
        }
    }
    ctx->pc = 0x59E53Cu;
    // 0x59e53c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x59e53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e540: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x59e540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x59e544: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x59E544u;
    SET_GPR_U32(ctx, 31, 0x59E54Cu);
    ctx->pc = 0x59E548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E544u;
    // 0x59e548: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x59E544u, 0x59E54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E54Cu;
label_59e54c:
    // 0x59e54c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x59E54Cu;
    SET_GPR_U32(ctx, 31, 0x59E554u);
    ctx->pc = 0x59E550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E54Cu;
    // 0x59e550: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x59E54Cu, 0x59E554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E554u;
label_59e554:
    // 0x59e554: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x59E554u;
    SET_GPR_U32(ctx, 31, 0x59E55Cu);
    ctx->pc = 0x59E558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E554u;
    // 0x59e558: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x59E554u, 0x59E55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E55Cu;
label_59e55c:
    // 0x59e55c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59E55Cu;
    SET_GPR_U32(ctx, 31, 0x59E564u);
    ctx->pc = 0x59E560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E55Cu;
    // 0x59e560: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59E55Cu, 0x59E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E564u;
label_59e564:
    // 0x59e564: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x59e564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x59e568: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x59e568u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59e56c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59e56cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59e570: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x59e570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x59e574: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x59e574u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x59e578: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59e578u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59e57c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59e57cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59e580: 0xc64201cc  lwc1        $f2, 0x1CC($s2)
    ctx->pc = 0x59e580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x59e584: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59e584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59e588: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x59e588u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x59e58c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x59e58cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x59e590: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x59e590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x59e594: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x59e594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x59e598: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x59e598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x59e59c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x59e59cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x59e5a0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x59e5a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x59e5a4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x59e5a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59e5a8: 0x0  nop
    ctx->pc = 0x59e5a8u;
    // NOP
    // 0x59e5ac: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x59E5ACu;
    {
        const bool branch_taken_0x59e5ac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x59E5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E5ACu;
        // 0x59e5b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e5ac) {
            ctx->pc = 0x59E5D0u;
            goto label_59e5d0;
        }
    }
    ctx->pc = 0x59E5B4u;
    // 0x59e5b4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x59e5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x59e5b8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x59E5B8u;
    SET_GPR_U32(ctx, 31, 0x59E5C0u);
    ctx->pc = 0x59E5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E5B8u;
    // 0x59e5bc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x59E5B8u, 0x59E5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E5C0u;
label_59e5c0:
    // 0x59e5c0: 0x8e4501d0  lw          $a1, 0x1D0($s2)
    ctx->pc = 0x59e5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x59e5c4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x59E5C4u;
    SET_GPR_U32(ctx, 31, 0x59E5CCu);
    ctx->pc = 0x59E5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E5C4u;
    // 0x59e5c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x59E5C4u, 0x59E5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E5CCu;
label_59e5cc:
    // 0x59e5cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x59e5ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_59e5d0:
    // 0x59e5d0: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x59e5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x59e5d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59e5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e5d8: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x59e5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x59e5dc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59E5DCu;
    SET_GPR_U32(ctx, 31, 0x59E5E4u);
    ctx->pc = 0x59E5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E5DCu;
    // 0x59e5e0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59E5DCu, 0x59E5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E5E4u;
label_59e5e4:
    // 0x59e5e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59e5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e5e8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x59e5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x59e5ec: 0x10a20088  beq         $a1, $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x59E5ECu;
    {
        const bool branch_taken_0x59e5ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x59E5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E5ECu;
        // 0x59e5f0: 0x2e030033  sltiu       $v1, $s0, 0x33 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e5ec) {
            ctx->pc = 0x59E810u;
            goto label_59e810;
        }
    }
    ctx->pc = 0x59E5F4u;
    // 0x59e5f4: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x59e5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x59e5f8: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x59E5F8u;
    {
        const bool branch_taken_0x59e5f8 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x59E5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E5F8u;
        // 0x59e5fc: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e5f8) {
            ctx->pc = 0x59E614u;
            goto label_59e614;
        }
    }
    ctx->pc = 0x59E600u;
    // 0x59e600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59e600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e604: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x59e604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x59e608: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x59e608u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x59e60c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x59E60Cu;
    {
        const bool branch_taken_0x59e60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E60Cu;
        // 0x59e610: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e60c) {
            ctx->pc = 0x59E618u;
            goto label_59e618;
        }
    }
    ctx->pc = 0x59E614u;
label_59e614:
    // 0x59e614: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59e614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_59e618:
    // 0x59e618: 0x2ca30006  sltiu       $v1, $a1, 0x6
    ctx->pc = 0x59e618u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x59e61c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x59e61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x59e620: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x59E620u;
    {
        const bool branch_taken_0x59e620 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x59E624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E620u;
        // 0x59e624: 0x43280a  movz        $a1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e620) {
            ctx->pc = 0x59E63Cu;
            goto label_59e63c;
        }
    }
    ctx->pc = 0x59E628u;
    // 0x59e628: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x59e628u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59e62c: 0x0  nop
    ctx->pc = 0x59e62cu;
    // NOP
    // 0x59e630: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x59e630u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x59e634: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x59E634u;
    {
        const bool branch_taken_0x59e634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59e634) {
            ctx->pc = 0x59E658u;
            goto label_59e658;
        }
    }
    ctx->pc = 0x59E63Cu;
label_59e63c:
    // 0x59e63c: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x59e63cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x59e640: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x59e640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x59e644: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x59e644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x59e648: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x59e648u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59e64c: 0x0  nop
    ctx->pc = 0x59e64cu;
    // NOP
    // 0x59e650: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x59e650u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x59e654: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x59e654u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_59e658:
    // 0x59e658: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x59e658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x59e65c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x59e65cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x59e660: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x59e660u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59e664: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x59e664u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x59e668: 0x0  nop
    ctx->pc = 0x59e668u;
    // NOP
    // 0x59e66c: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x59e66cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x59e670: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59e670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59e674: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x59e674u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x59e678: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x59e678u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x59e67c: 0x3c013400  lui         $at, 0x3400
    ctx->pc = 0x59e67cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13312 << 16));
    // 0x59e680: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x59e680u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x59e684: 0x3c014325  lui         $at, 0x4325
    ctx->pc = 0x59e684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17189 << 16));
    // 0x59e688: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59e688u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59e68c: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x59e68cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x59e690: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x59e690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x59e694: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59e694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59e698: 0x46022981  sub.s       $f6, $f5, $f2
    ctx->pc = 0x59e698u;
    ctx->f[6] = FPU_SUB_S(ctx->f[5], ctx->f[2]);
    // 0x59e69c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x59e69cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x59e6a0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x59e6a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x59e6a4: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x59e6a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x59e6a8: 0x46042981  sub.s       $f6, $f5, $f4
    ctx->pc = 0x59e6a8u;
    ctx->f[6] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x59e6ac: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x59e6acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x59e6b0: 0x46013042  mul.s       $f1, $f6, $f1
    ctx->pc = 0x59e6b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x59e6b4: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x59e6b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x59e6b8: 0x44101000  mfc1        $s0, $f2
    ctx->pc = 0x59e6b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x59e6bc: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x59e6bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x59e6c0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x59e6c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x59e6c4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x59e6c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x59e6c8: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x59E6C8u;
    {
        const bool branch_taken_0x59e6c8 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x59E6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E6C8u;
        // 0x59e6cc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e6c8) {
            ctx->pc = 0x59E6E4u;
            goto label_59e6e4;
        }
    }
    ctx->pc = 0x59E6D0u;
    // 0x59e6d0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x59e6d0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59e6d4: 0x0  nop
    ctx->pc = 0x59e6d4u;
    // NOP
    // 0x59e6d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x59e6d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x59e6dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x59E6DCu;
    {
        const bool branch_taken_0x59e6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59e6dc) {
            ctx->pc = 0x59E700u;
            goto label_59e700;
        }
    }
    ctx->pc = 0x59E6E4u;
label_59e6e4:
    // 0x59e6e4: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x59e6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x59e6e8: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x59e6e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x59e6ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x59e6ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x59e6f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x59e6f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59e6f4: 0x0  nop
    ctx->pc = 0x59e6f4u;
    // NOP
    // 0x59e6f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x59e6f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x59e6fc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x59e6fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_59e700:
    // 0x59e700: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x59e700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x59e704: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x59e704u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x59e708: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59e708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59e70c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59e70cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59e710: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x59e710u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x59e714: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x59e714u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x59e718: 0xc66701b0  lwc1        $f7, 0x1B0($s3)
    ctx->pc = 0x59e718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x59e71c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x59e71cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59e720: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x59e720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x59e724: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x59e724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59e728: 0x46011981  sub.s       $f6, $f3, $f1
    ctx->pc = 0x59e728u;
    ctx->f[6] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x59e72c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x59e72cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x59e730: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x59e730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x59e734: 0x46003801  sub.s       $f0, $f7, $f0
    ctx->pc = 0x59e734u;
    ctx->f[0] = FPU_SUB_S(ctx->f[7], ctx->f[0]);
    // 0x59e738: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x59e738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x59e73c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59e73cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59e740: 0x46023082  mul.s       $f2, $f6, $f2
    ctx->pc = 0x59e740u;
    ctx->f[2] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x59e744: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x59e744u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x59e748: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x59e748u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x59e74c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x59e74cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59e750: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x59e750u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x59e754: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x59e754u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x59e758: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x59E758u;
    {
        const bool branch_taken_0x59e758 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59E75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E758u;
        // 0x59e75c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e758) {
            ctx->pc = 0x59E7B4u;
            goto label_59e7b4;
        }
    }
    ctx->pc = 0x59E760u;
    // 0x59e760: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x59e760u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59e764: 0x0  nop
    ctx->pc = 0x59e764u;
    // NOP
    // 0x59e768: 0x46013836  c.le.s      $f7, $f1
    ctx->pc = 0x59e768u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59e76c: 0x0  nop
    ctx->pc = 0x59e76cu;
    // NOP
    // 0x59e770: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x59E770u;
    {
        const bool branch_taken_0x59e770 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59e770) {
            ctx->pc = 0x59E78Cu;
            goto label_59e78c;
        }
    }
    ctx->pc = 0x59E778u;
    // 0x59e778: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x59e778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59e77c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x59e77cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59e780: 0x0  nop
    ctx->pc = 0x59e780u;
    // NOP
    // 0x59e784: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x59E784u;
    {
        const bool branch_taken_0x59e784 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x59e784) {
            ctx->pc = 0x59E788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E784u;
            // 0x59e788: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E7B4u;
            goto label_59e7b4;
        }
    }
    ctx->pc = 0x59E78Cu;
label_59e78c:
    // 0x59e78c: 0x46070834  c.lt.s      $f1, $f7
    ctx->pc = 0x59e78cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59e790: 0x0  nop
    ctx->pc = 0x59e790u;
    // NOP
    // 0x59e794: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x59E794u;
    {
        const bool branch_taken_0x59e794 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59e794) {
            ctx->pc = 0x59E798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E794u;
            // 0x59e798: 0xc6810004  lwc1        $f1, 0x4($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E7B8u;
            goto label_59e7b8;
        }
    }
    ctx->pc = 0x59E79Cu;
    // 0x59e79c: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x59e79cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59e7a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x59e7a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59e7a4: 0x0  nop
    ctx->pc = 0x59e7a4u;
    // NOP
    // 0x59e7a8: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x59E7A8u;
    {
        const bool branch_taken_0x59e7a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59e7a8) {
            ctx->pc = 0x59E7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E7A8u;
            // 0x59e7ac: 0xc6810004  lwc1        $f1, 0x4($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E7B8u;
            goto label_59e7b8;
        }
    }
    ctx->pc = 0x59E7B0u;
    // 0x59e7b0: 0x26100064  addiu       $s0, $s0, 0x64
    ctx->pc = 0x59e7b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
label_59e7b4:
    // 0x59e7b4: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x59e7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_59e7b8:
    // 0x59e7b8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x59e7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59e7bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x59e7bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59e7c0: 0x0  nop
    ctx->pc = 0x59e7c0u;
    // NOP
    // 0x59e7c4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x59E7C4u;
    {
        const bool branch_taken_0x59e7c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x59e7c4) {
            ctx->pc = 0x59E7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E7C4u;
            // 0x59e7c8: 0x26100032  addiu       $s0, $s0, 0x32 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E7CCu;
            goto label_59e7cc;
        }
    }
    ctx->pc = 0x59E7CCu;
label_59e7cc:
    // 0x59e7cc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x59e7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x59e7d0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x59e7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x59e7d4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x59E7D4u;
    {
        const bool branch_taken_0x59e7d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E7D4u;
        // 0x59e7d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e7d4) {
            ctx->pc = 0x59E7E4u;
            goto label_59e7e4;
        }
    }
    ctx->pc = 0x59E7DCu;
    // 0x59e7dc: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x59e7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x59e7e0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x59e7e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_59e7e4:
    // 0x59e7e4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59E7E4u;
    {
        const bool branch_taken_0x59e7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59E7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E7E4u;
        // 0x59e7e8: 0x26040032  addiu       $a0, $s0, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e7e4) {
            ctx->pc = 0x59E7FCu;
            goto label_59e7fc;
        }
    }
    ctx->pc = 0x59E7ECu;
    // 0x59e7ec: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x59e7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x59e7f0: 0x8c430ec0  lw          $v1, 0xEC0($v0)
    ctx->pc = 0x59e7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3776)));
    // 0x59e7f4: 0x30630021  andi        $v1, $v1, 0x21
    ctx->pc = 0x59e7f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)33);
    // 0x59e7f8: 0x83800a  movz        $s0, $a0, $v1
    ctx->pc = 0x59e7f8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_59e7fc:
    // 0x59e7fc: 0xc18194c  jal         func_606530
    ctx->pc = 0x59E7FCu;
    SET_GPR_U32(ctx, 31, 0x59E804u);
    ctx->pc = 0x59E800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E7FCu;
    // 0x59e800: 0x8e44031c  lw          $a0, 0x31C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x59E7FCu, 0x59E804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E804u;
label_59e804:
    // 0x59e804: 0x2603ff6a  addiu       $v1, $s0, -0x96
    ctx->pc = 0x59e804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967146));
    // 0x59e808: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x59E808u;
    {
        const bool branch_taken_0x59e808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E808u;
        // 0x59e80c: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e808) {
            ctx->pc = 0x59E814u;
            goto label_59e814;
        }
    }
    ctx->pc = 0x59E810u;
label_59e810:
    // 0x59e810: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x59e810u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_59e814:
    // 0x59e814: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x59e814u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e818: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x59e818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x59e81c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x59e81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x59e820: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x59e820u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59e824: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x59e824u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59e828: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x59e828u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59e82c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x59e82cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59e830: 0x3e00008  jr          $ra
    ctx->pc = 0x59E830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E830u;
        // 0x59e834: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E838u;
    // 0x59e838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59e838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59e83c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59e83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59e840: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59E840u;
    SET_GPR_U32(ctx, 31, 0x59E848u);
    ctx->pc = 0x59E844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E840u;
    // 0x59e844: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59E840u, 0x59E848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E848u;
label_59e848:
    // 0x59e848: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x59e848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59e84c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59e84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59e850: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x59e850u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x59e854: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x59e854u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x59e858: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x59e858u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x59e85c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x59e85cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x59e860: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x59e860u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x59e864: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x59e864u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x59e868: 0x3e00008  jr          $ra
    ctx->pc = 0x59E868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E868u;
        // 0x59e86c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E870u;
    // 0x59e870: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x59e870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x59e874: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x59e874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x59e878: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x59e878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e87c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59e87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59e880: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59e880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59e884: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x59e884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x59e888: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59E888u;
    SET_GPR_U32(ctx, 31, 0x59E890u);
    ctx->pc = 0x59E88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E888u;
    // 0x59e88c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59E888u, 0x59E890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E890u;
label_59e890:
    // 0x59e890: 0xc1548a6  jal         func_552298
    ctx->pc = 0x59E890u;
    SET_GPR_U32(ctx, 31, 0x59E898u);
    ctx->pc = 0x59E894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E890u;
    // 0x59e894: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x59E890u, 0x59E898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E898u;
label_59e898:
    // 0x59e898: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x59E898u;
    {
        const bool branch_taken_0x59e898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59e898) {
            ctx->pc = 0x59E89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E898u;
            // 0x59e89c: 0x9202000d  lbu         $v0, 0xD($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E8B4u;
            goto label_59e8b4;
        }
    }
    ctx->pc = 0x59E8A0u;
    // 0x59e8a0: 0xc15499e  jal         func_552678
    ctx->pc = 0x59E8A0u;
    SET_GPR_U32(ctx, 31, 0x59E8A8u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x59E8A0u, 0x59E8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E8A8u;
label_59e8a8:
    // 0x59e8a8: 0x5040004d  beql        $v0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x59E8A8u;
    {
        const bool branch_taken_0x59e8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59e8a8) {
            ctx->pc = 0x59E8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E8A8u;
            // 0x59e8ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E9E0u;
            goto label_59e9e0;
        }
    }
    ctx->pc = 0x59E8B0u;
    // 0x59e8b0: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x59e8b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_59e8b4:
    // 0x59e8b4: 0x5440004a  bnel        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x59E8B4u;
    {
        const bool branch_taken_0x59e8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59e8b4) {
            ctx->pc = 0x59E8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E8B4u;
            // 0x59e8b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E9E0u;
            goto label_59e9e0;
        }
    }
    ctx->pc = 0x59E8BCu;
    // 0x59e8bc: 0xc181624  jal         func_605890
    ctx->pc = 0x59E8BCu;
    SET_GPR_U32(ctx, 31, 0x59E8C4u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x59E8BCu, 0x59E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E8C4u;
label_59e8c4:
    // 0x59e8c4: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x59e8c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x59e8c8: 0x54400045  bnel        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x59E8C8u;
    {
        const bool branch_taken_0x59e8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59e8c8) {
            ctx->pc = 0x59E8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E8C8u;
            // 0x59e8cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E9E0u;
            goto label_59e9e0;
        }
    }
    ctx->pc = 0x59E8D0u;
    // 0x59e8d0: 0xc167acc  jal         func_59EB30
    ctx->pc = 0x59E8D0u;
    SET_GPR_U32(ctx, 31, 0x59E8D8u);
    ctx->pc = 0x59EB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59EB30u, 0x59E8D0u, 0x59E8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E8D8u;
label_59e8d8:
    // 0x59e8d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x59e8d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e8dc: 0x12200039  beqz        $s1, . + 4 + (0x39 << 2)
    ctx->pc = 0x59E8DCu;
    {
        const bool branch_taken_0x59e8dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E8DCu;
        // 0x59e8e0: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e8dc) {
            ctx->pc = 0x59E9C4u;
            goto label_59e9c4;
        }
    }
    ctx->pc = 0x59E8E4u;
    // 0x59e8e4: 0x24070078  addiu       $a3, $zero, 0x78
    ctx->pc = 0x59e8e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x59e8e8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x59e8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x59e8ec: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x59e8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x59e8f0: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x59e8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x59e8f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x59e8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e8f8: 0xa203000e  sb          $v1, 0xE($s0)
    ctx->pc = 0x59e8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x59e8fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59e8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e900: 0xa207000d  sb          $a3, 0xD($s0)
    ctx->pc = 0x59e900u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 7));
    // 0x59e904: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x59e904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x59e908: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x59E908u;
    SET_GPR_U32(ctx, 31, 0x59E910u);
    ctx->pc = 0x59E90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E908u;
    // 0x59e90c: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x59E908u, 0x59E910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E910u;
label_59e910:
    // 0x59e910: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x59e910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x59e914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59e914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e918: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x59e918u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x59e91c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x59e91cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e920: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x59e920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e924: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x59E924u;
    SET_GPR_U32(ctx, 31, 0x59E92Cu);
    ctx->pc = 0x59E928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E924u;
    // 0x59e928: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x59E924u, 0x59E92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E92Cu;
label_59e92c:
    // 0x59e92c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59E92Cu;
    SET_GPR_U32(ctx, 31, 0x59E934u);
    ctx->pc = 0x59E930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E92Cu;
    // 0x59e930: 0x8f909e04  lw          $s0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59E92Cu, 0x59E934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E934u;
label_59e934:
    // 0x59e934: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59e934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e938: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x59E938u;
    SET_GPR_U32(ctx, 31, 0x59E940u);
    ctx->pc = 0x59E93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E938u;
    // 0x59e93c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x59E938u, 0x59E940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E940u;
label_59e940:
    // 0x59e940: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x59E940u;
    {
        const bool branch_taken_0x59e940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E940u;
        // 0x59e944: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e940) {
            ctx->pc = 0x59E970u;
            goto label_59e970;
        }
    }
    ctx->pc = 0x59E948u;
    // 0x59e948: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59E948u;
    SET_GPR_U32(ctx, 31, 0x59E950u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59E948u, 0x59E950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E950u;
label_59e950:
    // 0x59e950: 0xc167408  jal         func_59D020
    ctx->pc = 0x59E950u;
    SET_GPR_U32(ctx, 31, 0x59E958u);
    ctx->pc = 0x59E954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E950u;
    // 0x59e954: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D020u, 0x59E950u, 0x59E958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E958u;
label_59e958:
    // 0x59e958: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59E958u;
    {
        const bool branch_taken_0x59e958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E958u;
        // 0x59e95c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e958) {
            ctx->pc = 0x59E968u;
            goto label_59e968;
        }
    }
    ctx->pc = 0x59E960u;
    // 0x59e960: 0xc1673a4  jal         func_59CE90
    ctx->pc = 0x59E960u;
    SET_GPR_U32(ctx, 31, 0x59E968u);
    ctx->pc = 0x59E964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E960u;
    // 0x59e964: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE90u, 0x59E960u, 0x59E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E968u;
label_59e968:
    // 0x59e968: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x59e968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x59e96c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x59e96cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_59e970:
    // 0x59e970: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x59e970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59e974: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59E974u;
    {
        const bool branch_taken_0x59e974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E974u;
        // 0x59e978: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e974) {
            ctx->pc = 0x59E988u;
            goto label_59e988;
        }
    }
    ctx->pc = 0x59E97Cu;
    // 0x59e97c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x59e97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x59e980: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x59e980u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e984: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x59e984u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_59e988:
    // 0x59e988: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x59E988u;
    {
        const bool branch_taken_0x59e988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x59e988) {
            ctx->pc = 0x59E99Cu;
            goto label_59e99c;
        }
    }
    ctx->pc = 0x59E990u;
    // 0x59e990: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x59E990u;
    SET_GPR_U32(ctx, 31, 0x59E998u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x59E990u, 0x59E998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E998u;
label_59e998:
    // 0x59e998: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x59e998u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_59e99c:
    // 0x59e99c: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x59E99Cu;
    {
        const bool branch_taken_0x59e99c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E99Cu;
        // 0x59e9a0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e99c) {
            ctx->pc = 0x59E9E0u;
            goto label_59e9e0;
        }
    }
    ctx->pc = 0x59E9A4u;
    // 0x59e9a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59E9A4u;
    SET_GPR_U32(ctx, 31, 0x59E9ACu);
    ctx->pc = 0x59E9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E9A4u;
    // 0x59e9a8: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59E9A4u, 0x59E9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E9ACu;
label_59e9ac:
    // 0x59e9ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59e9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e9b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59e9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e9b4: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x59E9B4u;
    SET_GPR_U32(ctx, 31, 0x59E9BCu);
    ctx->pc = 0x59E9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E9B4u;
    // 0x59e9b8: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x59E9B4u, 0x59E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E9BCu;
label_59e9bc:
    // 0x59e9bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x59E9BCu;
    {
        const bool branch_taken_0x59e9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E9BCu;
        // 0x59e9c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e9bc) {
            ctx->pc = 0x59E9E0u;
            goto label_59e9e0;
        }
    }
    ctx->pc = 0x59E9C4u;
label_59e9c4:
    // 0x59e9c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x59e9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59e9c8: 0xa200000e  sb          $zero, 0xE($s0)
    ctx->pc = 0x59e9c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x59e9cc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x59e9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x59e9d0: 0xa200000d  sb          $zero, 0xD($s0)
    ctx->pc = 0x59e9d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x59e9d4: 0xa200000c  sb          $zero, 0xC($s0)
    ctx->pc = 0x59e9d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x59e9d8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x59e9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x59e9dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x59e9dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_59e9e0:
    // 0x59e9e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x59e9e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59e9e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x59e9e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59e9e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x59e9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59e9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x59E9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E9ECu;
        // 0x59e9f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E9F4u;
    // 0x59e9f4: 0x0  nop
    ctx->pc = 0x59e9f4u;
    // NOP
    // 0x59e9f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59e9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59e9fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59e9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59ea00: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59EA00u;
    SET_GPR_U32(ctx, 31, 0x59EA08u);
    ctx->pc = 0x59EA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EA00u;
    // 0x59ea04: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59EA00u, 0x59EA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EA08u;
label_59ea08:
    // 0x59ea08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59ea08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ea0c: 0x9062000e  lbu         $v0, 0xE($v1)
    ctx->pc = 0x59ea0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x59ea10: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x59EA10u;
    {
        const bool branch_taken_0x59ea10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EA10u;
        // 0x59ea14: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ea10) {
            ctx->pc = 0x59EA1Cu;
            goto label_59ea1c;
        }
    }
    ctx->pc = 0x59EA18u;
    // 0x59ea18: 0xa062000e  sb          $v0, 0xE($v1)
    ctx->pc = 0x59ea18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 2));
label_59ea1c:
    // 0x59ea1c: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x59ea1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x59ea20: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x59EA20u;
    {
        const bool branch_taken_0x59ea20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EA20u;
        // 0x59ea24: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ea20) {
            ctx->pc = 0x59EA2Cu;
            goto label_59ea2c;
        }
    }
    ctx->pc = 0x59EA28u;
    // 0x59ea28: 0xa062000c  sb          $v0, 0xC($v1)
    ctx->pc = 0x59ea28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 2));
label_59ea2c:
    // 0x59ea2c: 0x9062000d  lbu         $v0, 0xD($v1)
    ctx->pc = 0x59ea2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x59ea30: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x59EA30u;
    {
        const bool branch_taken_0x59ea30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EA30u;
        // 0x59ea34: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ea30) {
            ctx->pc = 0x59EA3Cu;
            goto label_59ea3c;
        }
    }
    ctx->pc = 0x59EA38u;
    // 0x59ea38: 0xa062000d  sb          $v0, 0xD($v1)
    ctx->pc = 0x59ea38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 2));
label_59ea3c:
    // 0x59ea3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59ea3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59ea40: 0x3e00008  jr          $ra
    ctx->pc = 0x59EA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59EA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EA40u;
        // 0x59ea44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59EA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59EA48u;
    // 0x59ea48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x59ea48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x59ea4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59ea4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59ea50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59ea50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59ea54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59ea54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ea58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x59ea58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x59ea5c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x59ea5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ea60: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x59ea60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x59ea64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x59ea64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ea68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59ea68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59ea6c: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59EA6Cu;
    SET_GPR_U32(ctx, 31, 0x59EA74u);
    ctx->pc = 0x59EA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EA6Cu;
    // 0x59ea70: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59EA6Cu, 0x59EA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EA74u;
label_59ea74:
    // 0x59ea74: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x59ea74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ea78: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x59EA78u;
    {
        const bool branch_taken_0x59ea78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x59EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EA78u;
        // 0x59ea7c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ea78) {
            ctx->pc = 0x59EAA8u;
            goto label_59eaa8;
        }
    }
    ctx->pc = 0x59EA80u;
    // 0x59ea80: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x59ea80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x59ea84: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x59EA84u;
    {
        const bool branch_taken_0x59ea84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EA84u;
        // 0x59ea88: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ea84) {
            ctx->pc = 0x59EADCu;
            goto label_59eadc;
        }
    }
    ctx->pc = 0x59EA8Cu;
    // 0x59ea8c: 0x5240000e  beql        $s2, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x59EA8Cu;
    {
        const bool branch_taken_0x59ea8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x59ea8c) {
            ctx->pc = 0x59EA90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59EA8Cu;
            // 0x59ea90: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59EAC8u;
            goto label_59eac8;
        }
    }
    ctx->pc = 0x59EA94u;
    // 0x59ea94: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x59ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59ea98: 0x16420010  bne         $s2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x59EA98u;
    {
        const bool branch_taken_0x59ea98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x59EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EA98u;
        // 0x59ea9c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ea98) {
            ctx->pc = 0x59EADCu;
            goto label_59eadc;
        }
    }
    ctx->pc = 0x59EAA0u;
    // 0x59eaa0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x59EAA0u;
    {
        const bool branch_taken_0x59eaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EAA0u;
        // 0x59eaa4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59eaa0) {
            ctx->pc = 0x59EAC8u;
            goto label_59eac8;
        }
    }
    ctx->pc = 0x59EAA8u;
label_59eaa8:
    // 0x59eaa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x59eaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59eaac: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x59EAACu;
    {
        const bool branch_taken_0x59eaac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x59EAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EAACu;
        // 0x59eab0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59eaac) {
            ctx->pc = 0x59EADCu;
            goto label_59eadc;
        }
    }
    ctx->pc = 0x59EAB4u;
    // 0x59eab4: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x59eab4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x59eab8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x59EAB8u;
    {
        const bool branch_taken_0x59eab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EAB8u;
        // 0x59eabc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59eab8) {
            ctx->pc = 0x59EADCu;
            goto label_59eadc;
        }
    }
    ctx->pc = 0x59EAC0u;
    // 0x59eac0: 0x9062000e  lbu         $v0, 0xE($v1)
    ctx->pc = 0x59eac0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x59eac4: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x59eac4u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_59eac8:
    // 0x59eac8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59EAC8u;
    {
        const bool branch_taken_0x59eac8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EAC8u;
        // 0x59eacc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59eac8) {
            ctx->pc = 0x59EADCu;
            goto label_59eadc;
        }
    }
    ctx->pc = 0x59EAD0u;
    // 0x59ead0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x59ead0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x59ead4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x59ead4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x59ead8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x59ead8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_59eadc:
    // 0x59eadc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x59eadcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59eae0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x59eae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59eae4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x59eae4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59eae8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x59eae8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59eaec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59eaecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59eaf0: 0x3e00008  jr          $ra
    ctx->pc = 0x59EAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59EAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EAF0u;
        // 0x59eaf4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59EAF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59EAF8u;
    // 0x59eaf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59eaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59eafc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59eafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59eb00: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59EB00u;
    SET_GPR_U32(ctx, 31, 0x59EB08u);
    ctx->pc = 0x59EB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EB00u;
    // 0x59eb04: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59EB00u, 0x59EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EB08u;
label_59eb08:
    // 0x59eb08: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x59eb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59eb0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59eb0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59eb10: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x59eb10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x59eb14: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x59eb14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x59eb18: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x59eb18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x59eb1c: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x59eb1cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x59eb20: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x59eb20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x59eb24: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x59eb24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x59eb28: 0x3e00008  jr          $ra
    ctx->pc = 0x59EB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59EB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EB28u;
        // 0x59eb2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59EB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59EB30u;
}
