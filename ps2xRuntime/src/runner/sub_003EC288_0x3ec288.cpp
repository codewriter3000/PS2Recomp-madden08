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

// Function: sub_003EC288
// Address: 0x3ec288 - 0x3ec4a8
void sub_003EC288_0x3ec288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EC288_0x3ec288");
#endif

    switch (ctx->pc) {
        case 0x3ec30cu: goto label_3ec30c;
        case 0x3ec3d4u: goto label_3ec3d4;
        case 0x3ec3f0u: goto label_3ec3f0;
        case 0x3ec434u: goto label_3ec434;
        case 0x3ec460u: goto label_3ec460;
        case 0x3ec468u: goto label_3ec468;
        default: break;
    }

    ctx->pc = 0x3ec288u;

    // 0x3ec288: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x3ec288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x3ec28c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x3ec28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x3ec290: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x3ec290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x3ec294: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ec294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec298: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x3ec298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x3ec29c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ec29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec2a0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x3ec2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x3ec2a4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3ec2a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec2a8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x3ec2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x3ec2ac: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3ec2acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec2b0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x3ec2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x3ec2b4: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x3ec2b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3ec2b8: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x3ec2b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3ec2bc: 0x68c3000f  ldl         $v1, 0xF($a2)
    ctx->pc = 0x3ec2bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3ec2c0: 0x6cc30008  ldr         $v1, 0x8($a2)
    ctx->pc = 0x3ec2c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3ec2c4: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x3ec2c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3ec2c8: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x3ec2c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3ec2cc: 0x68c7001f  ldl         $a3, 0x1F($a2)
    ctx->pc = 0x3ec2ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3ec2d0: 0x6cc70018  ldr         $a3, 0x18($a2)
    ctx->pc = 0x3ec2d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3ec2d4: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x3ec2d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec2d8: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x3ec2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec2dc: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x3ec2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec2e0: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x3ec2e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec2e4: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x3ec2e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec2e8: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x3ec2e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec2ec: 0xb3a7002f  sdl         $a3, 0x2F($sp)
    ctx->pc = 0x3ec2ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec2f0: 0xb7a70028  sdr         $a3, 0x28($sp)
    ctx->pc = 0x3ec2f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec2f4: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x3ec2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x3ec2f8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x3ec2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x3ec2fc: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3EC2FCu;
    {
        const bool branch_taken_0x3ec2fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC2FCu;
        // 0x3ec300: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec2fc) {
            ctx->pc = 0x3EC35Cu;
            goto label_3ec35c;
        }
    }
    ctx->pc = 0x3EC304u;
    // 0x3ec304: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3EC304u;
    SET_GPR_U32(ctx, 31, 0x3EC30Cu);
    ctx->pc = 0x3EC308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC304u;
    // 0x3ec308: 0x2414fff9  addiu       $s4, $zero, -0x7 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3EC304u, 0x3EC30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC30Cu;
label_3ec30c:
    // 0x3ec30c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x3ec30cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x3ec310: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x3ec310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x3ec314: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x3ec314u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3ec318: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3EC318u;
    {
        const bool branch_taken_0x3ec318 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ec318) {
            ctx->pc = 0x3EC31Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EC318u;
            // 0x3ec31c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EC320u;
            goto label_3ec320;
        }
    }
    ctx->pc = 0x3EC320u;
label_3ec320:
    // 0x3ec320: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x3ec320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x3ec324: 0x3463517f  ori         $v1, $v1, 0x517F
    ctx->pc = 0x3ec324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20863);
    // 0x3ec328: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x3ec328u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ec32c: 0x2407003c  addiu       $a3, $zero, 0x3C
    ctx->pc = 0x3ec32cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x3ec330: 0x2408003c  addiu       $t0, $zero, 0x3C
    ctx->pc = 0x3ec330u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x3ec334: 0x3a00a  movz        $s4, $zero, $v1
    ctx->pc = 0x3ec334u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x3ec338: 0x2812  mflo        $a1
    ctx->pc = 0x3ec338u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x3ec33c: 0x4810  mfhi        $t1
    ctx->pc = 0x3ec33cu;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x3ec340: 0xafa90050  sw          $t1, 0x50($sp)
    ctx->pc = 0x3ec340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 9));
    // 0x3ec344: 0xa4001a  div         $zero, $a1, $a0
    ctx->pc = 0x3ec344u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3ec348: 0x1010  mfhi        $v0
    ctx->pc = 0x3ec348u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3ec34c: 0x2812  mflo        $a1
    ctx->pc = 0x3ec34cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x3ec350: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x3ec350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x3ec354: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3EC354u;
    {
        const bool branch_taken_0x3ec354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC354u;
        // 0x3ec358: 0xafa50058  sw          $a1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec354) {
            ctx->pc = 0x3EC3A4u;
            goto label_3ec3a4;
        }
    }
    ctx->pc = 0x3EC35Cu;
label_3ec35c:
    // 0x3ec35c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x3ec35cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3ec360: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x3ec360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3ec364: 0x6ba3001f  ldl         $v1, 0x1F($sp)
    ctx->pc = 0x3ec364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3ec368: 0x6fa30018  ldr         $v1, 0x18($sp)
    ctx->pc = 0x3ec368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3ec36c: 0x6ba40027  ldl         $a0, 0x27($sp)
    ctx->pc = 0x3ec36cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3ec370: 0x6fa40020  ldr         $a0, 0x20($sp)
    ctx->pc = 0x3ec370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3ec374: 0x6ba5002f  ldl         $a1, 0x2F($sp)
    ctx->pc = 0x3ec374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3ec378: 0x6fa50028  ldr         $a1, 0x28($sp)
    ctx->pc = 0x3ec378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3ec37c: 0xb3a20057  sdl         $v0, 0x57($sp)
    ctx->pc = 0x3ec37cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec380: 0xb7a20050  sdr         $v0, 0x50($sp)
    ctx->pc = 0x3ec380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec384: 0xb3a3005f  sdl         $v1, 0x5F($sp)
    ctx->pc = 0x3ec384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec388: 0xb7a30058  sdr         $v1, 0x58($sp)
    ctx->pc = 0x3ec388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec38c: 0xb3a40067  sdl         $a0, 0x67($sp)
    ctx->pc = 0x3ec38cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec390: 0xb7a40060  sdr         $a0, 0x60($sp)
    ctx->pc = 0x3ec390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec394: 0xb3a5006f  sdl         $a1, 0x6F($sp)
    ctx->pc = 0x3ec394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 111); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec398: 0xb7a50068  sdr         $a1, 0x68($sp)
    ctx->pc = 0x3ec398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 104); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec39c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x3ec39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ec3a0: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x3ec3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
label_3ec3a4:
    // 0x3ec3a4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3ec3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3ec3a8: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x3EC3A8u;
    {
        const bool branch_taken_0x3ec3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EC3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC3A8u;
        // 0x3ec3ac: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec3a8) {
            ctx->pc = 0x3EC43Cu;
            goto label_3ec43c;
        }
    }
    ctx->pc = 0x3EC3B0u;
    // 0x3ec3b0: 0x8fb10058  lw          $s1, 0x58($sp)
    ctx->pc = 0x3ec3b0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x3ec3b4: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x3ec3b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x3ec3b8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3EC3B8u;
    {
        const bool branch_taken_0x3ec3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EC3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC3B8u;
        // 0x3ec3bc: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec3b8) {
            ctx->pc = 0x3EC3DCu;
            goto label_3ec3dc;
        }
    }
    ctx->pc = 0x3EC3C0u;
    // 0x3ec3c0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ec3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ec3c4: 0x24a515a8  addiu       $a1, $a1, 0x15A8
    ctx->pc = 0x3ec3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5544));
    // 0x3ec3c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ec3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec3cc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x3EC3CCu;
    SET_GPR_U32(ctx, 31, 0x3EC3D4u);
    ctx->pc = 0x3EC3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC3CCu;
    // 0x3ec3d0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x3EC3CCu, 0x3EC3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC3D4u;
label_3ec3d4:
    // 0x3ec3d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3EC3D4u;
    {
        const bool branch_taken_0x3ec3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC3D4u;
        // 0x3ec3d8: 0x2a22000d  slti        $v0, $s1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec3d4) {
            ctx->pc = 0x3EC3F4u;
            goto label_3ec3f4;
        }
    }
    ctx->pc = 0x3EC3DCu;
label_3ec3dc:
    // 0x3ec3dc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ec3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ec3e0: 0x24a515b0  addiu       $a1, $a1, 0x15B0
    ctx->pc = 0x3ec3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5552));
    // 0x3ec3e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ec3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec3e8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x3EC3E8u;
    SET_GPR_U32(ctx, 31, 0x3EC3F0u);
    ctx->pc = 0x3EC3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC3E8u;
    // 0x3ec3ec: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x3EC3E8u, 0x3EC3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC3F0u;
label_3ec3f0:
    // 0x3ec3f0: 0x2a22000d  slti        $v0, $s1, 0xD
    ctx->pc = 0x3ec3f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
label_3ec3f4:
    // 0x3ec3f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EC3F4u;
    {
        const bool branch_taken_0x3ec3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EC3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC3F4u;
        // 0x3ec3f8: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec3f4) {
            ctx->pc = 0x3EC404u;
            goto label_3ec404;
        }
    }
    ctx->pc = 0x3EC3FCu;
    // 0x3ec3fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3EC3FCu;
    {
        const bool branch_taken_0x3ec3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC3FCu;
        // 0x3ec400: 0x2631fff4  addiu       $s1, $s1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec3fc) {
            ctx->pc = 0x3EC408u;
            goto label_3ec408;
        }
    }
    ctx->pc = 0x3EC404u;
label_3ec404:
    // 0x3ec404: 0x51880a  movz        $s1, $v0, $s1
    ctx->pc = 0x3ec404u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_3ec408:
    // 0x3ec408: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ec408u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ec40c: 0x8fa90054  lw          $t1, 0x54($sp)
    ctx->pc = 0x3ec40cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x3ec410: 0x8fab0050  lw          $t3, 0x50($sp)
    ctx->pc = 0x3ec410u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ec414: 0x24c615b8  addiu       $a2, $a2, 0x15B8
    ctx->pc = 0x3ec414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5560));
    // 0x3ec418: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x3ec418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x3ec41c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3ec41cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec420: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ec420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec424: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3ec424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec428: 0x2408003a  addiu       $t0, $zero, 0x3A
    ctx->pc = 0x3ec428u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x3ec42c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x3EC42Cu;
    SET_GPR_U32(ctx, 31, 0x3EC434u);
    ctx->pc = 0x3EC430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC42Cu;
    // 0x3ec430: 0x240a003a  addiu       $t2, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x3EC42Cu, 0x3EC434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC434u;
label_3ec434:
    // 0x3ec434: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3EC434u;
    {
        const bool branch_taken_0x3ec434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ec434) {
            ctx->pc = 0x3EC460u;
            goto label_3ec460;
        }
    }
    ctx->pc = 0x3EC43Cu;
label_3ec43c:
    // 0x3ec43c: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x3ec43cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x3ec440: 0x8fa90054  lw          $t1, 0x54($sp)
    ctx->pc = 0x3ec440u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x3ec444: 0x24c615d0  addiu       $a2, $a2, 0x15D0
    ctx->pc = 0x3ec444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5584));
    // 0x3ec448: 0x8fab0050  lw          $t3, 0x50($sp)
    ctx->pc = 0x3ec448u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ec44c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ec44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec450: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3ec450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec454: 0x2408003a  addiu       $t0, $zero, 0x3A
    ctx->pc = 0x3ec454u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x3ec458: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x3EC458u;
    SET_GPR_U32(ctx, 31, 0x3EC460u);
    ctx->pc = 0x3EC45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC458u;
    // 0x3ec45c: 0x240a003a  addiu       $t2, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x3EC458u, 0x3EC460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC460u;
label_3ec460:
    // 0x3ec460: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3EC460u;
    SET_GPR_U32(ctx, 31, 0x3EC468u);
    ctx->pc = 0x3EC464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC460u;
    // 0x3ec464: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3EC460u, 0x3EC468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC468u;
label_3ec468:
    // 0x3ec468: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x3ec468u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x3ec46c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EC46Cu;
    {
        const bool branch_taken_0x3ec46c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EC470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC46Cu;
        // 0x3ec470: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec46c) {
            ctx->pc = 0x3EC484u;
            goto label_3ec484;
        }
    }
    ctx->pc = 0x3EC474u;
    // 0x3ec474: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x3ec474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x3ec478: 0x2414fffb  addiu       $s4, $zero, -0x5
    ctx->pc = 0x3ec478u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x3ec47c: 0xa040ffff  sb          $zero, -0x1($v0)
    ctx->pc = 0x3ec47cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x3ec480: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3ec480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ec484:
    // 0x3ec484: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x3ec484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3ec488: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x3ec488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3ec48c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x3ec48cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3ec490: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x3ec490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3ec494: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x3ec494u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3ec498: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x3ec498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3ec49c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EC49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EC4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC49Cu;
        // 0x3ec4a0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EC49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EC4A4u;
    // 0x3ec4a4: 0x0  nop
    ctx->pc = 0x3ec4a4u;
    // NOP
}
