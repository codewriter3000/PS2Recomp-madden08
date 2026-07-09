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

// Function: FUN_003f82c8
// Address: 0x3f82c8 - 0x3f8470
void FUN_003f82c8_0x3f82c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f82c8_0x3f82c8");
#endif

    switch (ctx->pc) {
        case 0x3f8314u: goto label_3f8314;
        case 0x3f8338u: goto label_3f8338;
        case 0x3f8398u: goto label_3f8398;
        case 0x3f83ecu: goto label_3f83ec;
        default: break;
    }

    ctx->pc = 0x3f82c8u;

    // 0x3f82c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3f82c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3f82cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3f82ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3f82d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3f82d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3f82d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f82d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f82d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3f82d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3f82dc: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3f82dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f82e0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3f82e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3f82e4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3f82e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f82e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f82e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f82ec: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F82ECu;
    {
        const bool branch_taken_0x3f82ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F82F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F82ECu;
        // 0x3f82f0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f82ec) {
            ctx->pc = 0x3F82FCu;
            goto label_3f82fc;
        }
    }
    ctx->pc = 0x3F82F4u;
    // 0x3f82f4: 0x56000004  bnel        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F82F4u;
    {
        const bool branch_taken_0x3f82f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f82f4) {
            ctx->pc = 0x3F82F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F82F4u;
            // 0x3f82f8: 0x2406010c  addiu       $a2, $zero, 0x10C (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F8308u;
            goto label_3f8308;
        }
    }
    ctx->pc = 0x3F82FCu;
label_3f82fc:
    // 0x3f82fc: 0x3c066d69  lui         $a2, 0x6D69
    ctx->pc = 0x3f82fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28009 << 16));
    // 0x3f8300: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x3F8300u;
    {
        const bool branch_taken_0x3f8300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8300u;
        // 0x3f8304: 0x34c67373  ori         $a2, $a2, 0x7373 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29555);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8300) {
            ctx->pc = 0x3F8450u;
            goto label_3f8450;
        }
    }
    ctx->pc = 0x3F8308u;
label_3f8308:
    // 0x3f8308: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f8308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f830c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F830Cu;
    SET_GPR_U32(ctx, 31, 0x3F8314u);
    ctx->pc = 0x3F8310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F830Cu;
    // 0x3f8310: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F830Cu, 0x3F8314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8314u;
label_3f8314:
    // 0x3f8314: 0x3c066e66  lui         $a2, 0x6E66
    ctx->pc = 0x3f8314u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28262 << 16));
    // 0x3f8318: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3f8318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f831c: 0x34c66e64  ori         $a2, $a2, 0x6E64
    ctx->pc = 0x3f831cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
    // 0x3f8320: 0x1840004b  blez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x3F8320u;
    {
        const bool branch_taken_0x3f8320 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3F8324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8320u;
        // 0x3f8324: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8320) {
            ctx->pc = 0x3F8450u;
            goto label_3f8450;
        }
    }
    ctx->pc = 0x3F8328u;
    // 0x3f8328: 0x240a0060  addiu       $t2, $zero, 0x60
    ctx->pc = 0x3f8328u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x3f832c: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x3f832cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3f8330: 0x2408010c  addiu       $t0, $zero, 0x10C
    ctx->pc = 0x3f8330u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x3f8334: 0x682818  mult        $a1, $v1, $t0
    ctx->pc = 0x3f8334u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_3f8338:
    // 0x3f8338: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3f8338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3f833c: 0x24670001  addiu       $a3, $v1, 0x1
    ctx->pc = 0x3f833cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3f8340: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3f8340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3f8344: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x3f8344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3f8348: 0x8a2018  mult        $a0, $a0, $t2
    ctx->pc = 0x3f8348u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3f834c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x3f834cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x3f8350: 0x691818  mult        $v1, $v1, $t1
    ctx->pc = 0x3f8350u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f8354: 0x24420114  addiu       $v0, $v0, 0x114
    ctx->pc = 0x3f8354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 276));
    // 0x3f8358: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3f8358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3f835c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3f835cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3f8360: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3f8360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3f8364: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x3f8364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3f8368: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3f8368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3f836c: 0x54730032  bnel        $v1, $s3, . + 4 + (0x32 << 2)
    ctx->pc = 0x3F836Cu;
    {
        const bool branch_taken_0x3f836c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x3f836c) {
            ctx->pc = 0x3F8370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F836Cu;
            // 0x3f8370: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F8438u;
            goto label_3f8438;
        }
    }
    ctx->pc = 0x3F8374u;
    // 0x3f8374: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x3f8374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f8378: 0x5452002f  bnel        $v0, $s2, . + 4 + (0x2F << 2)
    ctx->pc = 0x3F8378u;
    {
        const bool branch_taken_0x3f8378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x3f8378) {
            ctx->pc = 0x3F837Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8378u;
            // 0x3f837c: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F8438u;
            goto label_3f8438;
        }
    }
    ctx->pc = 0x3F8380u;
    // 0x3f8380: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3f8380u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8384: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f8384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8388: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x3f8388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x3f838c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3f838cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3f8390: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3F8390u;
    {
        const bool branch_taken_0x3f8390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8390u;
        // 0x3f8394: 0x24620100  addiu       $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8390) {
            ctx->pc = 0x3F83ECu;
            goto label_3f83ec;
        }
    }
    ctx->pc = 0x3F8398u;
label_3f8398:
    // 0x3f8398: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x3f8398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3f839c: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x3f839cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3f83a0: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x3f83a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3f83a4: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x3f83a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3f83a8: 0x686b0017  ldl         $t3, 0x17($v1)
    ctx->pc = 0x3f83a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x3f83ac: 0x6c6b0010  ldr         $t3, 0x10($v1)
    ctx->pc = 0x3f83acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x3f83b0: 0x686c001f  ldl         $t4, 0x1F($v1)
    ctx->pc = 0x3f83b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x3f83b4: 0x6c6c0018  ldr         $t4, 0x18($v1)
    ctx->pc = 0x3f83b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x3f83b8: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x3f83b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f83bc: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x3f83bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f83c0: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x3f83c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f83c4: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x3f83c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f83c8: 0xb08b0017  sdl         $t3, 0x17($a0)
    ctx->pc = 0x3f83c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f83cc: 0xb48b0010  sdr         $t3, 0x10($a0)
    ctx->pc = 0x3f83ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f83d0: 0xb08c001f  sdl         $t4, 0x1F($a0)
    ctx->pc = 0x3f83d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f83d4: 0xb48c0018  sdr         $t4, 0x18($a0)
    ctx->pc = 0x3f83d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f83d8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3f83d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3f83dc: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3F83DCu;
    {
        const bool branch_taken_0x3f83dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F83E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F83DCu;
        // 0x3f83e0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f83dc) {
            ctx->pc = 0x3F8398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f8398;
        }
    }
    ctx->pc = 0x3F83E4u;
    // 0x3f83e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3F83E4u;
    {
        const bool branch_taken_0x3f83e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f83e4) {
            ctx->pc = 0x3F8418u;
            goto label_3f8418;
        }
    }
    ctx->pc = 0x3F83ECu;
label_3f83ec:
    // 0x3f83ec: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x3f83ecu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3f83f0: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x3f83f0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3f83f4: 0xdc6b0010  ld          $t3, 0x10($v1)
    ctx->pc = 0x3f83f4u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3f83f8: 0xdc6c0018  ld          $t4, 0x18($v1)
    ctx->pc = 0x3f83f8u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3f83fc: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x3f83fcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x3f8400: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x3f8400u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x3f8404: 0xfc8b0010  sd          $t3, 0x10($a0)
    ctx->pc = 0x3f8404u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 11));
    // 0x3f8408: 0xfc8c0018  sd          $t4, 0x18($a0)
    ctx->pc = 0x3f8408u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 12));
    // 0x3f840c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3f840cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3f8410: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F8410u;
    {
        const bool branch_taken_0x3f8410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F8414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8410u;
        // 0x3f8414: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8410) {
            ctx->pc = 0x3F83ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f83ec;
        }
    }
    ctx->pc = 0x3F8418u;
label_3f8418:
    // 0x3f8418: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x3f8418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3f841c: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x3f841cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3f8420: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x3f8420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3f8424: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x3f8424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f8428: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x3f8428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f842c: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x3f842cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x3f8430: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3f8430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8434: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3f8434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3f8438:
    // 0x3f8438: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x3f8438u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f843c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x3f843cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3f8440: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F8440u;
    {
        const bool branch_taken_0x3f8440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f8440) {
            ctx->pc = 0x3F8444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8440u;
            // 0x3f8444: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F8454u;
            goto label_3f8454;
        }
    }
    ctx->pc = 0x3F8448u;
    // 0x3f8448: 0x14c0ffbb  bnez        $a2, . + 4 + (-0x45 << 2)
    ctx->pc = 0x3F8448u;
    {
        const bool branch_taken_0x3f8448 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8448u;
        // 0x3f844c: 0x682818  mult        $a1, $v1, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8448) {
            ctx->pc = 0x3F8338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f8338;
        }
    }
    ctx->pc = 0x3F8450u;
label_3f8450:
    // 0x3f8450: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3f8450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3f8454:
    // 0x3f8454: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x3f8454u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8458: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3f8458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f845c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3f845cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f8460: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3f8460u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f8464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f8464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f8468: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8468u;
        // 0x3f846c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8470u;
}
