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

// Function: FUN_004c3510
// Address: 0x4c3510 - 0x4c3710
void FUN_004c3510_0x4c3510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c3510_0x4c3510");
#endif

    switch (ctx->pc) {
        case 0x4c3580u: goto label_4c3580;
        case 0x4c35d4u: goto label_4c35d4;
        case 0x4c3628u: goto label_4c3628;
        case 0x4c3650u: goto label_4c3650;
        case 0x4c3674u: goto label_4c3674;
        case 0x4c3680u: goto label_4c3680;
        case 0x4c36b0u: goto label_4c36b0;
        case 0x4c36dcu: goto label_4c36dc;
        default: break;
    }

    ctx->pc = 0x4c3510u;

    // 0x4c3510: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4c3510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4c3514: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4c3514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4c3518: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4c3518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4c351c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c351cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3520: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4c3520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4c3524: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4c3524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3528: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4c3528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4c352c: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x4c352cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3530: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4c3530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4c3534: 0x261301b0  addiu       $s3, $s0, 0x1B0
    ctx->pc = 0x4c3534u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4c3538: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4c3538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4c353c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4c353cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3540: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4c3540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4c3544: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4c3544u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3548: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x4c3548u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x4c354c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4c354cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3550: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4c3550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4c3554: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4c3554u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4c3558: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x4c3558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x4c355c: 0x69220007  ldl         $v0, 0x7($t1)
    ctx->pc = 0x4c355cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4c3560: 0x6d220000  ldr         $v0, 0x0($t1)
    ctx->pc = 0x4c3560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4c3564: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x4c3564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x4c3568: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4c3568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c356c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4c356cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c3570: 0x1220005b  beqz        $s1, . + 4 + (0x5B << 2)
    ctx->pc = 0x4C3570u;
    {
        const bool branch_taken_0x4c3570 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3570u;
        // 0x4c3574: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3570) {
            ctx->pc = 0x4C36E0u;
            goto label_4c36e0;
        }
    }
    ctx->pc = 0x4C3578u;
    // 0x4c3578: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C3578u;
    SET_GPR_U32(ctx, 31, 0x4C3580u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C3578u, 0x4C3580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3580u;
label_4c3580:
    // 0x4c3580: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c3580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c3584: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4c3584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4c3588: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c3588u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c358c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c358cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c3590: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c3590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c3594: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4c3594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4c3598: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4c3598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4c359c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4c359cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c35a0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4c35a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c35a4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4c35a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4c35a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c35a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c35ac: 0x0  nop
    ctx->pc = 0x4c35acu;
    // NOP
    // 0x4c35b0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C35B0u;
    {
        const bool branch_taken_0x4c35b0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C35B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C35B0u;
        // 0x4c35b4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c35b0) {
            ctx->pc = 0x4C35BCu;
            goto label_4c35bc;
        }
    }
    ctx->pc = 0x4C35B8u;
    // 0x4c35b8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4c35b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c35bc:
    // 0x4c35bc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C35BCu;
    {
        const bool branch_taken_0x4c35bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C35C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C35BCu;
        // 0x4c35c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c35bc) {
            ctx->pc = 0x4C35D8u;
            goto label_4c35d8;
        }
    }
    ctx->pc = 0x4C35C4u;
    // 0x4c35c4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x4c35c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4c35c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4c35c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c35cc: 0xc130cb2  jal         func_4C32C8
    ctx->pc = 0x4C35CCu;
    SET_GPR_U32(ctx, 31, 0x4C35D4u);
    ctx->pc = 0x4C35D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C35CCu;
    // 0x4c35d0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C32C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C32C8u, 0x4C35CCu, 0x4C35D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C35D4u;
label_4c35d4:
    // 0x4c35d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4c35d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4c35d8:
    // 0x4c35d8: 0x12a0002c  beqz        $s5, . + 4 + (0x2C << 2)
    ctx->pc = 0x4C35D8u;
    {
        const bool branch_taken_0x4c35d8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C35D8u;
        // 0x4c35dc: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c35d8) {
            ctx->pc = 0x4C368Cu;
            goto label_4c368c;
        }
    }
    ctx->pc = 0x4C35E0u;
    // 0x4c35e0: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x4c35e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c35e4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c35e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c35e8: 0x0  nop
    ctx->pc = 0x4c35e8u;
    // NOP
    // 0x4c35ec: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x4C35ECu;
    {
        const bool branch_taken_0x4c35ec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C35F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C35ECu;
        // 0x4c35f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c35ec) {
            ctx->pc = 0x4C3640u;
            goto label_4c3640;
        }
    }
    ctx->pc = 0x4C35F4u;
    // 0x4c35f4: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x4c35f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x4c35f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c35f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c35fc: 0x0  nop
    ctx->pc = 0x4c35fcu;
    // NOP
    // 0x4c3600: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4c3600u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3604: 0x0  nop
    ctx->pc = 0x4c3604u;
    // NOP
    // 0x4c3608: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
    ctx->pc = 0x4C3608u;
    {
        const bool branch_taken_0x4c3608 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c3608) {
            ctx->pc = 0x4C360Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3608u;
            // 0x4c360c: 0xa2820013  sb          $v0, 0x13($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3644u;
            goto label_4c3644;
        }
    }
    ctx->pc = 0x4C3610u;
    // 0x4c3610: 0x92230225  lbu         $v1, 0x225($s1)
    ctx->pc = 0x4c3610u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
    // 0x4c3614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c3614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c3618: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C3618u;
    {
        const bool branch_taken_0x4c3618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3618u;
        // 0x4c361c: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3618) {
            ctx->pc = 0x4C363Cu;
            goto label_4c363c;
        }
    }
    ctx->pc = 0x4C3620u;
    // 0x4c3620: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3620u;
    SET_GPR_U32(ctx, 31, 0x4C3628u);
    ctx->pc = 0x4C3624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3620u;
    // 0x4c3624: 0x8e650018  lw          $a1, 0x18($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3620u, 0x4C3628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3628u;
label_4c3628:
    // 0x4c3628: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4c3628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4c362c: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4c362cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4c3630: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c3630u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c3634: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C3634u;
    {
        const bool branch_taken_0x4c3634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c3634) {
            ctx->pc = 0x4C3638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3634u;
            // 0x4c3638: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3648u;
            goto label_4c3648;
        }
    }
    ctx->pc = 0x4C363Cu;
label_4c363c:
    // 0x4c363c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c363cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c3640:
    // 0x4c3640: 0xa2820013  sb          $v0, 0x13($s4)
    ctx->pc = 0x4c3640u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 2));
label_4c3644:
    // 0x4c3644: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4c3644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
label_4c3648:
    // 0x4c3648: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3648u;
    SET_GPR_U32(ctx, 31, 0x4C3650u);
    ctx->pc = 0x4C364Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3648u;
    // 0x4c364c: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3648u, 0x4C3650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3650u;
label_4c3650:
    // 0x4c3650: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4c3650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4c3654: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c3654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c3658: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c3658u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c365c: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x4C365Cu;
    {
        const bool branch_taken_0x4c365c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C3660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C365Cu;
        // 0x4c3660: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c365c) {
            ctx->pc = 0x4C36E4u;
            goto label_4c36e4;
        }
    }
    ctx->pc = 0x4C3664u;
    // 0x4c3664: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4c3664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4c3668: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4c3668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c366c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C366Cu;
    SET_GPR_U32(ctx, 31, 0x4C3674u);
    ctx->pc = 0x4C3670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C366Cu;
    // 0x4c3670: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C366Cu, 0x4C3674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3674u;
label_4c3674:
    // 0x4c3674: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4c3674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c3678: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C3678u;
    SET_GPR_U32(ctx, 31, 0x4C3680u);
    ctx->pc = 0x4C367Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3678u;
    // 0x4c367c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C3678u, 0x4C3680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3680u;
label_4c3680:
    // 0x4c3680: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x4c3680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x4c3684: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4C3684u;
    {
        const bool branch_taken_0x4c3684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3684u;
        // 0x4c3688: 0xa2800013  sb          $zero, 0x13($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3684) {
            ctx->pc = 0x4C36E0u;
            goto label_4c36e0;
        }
    }
    ctx->pc = 0x4C368Cu;
label_4c368c:
    // 0x4c368c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c368cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3690: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4c3690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3694: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4c3694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3698: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x4c3698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c369c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x4c369cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4c36a0: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x4c36a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c36a4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4c36a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4c36a8: 0xc130a02  jal         func_4C2808
    ctx->pc = 0x4C36A8u;
    SET_GPR_U32(ctx, 31, 0x4C36B0u);
    ctx->pc = 0x4C36ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C36A8u;
    // 0x4c36ac: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C2808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C2808u, 0x4C36A8u, 0x4C36B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C36B0u;
label_4c36b0:
    // 0x4c36b0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4C36B0u;
    {
        const bool branch_taken_0x4c36b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C36B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C36B0u;
        // 0x4c36b4: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c36b0) {
            ctx->pc = 0x4C36E4u;
            goto label_4c36e4;
        }
    }
    ctx->pc = 0x4C36B8u;
    // 0x4c36b8: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x4c36b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c36bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c36bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c36c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4c36c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c36c4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4c36c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c36c8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x4c36c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c36cc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4c36ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4c36d0: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x4c36d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c36d4: 0xc130ba4  jal         func_4C2E90
    ctx->pc = 0x4C36D4u;
    SET_GPR_U32(ctx, 31, 0x4C36DCu);
    ctx->pc = 0x4C36D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C36D4u;
    // 0x4c36d8: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C2E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C2E90u, 0x4C36D4u, 0x4C36DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C36DCu;
label_4c36dc:
    // 0x4c36dc: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x4c36dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_4c36e0:
    // 0x4c36e0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4c36e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_4c36e4:
    // 0x4c36e4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4c36e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4c36e8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4c36e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4c36ec: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4c36ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4c36f0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4c36f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4c36f4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4c36f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c36f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4c36f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c36fc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4c36fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c3700: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4c3700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c3704: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4c3704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c3708: 0x3e00008  jr          $ra
    ctx->pc = 0x4C3708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3708u;
        // 0x4c370c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C3708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C3710u;
}
