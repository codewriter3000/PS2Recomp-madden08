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

// Function: sub_0080F790
// Address: 0x80f790 - 0x80fd38
void sub_0080F790_0x80f790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080F790_0x80f790");
#endif

    switch (ctx->pc) {
        case 0x80f818u: goto label_80f818;
        case 0x80f8d8u: goto label_80f8d8;
        case 0x80f978u: goto label_80f978;
        case 0x80fa10u: goto label_80fa10;
        case 0x80fa40u: goto label_80fa40;
        case 0x80fb08u: goto label_80fb08;
        case 0x80fb38u: goto label_80fb38;
        case 0x80fbe8u: goto label_80fbe8;
        case 0x80fc10u: goto label_80fc10;
        case 0x80fc38u: goto label_80fc38;
        case 0x80fc50u: goto label_80fc50;
        case 0x80fc70u: goto label_80fc70;
        default: break;
    }

    ctx->pc = 0x80f790u;

    // 0x80f790: 0x27bdfbc0  addiu       $sp, $sp, -0x440
    ctx->pc = 0x80f790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966208));
    // 0x80f794: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x80f794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x80f798: 0x7fb00430  sq          $s0, 0x430($sp)
    ctx->pc = 0x80f798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 16));
    // 0x80f79c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x80f79cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x80f7a0: 0x7fb10420  sq          $s1, 0x420($sp)
    ctx->pc = 0x80f7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 17));
    // 0x80f7a4: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x80f7a4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f7a8: 0x7fb20410  sq          $s2, 0x410($sp)
    ctx->pc = 0x80f7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 18));
    // 0x80f7ac: 0x7fb30400  sq          $s3, 0x400($sp)
    ctx->pc = 0x80f7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1024), GPR_VEC(ctx, 19));
    // 0x80f7b0: 0x7fb403f0  sq          $s4, 0x3F0($sp)
    ctx->pc = 0x80f7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1008), GPR_VEC(ctx, 20));
    // 0x80f7b4: 0x7fb503e0  sq          $s5, 0x3E0($sp)
    ctx->pc = 0x80f7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 992), GPR_VEC(ctx, 21));
    // 0x80f7b8: 0x7fb603d0  sq          $s6, 0x3D0($sp)
    ctx->pc = 0x80f7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 976), GPR_VEC(ctx, 22));
    // 0x80f7bc: 0x7fb703c0  sq          $s7, 0x3C0($sp)
    ctx->pc = 0x80f7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 23));
    // 0x80f7c0: 0x7fbe03b0  sq          $fp, 0x3B0($sp)
    ctx->pc = 0x80f7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), GPR_VEC(ctx, 30));
    // 0x80f7c4: 0xffbf03a0  sd          $ra, 0x3A0($sp)
    ctx->pc = 0x80f7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 928), GPR_U64(ctx, 31));
    // 0x80f7c8: 0x244bf7f0  addiu       $t3, $v0, -0x810
    ctx->pc = 0x80f7c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965232));
    // 0x80f7cc: 0x69680007  ldl         $t0, 0x7($t3)
    ctx->pc = 0x80f7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x80f7d0: 0x6d680000  ldr         $t0, 0x0($t3)
    ctx->pc = 0x80f7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x80f7d4: 0xb3a80327  sdl         $t0, 0x327($sp)
    ctx->pc = 0x80f7d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 807); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x80f7d8: 0xb7a80320  sdr         $t0, 0x320($sp)
    ctx->pc = 0x80f7d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 800); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x80f7dc: 0x27a20330  addiu       $v0, $sp, 0x330
    ctx->pc = 0x80f7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
    // 0x80f7e0: 0xafa50340  sw          $a1, 0x340($sp)
    ctx->pc = 0x80f7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 832), GPR_U32(ctx, 5));
    // 0x80f7e4: 0xafa20388  sw          $v0, 0x388($sp)
    ctx->pc = 0x80f7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 904), GPR_U32(ctx, 2));
    // 0x80f7e8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x80f7e8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f7ec: 0x246af7f8  addiu       $t2, $v1, -0x808
    ctx->pc = 0x80f7ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965240));
    // 0x80f7f0: 0x69440007  ldl         $a0, 0x7($t2)
    ctx->pc = 0x80f7f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x80f7f4: 0x6d440000  ldr         $a0, 0x0($t2)
    ctx->pc = 0x80f7f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x80f7f8: 0xb3a40337  sdl         $a0, 0x337($sp)
    ctx->pc = 0x80f7f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 823); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x80f7fc: 0xb7a40330  sdr         $a0, 0x330($sp)
    ctx->pc = 0x80f7fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 816); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x80f800: 0x10e00025  beqz        $a3, . + 4 + (0x25 << 2)
    ctx->pc = 0x80F800u;
    {
        const bool branch_taken_0x80f800 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F800u;
        // 0x80f804: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f800) {
            ctx->pc = 0x80F898u;
            goto label_80f898;
        }
    }
    ctx->pc = 0x80F808u;
    // 0x80f808: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x80f808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f80c: 0x27aa0280  addiu       $t2, $sp, 0x280
    ctx->pc = 0x80f80cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    // 0x80f810: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x80f810u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f814: 0x0  nop
    ctx->pc = 0x80f814u;
    // NOP
label_80f818:
    // 0x80f818: 0x55000007  bnel        $t0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x80F818u;
    {
        const bool branch_taken_0x80f818 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x80f818) {
            ctx->pc = 0x80F81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80F818u;
            // 0x80f81c: 0x94a20012  lhu         $v0, 0x12($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80F838u;
            goto label_80f838;
        }
    }
    ctx->pc = 0x80F820u;
    // 0x80f820: 0x95820012  lhu         $v0, 0x12($t4)
    ctx->pc = 0x80f820u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 18)));
    // 0x80f824: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x80f824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x80f828: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x80F828u;
    {
        const bool branch_taken_0x80f828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80f828) {
            ctx->pc = 0x80F844u;
            goto label_80f844;
        }
    }
    ctx->pc = 0x80F830u;
    // 0x80f830: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x80F830u;
    {
        const bool branch_taken_0x80f830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F830u;
        // 0x80f834: 0x8d840018  lw          $a0, 0x18($t4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f830) {
            ctx->pc = 0x80F89Cu;
            goto label_80f89c;
        }
    }
    ctx->pc = 0x80F838u;
label_80f838:
    // 0x80f838: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x80f838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x80f83c: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x80F83Cu;
    {
        const bool branch_taken_0x80f83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80f83c) {
            ctx->pc = 0x80F840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80F83Cu;
            // 0x80f840: 0x8d840018  lw          $a0, 0x18($t4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80F89Cu;
            goto label_80f89c;
        }
    }
    ctx->pc = 0x80F844u;
label_80f844:
    // 0x80f844: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x80F844u;
    {
        const bool branch_taken_0x80f844 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F844u;
        // 0x80f848: 0x2d620050  sltiu       $v0, $t3, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f844) {
            ctx->pc = 0x80F858u;
            goto label_80f858;
        }
    }
    ctx->pc = 0x80F84Cu;
    // 0x80f84c: 0x84c20000  lh          $v0, 0x0($a2)
    ctx->pc = 0x80f84cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x80f850: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x80F850u;
    {
        const bool branch_taken_0x80f850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F850u;
        // 0x80f854: 0x2d620050  sltiu       $v0, $t3, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f850) {
            ctx->pc = 0x80F884u;
            goto label_80f884;
        }
    }
    ctx->pc = 0x80F858u;
label_80f858:
    // 0x80f858: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x80F858u;
    {
        const bool branch_taken_0x80f858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80f858) {
            ctx->pc = 0x80F85Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80F858u;
            // 0x80f85c: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80F888u;
            goto label_80f888;
        }
    }
    ctx->pc = 0x80F860u;
    // 0x80f860: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x80f860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x80f864: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x80f864u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x80f868: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x80f868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x80f86c: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x80f86cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x80f870: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x80f870u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x80f874: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x80f874u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
    // 0x80f878: 0xa5440000  sh          $a0, 0x0($t2)
    ctx->pc = 0x80f878u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x80f87c: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x80f87cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x80f880: 0x254a0002  addiu       $t2, $t2, 0x2
    ctx->pc = 0x80f880u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
label_80f884:
    // 0x80f884: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x80f884u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_80f888:
    // 0x80f888: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x80f888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x80f88c: 0x107102b  sltu        $v0, $t0, $a3
    ctx->pc = 0x80f88cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x80f890: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x80F890u;
    {
        const bool branch_taken_0x80f890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80F894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F890u;
        // 0x80f894: 0x24a50024  addiu       $a1, $a1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f890) {
            ctx->pc = 0x80F818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80f818;
        }
    }
    ctx->pc = 0x80F898u;
label_80f898:
    // 0x80f898: 0x8d840018  lw          $a0, 0x18($t4)
    ctx->pc = 0x80f898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
label_80f89c:
    // 0x80f89c: 0x2d630002  sltiu       $v1, $t3, 0x2
    ctx->pc = 0x80f89cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x80f8a0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x80f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x80f8a4: 0xafa3038c  sw          $v1, 0x38C($sp)
    ctx->pc = 0x80f8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 908), GPR_U32(ctx, 3));
    // 0x80f8a8: 0x3442d000  ori         $v0, $v0, 0xD000
    ctx->pc = 0x80f8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x80f8ac: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x80f8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x80f8b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80f8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x80f8b4: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x80f8b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x80f8b8: 0xafa40348  sw          $a0, 0x348($sp)
    ctx->pc = 0x80f8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 840), GPR_U32(ctx, 4));
    // 0x80f8bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x80f8bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f8c0: 0xafab0344  sw          $t3, 0x344($sp)
    ctx->pc = 0x80f8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 836), GPR_U32(ctx, 11));
    // 0x80f8c4: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x80f8c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x80f8c8: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x80F8C8u;
    {
        const bool branch_taken_0x80f8c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F8C8u;
        // 0x80f8cc: 0xafa0034c  sw          $zero, 0x34C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 844), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f8c8) {
            ctx->pc = 0x80F8F4u;
            goto label_80f8f4;
        }
    }
    ctx->pc = 0x80F8D0u;
    // 0x80f8d0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x80f8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x80f8d4: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x80f8d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
label_80f8d8:
    // 0x80f8d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80f8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x80f8dc: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x80f8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x80f8e0: 0x0  nop
    ctx->pc = 0x80f8e0u;
    // NOP
    // 0x80f8e4: 0x0  nop
    ctx->pc = 0x80f8e4u;
    // NOP
    // 0x80f8e8: 0x0  nop
    ctx->pc = 0x80f8e8u;
    // NOP
    // 0x80f8ec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x80F8ECu;
    {
        const bool branch_taken_0x80f8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80f8ec) {
            ctx->pc = 0x80F8D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80f8d8;
        }
    }
    ctx->pc = 0x80F8F4u;
label_80f8f4:
    // 0x80f8f4: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x80f8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x80f8f8: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x80f8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x80f8fc: 0x3484e020  ori         $a0, $a0, 0xE020
    ctx->pc = 0x80f8fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57376);
    // 0x80f900: 0x8fa30344  lw          $v1, 0x344($sp)
    ctx->pc = 0x80f900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 836)));
    // 0x80f904: 0xafa40354  sw          $a0, 0x354($sp)
    ctx->pc = 0x80f904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 852), GPR_U32(ctx, 4));
    // 0x80f908: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x80f908u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f90c: 0xafa50358  sw          $a1, 0x358($sp)
    ctx->pc = 0x80f90cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 856), GPR_U32(ctx, 5));
    // 0x80f910: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x80f910u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f914: 0xafa5035c  sw          $a1, 0x35C($sp)
    ctx->pc = 0x80f914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 860), GPR_U32(ctx, 5));
    // 0x80f918: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x80f918u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f91c: 0xafa50360  sw          $a1, 0x360($sp)
    ctx->pc = 0x80f91cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 864), GPR_U32(ctx, 5));
    // 0x80f920: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x80f920u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f924: 0xafa50364  sw          $a1, 0x364($sp)
    ctx->pc = 0x80f924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 868), GPR_U32(ctx, 5));
    // 0x80f928: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x80f928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f92c: 0xafa50378  sw          $a1, 0x378($sp)
    ctx->pc = 0x80f92cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 888), GPR_U32(ctx, 5));
    // 0x80f930: 0x3529d480  ori         $t1, $t1, 0xD480
    ctx->pc = 0x80f930u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)54400);
    // 0x80f934: 0x354ad410  ori         $t2, $t2, 0xD410
    ctx->pc = 0x80f934u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)54288);
    // 0x80f938: 0x356bd420  ori         $t3, $t3, 0xD420
    ctx->pc = 0x80f938u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)54304);
    // 0x80f93c: 0x3442d400  ori         $v0, $v0, 0xD400
    ctx->pc = 0x80f93cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54272);
    // 0x80f940: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x80f940u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x80f944: 0x3484d000  ori         $a0, $a0, 0xD000
    ctx->pc = 0x80f944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)53248);
    // 0x80f948: 0x34a5d080  ori         $a1, $a1, 0xD080
    ctx->pc = 0x80f948u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)53376);
    // 0x80f94c: 0x3c1e1000  lui         $fp, 0x1000
    ctx->pc = 0x80f94cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)4096 << 16));
    // 0x80f950: 0xafa90358  sw          $t1, 0x358($sp)
    ctx->pc = 0x80f950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 856), GPR_U32(ctx, 9));
    // 0x80f954: 0xafaa035c  sw          $t2, 0x35C($sp)
    ctx->pc = 0x80f954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 860), GPR_U32(ctx, 10));
    // 0x80f958: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x80f958u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f95c: 0xafab0360  sw          $t3, 0x360($sp)
    ctx->pc = 0x80f95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 864), GPR_U32(ctx, 11));
    // 0x80f960: 0x37dee010  ori         $fp, $fp, 0xE010
    ctx->pc = 0x80f960u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)57360);
    // 0x80f964: 0xafa20364  sw          $v0, 0x364($sp)
    ctx->pc = 0x80f964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 868), GPR_U32(ctx, 2));
    // 0x80f968: 0xafa30374  sw          $v1, 0x374($sp)
    ctx->pc = 0x80f968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 884), GPR_U32(ctx, 3));
    // 0x80f96c: 0xafa40378  sw          $a0, 0x378($sp)
    ctx->pc = 0x80f96cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 888), GPR_U32(ctx, 4));
    // 0x80f970: 0xafa50370  sw          $a1, 0x370($sp)
    ctx->pc = 0x80f970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 880), GPR_U32(ctx, 5));
    // 0x80f974: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x80f974u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_80f978:
    // 0x80f978: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x80f978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x80f97c: 0xafa30384  sw          $v1, 0x384($sp)
    ctx->pc = 0x80f97cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 900), GPR_U32(ctx, 3));
    // 0x80f980: 0x39080001  xori        $t0, $t0, 0x1
    ctx->pc = 0x80f980u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)1);
    // 0x80f984: 0x8fa50388  lw          $a1, 0x388($sp)
    ctx->pc = 0x80f984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    // 0x80f988: 0x24090200  addiu       $t1, $zero, 0x200
    ctx->pc = 0x80f988u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x80f98c: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x80f98cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80f990: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x80f990u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x80f994: 0xafa80380  sw          $t0, 0x380($sp)
    ctx->pc = 0x80f994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 896), GPR_U32(ctx, 8));
    // 0x80f998: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x80f998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x80f99c: 0x8fa80354  lw          $t0, 0x354($sp)
    ctx->pc = 0x80f99cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 852)));
    // 0x80f9a0: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x80f9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x80f9a4: 0xad090000  sw          $t1, 0x0($t0)
    ctx->pc = 0x80f9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
    // 0x80f9a8: 0xafa7037c  sw          $a3, 0x37C($sp)
    ctx->pc = 0x80f9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 892), GPR_U32(ctx, 7));
    // 0x80f9ac: 0xafc90000  sw          $t1, 0x0($fp)
    ctx->pc = 0x80f9acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 9));
    // 0x80f9b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80f9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80f9b4: 0x8faa0358  lw          $t2, 0x358($sp)
    ctx->pc = 0x80f9b4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 856)));
    // 0x80f9b8: 0xad420000  sw          $v0, 0x0($t2)
    ctx->pc = 0x80f9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
    // 0x80f9bc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x80f9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f9c0: 0x8fab035c  lw          $t3, 0x35C($sp)
    ctx->pc = 0x80f9c0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 860)));
    // 0x80f9c4: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x80f9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x80f9c8: 0x8fa20360  lw          $v0, 0x360($sp)
    ctx->pc = 0x80f9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x80f9cc: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x80f9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x80f9d0: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x80f9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x80f9d4: 0x8fa30364  lw          $v1, 0x364($sp)
    ctx->pc = 0x80f9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 868)));
    // 0x80f9d8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x80f9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x80f9dc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x80f9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f9e0: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x80f9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x80f9e4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x80f9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x80f9e8: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x80f9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x80f9ec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x80f9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x80f9f0: 0xafa30140  sw          $v1, 0x140($sp)
    ctx->pc = 0x80f9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 3));
    // 0x80f9f4: 0x8fa50364  lw          $a1, 0x364($sp)
    ctx->pc = 0x80f9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 868)));
    // 0x80f9f8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x80f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80f9fc: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x80f9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x80fa00: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x80FA00u;
    {
        const bool branch_taken_0x80fa00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80FA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FA00u;
        // 0x80fa04: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fa00) {
            ctx->pc = 0x80FA2Cu;
            goto label_80fa2c;
        }
    }
    ctx->pc = 0x80FA08u;
    // 0x80fa08: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x80fa08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x80fa0c: 0x0  nop
    ctx->pc = 0x80fa0cu;
    // NOP
label_80fa10:
    // 0x80fa10: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80fa10u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x80fa14: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x80fa14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x80fa18: 0x0  nop
    ctx->pc = 0x80fa18u;
    // NOP
    // 0x80fa1c: 0x0  nop
    ctx->pc = 0x80fa1cu;
    // NOP
    // 0x80fa20: 0x0  nop
    ctx->pc = 0x80fa20u;
    // NOP
    // 0x80fa24: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x80FA24u;
    {
        const bool branch_taken_0x80fa24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80fa24) {
            ctx->pc = 0x80FA10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80fa10;
        }
    }
    ctx->pc = 0x80FA2Cu;
label_80fa2c:
    // 0x80fa2c: 0x8fa80388  lw          $t0, 0x388($sp)
    ctx->pc = 0x80fa2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    // 0x80fa30: 0x8fa90384  lw          $t1, 0x384($sp)
    ctx->pc = 0x80fa30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x80fa34: 0x1098821  addu        $s1, $t0, $t1
    ctx->pc = 0x80fa34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x80fa38: 0xc203dc6  jal         func_80F718
    ctx->pc = 0x80FA38u;
    SET_GPR_U32(ctx, 31, 0x80FA40u);
    ctx->pc = 0x80FA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80FA38u;
    // 0x80fa3c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F718u, 0x80FA38u, 0x80FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80FA40u;
label_80fa40:
    // 0x80fa40: 0xafa20350  sw          $v0, 0x350($sp)
    ctx->pc = 0x80fa40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 848), GPR_U32(ctx, 2));
    // 0x80fa44: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x80fa44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x80fa48: 0x8faa0350  lw          $t2, 0x350($sp)
    ctx->pc = 0x80fa48u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x80fa4c: 0xac4a0000  sw          $t2, 0x0($v0)
    ctx->pc = 0x80fa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
    // 0x80fa50: 0x8fab038c  lw          $t3, 0x38C($sp)
    ctx->pc = 0x80fa50u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 908)));
    // 0x80fa54: 0x1560007f  bnez        $t3, . + 4 + (0x7F << 2)
    ctx->pc = 0x80FA54u;
    {
        const bool branch_taken_0x80fa54 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x80FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FA54u;
        // 0x80fa58: 0x8faa0378  lw          $t2, 0x378($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fa54) {
            ctx->pc = 0x80FC54u;
            goto label_80fc54;
        }
    }
    ctx->pc = 0x80FA5Cu;
    // 0x80fa5c: 0x8fa40144  lw          $a0, 0x144($sp)
    ctx->pc = 0x80fa5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x80fa60: 0x240a0200  addiu       $t2, $zero, 0x200
    ctx->pc = 0x80fa60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x80fa64: 0x8fa80354  lw          $t0, 0x354($sp)
    ctx->pc = 0x80fa64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 852)));
    // 0x80fa68: 0x27a30320  addiu       $v1, $sp, 0x320
    ctx->pc = 0x80fa68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
    // 0x80fa6c: 0x94900000  lhu         $s0, 0x0($a0)
    ctx->pc = 0x80fa6cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80fa70: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x80fa70u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fa74: 0x8fa5034c  lw          $a1, 0x34C($sp)
    ctx->pc = 0x80fa74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 844)));
    // 0x80fa78: 0xad0a0000  sw          $t2, 0x0($t0)
    ctx->pc = 0x80fa78u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 10));
    // 0x80fa7c: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x80fa7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x80fa80: 0xafca0000  sw          $t2, 0x0($fp)
    ctx->pc = 0x80fa80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 10));
    // 0x80fa84: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x80fa84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x80fa88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80fa88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x80fa8c: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x80fa8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x80fa90: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80fa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80fa94: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x80fa94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x80fa98: 0x8fab0358  lw          $t3, 0x358($sp)
    ctx->pc = 0x80fa98u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 856)));
    // 0x80fa9c: 0xad620000  sw          $v0, 0x0($t3)
    ctx->pc = 0x80fa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 2));
    // 0x80faa0: 0x8fa2035c  lw          $v0, 0x35C($sp)
    ctx->pc = 0x80faa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 860)));
    // 0x80faa4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x80faa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x80faa8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x80faa8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x80faac: 0x8fa30360  lw          $v1, 0x360($sp)
    ctx->pc = 0x80faacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x80fab0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x80fab0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x80fab4: 0x8fa50364  lw          $a1, 0x364($sp)
    ctx->pc = 0x80fab4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 868)));
    // 0x80fab8: 0xacaa0000  sw          $t2, 0x0($a1)
    ctx->pc = 0x80fab8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 10));
    // 0x80fabc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x80fabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x80fac0: 0x8fa30144  lw          $v1, 0x144($sp)
    ctx->pc = 0x80fac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x80fac4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x80fac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x80fac8: 0x8fab0374  lw          $t3, 0x374($sp)
    ctx->pc = 0x80fac8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 884)));
    // 0x80facc: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x80faccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x80fad0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x80fad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x80fad4: 0x15600054  bnez        $t3, . + 4 + (0x54 << 2)
    ctx->pc = 0x80FAD4u;
    {
        const bool branch_taken_0x80fad4 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x80FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FAD4u;
        // 0x80fad8: 0xafa30144  sw          $v1, 0x144($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fad4) {
            ctx->pc = 0x80FC28u;
            goto label_80fc28;
        }
    }
    ctx->pc = 0x80FADCu;
    // 0x80fadc: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x80fadcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x80fae0: 0x3c161000  lui         $s6, 0x1000
    ctx->pc = 0x80fae0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)4096 << 16));
    // 0x80fae4: 0x3c151000  lui         $s5, 0x1000
    ctx->pc = 0x80fae4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)4096 << 16));
    // 0x80fae8: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x80fae8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x80faec: 0xafa40368  sw          $a0, 0x368($sp)
    ctx->pc = 0x80faecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 872), GPR_U32(ctx, 4));
    // 0x80faf0: 0x3652d400  ori         $s2, $s2, 0xD400
    ctx->pc = 0x80faf0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)54272);
    // 0x80faf4: 0xafb1036c  sw          $s1, 0x36C($sp)
    ctx->pc = 0x80faf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 876), GPR_U32(ctx, 17));
    // 0x80faf8: 0x36d6e020  ori         $s6, $s6, 0xE020
    ctx->pc = 0x80faf8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)57376);
    // 0x80fafc: 0x24170200  addiu       $s7, $zero, 0x200
    ctx->pc = 0x80fafcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x80fb00: 0x36b5d480  ori         $s5, $s5, 0xD480
    ctx->pc = 0x80fb00u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)54400);
    // 0x80fb04: 0x3694d410  ori         $s4, $s4, 0xD410
    ctx->pc = 0x80fb04u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)54288);
label_80fb08:
    // 0x80fb08: 0x8fa3034c  lw          $v1, 0x34C($sp)
    ctx->pc = 0x80fb08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 844)));
    // 0x80fb0c: 0x25110001  addiu       $s1, $t0, 0x1
    ctx->pc = 0x80fb0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x80fb10: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x80fb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x80fb14: 0x8fa50344  lw          $a1, 0x344($sp)
    ctx->pc = 0x80fb14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 836)));
    // 0x80fb18: 0x38730001  xori        $s3, $v1, 0x1
    ctx->pc = 0x80fb18u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x80fb1c: 0x33880  sll         $a3, $v1, 2
    ctx->pc = 0x80fb1cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x80fb20: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x80fb20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x80fb24: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x80FB24u;
    {
        const bool branch_taken_0x80fb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80FB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FB24u;
        // 0x80fb28: 0x105202b  sltu        $a0, $t0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fb24) {
            ctx->pc = 0x80FB54u;
            goto label_80fb54;
        }
    }
    ctx->pc = 0x80FB2Cu;
    // 0x80fb2c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x80fb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x80fb30: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x80fb30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x80fb34: 0x0  nop
    ctx->pc = 0x80fb34u;
    // NOP
label_80fb38:
    // 0x80fb38: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80fb38u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x80fb3c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x80fb3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x80fb40: 0x0  nop
    ctx->pc = 0x80fb40u;
    // NOP
    // 0x80fb44: 0x0  nop
    ctx->pc = 0x80fb44u;
    // NOP
    // 0x80fb48: 0x0  nop
    ctx->pc = 0x80fb48u;
    // NOP
    // 0x80fb4c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x80FB4Cu;
    {
        const bool branch_taken_0x80fb4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80fb4c) {
            ctx->pc = 0x80FB38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80fb38;
        }
    }
    ctx->pc = 0x80FB54u;
label_80fb54:
    // 0x80fb54: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x80FB54u;
    {
        const bool branch_taken_0x80fb54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x80FB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FB54u;
        // 0x80fb58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fb54) {
            ctx->pc = 0x80FBBCu;
            goto label_80fbbc;
        }
    }
    ctx->pc = 0x80FB5Cu;
    // 0x80fb5c: 0xaed70000  sw          $s7, 0x0($s6)
    ctx->pc = 0x80fb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
    // 0x80fb60: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x80fb60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x80fb64: 0xafd70000  sw          $s7, 0x0($fp)
    ctx->pc = 0x80fb64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 23));
    // 0x80fb68: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x80fb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x80fb6c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x80fb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x80fb70: 0x240b0100  addiu       $t3, $zero, 0x100
    ctx->pc = 0x80fb70u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x80fb74: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x80fb74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80fb78: 0x3a32821  addu        $a1, $sp, $v1
    ctx->pc = 0x80fb78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x80fb7c: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x80fb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x80fb80: 0xaea40000  sw          $a0, 0x0($s5)
    ctx->pc = 0x80fb80u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
    // 0x80fb84: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x80fb84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x80fb88: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x80fb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80fb8c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x80fb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x80fb90: 0x8faa0360  lw          $t2, 0x360($sp)
    ctx->pc = 0x80fb90u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x80fb94: 0xad500000  sw          $s0, 0x0($t2)
    ctx->pc = 0x80fb94u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 16));
    // 0x80fb98: 0xae4b0000  sw          $t3, 0x0($s2)
    ctx->pc = 0x80fb98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 11));
    // 0x80fb9c: 0x8fa30368  lw          $v1, 0x368($sp)
    ctx->pc = 0x80fb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 872)));
    // 0x80fba0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x80fba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80fba4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80fba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x80fba8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x80fba8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x80fbac: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x80fbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x80fbb0: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x80fbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x80fbb4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x80fbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x80fbb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x80fbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80fbbc:
    // 0x80fbbc: 0x1502000c  bne         $t0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x80FBBCu;
    {
        const bool branch_taken_0x80fbbc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x80FBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FBBCu;
        // 0x80fbc0: 0x81040  sll         $v0, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fbbc) {
            ctx->pc = 0x80FBF0u;
            goto label_80fbf0;
        }
    }
    ctx->pc = 0x80FBC4u;
    // 0x80fbc4: 0x8fa4036c  lw          $a0, 0x36C($sp)
    ctx->pc = 0x80fbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 876)));
    // 0x80fbc8: 0x1271021  addu        $v0, $t1, $a3
    ctx->pc = 0x80fbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x80fbcc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x80fbccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80fbd0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x80fbd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fbd4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x80fbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80fbd8: 0x87a70282  lh          $a3, 0x282($sp)
    ctx->pc = 0x80fbd8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 642)));
    // 0x80fbdc: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x80fbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x80fbe0: 0xc203d5c  jal         func_80F570
    ctx->pc = 0x80FBE0u;
    SET_GPR_U32(ctx, 31, 0x80FBE8u);
    ctx->pc = 0x80FBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80FBE0u;
    // 0x80fbe4: 0x7fa90390  sq          $t1, 0x390($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F570u, 0x80FBE0u, 0x80FBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80FBE8u;
label_80fbe8:
    // 0x80fbe8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x80FBE8u;
    {
        const bool branch_taken_0x80fbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FBE8u;
        // 0x80fbec: 0x7ba90390  lq          $t1, 0x390($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fbe8) {
            ctx->pc = 0x80FC14u;
            goto label_80fc14;
        }
    }
    ctx->pc = 0x80FBF0u;
label_80fbf0:
    // 0x80fbf0: 0x1271821  addu        $v1, $t1, $a3
    ctx->pc = 0x80fbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x80fbf4: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x80fbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x80fbf8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x80fbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80fbfc: 0x84860280  lh          $a2, 0x280($a0)
    ctx->pc = 0x80fbfcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 640)));
    // 0x80fc00: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x80fc00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fc04: 0x7fa90390  sq          $t1, 0x390($sp)
    ctx->pc = 0x80fc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 9));
    // 0x80fc08: 0xc203d38  jal         func_80F4E0
    ctx->pc = 0x80FC08u;
    SET_GPR_U32(ctx, 31, 0x80FC10u);
    ctx->pc = 0x80FC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80FC08u;
    // 0x80fc0c: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F4E0u, 0x80FC08u, 0x80FC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80FC10u;
label_80fc10:
    // 0x80fc10: 0x7ba90390  lq          $t1, 0x390($sp)
    ctx->pc = 0x80fc10u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 912)));
label_80fc14:
    // 0x80fc14: 0x8fa50344  lw          $a1, 0x344($sp)
    ctx->pc = 0x80fc14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 836)));
    // 0x80fc18: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x80fc18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fc1c: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x80fc1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x80fc20: 0x1040ffb9  beqz        $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x80FC20u;
    {
        const bool branch_taken_0x80fc20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80FC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FC20u;
        // 0x80fc24: 0xafb3034c  sw          $s3, 0x34C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 844), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fc20) {
            ctx->pc = 0x80FB08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80fb08;
        }
    }
    ctx->pc = 0x80FC28u;
label_80fc28:
    // 0x80fc28: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x80fc28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x80fc2c: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x80fc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
    // 0x80fc30: 0xc203d80  jal         func_80F600
    ctx->pc = 0x80FC30u;
    SET_GPR_U32(ctx, 31, 0x80FC38u);
    ctx->pc = 0x80FC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80FC30u;
    // 0x80fc34: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F600u, 0x80FC30u, 0x80FC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80FC38u;
label_80fc38:
    // 0x80fc38: 0x8fa80388  lw          $t0, 0x388($sp)
    ctx->pc = 0x80fc38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    // 0x80fc3c: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x80fc3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
    // 0x80fc40: 0x8fa90384  lw          $t1, 0x384($sp)
    ctx->pc = 0x80fc40u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x80fc44: 0x1091021  addu        $v0, $t0, $t1
    ctx->pc = 0x80fc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x80fc48: 0xc203d92  jal         func_80F648
    ctx->pc = 0x80FC48u;
    SET_GPR_U32(ctx, 31, 0x80FC50u);
    ctx->pc = 0x80FC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80FC48u;
    // 0x80fc4c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F648u, 0x80FC48u, 0x80FC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80FC50u;
label_80fc50:
    // 0x80fc50: 0x8faa0378  lw          $t2, 0x378($sp)
    ctx->pc = 0x80fc50u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
label_80fc54:
    // 0x80fc54: 0x8fab0350  lw          $t3, 0x350($sp)
    ctx->pc = 0x80fc54u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x80fc58: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x80fc58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x80fc5c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x80fc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x80fc60: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x80FC60u;
    {
        const bool branch_taken_0x80fc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FC60u;
        // 0x80fc64: 0xb3100  sll         $a2, $t3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fc60) {
            ctx->pc = 0x80FC8Cu;
            goto label_80fc8c;
        }
    }
    ctx->pc = 0x80FC68u;
    // 0x80fc68: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x80fc68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x80fc6c: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x80fc6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
label_80fc70:
    // 0x80fc70: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80fc70u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x80fc74: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x80fc74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x80fc78: 0x0  nop
    ctx->pc = 0x80fc78u;
    // NOP
    // 0x80fc7c: 0x0  nop
    ctx->pc = 0x80fc7cu;
    // NOP
    // 0x80fc80: 0x0  nop
    ctx->pc = 0x80fc80u;
    // NOP
    // 0x80fc84: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x80FC84u;
    {
        const bool branch_taken_0x80fc84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80fc84) {
            ctx->pc = 0x80FC70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80fc70;
        }
    }
    ctx->pc = 0x80FC8Cu;
label_80fc8c:
    // 0x80fc8c: 0x8fa20354  lw          $v0, 0x354($sp)
    ctx->pc = 0x80fc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 852)));
    // 0x80fc90: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x80fc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x80fc94: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x80fc94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x80fc98: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x80fc98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x80fc9c: 0x8fa40388  lw          $a0, 0x388($sp)
    ctx->pc = 0x80fc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    // 0x80fca0: 0x3442d020  ori         $v0, $v0, 0xD020
    ctx->pc = 0x80fca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53280);
    // 0x80fca4: 0x8fa80384  lw          $t0, 0x384($sp)
    ctx->pc = 0x80fca4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x80fca8: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x80fca8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
    // 0x80fcac: 0x882821  addu        $a1, $a0, $t0
    ctx->pc = 0x80fcacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x80fcb0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x80fcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x80fcb4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x80fcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80fcb8: 0x3463d010  ori         $v1, $v1, 0xD010
    ctx->pc = 0x80fcb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53264);
    // 0x80fcbc: 0x8fa90370  lw          $t1, 0x370($sp)
    ctx->pc = 0x80fcbcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x80fcc0: 0x8fa7037c  lw          $a3, 0x37C($sp)
    ctx->pc = 0x80fcc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 892)));
    // 0x80fcc4: 0x8fa80380  lw          $t0, 0x380($sp)
    ctx->pc = 0x80fcc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x80fcc8: 0xad240000  sw          $a0, 0x0($t1)
    ctx->pc = 0x80fcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 4));
    // 0x80fccc: 0x24090100  addiu       $t1, $zero, 0x100
    ctx->pc = 0x80fcccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x80fcd0: 0x8fab0340  lw          $t3, 0x340($sp)
    ctx->pc = 0x80fcd0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x80fcd4: 0x8faa0348  lw          $t2, 0x348($sp)
    ctx->pc = 0x80fcd4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 840)));
    // 0x80fcd8: 0xac6b0000  sw          $t3, 0x0($v1)
    ctx->pc = 0x80fcd8u;
    runtime->Store32(rdram, ctx, 0x1000D010u, GPR_U32(ctx, 11));
    // 0x80fcdc: 0x8fa30350  lw          $v1, 0x350($sp)
    ctx->pc = 0x80fcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x80fce0: 0x1665821  addu        $t3, $t3, $a2
    ctx->pc = 0x80fce0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x80fce4: 0x147282b  sltu        $a1, $t2, $a3
    ctx->pc = 0x80fce4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x80fce8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x80fce8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x80fcec: 0xafab0340  sw          $t3, 0x340($sp)
    ctx->pc = 0x80fcecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 832), GPR_U32(ctx, 11));
    // 0x80fcf0: 0x8fa40378  lw          $a0, 0x378($sp)
    ctx->pc = 0x80fcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x80fcf4: 0xac890000  sw          $t1, 0x0($a0)
    ctx->pc = 0x80fcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 9));
    // 0x80fcf8: 0x50a0ff1f  beql        $a1, $zero, . + 4 + (-0xE1 << 2)
    ctx->pc = 0x80FCF8u;
    {
        const bool branch_taken_0x80fcf8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x80fcf8) {
            ctx->pc = 0x80FCFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80FCF8u;
            // 0x80fcfc: 0x81880  sll         $v1, $t0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80F978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80f978;
        }
    }
    ctx->pc = 0x80FD00u;
    // 0x80fd00: 0x8fa20340  lw          $v0, 0x340($sp)
    ctx->pc = 0x80fd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x80fd04: 0x7bb00430  lq          $s0, 0x430($sp)
    ctx->pc = 0x80fd04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x80fd08: 0x7bb10420  lq          $s1, 0x420($sp)
    ctx->pc = 0x80fd08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x80fd0c: 0x7bb20410  lq          $s2, 0x410($sp)
    ctx->pc = 0x80fd0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x80fd10: 0x7bb30400  lq          $s3, 0x400($sp)
    ctx->pc = 0x80fd10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x80fd14: 0x7bb403f0  lq          $s4, 0x3F0($sp)
    ctx->pc = 0x80fd14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1008)));
    // 0x80fd18: 0x7bb503e0  lq          $s5, 0x3E0($sp)
    ctx->pc = 0x80fd18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x80fd1c: 0x7bb603d0  lq          $s6, 0x3D0($sp)
    ctx->pc = 0x80fd1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 976)));
    // 0x80fd20: 0x7bb703c0  lq          $s7, 0x3C0($sp)
    ctx->pc = 0x80fd20u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x80fd24: 0x7bbe03b0  lq          $fp, 0x3B0($sp)
    ctx->pc = 0x80fd24u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x80fd28: 0xdfbf03a0  ld          $ra, 0x3A0($sp)
    ctx->pc = 0x80fd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x80fd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x80FD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80FD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FD2Cu;
        // 0x80fd30: 0x27bd0440  addiu       $sp, $sp, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80FD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80FD34u;
    // 0x80fd34: 0x0  nop
    ctx->pc = 0x80fd34u;
    // NOP
}
