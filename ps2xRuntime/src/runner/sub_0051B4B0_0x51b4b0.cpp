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

// Function: sub_0051B4B0
// Address: 0x51b4b0 - 0x51be90
void sub_0051B4B0_0x51b4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051B4B0_0x51b4b0");
#endif

    switch (ctx->pc) {
        case 0x51b504u: goto label_51b504;
        case 0x51b530u: goto label_51b530;
        case 0x51b538u: goto label_51b538;
        case 0x51b574u: goto label_51b574;
        case 0x51b6d0u: goto label_51b6d0;
        case 0x51b6f4u: goto label_51b6f4;
        case 0x51b718u: goto label_51b718;
        case 0x51b758u: goto label_51b758;
        case 0x51b760u: goto label_51b760;
        case 0x51b774u: goto label_51b774;
        case 0x51b77cu: goto label_51b77c;
        case 0x51b78cu: goto label_51b78c;
        case 0x51b7ccu: goto label_51b7cc;
        case 0x51b85cu: goto label_51b85c;
        case 0x51b8d0u: goto label_51b8d0;
        case 0x51b8d8u: goto label_51b8d8;
        case 0x51b954u: goto label_51b954;
        case 0x51b960u: goto label_51b960;
        case 0x51b9f4u: goto label_51b9f4;
        case 0x51ba18u: goto label_51ba18;
        case 0x51ba84u: goto label_51ba84;
        case 0x51baa0u: goto label_51baa0;
        case 0x51bab4u: goto label_51bab4;
        case 0x51babcu: goto label_51babc;
        case 0x51baecu: goto label_51baec;
        case 0x51bb48u: goto label_51bb48;
        case 0x51bb68u: goto label_51bb68;
        case 0x51bb98u: goto label_51bb98;
        case 0x51bba8u: goto label_51bba8;
        case 0x51bc18u: goto label_51bc18;
        case 0x51bc2cu: goto label_51bc2c;
        case 0x51bcb0u: goto label_51bcb0;
        case 0x51bcb8u: goto label_51bcb8;
        case 0x51bce8u: goto label_51bce8;
        case 0x51bd0cu: goto label_51bd0c;
        case 0x51bd38u: goto label_51bd38;
        case 0x51bd54u: goto label_51bd54;
        case 0x51bd5cu: goto label_51bd5c;
        case 0x51bd88u: goto label_51bd88;
        case 0x51bd98u: goto label_51bd98;
        case 0x51bdb8u: goto label_51bdb8;
        case 0x51be28u: goto label_51be28;
        case 0x51be44u: goto label_51be44;
        default: break;
    }

    ctx->pc = 0x51b4b0u;

    // 0x51b4b0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x51b4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x51b4b4: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x51b4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x51b4b8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x51b4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x51b4bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51b4bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b4c0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x51b4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x51b4c4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x51b4c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b4c8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x51b4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x51b4cc: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x51b4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x51b4d0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x51b4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x51b4d4: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x51b4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x51b4d8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x51b4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x51b4dc: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x51b4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x51b4e0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x51b4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x51b4e4: 0xe7b90118  swc1        $f25, 0x118($sp)
    ctx->pc = 0x51b4e4u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x51b4e8: 0xe7b80110  swc1        $f24, 0x110($sp)
    ctx->pc = 0x51b4e8u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x51b4ec: 0xe7b70108  swc1        $f23, 0x108($sp)
    ctx->pc = 0x51b4ecu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x51b4f0: 0xe7b60100  swc1        $f22, 0x100($sp)
    ctx->pc = 0x51b4f0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x51b4f4: 0xe7b500f8  swc1        $f21, 0xF8($sp)
    ctx->pc = 0x51b4f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x51b4f8: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x51b4f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x51b4fc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x51B4FCu;
    SET_GPR_U32(ctx, 31, 0x51B504u);
    ctx->pc = 0x51B500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B4FCu;
    // 0x51b500: 0xafa60040  sw          $a2, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x51B4FCu, 0x51B504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B504u;
label_51b504:
    // 0x51b504: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x51b504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x51b508: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x51b508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x51b50c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x51b50cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x51b510: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x51b510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x51b514: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x51b514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x51b518: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x51b518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x51b51c: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x51b51cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x51b520: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x51b520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51b524: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x51b524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51b528: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x51B528u;
    SET_GPR_U32(ctx, 31, 0x51B530u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x51B528u, 0x51B530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B530u;
label_51b530:
    // 0x51b530: 0xc15709a  jal         func_55C268
    ctx->pc = 0x51B530u;
    SET_GPR_U32(ctx, 31, 0x51B538u);
    ctx->pc = 0x51B534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B530u;
    // 0x51b534: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x51B530u, 0x51B538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B538u;
label_51b538:
    // 0x51b538: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x51b538u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b53c: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x51b53cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x51b540: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x51B540u;
    {
        const bool branch_taken_0x51b540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B540u;
        // 0x51b544: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b540) {
            ctx->pc = 0x51B558u;
            goto label_51b558;
        }
    }
    ctx->pc = 0x51B548u;
    // 0x51b548: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x51B548u;
    {
        const bool branch_taken_0x51b548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B548u;
        // 0x51b54c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b548) {
            ctx->pc = 0x51B56Cu;
            goto label_51b56c;
        }
    }
    ctx->pc = 0x51B550u;
    // 0x51b550: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x51B550u;
    {
        const bool branch_taken_0x51b550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x51b550) {
            ctx->pc = 0x51B8C8u;
            goto label_51b8c8;
        }
    }
    ctx->pc = 0x51B558u;
label_51b558:
    // 0x51b558: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x51b558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x51b55c: 0x106200bd  beq         $v1, $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x51B55Cu;
    {
        const bool branch_taken_0x51b55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x51B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B55Cu;
        // 0x51b560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b55c) {
            ctx->pc = 0x51B854u;
            goto label_51b854;
        }
    }
    ctx->pc = 0x51B564u;
    // 0x51b564: 0x100000d8  b           . + 4 + (0xD8 << 2)
    ctx->pc = 0x51B564u;
    {
        const bool branch_taken_0x51b564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x51b564) {
            ctx->pc = 0x51B8C8u;
            goto label_51b8c8;
        }
    }
    ctx->pc = 0x51B56Cu;
label_51b56c:
    // 0x51b56c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x51B56Cu;
    SET_GPR_U32(ctx, 31, 0x51B574u);
    ctx->pc = 0x51B570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B56Cu;
    // 0x51b570: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x51B56Cu, 0x51B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B574u;
label_51b574:
    // 0x51b574: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x51b574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x51b578: 0x3c014096  lui         $at, 0x4096
    ctx->pc = 0x51b578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16534 << 16));
    // 0x51b57c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x51b57cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x51b580: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51b580u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51b584: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x51b584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x51b588: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b588u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b58c: 0x46022000  add.s       $f0, $f4, $f2
    ctx->pc = 0x51b58cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x51b590: 0xc7a30024  lwc1        $f3, 0x24($sp)
    ctx->pc = 0x51b590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51b594: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x51b594u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x51b598: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x51b598u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b59c: 0x0  nop
    ctx->pc = 0x51b59cu;
    // NOP
    // 0x51b5a0: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x51B5A0u;
    {
        const bool branch_taken_0x51b5a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B5A0u;
        // 0x51b5a4: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b5a0) {
            ctx->pc = 0x51B640u;
            goto label_51b640;
        }
    }
    ctx->pc = 0x51B5A8u;
    // 0x51b5a8: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x51b5a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b5ac: 0x0  nop
    ctx->pc = 0x51b5acu;
    // NOP
    // 0x51b5b0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x51B5B0u;
    {
        const bool branch_taken_0x51b5b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51b5b0) {
            ctx->pc = 0x51B5C4u;
            goto label_51b5c4;
        }
    }
    ctx->pc = 0x51B5B8u;
    // 0x51b5b8: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x51b5b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x51b5bc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x51B5BCu;
    {
        const bool branch_taken_0x51b5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B5BCu;
        // 0x51b5c0: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b5bc) {
            ctx->pc = 0x51B614u;
            goto label_51b614;
        }
    }
    ctx->pc = 0x51B5C4u;
label_51b5c4:
    // 0x51b5c4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x51b5c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b5c8: 0x0  nop
    ctx->pc = 0x51b5c8u;
    // NOP
    // 0x51b5cc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x51B5CCu;
    {
        const bool branch_taken_0x51b5cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51b5cc) {
            ctx->pc = 0x51B5E0u;
            goto label_51b5e0;
        }
    }
    ctx->pc = 0x51B5D4u;
    // 0x51b5d4: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x51b5d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x51b5d8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x51B5D8u;
    {
        const bool branch_taken_0x51b5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B5D8u;
        // 0x51b5dc: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b5d8) {
            ctx->pc = 0x51B614u;
            goto label_51b614;
        }
    }
    ctx->pc = 0x51B5E0u;
label_51b5e0:
    // 0x51b5e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51b5e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51b5e4: 0x3c01c045  lui         $at, 0xC045
    ctx->pc = 0x51b5e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49221 << 16));
    // 0x51b5e8: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x51b5e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x51b5ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51b5ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51b5f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51b5f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b5f4: 0x0  nop
    ctx->pc = 0x51b5f4u;
    // NOP
    // 0x51b5f8: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x51B5F8u;
    {
        const bool branch_taken_0x51b5f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51b5f8) {
            ctx->pc = 0x51B5FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51B5F8u;
            // 0x51b5fc: 0xe6820000  swc1        $f2, 0x0($s4) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51B614u;
            goto label_51b614;
        }
    }
    ctx->pc = 0x51B600u;
    // 0x51b600: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x51b600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x51b604: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x51b604u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x51b608: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51b608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51b60c: 0x0  nop
    ctx->pc = 0x51b60cu;
    // NOP
    // 0x51b610: 0xe6820000  swc1        $f2, 0x0($s4)
    ctx->pc = 0x51b610u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_51b614:
    // 0x51b614: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x51b614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b618: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x51b618u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51b61c: 0x3c014096  lui         $at, 0x4096
    ctx->pc = 0x51b61cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16534 << 16));
    // 0x51b620: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x51b620u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x51b624: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b628: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x51b628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51b62c: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x51b62cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x51b630: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x51b630u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x51b634: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x51b634u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x51b638: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x51B638u;
    {
        const bool branch_taken_0x51b638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B638u;
        // 0x51b63c: 0xe6810004  swc1        $f1, 0x4($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b638) {
            ctx->pc = 0x51B944u;
            goto label_51b944;
        }
    }
    ctx->pc = 0x51B640u;
label_51b640:
    // 0x51b640: 0x46032034  c.lt.s      $f4, $f3
    ctx->pc = 0x51b640u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b644: 0x0  nop
    ctx->pc = 0x51b644u;
    // NOP
    // 0x51b648: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x51B648u;
    {
        const bool branch_taken_0x51b648 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B648u;
        // 0x51b64c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b648) {
            ctx->pc = 0x51B6A8u;
            goto label_51b6a8;
        }
    }
    ctx->pc = 0x51B650u;
    // 0x51b650: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x51b650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x51b654: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51b654u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51b658: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x51b658u;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x51b65c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x51b65cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b660: 0x0  nop
    ctx->pc = 0x51b660u;
    // NOP
    // 0x51b664: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x51B664u;
    {
        const bool branch_taken_0x51b664 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B664u;
        // 0x51b668: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b664) {
            ctx->pc = 0x51B6A8u;
            goto label_51b6a8;
        }
    }
    ctx->pc = 0x51B66Cu;
    // 0x51b66c: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x51b66cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b670: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51b670u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b674: 0x0  nop
    ctx->pc = 0x51b674u;
    // NOP
    // 0x51b678: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x51B678u;
    {
        const bool branch_taken_0x51b678 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51b678) {
            ctx->pc = 0x51B67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51B678u;
            // 0x51b67c: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x51B684u;
            goto label_51b684;
        }
    }
    ctx->pc = 0x51B680u;
    // 0x51b680: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x51b680u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_51b684:
    // 0x51b684: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x51b684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x51b688: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x51b688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b68c: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x51b68cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51b690: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x51b690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x51b694: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b698: 0x0  nop
    ctx->pc = 0x51b698u;
    // NOP
    // 0x51b69c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x51b69cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x51b6a0: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x51B6A0u;
    {
        const bool branch_taken_0x51b6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B6A0u;
        // 0x51b6a4: 0xe6800004  swc1        $f0, 0x4($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b6a0) {
            ctx->pc = 0x51B840u;
            goto label_51b840;
        }
    }
    ctx->pc = 0x51B6A8u;
label_51b6a8:
    // 0x51b6a8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x51b6a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x51b6ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b6acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b6b0: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x51b6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51b6b4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x51b6b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x51b6b8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x51b6b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x51b6bc: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x51b6bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x51b6c0: 0xe6820000  swc1        $f2, 0x0($s4)
    ctx->pc = 0x51b6c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x51b6c4: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x51b6c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x51b6c8: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x51B6C8u;
    SET_GPR_U32(ctx, 31, 0x51B6D0u);
    ctx->pc = 0x51B6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B6C8u;
    // 0x51b6cc: 0xe6800004  swc1        $f0, 0x4($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x51B6C8u, 0x51B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B6D0u;
label_51b6d0:
    // 0x51b6d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x51B6D0u;
    {
        const bool branch_taken_0x51b6d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B6D0u;
        // 0x51b6d4: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b6d0) {
            ctx->pc = 0x51B6ECu;
            goto label_51b6ec;
        }
    }
    ctx->pc = 0x51B6D8u;
    // 0x51b6d8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x51b6d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x51b6dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b6dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b6e0: 0x0  nop
    ctx->pc = 0x51b6e0u;
    // NOP
    // 0x51b6e4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x51b6e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x51b6e8: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x51b6e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
label_51b6ec:
    // 0x51b6ec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x51B6ECu;
    SET_GPR_U32(ctx, 31, 0x51B6F4u);
    ctx->pc = 0x51B6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B6ECu;
    // 0x51b6f0: 0x263101b0  addiu       $s1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x51B6ECu, 0x51B6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B6F4u;
label_51b6f4:
    // 0x51b6f4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x51b6f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b6f8: 0xafb10044  sw          $s1, 0x44($sp)
    ctx->pc = 0x51b6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 17));
    // 0x51b6fc: 0x3bc30001  xori        $v1, $fp, 0x1
    ctx->pc = 0x51b6fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)1);
    // 0x51b700: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x51b700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x51b704: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x51b704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x51b708: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x51b708u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51b70c: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x51b70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x51b710: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x51b710u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b714: 0x0  nop
    ctx->pc = 0x51b714u;
    // NOP
label_51b718:
    // 0x51b718: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x51B718u;
    {
        const bool branch_taken_0x51b718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B718u;
        // 0x51b71c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b718) {
            ctx->pc = 0x51B728u;
            goto label_51b728;
        }
    }
    ctx->pc = 0x51B720u;
    // 0x51b720: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x51b720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x51b724: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x51b724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_51b728:
    // 0x51b728: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x51b728u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x51b72c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x51b72cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x51b730: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x51b730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x51b734: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x51b734u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x51b738: 0x309500ff  andi        $s5, $a0, 0xFF
    ctx->pc = 0x51b738u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x51b73c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x51b73cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x51b740: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x51b740u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x51b744: 0x24760001  addiu       $s6, $v1, 0x1
    ctx->pc = 0x51b744u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x51b748: 0x8fb1004c  lw          $s1, 0x4C($sp)
    ctx->pc = 0x51b748u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x51b74c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x51b74cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b750: 0x3652c71b  ori         $s2, $s2, 0xC71B
    ctx->pc = 0x51b750u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)50971);
    // 0x51b754: 0x32a400ff  andi        $a0, $s5, 0xFF
    ctx->pc = 0x51b754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_51b758:
    // 0x51b758: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x51B758u;
    SET_GPR_U32(ctx, 31, 0x51B760u);
    ctx->pc = 0x51B75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B758u;
    // 0x51b75c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x51B758u, 0x51B760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B760u;
label_51b760:
    // 0x51b760: 0x245001b0  addiu       $s0, $v0, 0x1B0
    ctx->pc = 0x51b760u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x51b764: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x51b764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b768: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51b768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b76c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51B76Cu;
    SET_GPR_U32(ctx, 31, 0x51B774u);
    ctx->pc = 0x51B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B76Cu;
    // 0x51b770: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51B76Cu, 0x51B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B774u;
label_51b774:
    // 0x51b774: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x51B774u;
    SET_GPR_U32(ctx, 31, 0x51B77Cu);
    ctx->pc = 0x51B778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B774u;
    // 0x51b778: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x51B774u, 0x51B77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B77Cu;
label_51b77c:
    // 0x51b77c: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x51b77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x51b780: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x51b780u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x51b784: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51B784u;
    SET_GPR_U32(ctx, 31, 0x51B78Cu);
    ctx->pc = 0x51B788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B784u;
    // 0x51b788: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51B784u, 0x51B78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B78Cu;
label_51b78c:
    // 0x51b78c: 0x4619a036  c.le.s      $f20, $f25
    ctx->pc = 0x51b78cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b790: 0x0  nop
    ctx->pc = 0x51b790u;
    // NOP
    // 0x51b794: 0x4502001f  bc1fl       . + 4 + (0x1F << 2)
    ctx->pc = 0x51B794u;
    {
        const bool branch_taken_0x51b794 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51b794) {
            ctx->pc = 0x51B798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51B794u;
            // 0x51b798: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51B814u;
            goto label_51b814;
        }
    }
    ctx->pc = 0x51B79Cu;
    // 0x51b79c: 0x4618a034  c.lt.s      $f20, $f24
    ctx->pc = 0x51b79cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b7a0: 0x0  nop
    ctx->pc = 0x51b7a0u;
    // NOP
    // 0x51b7a4: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x51B7A4u;
    {
        const bool branch_taken_0x51b7a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51B7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B7A4u;
        // 0x51b7a8: 0x4600a646  mov.s       $f25, $f20 (Delay Slot)
        ctx->f[25] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b7a4) {
            ctx->pc = 0x51B7D8u;
            goto label_51b7d8;
        }
    }
    ctx->pc = 0x51B7ACu;
    // 0x51b7ac: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x51b7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b7b0: 0x46170032  c.eq.s      $f0, $f23
    ctx->pc = 0x51b7b0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b7b4: 0x0  nop
    ctx->pc = 0x51b7b4u;
    // NOP
    // 0x51b7b8: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x51B7B8u;
    {
        const bool branch_taken_0x51b7b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51b7b8) {
            ctx->pc = 0x51B7D8u;
            goto label_51b7d8;
        }
    }
    ctx->pc = 0x51B7C0u;
    // 0x51b7c0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x51b7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x51b7c4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x51B7C4u;
    SET_GPR_U32(ctx, 31, 0x51B7CCu);
    ctx->pc = 0x51B7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B7C4u;
    // 0x51b7c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x51B7C4u, 0x51B7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B7CCu;
label_51b7cc:
    // 0x51b7cc: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x51b7ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51b7d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x51B7D0u;
    {
        const bool branch_taken_0x51b7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B7D0u;
        // 0x51b7d4: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b7d0) {
            ctx->pc = 0x51B7E8u;
            goto label_51b7e8;
        }
    }
    ctx->pc = 0x51B7D8u;
label_51b7d8:
    // 0x51b7d8: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x51b7d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b7dc: 0x0  nop
    ctx->pc = 0x51b7dcu;
    // NOP
    // 0x51b7e0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x51B7E0u;
    {
        const bool branch_taken_0x51b7e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51B7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B7E0u;
        // 0x51b7e4: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b7e0) {
            ctx->pc = 0x51B810u;
            goto label_51b810;
        }
    }
    ctx->pc = 0x51B7E8u;
label_51b7e8:
    // 0x51b7e8: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x51b7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51b7ec: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x51b7ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b7f0: 0x3c01c060  lui         $at, 0xC060
    ctx->pc = 0x51b7f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49248 << 16));
    // 0x51b7f4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x51b7f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x51b7f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51b7f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b7fc: 0x0  nop
    ctx->pc = 0x51b7fcu;
    // NOP
    // 0x51b800: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x51B800u;
    {
        const bool branch_taken_0x51b800 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B800u;
        // 0x51b804: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b800) {
            ctx->pc = 0x51B814u;
            goto label_51b814;
        }
    }
    ctx->pc = 0x51B808u;
    // 0x51b808: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x51b808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x51b80c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x51b80cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_51b810:
    // 0x51b810: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x51b810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_51b814:
    // 0x51b814: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x51b814u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x51b818: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x51b818u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x51b81c: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x51B81Cu;
    {
        const bool branch_taken_0x51b81c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x51B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B81Cu;
        // 0x51b820: 0x32a400ff  andi        $a0, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b81c) {
            ctx->pc = 0x51B758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51b758;
        }
    }
    ctx->pc = 0x51B824u;
    // 0x51b824: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x51b824u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b828: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x51b828u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x51b82c: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x51B82Cu;
    {
        const bool branch_taken_0x51b82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51b82c) {
            ctx->pc = 0x51B718u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51b718;
        }
    }
    ctx->pc = 0x51B834u;
    // 0x51b834: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x51b834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b838: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x51b838u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x51b83c: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x51b83cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_51b840:
    // 0x51b840: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x51b840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b844: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x51b844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51b848: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x51b848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x51b84c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x51B84Cu;
    {
        const bool branch_taken_0x51b84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B84Cu;
        // 0x51b850: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b84c) {
            ctx->pc = 0x51B944u;
            goto label_51b944;
        }
    }
    ctx->pc = 0x51B854u;
label_51b854:
    // 0x51b854: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x51B854u;
    SET_GPR_U32(ctx, 31, 0x51B85Cu);
    ctx->pc = 0x51B858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B854u;
    // 0x51b858: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x51B854u, 0x51B85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B85Cu;
label_51b85c:
    // 0x51b85c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x51b85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x51b860: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x51B860u;
    {
        const bool branch_taken_0x51b860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51B864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B860u;
        // 0x51b864: 0xc7a20000  lwc1        $f2, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b860) {
            ctx->pc = 0x51B894u;
            goto label_51b894;
        }
    }
    ctx->pc = 0x51B868u;
    // 0x51b868: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x51b868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b86c: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x51b86cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51b870: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51b870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51b874: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b874u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b878: 0x0  nop
    ctx->pc = 0x51b878u;
    // NOP
    // 0x51b87c: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x51b87cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x51b880: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x51b880u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x51b884: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x51b884u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x51b888: 0xe6820000  swc1        $f2, 0x0($s4)
    ctx->pc = 0x51b888u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x51b88c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x51B88Cu;
    {
        const bool branch_taken_0x51b88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B88Cu;
        // 0x51b890: 0xe6810004  swc1        $f1, 0x4($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b88c) {
            ctx->pc = 0x51B944u;
            goto label_51b944;
        }
    }
    ctx->pc = 0x51B894u;
label_51b894:
    // 0x51b894: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x51b894u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51b898: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x51b898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51b89c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x51b89cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x51b8a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51b8a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51b8a4: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x51b8a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x51b8a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b8a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b8ac: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x51b8acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x51b8b0: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x51b8b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x51b8b4: 0x46011840  add.s       $f1, $f3, $f1
    ctx->pc = 0x51b8b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x51b8b8: 0xe7a30014  swc1        $f3, 0x14($sp)
    ctx->pc = 0x51b8b8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x51b8bc: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x51b8bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x51b8c0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x51B8C0u;
    {
        const bool branch_taken_0x51b8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B8C0u;
        // 0x51b8c4: 0xe6810004  swc1        $f1, 0x4($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b8c0) {
            ctx->pc = 0x51B944u;
            goto label_51b944;
        }
    }
    ctx->pc = 0x51B8C8u;
label_51b8c8:
    // 0x51b8c8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x51B8C8u;
    SET_GPR_U32(ctx, 31, 0x51B8D0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x51B8C8u, 0x51B8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B8D0u;
label_51b8d0:
    // 0x51b8d0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x51B8D0u;
    SET_GPR_U32(ctx, 31, 0x51B8D8u);
    ctx->pc = 0x51B8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B8D0u;
    // 0x51b8d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x51B8D0u, 0x51B8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B8D8u;
label_51b8d8:
    // 0x51b8d8: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x51b8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x51b8dc: 0x24020062  addiu       $v0, $zero, 0x62
    ctx->pc = 0x51b8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x51b8e0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51B8E0u;
    {
        const bool branch_taken_0x51b8e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x51B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B8E0u;
        // 0x51b8e4: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b8e0) {
            ctx->pc = 0x51B8F0u;
            goto label_51b8f0;
        }
    }
    ctx->pc = 0x51B8E8u;
    // 0x51b8e8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x51B8E8u;
    {
        const bool branch_taken_0x51b8e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x51B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B8E8u;
        // 0x51b8ec: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b8e8) {
            ctx->pc = 0x51B918u;
            goto label_51b918;
        }
    }
    ctx->pc = 0x51B8F0u;
label_51b8f0:
    // 0x51b8f0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x51b8f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51b8f4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x51b8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b8f8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x51b8f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x51b8fc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x51b8fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x51b900: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x51b900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x51b904: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51b904u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51b908: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x51b908u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x51b90c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x51b90cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x51b910: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x51B910u;
    {
        const bool branch_taken_0x51b910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B910u;
        // 0x51b914: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b910) {
            ctx->pc = 0x51B92Cu;
            goto label_51b92c;
        }
    }
    ctx->pc = 0x51B918u;
label_51b918:
    // 0x51b918: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x51b918u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x51b91c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b91cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b920: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x51b920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51b924: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x51b924u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x51b928: 0xe6820000  swc1        $f2, 0x0($s4)
    ctx->pc = 0x51b928u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_51b92c:
    // 0x51b92c: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x51b92cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x51b930: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x51b930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51b934: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x51b934u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51b938: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x51b938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b93c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x51b93cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x51b940: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x51b940u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_51b944:
    // 0x51b944: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x51b944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b948: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x51b948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b94c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51B94Cu;
    SET_GPR_U32(ctx, 31, 0x51B954u);
    ctx->pc = 0x51B950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B94Cu;
    // 0x51b950: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51B94Cu, 0x51B954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B954u;
label_51b954:
    // 0x51b954: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x51b954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x51b958: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51B958u;
    SET_GPR_U32(ctx, 31, 0x51B960u);
    ctx->pc = 0x51B95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B958u;
    // 0x51b95c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51B958u, 0x51B960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B960u;
label_51b960:
    // 0x51b960: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x51b960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51b964: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x51b964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x51b968: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x51b968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x51b96c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x51b96cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x51b970: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x51b970u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x51b974: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x51b974u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x51b978: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x51b978u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51b97c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x51b97cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51b980: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x51b980u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51b984: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x51b984u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51b988: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x51b988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51b98c: 0xc7b90118  lwc1        $f25, 0x118($sp)
    ctx->pc = 0x51b98cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x51b990: 0xc7b80110  lwc1        $f24, 0x110($sp)
    ctx->pc = 0x51b990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x51b994: 0xc7b70108  lwc1        $f23, 0x108($sp)
    ctx->pc = 0x51b994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x51b998: 0xc7b60100  lwc1        $f22, 0x100($sp)
    ctx->pc = 0x51b998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x51b99c: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
    ctx->pc = 0x51b99cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x51b9a0: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x51b9a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51b9a4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x51b9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x51b9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x51B9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B9A8u;
        // 0x51b9ac: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51B9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51B9B0u;
    // 0x51b9b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x51b9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x51b9b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x51b9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51b9b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51b9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51b9bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x51b9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x51b9c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51b9c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b9c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x51b9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51b9c8: 0x26030150  addiu       $v1, $s0, 0x150
    ctx->pc = 0x51b9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x51b9cc: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x51b9ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x51b9d0: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x51b9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x51b9d4: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x51b9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x51b9d8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x51b9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x51b9dc: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51b9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51b9e0: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x51b9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x51b9e4: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x51b9e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x51b9e8: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x51b9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x51b9ec: 0xc153bc6  jal         func_54EF18
    ctx->pc = 0x51B9ECu;
    SET_GPR_U32(ctx, 31, 0x51B9F4u);
    ctx->pc = 0x51B9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B9ECu;
    // 0x51b9f0: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF18u, 0x51B9ECu, 0x51B9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B9F4u;
label_51b9f4:
    // 0x51b9f4: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x51B9F4u;
    {
        const bool branch_taken_0x51b9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B9F4u;
        // 0x51b9f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b9f4) {
            ctx->pc = 0x51BAF4u;
            goto label_51baf4;
        }
    }
    ctx->pc = 0x51B9FCu;
    // 0x51b9fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51b9fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51ba00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51ba00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ba04: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x51ba04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51ba08: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x51ba08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51ba0c: 0x261101b0  addiu       $s1, $s0, 0x1B0
    ctx->pc = 0x51ba0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x51ba10: 0xc146bf6  jal         func_51AFD8
    ctx->pc = 0x51BA10u;
    SET_GPR_U32(ctx, 31, 0x51BA18u);
    ctx->pc = 0x51BA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BA10u;
    // 0x51ba14: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51AFD8u, 0x51BA10u, 0x51BA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BA18u;
label_51ba18:
    // 0x51ba18: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x51ba18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51ba1c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x51ba1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51ba20: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x51ba20u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51ba24: 0x0  nop
    ctx->pc = 0x51ba24u;
    // NOP
    // 0x51ba28: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x51BA28u;
    {
        const bool branch_taken_0x51ba28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BA28u;
        // 0x51ba2c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ba28) {
            ctx->pc = 0x51BA50u;
            goto label_51ba50;
        }
    }
    ctx->pc = 0x51BA30u;
    // 0x51ba30: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x51ba30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51ba34: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x51ba34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51ba38: 0x0  nop
    ctx->pc = 0x51ba38u;
    // NOP
    // 0x51ba3c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x51BA3Cu;
    {
        const bool branch_taken_0x51ba3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BA3Cu;
        // 0x51ba40: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ba3c) {
            ctx->pc = 0x51BA50u;
            goto label_51ba50;
        }
    }
    ctx->pc = 0x51BA44u;
    // 0x51ba44: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x51ba44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x51ba48: 0x50620029  beql        $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x51BA48u;
    {
        const bool branch_taken_0x51ba48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x51ba48) {
            ctx->pc = 0x51BA4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BA48u;
            // 0x51ba4c: 0xae000208  sw          $zero, 0x208($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BAF0u;
            goto label_51baf0;
        }
    }
    ctx->pc = 0x51BA50u;
label_51ba50:
    // 0x51ba50: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x51ba50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51ba54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51ba54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ba58: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x51ba58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51ba5c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x51ba5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51ba60: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x51ba60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x51ba64: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x51ba64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x51ba68: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x51ba68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x51ba6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51ba6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51ba70: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x51ba70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51ba74: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x51ba74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51ba78: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x51ba78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x51ba7c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51BA7Cu;
    SET_GPR_U32(ctx, 31, 0x51BA84u);
    ctx->pc = 0x51BA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BA7Cu;
    // 0x51ba80: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51BA7Cu, 0x51BA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BA84u;
label_51ba84:
    // 0x51ba84: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51ba84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51ba88: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51ba88u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x51ba8c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51ba8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51ba90: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51ba90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ba94: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51ba94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51ba98: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51BA98u;
    SET_GPR_U32(ctx, 31, 0x51BAA0u);
    ctx->pc = 0x51BA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BA98u;
    // 0x51ba9c: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51BA98u, 0x51BAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BAA0u;
label_51baa0:
    // 0x51baa0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51baa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51baa4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x51baa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51baa8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51baa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51baac: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x51BAACu;
    SET_GPR_U32(ctx, 31, 0x51BAB4u);
    ctx->pc = 0x51BAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BAACu;
    // 0x51bab0: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x51BAACu, 0x51BAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BAB4u;
label_51bab4:
    // 0x51bab4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x51BAB4u;
    SET_GPR_U32(ctx, 31, 0x51BABCu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x51BAB4u, 0x51BABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BABCu;
label_51babc:
    // 0x51babc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x51babcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51bac0: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x51BAC0u;
    {
        const bool branch_taken_0x51bac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BAC0u;
        // 0x51bac4: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bac0) {
            ctx->pc = 0x51BACCu;
            goto label_51bacc;
        }
    }
    ctx->pc = 0x51BAC8u;
    // 0x51bac8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x51bac8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_51bacc:
    // 0x51bacc: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51baccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51bad0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51bad0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x51bad4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51bad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51bad8: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x51bad8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x51badc: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51badcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51bae0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51bae0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bae4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51BAE4u;
    SET_GPR_U32(ctx, 31, 0x51BAECu);
    ctx->pc = 0x51BAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BAE4u;
    // 0x51bae8: 0xa20903fc  sb          $t1, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51BAE4u, 0x51BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BAECu;
label_51baec:
    // 0x51baec: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51baecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
label_51baf0:
    // 0x51baf0: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x51baf0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_51baf4:
    // 0x51baf4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51baf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51baf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51baf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bafc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x51bafcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51bb00: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x51bb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51bb04: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x51bb04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51bb08: 0x3e00008  jr          $ra
    ctx->pc = 0x51BB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BB08u;
        // 0x51bb0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51BB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51BB10u;
    // 0x51bb10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x51bb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x51bb14: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x51bb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x51bb18: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x51bb18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x51bb1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51bb1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bb20: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x51bb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x51bb24: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x51bb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x51bb28: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x51bb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x51bb2c: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x51bb2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x51bb30: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x51bb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x51bb34: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x51bb34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51bb38: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x51bb38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51bb3c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x51bb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51bb40: 0xc15709a  jal         func_55C268
    ctx->pc = 0x51BB40u;
    SET_GPR_U32(ctx, 31, 0x51BB48u);
    ctx->pc = 0x51BB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BB40u;
    // 0x51bb44: 0xe7b50088  swc1        $f21, 0x88($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x51BB40u, 0x51BB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BB48u;
label_51bb48:
    // 0x51bb48: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x51bb48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bb4c: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x51bb4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x51bb50: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x51bb50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x51bb54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51bb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bb58: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x51bb58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51bb5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51bb5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bb60: 0xc146bf6  jal         func_51AFD8
    ctx->pc = 0x51BB60u;
    SET_GPR_U32(ctx, 31, 0x51BB68u);
    ctx->pc = 0x51BB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BB60u;
    // 0x51bb64: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51AFD8u, 0x51BB60u, 0x51BB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BB68u;
label_51bb68:
    // 0x51bb68: 0x8e110150  lw          $s1, 0x150($s0)
    ctx->pc = 0x51bb68u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x51bb6c: 0x52340061  beql        $s1, $s4, . + 4 + (0x61 << 2)
    ctx->pc = 0x51BB6Cu;
    {
        const bool branch_taken_0x51bb6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        if (branch_taken_0x51bb6c) {
            ctx->pc = 0x51BB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BB6Cu;
            // 0x51bb70: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BCF4u;
            goto label_51bcf4;
        }
    }
    ctx->pc = 0x51BB74u;
    // 0x51bb74: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x51BB74u;
    {
        const bool branch_taken_0x51bb74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BB74u;
        // 0x51bb78: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bb74) {
            ctx->pc = 0x51BB8Cu;
            goto label_51bb8c;
        }
    }
    ctx->pc = 0x51BB7Cu;
    // 0x51bb7c: 0x122200a2  beq         $s1, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x51BB7Cu;
    {
        const bool branch_taken_0x51bb7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x51BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BB7Cu;
        // 0x51bb80: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bb7c) {
            ctx->pc = 0x51BE08u;
            goto label_51be08;
        }
    }
    ctx->pc = 0x51BB84u;
    // 0x51bb84: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x51BB84u;
    {
        const bool branch_taken_0x51bb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BB84u;
        // 0x51bb88: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bb84) {
            ctx->pc = 0x51BE64u;
            goto label_51be64;
        }
    }
    ctx->pc = 0x51BB8Cu;
label_51bb8c:
    // 0x51bb8c: 0x3a620005  xori        $v0, $s3, 0x5
    ctx->pc = 0x51bb8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)5);
    // 0x51bb90: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x51BB90u;
    SET_GPR_U32(ctx, 31, 0x51BB98u);
    ctx->pc = 0x51BB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BB90u;
    // 0x51bb94: 0x2a00a  movz        $s4, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x51BB90u, 0x51BB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BB98u;
label_51bb98:
    // 0x51bb98: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x51BB98u;
    {
        const bool branch_taken_0x51bb98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51bb98) {
            ctx->pc = 0x51BB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BB98u;
            // 0x51bb9c: 0xc6420004  lwc1        $f2, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BBE8u;
            goto label_51bbe8;
        }
    }
    ctx->pc = 0x51BBA0u;
    // 0x51bba0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x51BBA0u;
    SET_GPR_U32(ctx, 31, 0x51BBA8u);
    ctx->pc = 0x51BBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BBA0u;
    // 0x51bba4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x51BBA0u, 0x51BBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BBA8u;
label_51bba8:
    // 0x51bba8: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x51BBA8u;
    {
        const bool branch_taken_0x51bba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51bba8) {
            ctx->pc = 0x51BBACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BBA8u;
            // 0x51bbac: 0xc6420004  lwc1        $f2, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BBE8u;
            goto label_51bbe8;
        }
    }
    ctx->pc = 0x51BBB0u;
    // 0x51bbb0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x51bbb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51bbb4: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x51bbb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51bbb8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x51bbb8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51bbbc: 0x0  nop
    ctx->pc = 0x51bbbcu;
    // NOP
    // 0x51bbc0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x51BBC0u;
    {
        const bool branch_taken_0x51bbc0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51BBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BBC0u;
        // 0x51bbc4: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bbc0) {
            ctx->pc = 0x51BBE4u;
            goto label_51bbe4;
        }
    }
    ctx->pc = 0x51BBC8u;
    // 0x51bbc8: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x51bbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51bbcc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x51bbccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51bbd0: 0x0  nop
    ctx->pc = 0x51bbd0u;
    // NOP
    // 0x51bbd4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x51BBD4u;
    {
        const bool branch_taken_0x51bbd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51BBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BBD4u;
        // 0x51bbd8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bbd4) {
            ctx->pc = 0x51BBE4u;
            goto label_51bbe4;
        }
    }
    ctx->pc = 0x51BBDCu;
    // 0x51bbdc: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x51BBDCu;
    {
        const bool branch_taken_0x51bbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BBDCu;
        // 0x51bbe0: 0xae020150  sw          $v0, 0x150($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bbdc) {
            ctx->pc = 0x51BE60u;
            goto label_51be60;
        }
    }
    ctx->pc = 0x51BBE4u;
label_51bbe4:
    // 0x51bbe4: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x51bbe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_51bbe8:
    // 0x51bbe8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x51bbe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bbec: 0xc6430008  lwc1        $f3, 0x8($s2)
    ctx->pc = 0x51bbecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51bbf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51bbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bbf4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x51bbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51bbf8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51bbf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bbfc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x51bbfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51bc00: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x51bc00u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x51bc04: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x51bc04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51bc08: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x51bc08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x51bc0c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x51bc0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51bc10: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x51BC10u;
    SET_GPR_U32(ctx, 31, 0x51BC18u);
    ctx->pc = 0x51BC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BC10u;
    // 0x51bc14: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x51BC10u, 0x51BC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BC18u;
label_51bc18:
    // 0x51bc18: 0x50400092  beql        $v0, $zero, . + 4 + (0x92 << 2)
    ctx->pc = 0x51BC18u;
    {
        const bool branch_taken_0x51bc18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51bc18) {
            ctx->pc = 0x51BC1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BC18u;
            // 0x51bc1c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BE64u;
            goto label_51be64;
        }
    }
    ctx->pc = 0x51BC20u;
    // 0x51bc20: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x51bc20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x51bc24: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x51BC24u;
    SET_GPR_U32(ctx, 31, 0x51BC2Cu);
    ctx->pc = 0x51BC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BC24u;
    // 0x51bc28: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x51BC24u, 0x51BC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BC2Cu;
label_51bc2c:
    // 0x51bc2c: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x51bc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x51bc30: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x51bc30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x51bc34: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x51bc34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51bc38: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x51BC38u;
    {
        const bool branch_taken_0x51bc38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BC38u;
        // 0x51bc3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bc38) {
            ctx->pc = 0x51BC90u;
            goto label_51bc90;
        }
    }
    ctx->pc = 0x51BC40u;
    // 0x51bc40: 0x12620013  beq         $s3, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x51BC40u;
    {
        const bool branch_taken_0x51bc40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x51BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BC40u;
        // 0x51bc44: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bc40) {
            ctx->pc = 0x51BC90u;
            goto label_51bc90;
        }
    }
    ctx->pc = 0x51BC48u;
    // 0x51bc48: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x51bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51bc4c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x51bc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51bc50: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x51bc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x51bc54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51bc54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51bc58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51bc58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51bc5c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51bc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x51bc60: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x51bc60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51bc64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51bc64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51bc68: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x51bc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51bc6c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x51bc6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x51bc70: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x51bc70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x51bc74: 0xa2050214  sb          $a1, 0x214($s0)
    ctx->pc = 0x51bc74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x51bc78: 0xae040210  sw          $a0, 0x210($s0)
    ctx->pc = 0x51bc78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
    // 0x51bc7c: 0xae04020c  sw          $a0, 0x20C($s0)
    ctx->pc = 0x51bc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 4));
    // 0x51bc80: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x51bc80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x51bc84: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x51bc84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x51bc88: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x51BC88u;
    {
        const bool branch_taken_0x51bc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BC88u;
        // 0x51bc8c: 0xe6420004  swc1        $f2, 0x4($s2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bc88) {
            ctx->pc = 0x51BE60u;
            goto label_51be60;
        }
    }
    ctx->pc = 0x51BC90u;
label_51bc90:
    // 0x51bc90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x51bc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51bc94: 0x56620073  bnel        $s3, $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x51BC94u;
    {
        const bool branch_taken_0x51bc94 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x51bc94) {
            ctx->pc = 0x51BC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BC94u;
            // 0x51bc98: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BE64u;
            goto label_51be64;
        }
    }
    ctx->pc = 0x51BC9Cu;
    // 0x51bc9c: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x51bc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x51bca0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51bca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bca4: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x51bca4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
    // 0x51bca8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51BCA8u;
    SET_GPR_U32(ctx, 31, 0x51BCB0u);
    ctx->pc = 0x51BCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BCA8u;
    // 0x51bcac: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51BCA8u, 0x51BCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BCB0u;
label_51bcb0:
    // 0x51bcb0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x51BCB0u;
    SET_GPR_U32(ctx, 31, 0x51BCB8u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x51BCB0u, 0x51BCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BCB8u;
label_51bcb8:
    // 0x51bcb8: 0x14530002  bne         $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x51BCB8u;
    {
        const bool branch_taken_0x51bcb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x51BCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BCB8u;
        // 0x51bcbc: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bcb8) {
            ctx->pc = 0x51BCC4u;
            goto label_51bcc4;
        }
    }
    ctx->pc = 0x51BCC0u;
    // 0x51bcc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51bcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_51bcc4:
    // 0x51bcc4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51bcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51bcc8: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x51bcc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x51bccc: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51bcccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51bcd0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51bcd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bcd4: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51bcd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51bcd8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51bcd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51bcdc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51bcdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51bce0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51BCE0u;
    SET_GPR_U32(ctx, 31, 0x51BCE8u);
    ctx->pc = 0x51BCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BCE0u;
    // 0x51bce4: 0xa20303fc  sb          $v1, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51BCE0u, 0x51BCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BCE8u;
label_51bce8:
    // 0x51bce8: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51bce8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51bcec: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x51BCECu;
    {
        const bool branch_taken_0x51bcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BCECu;
        // 0x51bcf0: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bcec) {
            ctx->pc = 0x51BE60u;
            goto label_51be60;
        }
    }
    ctx->pc = 0x51BCF4u;
label_51bcf4:
    // 0x51bcf4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x51bcf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x51bcf8: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x51BCF8u;
    {
        const bool branch_taken_0x51bcf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BCF8u;
        // 0x51bcfc: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bcf8) {
            ctx->pc = 0x51BDE4u;
            goto label_51bde4;
        }
    }
    ctx->pc = 0x51BD00u;
    // 0x51bd00: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x51bd00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51bd04: 0xc15709a  jal         func_55C268
    ctx->pc = 0x51BD04u;
    SET_GPR_U32(ctx, 31, 0x51BD0Cu);
    ctx->pc = 0x51BD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BD04u;
    // 0x51bd08: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x51BD04u, 0x51BD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BD0Cu;
label_51bd0c:
    // 0x51bd0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x51bd0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bd10: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x51bd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51bd14: 0x5622001e  bnel        $s1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x51BD14u;
    {
        const bool branch_taken_0x51bd14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x51bd14) {
            ctx->pc = 0x51BD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BD14u;
            // 0x51bd18: 0xae000150  sw          $zero, 0x150($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BD90u;
            goto label_51bd90;
        }
    }
    ctx->pc = 0x51BD1Cu;
    // 0x51bd1c: 0xae110150  sw          $s1, 0x150($s0)
    ctx->pc = 0x51bd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 17));
    // 0x51bd20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51bd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bd24: 0xe6540008  swc1        $f20, 0x8($s2)
    ctx->pc = 0x51bd24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x51bd28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51bd28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51bd2c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x51bd2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x51bd30: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51BD30u;
    SET_GPR_U32(ctx, 31, 0x51BD38u);
    ctx->pc = 0x51BD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BD30u;
    // 0x51bd34: 0xe6540004  swc1        $f20, 0x4($s2) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51BD30u, 0x51BD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BD38u;
label_51bd38:
    // 0x51bd38: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51bd38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51bd3c: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x51bd3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51bd40: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51bd40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51bd44: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x51bd44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x51bd48: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51bd48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51bd4c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51BD4Cu;
    SET_GPR_U32(ctx, 31, 0x51BD54u);
    ctx->pc = 0x51BD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BD4Cu;
    // 0x51bd50: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51BD4Cu, 0x51BD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BD54u;
label_51bd54:
    // 0x51bd54: 0xc187750  jal         func_61DD40
    ctx->pc = 0x51BD54u;
    SET_GPR_U32(ctx, 31, 0x51BD5Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x51BD54u, 0x51BD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BD5Cu;
label_51bd5c:
    // 0x51bd5c: 0x14510002  bne         $v0, $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x51BD5Cu;
    {
        const bool branch_taken_0x51bd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x51BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BD5Cu;
        // 0x51bd60: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bd5c) {
            ctx->pc = 0x51BD68u;
            goto label_51bd68;
        }
    }
    ctx->pc = 0x51BD64u;
    // 0x51bd64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51bd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_51bd68:
    // 0x51bd68: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51bd68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51bd6c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x51bd6cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x51bd70: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51bd70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51bd74: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x51bd74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x51bd78: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51bd78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51bd7c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51bd7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bd80: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51BD80u;
    SET_GPR_U32(ctx, 31, 0x51BD88u);
    ctx->pc = 0x51BD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BD80u;
    // 0x51bd84: 0xa20303fc  sb          $v1, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51BD80u, 0x51BD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BD88u;
label_51bd88:
    // 0x51bd88: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x51BD88u;
    {
        const bool branch_taken_0x51bd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BD88u;
        // 0x51bd8c: 0xe6140208  swc1        $f20, 0x208($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bd88) {
            ctx->pc = 0x51BDDCu;
            goto label_51bddc;
        }
    }
    ctx->pc = 0x51BD90u;
label_51bd90:
    // 0x51bd90: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51BD90u;
    SET_GPR_U32(ctx, 31, 0x51BD98u);
    ctx->pc = 0x51BD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BD90u;
    // 0x51bd94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51BD90u, 0x51BD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BD98u;
label_51bd98:
    // 0x51bd98: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51bd98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51bd9c: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x51bd9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51bda0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51bda0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51bda4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51bda4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bda8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51bda8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51bdac: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51bdacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51bdb0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51BDB0u;
    SET_GPR_U32(ctx, 31, 0x51BDB8u);
    ctx->pc = 0x51BDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BDB0u;
    // 0x51bdb4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51BDB0u, 0x51BDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BDB8u;
label_51bdb8:
    // 0x51bdb8: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x51bdb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51bdbc: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x51bdbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51bdc0: 0xc6420008  lwc1        $f2, 0x8($s2)
    ctx->pc = 0x51bdc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51bdc4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x51bdc4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x51bdc8: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x51bdc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x51bdcc: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x51bdccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51bdd0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x51bdd0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x51bdd4: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x51bdd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x51bdd8: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x51bdd8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_51bddc:
    // 0x51bddc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x51BDDCu;
    {
        const bool branch_taken_0x51bddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BDDCu;
        // 0x51bde0: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bddc) {
            ctx->pc = 0x51BE60u;
            goto label_51be60;
        }
    }
    ctx->pc = 0x51BDE4u;
label_51bde4:
    // 0x51bde4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x51bde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51bde8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x51bde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x51bdec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51bdecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51bdf0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51bdf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51bdf4: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x51bdf4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x51bdf8: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x51bdf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x51bdfc: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x51bdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x51be00: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x51BE00u;
    {
        const bool branch_taken_0x51be00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BE00u;
        // 0x51be04: 0xae02020c  sw          $v0, 0x20C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51be00) {
            ctx->pc = 0x51BE60u;
            goto label_51be60;
        }
    }
    ctx->pc = 0x51BE08u;
label_51be08:
    // 0x51be08: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x51BE08u;
    {
        const bool branch_taken_0x51be08 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x51be08) {
            ctx->pc = 0x51BE20u;
            goto label_51be20;
        }
    }
    ctx->pc = 0x51BE10u;
    // 0x51be10: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x51be10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x51be14: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x51be14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x51be18: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x51BE18u;
    {
        const bool branch_taken_0x51be18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BE18u;
        // 0x51be1c: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51be18) {
            ctx->pc = 0x51BE60u;
            goto label_51be60;
        }
    }
    ctx->pc = 0x51BE20u;
label_51be20:
    // 0x51be20: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x51BE20u;
    SET_GPR_U32(ctx, 31, 0x51BE28u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x51BE20u, 0x51BE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BE28u;
label_51be28:
    // 0x51be28: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x51BE28u;
    {
        const bool branch_taken_0x51be28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51be28) {
            ctx->pc = 0x51BE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BE28u;
            // 0x51be2c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BE64u;
            goto label_51be64;
        }
    }
    ctx->pc = 0x51BE30u;
    // 0x51be30: 0x5671000c  bnel        $s3, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x51BE30u;
    {
        const bool branch_taken_0x51be30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        if (branch_taken_0x51be30) {
            ctx->pc = 0x51BE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BE30u;
            // 0x51be34: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BE64u;
            goto label_51be64;
        }
    }
    ctx->pc = 0x51BE38u;
    // 0x51be38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51be38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51be3c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x51BE3Cu;
    SET_GPR_U32(ctx, 31, 0x51BE44u);
    ctx->pc = 0x51BE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BE3Cu;
    // 0x51be40: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x51BE3Cu, 0x51BE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BE44u;
label_51be44:
    // 0x51be44: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x51be44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x51be48: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51be48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51be4c: 0x0  nop
    ctx->pc = 0x51be4cu;
    // NOP
    // 0x51be50: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51be50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51be54: 0x0  nop
    ctx->pc = 0x51be54u;
    // NOP
    // 0x51be58: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x51BE58u;
    {
        const bool branch_taken_0x51be58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51be58) {
            ctx->pc = 0x51BE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51BE58u;
            // 0x51be5c: 0xae000150  sw          $zero, 0x150($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51BE60u;
            goto label_51be60;
        }
    }
    ctx->pc = 0x51BE60u;
label_51be60:
    // 0x51be60: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x51be60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_51be64:
    // 0x51be64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51be64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51be68: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x51be68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51be6c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x51be6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51be70: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x51be70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51be74: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x51be74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51be78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x51be78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51be7c: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x51be7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x51be80: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x51be80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51be84: 0x3e00008  jr          $ra
    ctx->pc = 0x51BE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51BE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BE84u;
        // 0x51be88: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51BE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51BE8Cu;
    // 0x51be8c: 0x0  nop
    ctx->pc = 0x51be8cu;
    // NOP
}
