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

// Function: sub_002FE2B8
// Address: 0x2fe2b8 - 0x2fe518
void sub_002FE2B8_0x2fe2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FE2B8_0x2fe2b8");
#endif

    switch (ctx->pc) {
        case 0x2fe3c0u: goto label_2fe3c0;
        case 0x2fe430u: goto label_2fe430;
        case 0x2fe4bcu: goto label_2fe4bc;
        case 0x2fe4c4u: goto label_2fe4c4;
        case 0x2fe4ccu: goto label_2fe4cc;
        default: break;
    }

    ctx->pc = 0x2fe2b8u;

    // 0x2fe2b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2fe2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2fe2bc: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2fe2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2fe2c0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2fe2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2fe2c4: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x2fe2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x2fe2c8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2fe2c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe2cc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2fe2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2fe2d0: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x2fe2d0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2fe2d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2fe2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2fe2d8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2fe2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2fe2dc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2fe2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe2e0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2fe2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2fe2e4: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x2fe2e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2fe2e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2fe2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2fe2ec: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x2fe2ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2fe2f0: 0x246b9340  addiu       $t3, $v1, -0x6CC0
    ctx->pc = 0x2fe2f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939456));
    // 0x2fe2f4: 0x69680007  ldl         $t0, 0x7($t3)
    ctx->pc = 0x2fe2f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x2fe2f8: 0x6d680000  ldr         $t0, 0x0($t3)
    ctx->pc = 0x2fe2f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x2fe2fc: 0x6969000f  ldl         $t1, 0xF($t3)
    ctx->pc = 0x2fe2fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x2fe300: 0x6d690008  ldr         $t1, 0x8($t3)
    ctx->pc = 0x2fe300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x2fe304: 0xb3a80007  sdl         $t0, 0x7($sp)
    ctx->pc = 0x2fe304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2fe308: 0xb7a80000  sdr         $t0, 0x0($sp)
    ctx->pc = 0x2fe308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2fe30c: 0xb3a9000f  sdl         $t1, 0xF($sp)
    ctx->pc = 0x2fe30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2fe310: 0xb7a90008  sdr         $t1, 0x8($sp)
    ctx->pc = 0x2fe310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2fe314: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2FE314u;
    {
        const bool branch_taken_0x2fe314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe314) {
            ctx->pc = 0x2FE318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE314u;
            // 0x2fe318: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE31Cu;
            goto label_2fe31c;
        }
    }
    ctx->pc = 0x2FE31Cu;
label_2fe31c:
    // 0x2fe31c: 0x2812  mflo        $a1
    ctx->pc = 0x2fe31cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x2fe320: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2fe320u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe324: 0x2a620013  slti        $v0, $s3, 0x13
    ctx->pc = 0x2fe324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x2fe328: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2FE328u;
    {
        const bool branch_taken_0x2fe328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE328u;
        // 0x2fe32c: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe328) {
            ctx->pc = 0x2FE364u;
            goto label_2fe364;
        }
    }
    ctx->pc = 0x2FE330u;
    // 0x2fe330: 0x2663ffed  addiu       $v1, $s3, -0x13
    ctx->pc = 0x2fe330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967277));
    // 0x2fe334: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2fe334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fe338: 0x4620001  bltzl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2FE338u;
    {
        const bool branch_taken_0x2fe338 = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x2fe338) {
            ctx->pc = 0x2FE33Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE338u;
            // 0x2fe33c: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE340u;
            goto label_2fe340;
        }
    }
    ctx->pc = 0x2FE340u;
label_2fe340:
    // 0x2fe340: 0x283202a  slt         $a0, $s4, $v1
    ctx->pc = 0x2fe340u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2fe344: 0x24620003  addiu       $v0, $v1, 0x3
    ctx->pc = 0x2fe344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x2fe348: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x2fe348u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x2fe34c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2fe34cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2fe350: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2fe350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2fe354: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2fe354u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2fe358: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x2fe358u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2fe35c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2FE35Cu;
    {
        const bool branch_taken_0x2fe35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE35Cu;
        // 0x2fe360: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe35c) {
            ctx->pc = 0x2FE38Cu;
            goto label_2fe38c;
        }
    }
    ctx->pc = 0x2FE364u;
label_2fe364:
    // 0x2fe364: 0x2662ffed  addiu       $v0, $s3, -0x13
    ctx->pc = 0x2fe364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967277));
    // 0x2fe368: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2FE368u;
    {
        const bool branch_taken_0x2fe368 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x2fe368) {
            ctx->pc = 0x2FE36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE368u;
            // 0x2fe36c: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE370u;
            goto label_2fe370;
        }
    }
    ctx->pc = 0x2FE370u;
label_2fe370:
    // 0x2fe370: 0x282202a  slt         $a0, $s4, $v0
    ctx->pc = 0x2fe370u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2fe374: 0x24430003  addiu       $v1, $v0, 0x3
    ctx->pc = 0x2fe374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x2fe378: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x2fe378u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x2fe37c: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x2fe37cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x2fe380: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2fe380u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2fe384: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2fe384u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2fe388: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2fe388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2fe38c:
    // 0x2fe38c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2fe38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2fe390: 0x3a31821  addu        $v1, $sp, $v1
    ctx->pc = 0x2fe390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x2fe394: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x2fe394u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2fe398: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2FE398u;
    {
        const bool branch_taken_0x2fe398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe398) {
            ctx->pc = 0x2FE39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE398u;
            // 0x2fe39c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE3A0u;
            goto label_2fe3a0;
        }
    }
    ctx->pc = 0x2FE3A0u;
label_2fe3a0:
    // 0x2fe3a0: 0x8c740000  lw          $s4, 0x0($v1)
    ctx->pc = 0x2fe3a0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2fe3a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fe3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fe3a8: 0x2010  mfhi        $a0
    ctx->pc = 0x2fe3a8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2fe3ac: 0x14c20007  bne         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FE3ACu;
    {
        const bool branch_taken_0x2fe3ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FE3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE3ACu;
        // 0x2fe3b0: 0x2049823  subu        $s3, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe3ac) {
            ctx->pc = 0x2FE3CCu;
            goto label_2fe3cc;
        }
    }
    ctx->pc = 0x2FE3B4u;
    // 0x2fe3b4: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x2fe3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe3b8: 0xc0bf834  jal         func_2FE0D0
    ctx->pc = 0x2FE3B8u;
    SET_GPR_U32(ctx, 31, 0x2FE3C0u);
    ctx->pc = 0x2FE3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE3B8u;
    // 0x2fe3bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE0D0u, 0x2FE3B8u, 0x2FE3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE3C0u;
label_2fe3c0:
    // 0x2fe3c0: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x2fe3c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2fe3c4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2FE3C4u;
    {
        const bool branch_taken_0x2fe3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE3C4u;
        // 0x2fe3c8: 0x2403001d  addiu       $v1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe3c4) {
            ctx->pc = 0x2FE438u;
            goto label_2fe438;
        }
    }
    ctx->pc = 0x2FE3CCu;
label_2fe3cc:
    // 0x2fe3cc: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x2fe3ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x2fe3d0: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2FE3D0u;
    {
        const bool branch_taken_0x2fe3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FE3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE3D0u;
        // 0x2fe3d4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe3d0) {
            ctx->pc = 0x2FE43Cu;
            goto label_2fe43c;
        }
    }
    ctx->pc = 0x2FE3D8u;
    // 0x2fe3d8: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE3D8u;
    {
        const bool branch_taken_0x2fe3d8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FE3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE3D8u;
        // 0x2fe3dc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe3d8) {
            ctx->pc = 0x2FE3E8u;
            goto label_2fe3e8;
        }
    }
    ctx->pc = 0x2FE3E0u;
    // 0x2fe3e0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2FE3E0u;
    {
        const bool branch_taken_0x2fe3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE3E0u;
        // 0x2fe3e4: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe3e0) {
            ctx->pc = 0x2FE43Cu;
            goto label_2fe43c;
        }
    }
    ctx->pc = 0x2FE3E8u;
label_2fe3e8:
    // 0x2fe3e8: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE3E8u;
    {
        const bool branch_taken_0x2fe3e8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FE3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE3E8u;
        // 0x2fe3ec: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe3e8) {
            ctx->pc = 0x2FE3F8u;
            goto label_2fe3f8;
        }
    }
    ctx->pc = 0x2FE3F0u;
    // 0x2fe3f0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2FE3F0u;
    {
        const bool branch_taken_0x2fe3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE3F0u;
        // 0x2fe3f4: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe3f0) {
            ctx->pc = 0x2FE43Cu;
            goto label_2fe43c;
        }
    }
    ctx->pc = 0x2FE3F8u;
label_2fe3f8:
    // 0x2fe3f8: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE3F8u;
    {
        const bool branch_taken_0x2fe3f8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE3F8u;
        // 0x2fe3fc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe3f8) {
            ctx->pc = 0x2FE408u;
            goto label_2fe408;
        }
    }
    ctx->pc = 0x2FE400u;
    // 0x2fe400: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2FE400u;
    {
        const bool branch_taken_0x2fe400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE400u;
        // 0x2fe404: 0x2407000b  addiu       $a3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe400) {
            ctx->pc = 0x2FE43Cu;
            goto label_2fe43c;
        }
    }
    ctx->pc = 0x2FE408u;
label_2fe408:
    // 0x2fe408: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE408u;
    {
        const bool branch_taken_0x2fe408 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FE40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE408u;
        // 0x2fe40c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe408) {
            ctx->pc = 0x2FE418u;
            goto label_2fe418;
        }
    }
    ctx->pc = 0x2FE410u;
    // 0x2fe410: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE410u;
    {
        const bool branch_taken_0x2fe410 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x2fe410) {
            ctx->pc = 0x2FE420u;
            goto label_2fe420;
        }
    }
    ctx->pc = 0x2FE418u;
label_2fe418:
    // 0x2fe418: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2FE418u;
    {
        const bool branch_taken_0x2fe418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE418u;
        // 0x2fe41c: 0x24070007  addiu       $a3, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe418) {
            ctx->pc = 0x2FE43Cu;
            goto label_2fe43c;
        }
    }
    ctx->pc = 0x2FE420u;
label_2fe420:
    // 0x2fe420: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FE420u;
    {
        const bool branch_taken_0x2fe420 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FE424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE420u;
        // 0x2fe424: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe420) {
            ctx->pc = 0x2FE43Cu;
            goto label_2fe43c;
        }
    }
    ctx->pc = 0x2FE428u;
    // 0x2fe428: 0xc0bf834  jal         func_2FE0D0
    ctx->pc = 0x2FE428u;
    SET_GPR_U32(ctx, 31, 0x2FE430u);
    ctx->pc = 0x2FE42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE428u;
    // 0x2fe42c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE0D0u, 0x2FE428u, 0x2FE430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE430u;
label_2fe430:
    // 0x2fe430: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x2fe430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2fe434: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x2fe434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2fe438:
    // 0x2fe438: 0x62380b  movn        $a3, $v1, $v0
    ctx->pc = 0x2fe438u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_2fe43c:
    // 0x2fe43c: 0x680002d  bltz        $s4, . + 4 + (0x2D << 2)
    ctx->pc = 0x2FE43Cu;
    {
        const bool branch_taken_0x2fe43c = (GPR_S32(ctx, 20) < 0);
        ctx->pc = 0x2FE440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE43Cu;
        // 0x2fe440: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe43c) {
            ctx->pc = 0x2FE4F4u;
            goto label_2fe4f4;
        }
    }
    ctx->pc = 0x2FE444u;
    // 0x2fe444: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FE444u;
    {
        const bool branch_taken_0x2fe444 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x2FE448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE444u;
        // 0x2fe448: 0x227102a  slt         $v0, $s1, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe444) {
            ctx->pc = 0x2FE454u;
            goto label_2fe454;
        }
    }
    ctx->pc = 0x2FE44Cu;
    // 0x2fe44c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2FE44Cu;
    {
        const bool branch_taken_0x2fe44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE44Cu;
        // 0x2fe450: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe44c) {
            ctx->pc = 0x2FE4F4u;
            goto label_2fe4f4;
        }
    }
    ctx->pc = 0x2FE454u;
label_2fe454:
    // 0x2fe454: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2FE454u;
    {
        const bool branch_taken_0x2fe454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE454u;
        // 0x2fe458: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe454) {
            ctx->pc = 0x2FE47Cu;
            goto label_2fe47c;
        }
    }
    ctx->pc = 0x2FE45Cu;
    // 0x2fe45c: 0xf11823  subu        $v1, $a3, $s1
    ctx->pc = 0x2fe45cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x2fe460: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2fe460u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2fe464: 0x24e40007  addiu       $a0, $a3, 0x7
    ctx->pc = 0x2fe464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x2fe468: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2FE468u;
    {
        const bool branch_taken_0x2fe468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe468) {
            ctx->pc = 0x2FE46Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE468u;
            // 0x2fe46c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE470u;
            goto label_2fe470;
        }
    }
    ctx->pc = 0x2FE470u;
label_2fe470:
    // 0x2fe470: 0x2810  mfhi        $a1
    ctx->pc = 0x2fe470u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2fe474: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2FE474u;
    {
        const bool branch_taken_0x2fe474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE474u;
        // 0x2fe478: 0x851023  subu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe474) {
            ctx->pc = 0x2FE480u;
            goto label_2fe480;
        }
    }
    ctx->pc = 0x2FE47Cu;
label_2fe47c:
    // 0x2fe47c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2fe47cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fe480:
    // 0x2fe480: 0x479023  subu        $s2, $v0, $a3
    ctx->pc = 0x2fe480u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2fe484: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x2fe484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2fe488: 0x251001a  div         $zero, $s2, $s1
    ctx->pc = 0x2fe488u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2fe48c: 0x2138023  subu        $s0, $s0, $s3
    ctx->pc = 0x2fe48cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x2fe490: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x2fe490u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2fe494: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2fe494u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2fe498: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x2fe498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x2fe49c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2fe49cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2fe4a0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2FE4A0u;
    {
        const bool branch_taken_0x2fe4a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe4a0) {
            ctx->pc = 0x2FE4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE4A0u;
            // 0x2fe4a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE4A8u;
            goto label_2fe4a8;
        }
    }
    ctx->pc = 0x2FE4A8u;
label_2fe4a8:
    // 0x2fe4a8: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x2fe4a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x2fe4ac: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x2fe4acu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x2fe4b0: 0x1010  mfhi        $v0
    ctx->pc = 0x2fe4b0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2fe4b4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x2FE4B4u;
    SET_GPR_U32(ctx, 31, 0x2FE4BCu);
    ctx->pc = 0x2FE4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE4B4u;
    // 0x2fe4b8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x2FE4B4u, 0x2FE4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE4BCu;
label_2fe4bc:
    // 0x2fe4bc: 0xc1e1ed4  jal         func_787B50
    ctx->pc = 0x2FE4BCu;
    SET_GPR_U32(ctx, 31, 0x2FE4C4u);
    ctx->pc = 0x2FE4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE4BCu;
    // 0x2fe4c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x787B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787B50u, 0x2FE4BCu, 0x2FE4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE4C4u;
label_2fe4c4:
    // 0x2fe4c4: 0xc1e0ea8  jal         func_783AA0
    ctx->pc = 0x2FE4C4u;
    SET_GPR_U32(ctx, 31, 0x2FE4CCu);
    ctx->pc = 0x2FE4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE4C4u;
    // 0x2fe4c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783AA0u, 0x2FE4C4u, 0x2FE4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE4CCu;
label_2fe4cc:
    // 0x2fe4cc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2fe4ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2fe4d0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2fe4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2fe4d4: 0x211001a  div         $zero, $s0, $s1
    ctx->pc = 0x2fe4d4u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2fe4d8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2fe4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2fe4dc: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2FE4DCu;
    {
        const bool branch_taken_0x2fe4dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe4dc) {
            ctx->pc = 0x2FE4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE4DCu;
            // 0x2fe4e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE4E4u;
            goto label_2fe4e4;
        }
    }
    ctx->pc = 0x2FE4E4u;
label_2fe4e4:
    // 0x2fe4e4: 0x1810  mfhi        $v1
    ctx->pc = 0x2fe4e4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2fe4e8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x2fe4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2fe4ec: 0x71001a  div         $zero, $v1, $s1
    ctx->pc = 0x2fe4ecu;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2fe4f0: 0x1010  mfhi        $v0
    ctx->pc = 0x2fe4f0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_2fe4f4:
    // 0x2fe4f4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2fe4f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2fe4f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2fe4f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2fe4fc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2fe4fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fe500: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2fe500u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fe504: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2fe504u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fe508: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2fe508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fe50c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE50Cu;
        // 0x2fe510: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE514u;
    // 0x2fe514: 0x0  nop
    ctx->pc = 0x2fe514u;
    // NOP
}
