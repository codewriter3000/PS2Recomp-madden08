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

// Function: sub_00655460
// Address: 0x655460 - 0x655578
void sub_00655460_0x655460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00655460_0x655460");
#endif

    switch (ctx->pc) {
        case 0x6554d0u: goto label_6554d0;
        case 0x655538u: goto label_655538;
        case 0x65555cu: goto label_65555c;
        default: break;
    }

    ctx->pc = 0x655460u;

    // 0x655460: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x655460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x655464: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x655464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655468: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x655468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x65546c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65546cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x655470: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x655470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x655474: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x655474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655478: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x655478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x65547c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x65547cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655480: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x655480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x655484: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x655484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x655488: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x655488u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x65548c: 0x24489ed0  addiu       $t0, $v0, -0x6130
    ctx->pc = 0x65548cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x655490: 0x69030007  ldl         $v1, 0x7($t0)
    ctx->pc = 0x655490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x655494: 0x6d030000  ldr         $v1, 0x0($t0)
    ctx->pc = 0x655494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x655498: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x655498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x65549c: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x65549cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6554a0: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x6554a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6554a4: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x6554a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6554a8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6554a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6554ac: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6554acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6554b0: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x6554b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6554b4: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x6554b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6554b8: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x6554b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6554bc: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x6554bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6554c0: 0x8d030018  lw          $v1, 0x18($t0)
    ctx->pc = 0x6554c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x6554c4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6554c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6554c8: 0xc1954e0  jal         func_655380
    ctx->pc = 0x6554C8u;
    SET_GPR_U32(ctx, 31, 0x6554D0u);
    ctx->pc = 0x6554CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6554C8u;
    // 0x6554cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x655380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x655380u, 0x6554C8u, 0x6554D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6554D0u;
label_6554d0:
    // 0x6554d0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6554d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6554d4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6554D4u;
    {
        const bool branch_taken_0x6554d4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6554D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6554D4u;
        // 0x6554d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6554d4) {
            ctx->pc = 0x6554E8u;
            goto label_6554e8;
        }
    }
    ctx->pc = 0x6554DCu;
    // 0x6554dc: 0x38023  negu        $s0, $v1
    ctx->pc = 0x6554dcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x6554e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6554E0u;
    {
        const bool branch_taken_0x6554e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6554E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6554E0u;
        // 0x6554e4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6554e0) {
            ctx->pc = 0x6554ECu;
            goto label_6554ec;
        }
    }
    ctx->pc = 0x6554E8u;
label_6554e8:
    // 0x6554e8: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x6554e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6554ec:
    // 0x6554ec: 0x24022710  addiu       $v0, $zero, 0x2710
    ctx->pc = 0x6554ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x6554f0: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x6554f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6554f4: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x6554f4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6554f8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6554F8u;
    {
        const bool branch_taken_0x6554f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6554f8) {
            ctx->pc = 0x6554FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6554F8u;
            // 0x6554fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x655500u;
            goto label_655500;
        }
    }
    ctx->pc = 0x655500u;
label_655500:
    // 0x655500: 0x1812  mflo        $v1
    ctx->pc = 0x655500u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x655504: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x655504u;
    {
        const bool branch_taken_0x655504 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x655508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655504u;
        // 0x655508: 0x643818  mult        $a3, $v1, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x655504) {
            ctx->pc = 0x655514u;
            goto label_655514;
        }
    }
    ctx->pc = 0x65550Cu;
    // 0x65550c: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x65550cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x655510: 0x47380a  movz        $a3, $v0, $a3
    ctx->pc = 0x655510u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_655514:
    // 0x655514: 0x24a2fffe  addiu       $v0, $a1, -0x2
    ctx->pc = 0x655514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x655518: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x655518u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x65551c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x65551Cu;
    {
        const bool branch_taken_0x65551c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x655520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65551Cu;
        // 0x655520: 0x93a80020  lbu         $t0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65551c) {
            ctx->pc = 0x65555Cu;
            goto label_65555c;
        }
    }
    ctx->pc = 0x655524u;
    // 0x655524: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x655524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655528: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x655528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x65552c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x65552cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655530: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x655530u;
    SET_GPR_U32(ctx, 31, 0x655538u);
    ctx->pc = 0x655534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655530u;
    // 0x655534: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x655530u, 0x655538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655538u;
label_655538:
    // 0x655538: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x655538u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65553c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x65553Cu;
    {
        const bool branch_taken_0x65553c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x655540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65553Cu;
        // 0x655540: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65553c) {
            ctx->pc = 0x65555Cu;
            goto label_65555c;
        }
    }
    ctx->pc = 0x655544u;
    // 0x655544: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x655544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x655548: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x655548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x65554c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65554cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655550: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x655550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x655554: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x655554u;
    SET_GPR_U32(ctx, 31, 0x65555Cu);
    ctx->pc = 0x655558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655554u;
    // 0x655558: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x655554u, 0x65555Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65555Cu;
label_65555c:
    // 0x65555c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x65555cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x655560: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x655560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x655564: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x655564u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x655568: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x655568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65556c: 0x3e00008  jr          $ra
    ctx->pc = 0x65556Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x655570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65556Cu;
        // 0x655570: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65556Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x655574u;
    // 0x655574: 0x0  nop
    ctx->pc = 0x655574u;
    // NOP
}
