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

// Function: FUN_00265268
// Address: 0x265268 - 0x265448
void FUN_00265268_0x265268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00265268_0x265268");
#endif

    switch (ctx->pc) {
        case 0x26528cu: goto label_26528c;
        case 0x2652a4u: goto label_2652a4;
        case 0x2652c8u: goto label_2652c8;
        case 0x26531cu: goto label_26531c;
        case 0x265354u: goto label_265354;
        case 0x265368u: goto label_265368;
        case 0x26537cu: goto label_26537c;
        case 0x265390u: goto label_265390;
        case 0x2653a4u: goto label_2653a4;
        case 0x2653b8u: goto label_2653b8;
        case 0x2653ccu: goto label_2653cc;
        case 0x2653e8u: goto label_2653e8;
        case 0x265400u: goto label_265400;
        case 0x26540cu: goto label_26540c;
        case 0x265414u: goto label_265414;
        case 0x26542cu: goto label_26542c;
        case 0x265434u: goto label_265434;
        default: break;
    }

    ctx->pc = 0x265268u;

    // 0x265268: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x265268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26526c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x26526cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x265270: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x265270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x265274: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x265274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x265278: 0x248453c0  addiu       $a0, $a0, 0x53C0
    ctx->pc = 0x265278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21440));
    // 0x26527c: 0x24a5c4f8  addiu       $a1, $a1, -0x3B08
    ctx->pc = 0x26527cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952184));
    // 0x265280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x265280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x265284: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x265284u;
    SET_GPR_U32(ctx, 31, 0x26528Cu);
    ctx->pc = 0x265288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265284u;
    // 0x265288: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x265284u, 0x26528Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26528Cu;
label_26528c:
    // 0x26528c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x26528cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x265290: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x265290u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x265294: 0x24845400  addiu       $a0, $a0, 0x5400
    ctx->pc = 0x265294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21504));
    // 0x265298: 0x24a5c500  addiu       $a1, $a1, -0x3B00
    ctx->pc = 0x265298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952192));
    // 0x26529c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x26529Cu;
    SET_GPR_U32(ctx, 31, 0x2652A4u);
    ctx->pc = 0x2652A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26529Cu;
    // 0x2652a0: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x26529Cu, 0x2652A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2652A4u;
label_2652a4:
    // 0x2652a4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2652a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2652a8: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2652a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2652ac: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2652acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2652b0: 0x2444a9a8  addiu       $a0, $v0, -0x5658
    ctx->pc = 0x2652b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945192));
    // 0x2652b4: 0x24630ee8  addiu       $v1, $v1, 0xEE8
    ctx->pc = 0x2652b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3816));
    // 0x2652b8: 0x831025  or          $v0, $a0, $v1
    ctx->pc = 0x2652b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2652bc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x2652bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x2652c0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2652C0u;
    {
        const bool branch_taken_0x2652c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2652C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652C0u;
        // 0x2652c4: 0x248201c0  addiu       $v0, $a0, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2652c0) {
            ctx->pc = 0x26531Cu;
            goto label_26531c;
        }
    }
    ctx->pc = 0x2652C8u;
label_2652c8:
    // 0x2652c8: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x2652c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x2652cc: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x2652ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x2652d0: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x2652d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x2652d4: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x2652d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x2652d8: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x2652d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x2652dc: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x2652dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x2652e0: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x2652e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x2652e4: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x2652e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x2652e8: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x2652e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2652ec: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x2652ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2652f0: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x2652f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2652f4: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x2652f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2652f8: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x2652f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2652fc: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x2652fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x265300: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x265300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x265304: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x265304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x265308: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x265308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x26530c: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x26530Cu;
    {
        const bool branch_taken_0x26530c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x265310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26530Cu;
        // 0x265310: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26530c) {
            ctx->pc = 0x2652C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2652c8;
        }
    }
    ctx->pc = 0x265314u;
    // 0x265314: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x265314u;
    {
        const bool branch_taken_0x265314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x265314) {
            ctx->pc = 0x265348u;
            goto label_265348;
        }
    }
    ctx->pc = 0x26531Cu;
label_26531c:
    // 0x26531c: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x26531cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x265320: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x265320u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x265324: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x265324u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x265328: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x265328u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x26532c: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x26532cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x265330: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x265330u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x265334: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x265334u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x265338: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x265338u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x26533c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x26533cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x265340: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x265340u;
    {
        const bool branch_taken_0x265340 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x265344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265340u;
        // 0x265344: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265340) {
            ctx->pc = 0x26531Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_26531c;
        }
    }
    ctx->pc = 0x265348u;
label_265348:
    // 0x265348: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x265348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26534c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x26534Cu;
    SET_GPR_U32(ctx, 31, 0x265354u);
    ctx->pc = 0x265350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26534Cu;
    // 0x265350: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x26534Cu, 0x265354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265354u;
label_265354:
    // 0x265354: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x265354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x265358: 0x10430027  beq         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x265358u;
    {
        const bool branch_taken_0x265358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x26535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265358u;
        // 0x26535c: 0x8f845768  lw          $a0, 0x5768($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265358) {
            ctx->pc = 0x2653F8u;
            goto label_2653f8;
        }
    }
    ctx->pc = 0x265360u;
    // 0x265360: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x265360u;
    SET_GPR_U32(ctx, 31, 0x265368u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x265360u, 0x265368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265368u;
label_265368:
    // 0x265368: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x265368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26536c: 0x10430022  beq         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x26536Cu;
    {
        const bool branch_taken_0x26536c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x265370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26536Cu;
        // 0x265370: 0x8f845768  lw          $a0, 0x5768($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26536c) {
            ctx->pc = 0x2653F8u;
            goto label_2653f8;
        }
    }
    ctx->pc = 0x265374u;
    // 0x265374: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x265374u;
    SET_GPR_U32(ctx, 31, 0x26537Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x265374u, 0x26537Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26537Cu;
label_26537c:
    // 0x26537c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x26537cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x265380: 0x1043001d  beq         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x265380u;
    {
        const bool branch_taken_0x265380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x265384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265380u;
        // 0x265384: 0x8f845768  lw          $a0, 0x5768($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265380) {
            ctx->pc = 0x2653F8u;
            goto label_2653f8;
        }
    }
    ctx->pc = 0x265388u;
    // 0x265388: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x265388u;
    SET_GPR_U32(ctx, 31, 0x265390u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x265388u, 0x265390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265390u;
label_265390:
    // 0x265390: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x265390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x265394: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x265394u;
    {
        const bool branch_taken_0x265394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x265398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265394u;
        // 0x265398: 0x8f845768  lw          $a0, 0x5768($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265394) {
            ctx->pc = 0x2653F8u;
            goto label_2653f8;
        }
    }
    ctx->pc = 0x26539Cu;
    // 0x26539c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x26539Cu;
    SET_GPR_U32(ctx, 31, 0x2653A4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x26539Cu, 0x2653A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2653A4u;
label_2653a4:
    // 0x2653a4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2653a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2653a8: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2653A8u;
    {
        const bool branch_taken_0x2653a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2653ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2653A8u;
        // 0x2653ac: 0x8f845768  lw          $a0, 0x5768($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2653a8) {
            ctx->pc = 0x2653F8u;
            goto label_2653f8;
        }
    }
    ctx->pc = 0x2653B0u;
    // 0x2653b0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2653B0u;
    SET_GPR_U32(ctx, 31, 0x2653B8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2653B0u, 0x2653B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2653B8u;
label_2653b8:
    // 0x2653b8: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2653b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2653bc: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2653BCu;
    {
        const bool branch_taken_0x2653bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2653C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2653BCu;
        // 0x2653c0: 0x8f845768  lw          $a0, 0x5768($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2653bc) {
            ctx->pc = 0x2653F8u;
            goto label_2653f8;
        }
    }
    ctx->pc = 0x2653C4u;
    // 0x2653c4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2653C4u;
    SET_GPR_U32(ctx, 31, 0x2653CCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2653C4u, 0x2653CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2653CCu;
label_2653cc:
    // 0x2653cc: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x2653ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2653d0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2653D0u;
    {
        const bool branch_taken_0x2653d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2653d0) {
            ctx->pc = 0x2653E0u;
            goto label_2653e0;
        }
    }
    ctx->pc = 0x2653D8u;
    // 0x2653d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2653D8u;
    {
        const bool branch_taken_0x2653d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2653DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2653D8u;
        // 0x2653dc: 0x8f845768  lw          $a0, 0x5768($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2653d8) {
            ctx->pc = 0x2653F8u;
            goto label_2653f8;
        }
    }
    ctx->pc = 0x2653E0u;
label_2653e0:
    // 0x2653e0: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x2653E0u;
    SET_GPR_U32(ctx, 31, 0x2653E8u);
    ctx->pc = 0x2653E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2653E0u;
    // 0x2653e4: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x2653E0u, 0x2653E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2653E8u;
label_2653e8:
    // 0x2653e8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2653e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2653ec: 0x8c842ed8  lw          $a0, 0x2ED8($a0)
    ctx->pc = 0x2653ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912ED8u));
    // 0x2653f0: 0x384303ff  xori        $v1, $v0, 0x3FF
    ctx->pc = 0x2653f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
    // 0x2653f4: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x2653f4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_2653f8:
    // 0x2653f8: 0xc1b3c14  jal         func_6CF050
    ctx->pc = 0x2653F8u;
    SET_GPR_U32(ctx, 31, 0x265400u);
    ctx->pc = 0x2653FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2653F8u;
    // 0x2653fc: 0x26100ee8  addiu       $s0, $s0, 0xEE8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CF050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CF050u, 0x2653F8u, 0x265400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265400u;
label_265400:
    // 0x265400: 0xae02011c  sw          $v0, 0x11C($s0)
    ctx->pc = 0x265400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 284), GPR_U32(ctx, 2));
    // 0x265404: 0xc099296  jal         func_264A58
    ctx->pc = 0x265404u;
    SET_GPR_U32(ctx, 31, 0x26540Cu);
    ctx->pc = 0x265408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265404u;
    // 0x265408: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264A58u, 0x265404u, 0x26540Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26540Cu;
label_26540c:
    // 0x26540c: 0xc099a9a  jal         func_266A68
    ctx->pc = 0x26540Cu;
    SET_GPR_U32(ctx, 31, 0x265414u);
    ctx->pc = 0x265410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26540Cu;
    // 0x265410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A68u, 0x26540Cu, 0x265414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265414u;
label_265414:
    // 0x265414: 0x8e0400a0  lw          $a0, 0xA0($s0)
    ctx->pc = 0x265414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x265418: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x265418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x26541c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x26541cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x265420: 0xaf83ed64  sw          $v1, -0x129C($gp)
    ctx->pc = 0x265420u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962532), GPR_U32(ctx, 3));
    // 0x265424: 0xc0999f8  jal         func_2667E0
    ctx->pc = 0x265424u;
    SET_GPR_U32(ctx, 31, 0x26542Cu);
    ctx->pc = 0x265428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265424u;
    // 0x265428: 0xa782ed72  sh          $v0, -0x128E($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962546), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2667E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2667E0u, 0x265424u, 0x26542Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26542Cu;
label_26542c:
    // 0x26542c: 0xc0997be  jal         func_265EF8
    ctx->pc = 0x26542Cu;
    SET_GPR_U32(ctx, 31, 0x265434u);
    ctx->pc = 0x265430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26542Cu;
    // 0x265430: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EF8u, 0x26542Cu, 0x265434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265434u;
label_265434:
    // 0x265434: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x265434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x265438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26543c: 0xa380ed58  sb          $zero, -0x12A8($gp)
    ctx->pc = 0x26543cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962520), (uint8_t)GPR_U32(ctx, 0));
    // 0x265440: 0x3e00008  jr          $ra
    ctx->pc = 0x265440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265440u;
        // 0x265444: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265448u;
}
