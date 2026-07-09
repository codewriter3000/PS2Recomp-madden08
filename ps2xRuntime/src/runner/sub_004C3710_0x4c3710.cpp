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

// Function: sub_004C3710
// Address: 0x4c3710 - 0x4c38e0
void sub_004C3710_0x4c3710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C3710_0x4c3710");
#endif

    switch (ctx->pc) {
        case 0x4c37f8u: goto label_4c37f8;
        case 0x4c38b0u: goto label_4c38b0;
        case 0x4c38bcu: goto label_4c38bc;
        default: break;
    }

    ctx->pc = 0x4c3710u;

    // 0x4c3710: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4c3710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4c3714: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4c3714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4c3718: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c3718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c371c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4c371cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4c3720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c3720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c3724: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4c3724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4c3728: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x4c3728u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c372c: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x4c372cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4c3730: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x4c3730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4c3734: 0x8d250008  lw          $a1, 0x8($t1)
    ctx->pc = 0x4c3734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x4c3738: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x4c3738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c373c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x4c373cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c3740: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4c3740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3744: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x4c3744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x4c3748: 0x248601b0  addiu       $a2, $a0, 0x1B0
    ctx->pc = 0x4c3748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x4c374c: 0x4500005e  bc1f        . + 4 + (0x5E << 2)
    ctx->pc = 0x4C374Cu;
    {
        const bool branch_taken_0x4c374c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C3750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C374Cu;
        // 0x4c3750: 0xa2020013  sb          $v0, 0x13($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c374c) {
            ctx->pc = 0x4C38C8u;
            goto label_4c38c8;
        }
    }
    ctx->pc = 0x4C3754u;
    // 0x4c3754: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x4c3754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c3758: 0x3c0140c5  lui         $at, 0x40C5
    ctx->pc = 0x4c3758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16581 << 16));
    // 0x4c375c: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x4c375cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x4c3760: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c3760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c3764: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x4c3764u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x4c3768: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c3768u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c376c: 0x0  nop
    ctx->pc = 0x4c376cu;
    // NOP
    // 0x4c3770: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4C3770u;
    {
        const bool branch_taken_0x4c3770 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c3770) {
            ctx->pc = 0x4C37A4u;
            goto label_4c37a4;
        }
    }
    ctx->pc = 0x4C3778u;
    // 0x4c3778: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4c3778u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c377c: 0x3c0141b5  lui         $at, 0x41B5
    ctx->pc = 0x4c377cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16821 << 16));
    // 0x4c3780: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c3780u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c3784: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4c3784u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4c3788: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4c3788u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c378c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4c378cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4c3790: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4c3790u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4c3794: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4C3794u;
    {
        const bool branch_taken_0x4c3794 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c3794) {
            ctx->pc = 0x4C3798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3794u;
            // 0x4c3798: 0x46002107  neg.s       $f4, $f4 (Delay Slot)
            ctx->f[4] = FPU_NEG_S(ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C37B4u;
            goto label_4c37b4;
        }
    }
    ctx->pc = 0x4C379Cu;
    // 0x4c379c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4C379Cu;
    {
        const bool branch_taken_0x4c379c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c379c) {
            ctx->pc = 0x4C37B4u;
            goto label_4c37b4;
        }
    }
    ctx->pc = 0x4C37A4u;
label_4c37a4:
    // 0x4c37a4: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4c37a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4c37a8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c37a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c37ac: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4c37acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4c37b0: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x4c37b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_4c37b4:
    // 0x4c37b4: 0x3c013e3a  lui         $at, 0x3E3A
    ctx->pc = 0x4c37b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15930 << 16));
    // 0x4c37b8: 0x34212e8c  ori         $at, $at, 0x2E8C
    ctx->pc = 0x4c37b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)11916);
    // 0x4c37bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c37bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c37c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4c37c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c37c4: 0x84e30010  lh          $v1, 0x10($a3)
    ctx->pc = 0x4c37c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x4c37c8: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x4c37c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4c37cc: 0x460028c2  mul.s       $f3, $f5, $f0
    ctx->pc = 0x4c37ccu;
    ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x4c37d0: 0x94eb0010  lhu         $t3, 0x10($a3)
    ctx->pc = 0x4c37d0u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x4c37d4: 0x1860000f  blez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4C37D4u;
    {
        const bool branch_taken_0x4c37d4 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x4C37D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C37D4u;
        // 0x4c37d8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c37d4) {
            ctx->pc = 0x4C3814u;
            goto label_4c3814;
        }
    }
    ctx->pc = 0x4C37DCu;
    // 0x4c37dc: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x4c37dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x4c37e0: 0x90840002  lbu         $a0, 0x2($a0)
    ctx->pc = 0x4c37e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4c37e4: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x4c37e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x4c37e8: 0x1044000a  beq         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C37E8u;
    {
        const bool branch_taken_0x4c37e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4C37ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C37E8u;
        // 0x4c37ec: 0x60482d  daddu       $t1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c37e8) {
            ctx->pc = 0x4C3814u;
            goto label_4c3814;
        }
    }
    ctx->pc = 0x4C37F0u;
    // 0x4c37f0: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x4c37f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x4c37f4: 0x0  nop
    ctx->pc = 0x4c37f4u;
    // NOP
label_4c37f8:
    // 0x4c37f8: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x4c37f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4c37fc: 0x109182a  slt         $v1, $t0, $t1
    ctx->pc = 0x4c37fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x4c3800: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C3800u;
    {
        const bool branch_taken_0x4c3800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3800u;
        // 0x4c3804: 0xe81021  addu        $v0, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3800) {
            ctx->pc = 0x4C3814u;
            goto label_4c3814;
        }
    }
    ctx->pc = 0x4C3808u;
    // 0x4c3808: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c3808u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c380c: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4C380Cu;
    {
        const bool branch_taken_0x4c380c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4C3810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C380Cu;
        // 0x4c3810: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c380c) {
            ctx->pc = 0x4C37F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4c37f8;
        }
    }
    ctx->pc = 0x4C3814u;
label_4c3814:
    // 0x4c3814: 0xb1400  sll         $v0, $t3, 16
    ctx->pc = 0x4c3814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x4c3818: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x4c3818u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x4c381c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4c381cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4c3820: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c3820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c3824: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4c3824u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4c3828: 0x48182a  slt         $v1, $v0, $t0
    ctx->pc = 0x4c3828u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x4c382c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4C382Cu;
    {
        const bool branch_taken_0x4c382c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C382Cu;
        // 0x4c3830: 0x1021023  subu        $v0, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c382c) {
            ctx->pc = 0x4C3860u;
            goto label_4c3860;
        }
    }
    ctx->pc = 0x4C3834u;
    // 0x4c3834: 0x46001887  neg.s       $f2, $f3
    ctx->pc = 0x4c3834u;
    ctx->f[2] = FPU_NEG_S(ctx->f[3]);
    // 0x4c3838: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x4c3838u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4c383c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4c383cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4c3840: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c3840u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c3844: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x4c3844u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3848: 0x0  nop
    ctx->pc = 0x4c3848u;
    // NOP
    // 0x4c384c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4c384cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4c3850: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x4c3850u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x4c3854: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4c3854u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4c3858: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4C3858u;
    {
        const bool branch_taken_0x4c3858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3858u;
        // 0x4c385c: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3858) {
            ctx->pc = 0x4C3888u;
            goto label_4c3888;
        }
    }
    ctx->pc = 0x4C3860u;
label_4c3860:
    // 0x4c3860: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x4c3860u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3864: 0x0  nop
    ctx->pc = 0x4c3864u;
    // NOP
    // 0x4c3868: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4c3868u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4c386c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4c386cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4c3870: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c3870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c3874: 0x0  nop
    ctx->pc = 0x4c3874u;
    // NOP
    // 0x4c3878: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x4c3878u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x4c387c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4c387cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4c3880: 0x46002801  sub.s       $f0, $f5, $f0
    ctx->pc = 0x4c3880u;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x4c3884: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4c3884u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_4c3888:
    // 0x4c3888: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x4c3888u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x4c388c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4c388cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4c3890: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x4c3890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c3894: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x4c3894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3898: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4c3898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4c389c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c389cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c38a0: 0x0  nop
    ctx->pc = 0x4c38a0u;
    // NOP
    // 0x4c38a4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4c38a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4c38a8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C38A8u;
    SET_GPR_U32(ctx, 31, 0x4C38B0u);
    ctx->pc = 0x4C38ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C38A8u;
    // 0x4c38ac: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C38A8u, 0x4C38B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C38B0u;
label_4c38b0:
    // 0x4c38b0: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4c38b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c38b4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C38B4u;
    SET_GPR_U32(ctx, 31, 0x4C38BCu);
    ctx->pc = 0x4C38B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C38B4u;
    // 0x4c38b8: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C38B4u, 0x4C38BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C38BCu;
label_4c38bc:
    // 0x4c38bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c38bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c38c0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x4c38c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c38c4: 0xa2030013  sb          $v1, 0x13($s0)
    ctx->pc = 0x4c38c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 3));
label_4c38c8:
    // 0x4c38c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4c38c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c38cc: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x4c38ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c38d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4c38d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c38d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4C38D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C38D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C38D4u;
        // 0x4c38d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C38D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C38DCu;
    // 0x4c38dc: 0x0  nop
    ctx->pc = 0x4c38dcu;
    // NOP
}
