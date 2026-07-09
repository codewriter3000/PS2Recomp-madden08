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

// Function: FUN_006f56e0
// Address: 0x6f56e0 - 0x6f57c0
void FUN_006f56e0_0x6f56e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f56e0_0x6f56e0");
#endif

    switch (ctx->pc) {
        case 0x6f56e0u: goto label_6f56e0;
        case 0x6f56e4u: goto label_6f56e4;
        case 0x6f56e8u: goto label_6f56e8;
        case 0x6f56ecu: goto label_6f56ec;
        case 0x6f56f0u: goto label_6f56f0;
        case 0x6f56f4u: goto label_6f56f4;
        case 0x6f56f8u: goto label_6f56f8;
        case 0x6f56fcu: goto label_6f56fc;
        case 0x6f5700u: goto label_6f5700;
        case 0x6f5704u: goto label_6f5704;
        case 0x6f5708u: goto label_6f5708;
        case 0x6f570cu: goto label_6f570c;
        case 0x6f5710u: goto label_6f5710;
        case 0x6f5714u: goto label_6f5714;
        case 0x6f5718u: goto label_6f5718;
        case 0x6f571cu: goto label_6f571c;
        case 0x6f5720u: goto label_6f5720;
        case 0x6f5724u: goto label_6f5724;
        case 0x6f5728u: goto label_6f5728;
        case 0x6f572cu: goto label_6f572c;
        case 0x6f5730u: goto label_6f5730;
        case 0x6f5734u: goto label_6f5734;
        case 0x6f5738u: goto label_6f5738;
        case 0x6f573cu: goto label_6f573c;
        case 0x6f5740u: goto label_6f5740;
        case 0x6f5744u: goto label_6f5744;
        case 0x6f5748u: goto label_6f5748;
        case 0x6f574cu: goto label_6f574c;
        case 0x6f5750u: goto label_6f5750;
        case 0x6f5754u: goto label_6f5754;
        case 0x6f5758u: goto label_6f5758;
        case 0x6f575cu: goto label_6f575c;
        case 0x6f5760u: goto label_6f5760;
        case 0x6f5764u: goto label_6f5764;
        case 0x6f5768u: goto label_6f5768;
        case 0x6f576cu: goto label_6f576c;
        case 0x6f5770u: goto label_6f5770;
        case 0x6f5774u: goto label_6f5774;
        case 0x6f5778u: goto label_6f5778;
        case 0x6f577cu: goto label_6f577c;
        case 0x6f5780u: goto label_6f5780;
        case 0x6f5784u: goto label_6f5784;
        case 0x6f5788u: goto label_6f5788;
        case 0x6f578cu: goto label_6f578c;
        case 0x6f5790u: goto label_6f5790;
        case 0x6f5794u: goto label_6f5794;
        case 0x6f5798u: goto label_6f5798;
        case 0x6f579cu: goto label_6f579c;
        case 0x6f57a0u: goto label_6f57a0;
        case 0x6f57a4u: goto label_6f57a4;
        case 0x6f57a8u: goto label_6f57a8;
        case 0x6f57acu: goto label_6f57ac;
        case 0x6f57b0u: goto label_6f57b0;
        case 0x6f57b4u: goto label_6f57b4;
        case 0x6f57b8u: goto label_6f57b8;
        case 0x6f57bcu: goto label_6f57bc;
        default: break;
    }

    ctx->pc = 0x6f56e0u;

label_6f56e0:
    // 0x6f56e0: 0x8f84c748  lw          $a0, -0x38B8($gp)
    ctx->pc = 0x6f56e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952776)));
label_6f56e4:
    // 0x6f56e4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f56e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_6f56e8:
    // 0x6f56e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6f56e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_6f56ec:
    // 0x6f56ec: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x6f56ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_6f56f0:
    // 0x6f56f0: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_6f56f4:
    if (ctx->pc == 0x6F56F4u) {
        ctx->pc = 0x6F56F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F56F0u;
        // 0x6f56f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F56F8u;
        goto label_6f56f8;
    }
    ctx->pc = 0x6F56F0u;
    {
        const bool branch_taken_0x6f56f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F56F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F56F0u;
        // 0x6f56f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f56f0) {
            ctx->pc = 0x6F57B0u;
            goto label_6f57b0;
        }
    }
    ctx->pc = 0x6F56F8u;
label_6f56f8:
    // 0x6f56f8: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x6f56f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_6f56fc:
    // 0x6f56fc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f56fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_6f5700:
    // 0x6f5700: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x6f5700u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6f5704:
    // 0x6f5704: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f5704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f5708:
    // 0x6f5708: 0x24428028  addiu       $v0, $v0, -0x7FD8
    ctx->pc = 0x6f5708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934568));
label_6f570c:
    // 0x6f570c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f570cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_6f5710:
    // 0x6f5710: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x6f5710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_6f5714:
    // 0x6f5714: 0x2883001b  slti        $v1, $a0, 0x1B
    ctx->pc = 0x6f5714u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)27) ? 1 : 0);
label_6f5718:
    // 0x6f5718: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
label_6f571c:
    if (ctx->pc == 0x6F571Cu) {
        ctx->pc = 0x6F571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5718u;
        // 0x6f571c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5720u;
        goto label_6f5720;
    }
    ctx->pc = 0x6F5718u;
    {
        const bool branch_taken_0x6f5718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5718u;
        // 0x6f571c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5718) {
            ctx->pc = 0x6F57B0u;
            goto label_6f57b0;
        }
    }
    ctx->pc = 0x6F5720u;
label_6f5720:
    // 0x6f5720: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6f5720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_6f5724:
    // 0x6f5724: 0x2442d820  addiu       $v0, $v0, -0x27E0
    ctx->pc = 0x6f5724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957088));
label_6f5728:
    // 0x6f5728: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f5728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f572c:
    // 0x6f572c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6f572cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f5730:
    // 0x6f5730: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_6f5734:
    if (ctx->pc == 0x6F5734u) {
        ctx->pc = 0x6F5734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5730u;
        // 0x6f5734: 0x8f84c748  lw          $a0, -0x38B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952776)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5738u;
        goto label_6f5738;
    }
    ctx->pc = 0x6F5730u;
    {
        const bool branch_taken_0x6f5730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5730u;
        // 0x6f5734: 0x8f84c748  lw          $a0, -0x38B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5730) {
            ctx->pc = 0x6F5750u;
            goto label_6f5750;
        }
    }
    ctx->pc = 0x6F5738u;
label_6f5738:
    // 0x6f5738: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x6f5738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_6f573c:
    // 0x6f573c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_6f5740:
    if (ctx->pc == 0x6F5740u) {
        ctx->pc = 0x6F5740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F573Cu;
        // 0x6f5740: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5744u;
        goto label_6f5744;
    }
    ctx->pc = 0x6F573Cu;
    {
        const bool branch_taken_0x6f573c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f573c) {
            ctx->pc = 0x6F5740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F573Cu;
            // 0x6f5740: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F5754u;
            goto label_6f5754;
        }
    }
    ctx->pc = 0x6F5744u;
label_6f5744:
    // 0x6f5744: 0x40f809  jalr        $v0
label_6f5748:
    if (ctx->pc == 0x6F5748u) {
        ctx->pc = 0x6F574Cu;
        goto label_6f574c;
    }
    ctx->pc = 0x6F5744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F574Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5744u, 0x6F574Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F574Cu;
label_6f574c:
    // 0x6f574c: 0x8f84c748  lw          $a0, -0x38B8($gp)
    ctx->pc = 0x6f574cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952776)));
label_6f5750:
    // 0x6f5750: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6f5750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_6f5754:
    // 0x6f5754: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6f5754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_6f5758:
    // 0x6f5758: 0x26058028  addiu       $a1, $s0, -0x7FD8
    ctx->pc = 0x6f5758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934568));
label_6f575c:
    // 0x6f575c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x6f575cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_6f5760:
    // 0x6f5760: 0x24637ff0  addiu       $v1, $v1, 0x7FF0
    ctx->pc = 0x6f5760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32752));
label_6f5764:
    // 0x6f5764: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f5764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6f5768:
    // 0x6f5768: 0xaf82c748  sw          $v0, -0x38B8($gp)
    ctx->pc = 0x6f5768u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952776), GPR_U32(ctx, 2));
label_6f576c:
    // 0x6f576c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x6f576cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_6f5770:
    // 0x6f5770: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x6f5770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_6f5774:
    // 0x6f5774: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x6f5774u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_6f5778:
    // 0x6f5778: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x6f5778u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_6f577c:
    // 0x6f577c: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x6f577cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_6f5780:
    // 0x6f5780: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x6f5780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_6f5784:
    // 0x6f5784: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x6f5784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_6f5788:
    // 0x6f5788: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x6f5788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_6f578c:
    // 0x6f578c: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x6f578cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_6f5790:
    // 0x6f5790: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x6f5790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f5794:
    // 0x6f5794: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x6f5794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f5798:
    // 0x6f5798: 0xb085000f  sdl         $a1, 0xF($a0)
    ctx->pc = 0x6f5798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f579c:
    // 0x6f579c: 0xb4850008  sdr         $a1, 0x8($a0)
    ctx->pc = 0x6f579cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f57a0:
    // 0x6f57a0: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x6f57a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f57a4:
    // 0x6f57a4: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x6f57a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f57a8:
    // 0x6f57a8: 0xc1bd5fc  jal         func_6F57F0
label_6f57ac:
    if (ctx->pc == 0x6F57ACu) {
        ctx->pc = 0x6F57ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F57A8u;
        // 0x6f57ac: 0xac870018  sw          $a3, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F57B0u;
        goto label_6f57b0;
    }
    ctx->pc = 0x6F57A8u;
    SET_GPR_U32(ctx, 31, 0x6F57B0u);
    ctx->pc = 0x6F57ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F57A8u;
    // 0x6f57ac: 0xac870018  sw          $a3, 0x18($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F57F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F57F0u, 0x6F57A8u, 0x6F57B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F57B0u;
label_6f57b0:
    // 0x6f57b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6f57b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6f57b4:
    // 0x6f57b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f57b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f57b8:
    // 0x6f57b8: 0x3e00008  jr          $ra
label_6f57bc:
    if (ctx->pc == 0x6F57BCu) {
        ctx->pc = 0x6F57BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F57B8u;
        // 0x6f57bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F57C0u;
        goto label_fallthrough_0x6f57b8;
    }
    ctx->pc = 0x6F57B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F57BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F57B8u;
        // 0x6f57bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F57B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f57b8:
    ctx->pc = 0x6F57C0u;
}
