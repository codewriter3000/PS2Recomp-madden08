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

// Function: FUN_00292780
// Address: 0x292780 - 0x2928f0
void FUN_00292780_0x292780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00292780_0x292780");
#endif

    switch (ctx->pc) {
        case 0x292800u: goto label_292800;
        case 0x292898u: goto label_292898;
        case 0x2928acu: goto label_2928ac;
        default: break;
    }

    ctx->pc = 0x292780u;

    // 0x292780: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x292780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x292784: 0x8f82f908  lw          $v0, -0x6F8($gp)
    ctx->pc = 0x292784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965512)));
    // 0x292788: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x292788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x29278c: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x29278cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292790: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x292790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x292794: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x292794u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292798: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x292798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x29279c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x29279cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2927a0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2927a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2927a4: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x2927a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2927a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2927a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2927ac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2927acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2927b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2927b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2927b4: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2927B4u;
    {
        const bool branch_taken_0x2927b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2927B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2927B4u;
        // 0x2927b8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2927b4) {
            ctx->pc = 0x2928B4u;
            goto label_2928b4;
        }
    }
    ctx->pc = 0x2927BCu;
    // 0x2927bc: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x2927bcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    // 0x2927c0: 0x49880  sll         $s3, $a0, 2
    ctx->pc = 0x2927c0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2927c4: 0x26505cd0  addiu       $s0, $s2, 0x5CD0
    ctx->pc = 0x2927c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 23760));
    // 0x2927c8: 0x588c0  sll         $s1, $a1, 3
    ctx->pc = 0x2927c8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2927cc: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x2927ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x2927d0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2927d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2927d4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2927d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2927d8: 0x24635d00  addiu       $v1, $v1, 0x5D00
    ctx->pc = 0x2927d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23808));
    // 0x2927dc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2927dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2927e0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2927e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2927e4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2927e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2927e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2927e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2927ec: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2927ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2927f0: 0x24a57568  addiu       $a1, $a1, 0x7568
    ctx->pc = 0x2927f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30056));
    // 0x2927f4: 0xa4690004  sh          $t1, 0x4($v1)
    ctx->pc = 0x2927f4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x885D04u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885D04u, _value); } while (0);
    // 0x2927f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2927F8u;
    SET_GPR_U32(ctx, 31, 0x292800u);
    ctx->pc = 0x2927FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2927F8u;
    // 0x2927fc: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2927F8u, 0x292800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292800u;
label_292800:
    // 0x292800: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x292800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x292804: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x292804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292808: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x292808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x29280c: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x29280cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x292810: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x292810u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x292814: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x292814u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292818: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x292818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x29281c: 0x2484aa00  addiu       $a0, $a0, -0x5600
    ctx->pc = 0x29281cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945280));
    // 0x292820: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x292820u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x292824: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x292824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x292828: 0x9043000a  lbu         $v1, 0xA($v0)
    ctx->pc = 0x292828u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x29282c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x29282Cu;
    {
        const bool branch_taken_0x29282c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x292830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29282Cu;
        // 0x292830: 0x26435cd0  addiu       $v1, $s2, 0x5CD0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 23760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29282c) {
            ctx->pc = 0x292860u;
            goto label_292860;
        }
    }
    ctx->pc = 0x292834u;
    // 0x292834: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x292834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x292838: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x292838u;
    {
        const bool branch_taken_0x292838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292838u;
        // 0x29283c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292838) {
            ctx->pc = 0x292864u;
            goto label_292864;
        }
    }
    ctx->pc = 0x292840u;
    // 0x292840: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x292840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x292844: 0x2446d0c8  addiu       $a2, $v0, -0x2F38
    ctx->pc = 0x292844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955208));
    // 0x292848: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x292848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x29284c: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x29284cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x292850: 0xaa830003  swl         $v1, 0x3($s4)
    ctx->pc = 0x292850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x292854: 0xba830000  swr         $v1, 0x0($s4)
    ctx->pc = 0x292854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x292858: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x292858u;
    {
        const bool branch_taken_0x292858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292858u;
        // 0x29285c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292858) {
            ctx->pc = 0x2928D0u;
            goto label_2928d0;
        }
    }
    ctx->pc = 0x292860u;
label_292860:
    // 0x292860: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x292860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_292864:
    // 0x292864: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x292864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x292868: 0x24e4aa00  addiu       $a0, $a3, -0x5600
    ctx->pc = 0x292868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945280));
    // 0x29286c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x29286cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x292870: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x292870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x292874: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x292874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x292878: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x292878u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x29287c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29287cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x292880: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x292880u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x292884: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x292884u;
    {
        const bool branch_taken_0x292884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x292888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292884u;
        // 0x292888: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292884) {
            ctx->pc = 0x2928A0u;
            goto label_2928a0;
        }
    }
    ctx->pc = 0x29288Cu;
    // 0x29288c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29288cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292890: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x292890u;
    SET_GPR_U32(ctx, 31, 0x292898u);
    ctx->pc = 0x292894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292890u;
    // 0x292894: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x292890u, 0x292898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292898u;
label_292898:
    // 0x292898: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x292898u;
    {
        const bool branch_taken_0x292898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292898u;
        // 0x29289c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292898) {
            ctx->pc = 0x2928D0u;
            goto label_2928d0;
        }
    }
    ctx->pc = 0x2928A0u;
label_2928a0:
    // 0x2928a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2928a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2928a4: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x2928A4u;
    SET_GPR_U32(ctx, 31, 0x2928ACu);
    ctx->pc = 0x2928A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2928A4u;
    // 0x2928a8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x2928A4u, 0x2928ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2928ACu;
label_2928ac:
    // 0x2928ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2928ACu;
    {
        const bool branch_taken_0x2928ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2928B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2928ACu;
        // 0x2928b0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2928ac) {
            ctx->pc = 0x2928D0u;
            goto label_2928d0;
        }
    }
    ctx->pc = 0x2928B4u;
label_2928b4:
    // 0x2928b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2928b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2928b8: 0x2446d0b0  addiu       $a2, $v0, -0x2F50
    ctx->pc = 0x2928b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955184));
    // 0x2928bc: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2928bcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D0B0u));
    // 0x2928c0: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x2928c0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D0B1u));
    // 0x2928c4: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x2928c4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2928c8: 0xa2840001  sb          $a0, 0x1($s4)
    ctx->pc = 0x2928c8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2928cc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2928ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2928d0:
    // 0x2928d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2928d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2928d4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2928d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2928d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2928d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2928dc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2928dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2928e0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2928e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2928e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2928e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2928e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2928E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2928ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2928E8u;
        // 0x2928ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2928E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2928F0u;
}
