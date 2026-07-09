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

// Function: FUN_006393a0
// Address: 0x6393a0 - 0x639530
void FUN_006393a0_0x6393a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006393a0_0x6393a0");
#endif

    switch (ctx->pc) {
        case 0x639400u: goto label_639400;
        case 0x639408u: goto label_639408;
        case 0x639440u: goto label_639440;
        case 0x639464u: goto label_639464;
        case 0x6394c8u: goto label_6394c8;
        default: break;
    }

    ctx->pc = 0x6393a0u;

    // 0x6393a0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x6393a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x6393a4: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x6393a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x6393a8: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x6393a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x6393ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6393acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6393b0: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x6393b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x6393b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6393b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6393b8: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x6393b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x6393bc: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x6393bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6393c0: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x6393c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x6393c4: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x6393c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6393c8: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x6393c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x6393cc: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x6393ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x6393d0: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x6393d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x6393d4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x6393d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x6393d8: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x6393d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6393dc: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x6393dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6393e0: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x6393e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6393e4: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x6393e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6393e8: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x6393e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6393ec: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x6393ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6393f0: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x6393f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6393f4: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x6393f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6393f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6393f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6393fc: 0x0  nop
    ctx->pc = 0x6393fcu;
    // NOP
label_639400:
    // 0x639400: 0xc18e83e  jal         func_63A0F8
    ctx->pc = 0x639400u;
    SET_GPR_U32(ctx, 31, 0x639408u);
    ctx->pc = 0x639404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639400u;
    // 0x639404: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A0F8u, 0x639400u, 0x639408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639408u;
label_639408:
    // 0x639408: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x639408u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x63940c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x63940cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x639410: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x639410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x639414: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x639414u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x639418: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x639418u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x63941c: 0x2e020015  sltiu       $v0, $s0, 0x15
    ctx->pc = 0x63941cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x639420: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x639420u;
    {
        const bool branch_taken_0x639420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x639424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639420u;
        // 0x639424: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639420) {
            ctx->pc = 0x639400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_639400;
        }
    }
    ctx->pc = 0x639428u;
    // 0x639428: 0x3c17008c  lui         $s7, 0x8C
    ctx->pc = 0x639428u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
    // 0x63942c: 0x27b30088  addiu       $s3, $sp, 0x88
    ctx->pc = 0x63942cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x639430: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x639430u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x639434: 0x34168000  ori         $s6, $zero, 0x8000
    ctx->pc = 0x639434u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x639438: 0x3c15008c  lui         $s5, 0x8C
    ctx->pc = 0x639438u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)140 << 16));
    // 0x63943c: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x63943cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_639440:
    // 0x639440: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x639440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639444: 0x26e538c0  addiu       $a1, $s7, 0x38C0
    ctx->pc = 0x639444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 14528));
    // 0x639448: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x639448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63944c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x63944cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639450: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x639450u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x639454: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x639454u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639458: 0x27aa0084  addiu       $t2, $sp, 0x84
    ctx->pc = 0x639458u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x63945c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63945Cu;
    SET_GPR_U32(ctx, 31, 0x639464u);
    ctx->pc = 0x639460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63945Cu;
    // 0x639460: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63945Cu, 0x639464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639464u;
label_639464:
    // 0x639464: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x639464u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639468: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x639468u;
    {
        const bool branch_taken_0x639468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x639468) {
            ctx->pc = 0x6394D4u;
            goto label_6394d4;
        }
    }
    ctx->pc = 0x639470u;
    // 0x639470: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x639470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x639474: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x639474u;
    {
        const bool branch_taken_0x639474 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x639474) {
            ctx->pc = 0x639478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x639474u;
            // 0x639478: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x63947Cu;
            goto label_63947c;
        }
    }
    ctx->pc = 0x63947Cu;
label_63947c:
    // 0x63947c: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x63947cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x639480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x639480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639484: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x639484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x639488: 0x8faa0080  lw          $t2, 0x80($sp)
    ctx->pc = 0x639488u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x63948c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x63948cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x639490: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x639490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x639494: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x639494u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x639498: 0x26a536a0  addiu       $a1, $s5, 0x36A0
    ctx->pc = 0x639498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 13984));
    // 0x63949c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x63949cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6394a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6394a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6394a4: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x6394a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6394a8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6394a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6394ac: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x6394acu;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6394b0: 0x1012  mflo        $v0
    ctx->pc = 0x6394b0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6394b4: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x6394b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x6394b8: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x6394b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x6394bc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6394bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6394c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6394C0u;
    SET_GPR_U32(ctx, 31, 0x6394C8u);
    ctx->pc = 0x6394C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6394C0u;
    // 0x6394c4: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6394C0u, 0x6394C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6394C8u;
label_6394c8:
    // 0x6394c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6394c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6394cc: 0x5060ffdc  beql        $v1, $zero, . + 4 + (-0x24 << 2)
    ctx->pc = 0x6394CCu;
    {
        const bool branch_taken_0x6394cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6394cc) {
            ctx->pc = 0x6394D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6394CCu;
            // 0x6394d0: 0xafb30000  sw          $s3, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x639440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_639440;
        }
    }
    ctx->pc = 0x6394D4u;
label_6394d4:
    // 0x6394d4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6394D4u;
    {
        const bool branch_taken_0x6394d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6394D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6394D4u;
        // 0x6394d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6394d4) {
            ctx->pc = 0x6394F8u;
            goto label_6394f8;
        }
    }
    ctx->pc = 0x6394DCu;
    // 0x6394dc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6394dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6394e0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6394E0u;
    {
        const bool branch_taken_0x6394e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6394E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6394E0u;
        // 0x6394e4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6394e0) {
            ctx->pc = 0x6394F8u;
            goto label_6394f8;
        }
    }
    ctx->pc = 0x6394E8u;
    // 0x6394e8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6394E8u;
    {
        const bool branch_taken_0x6394e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6394ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6394E8u;
        // 0x6394ec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6394e8) {
            ctx->pc = 0x6394F8u;
            goto label_6394f8;
        }
    }
    ctx->pc = 0x6394F0u;
    // 0x6394f0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6394F0u;
    {
        const bool branch_taken_0x6394f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6394F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6394F0u;
        // 0x6394f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6394f0) {
            ctx->pc = 0x639500u;
            goto label_639500;
        }
    }
    ctx->pc = 0x6394F8u;
label_6394f8:
    // 0x6394f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6394f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6394fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6394fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_639500:
    // 0x639500: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x639500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x639504: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x639504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x639508: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x639508u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x63950c: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x63950cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x639510: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x639510u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x639514: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x639514u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x639518: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x639518u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x63951c: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x63951cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x639520: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x639520u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x639524: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x639524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x639528: 0x3e00008  jr          $ra
    ctx->pc = 0x639528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639528u;
        // 0x63952c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x639528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x639530u;
}
