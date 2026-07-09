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

// Function: FUN_00776860
// Address: 0x776860 - 0x7769d8
void FUN_00776860_0x776860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00776860_0x776860");
#endif

    switch (ctx->pc) {
        case 0x7768d0u: goto label_7768d0;
        case 0x776928u: goto label_776928;
        case 0x77695cu: goto label_77695c;
        case 0x77696cu: goto label_77696c;
        case 0x776984u: goto label_776984;
        case 0x7769bcu: goto label_7769bc;
        default: break;
    }

    ctx->pc = 0x776860u;

    // 0x776860: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x776860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x776864: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x776864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x776868: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x776868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x77686c: 0x244228b8  addiu       $v0, $v0, 0x28B8
    ctx->pc = 0x77686cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10424));
    // 0x776870: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x776870u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776874: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x776874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x776878: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x776878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x77687c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x77687cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x776880: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x776880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x776884: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x776884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x776888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x776888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77688c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x77688cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776890: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x776890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x776894: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x776894u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x776898: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x776898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77689c: 0x2442ddb0  addiu       $v0, $v0, -0x2250
    ctx->pc = 0x77689cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958512));
    // 0x7768a0: 0x131ac0  sll         $v1, $s3, 11
    ctx->pc = 0x7768a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 11));
    // 0x7768a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7768a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7768a8: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x7768a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7768ac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7768acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x7768b0: 0x24632dc0  addiu       $v1, $v1, 0x2DC0
    ctx->pc = 0x7768b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11712));
    // 0x7768b4: 0xd01025  or          $v0, $a2, $s0
    ctx->pc = 0x7768b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 16));
    // 0x7768b8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7768b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7768bc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x7768bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x7768c0: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x7768c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 18));
    // 0x7768c4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7768C4u;
    {
        const bool branch_taken_0x7768c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7768C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7768C4u;
        // 0x7768c8: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7768c4) {
            ctx->pc = 0x776924u;
            goto label_776924;
        }
    }
    ctx->pc = 0x7768CCu;
    // 0x7768cc: 0x24c20800  addiu       $v0, $a2, 0x800
    ctx->pc = 0x7768ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 2048));
label_7768d0:
    // 0x7768d0: 0x68c40007  ldl         $a0, 0x7($a2)
    ctx->pc = 0x7768d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x7768d4: 0x6cc40000  ldr         $a0, 0x0($a2)
    ctx->pc = 0x7768d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x7768d8: 0x68c5000f  ldl         $a1, 0xF($a2)
    ctx->pc = 0x7768d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x7768dc: 0x6cc50008  ldr         $a1, 0x8($a2)
    ctx->pc = 0x7768dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x7768e0: 0x68c70017  ldl         $a3, 0x17($a2)
    ctx->pc = 0x7768e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7768e4: 0x6cc70010  ldr         $a3, 0x10($a2)
    ctx->pc = 0x7768e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7768e8: 0x68c8001f  ldl         $t0, 0x1F($a2)
    ctx->pc = 0x7768e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x7768ec: 0x6cc80018  ldr         $t0, 0x18($a2)
    ctx->pc = 0x7768ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x7768f0: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x7768f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7768f4: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x7768f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7768f8: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x7768f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7768fc: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x7768fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x776900: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x776900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x776904: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x776904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x776908: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x776908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77690c: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x77690cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x776910: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x776910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x776914: 0x14c2ffee  bne         $a2, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x776914u;
    {
        const bool branch_taken_0x776914 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x776918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776914u;
        // 0x776918: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776914) {
            ctx->pc = 0x7768D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7768d0;
        }
    }
    ctx->pc = 0x77691Cu;
    // 0x77691c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x77691Cu;
    {
        const bool branch_taken_0x77691c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x77691c) {
            ctx->pc = 0x776954u;
            goto label_776954;
        }
    }
    ctx->pc = 0x776924u;
label_776924:
    // 0x776924: 0x24c20800  addiu       $v0, $a2, 0x800
    ctx->pc = 0x776924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 2048));
label_776928:
    // 0x776928: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x776928u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x77692c: 0xdcc50008  ld          $a1, 0x8($a2)
    ctx->pc = 0x77692cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x776930: 0xdcc70010  ld          $a3, 0x10($a2)
    ctx->pc = 0x776930u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x776934: 0xdcc80018  ld          $t0, 0x18($a2)
    ctx->pc = 0x776934u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x776938: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x776938u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
    // 0x77693c: 0xfc650008  sd          $a1, 0x8($v1)
    ctx->pc = 0x77693cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 5));
    // 0x776940: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x776940u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x776944: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x776944u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x776948: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x776948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x77694c: 0x14c2fff6  bne         $a2, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x77694Cu;
    {
        const bool branch_taken_0x77694c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x776950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77694Cu;
        // 0x776950: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77694c) {
            ctx->pc = 0x776928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_776928;
        }
    }
    ctx->pc = 0x776954u;
label_776954:
    // 0x776954: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x776954u;
    SET_GPR_U32(ctx, 31, 0x77695Cu);
    ctx->pc = 0x776958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776954u;
    // 0x776958: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x776954u, 0x77695Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77695Cu;
label_77695c:
    // 0x77695c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77695cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776960: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x776960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776964: 0xc204e0c  jal         func_813830
    ctx->pc = 0x776964u;
    SET_GPR_U32(ctx, 31, 0x77696Cu);
    ctx->pc = 0x776968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776964u;
    // 0x776968: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x776964u, 0x77696Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77696Cu;
label_77696c:
    // 0x77696c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x77696cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x776970: 0x56420013  bnel        $s2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x776970u;
    {
        const bool branch_taken_0x776970 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x776970) {
            ctx->pc = 0x776974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x776970u;
            // 0x776974: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7769C0u;
            goto label_7769c0;
        }
    }
    ctx->pc = 0x776978u;
    // 0x776978: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x776978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77697c: 0xc1dd1be  jal         func_7746F8
    ctx->pc = 0x77697Cu;
    SET_GPR_U32(ctx, 31, 0x776984u);
    ctx->pc = 0x776980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77697Cu;
    // 0x776980: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7746F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7746F8u, 0x77697Cu, 0x776984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776984u;
label_776984:
    // 0x776984: 0x2408013c  addiu       $t0, $zero, 0x13C
    ctx->pc = 0x776984u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
    // 0x776988: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x776988u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x77698c: 0x2684018  mult        $t0, $s3, $t0
    ctx->pc = 0x77698cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x776990: 0x2484d290  addiu       $a0, $a0, -0x2D70
    ctx->pc = 0x776990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955664));
    // 0x776994: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x776994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x776998: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x776998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x77699c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x77699cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7769a0: 0x24a59868  addiu       $a1, $a1, -0x6798
    ctx->pc = 0x7769a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940776));
    // 0x7769a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7769a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7769a8: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x7769a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7769ac: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x7769acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x7769b0: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x7769b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x7769b4: 0xc1dae3e  jal         func_76B8F8
    ctx->pc = 0x7769B4u;
    SET_GPR_U32(ctx, 31, 0x7769BCu);
    ctx->pc = 0x7769B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7769B4u;
    // 0x7769b8: 0xac620034  sw          $v0, 0x34($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B8F8u, 0x7769B4u, 0x7769BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7769BCu;
label_7769bc:
    // 0x7769bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7769bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7769c0:
    // 0x7769c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7769c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7769c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7769c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7769c8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7769c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7769cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7769ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7769d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7769D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7769D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7769D0u;
        // 0x7769d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7769D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7769D8u;
}
