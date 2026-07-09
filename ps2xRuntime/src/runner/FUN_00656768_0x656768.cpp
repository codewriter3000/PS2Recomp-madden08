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

// Function: FUN_00656768
// Address: 0x656768 - 0x6568e8
void FUN_00656768_0x656768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00656768_0x656768");
#endif

    switch (ctx->pc) {
        case 0x6567c4u: goto label_6567c4;
        case 0x6567e0u: goto label_6567e0;
        case 0x6567ecu: goto label_6567ec;
        case 0x6567fcu: goto label_6567fc;
        case 0x656818u: goto label_656818;
        case 0x656838u: goto label_656838;
        case 0x6568acu: goto label_6568ac;
        case 0x6568c8u: goto label_6568c8;
        default: break;
    }

    ctx->pc = 0x656768u;

    // 0x656768: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x656768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x65676c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x65676cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x656770: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x656770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656774: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x656774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x656778: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x656778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x65677c: 0x2e22000a  sltiu       $v0, $s1, 0xA
    ctx->pc = 0x65677cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x656780: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x656780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x656784: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x656784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x656788: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x656788u;
    {
        const bool branch_taken_0x656788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656788u;
        // 0x65678c: 0xffbf0060  sd          $ra, 0x60($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656788) {
            ctx->pc = 0x6568C8u;
            goto label_6568c8;
        }
    }
    ctx->pc = 0x656790u;
    // 0x656790: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x656790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x656794: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x656794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x656798: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x656798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x65679c: 0x24a5a440  addiu       $a1, $a1, -0x5BC0
    ctx->pc = 0x65679cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943808));
    // 0x6567a0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6567a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6567a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6567a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6567a8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6567a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6567ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6567acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6567b0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6567b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6567b4: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x6567b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6567b8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x6567b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x6567bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6567BCu;
    SET_GPR_U32(ctx, 31, 0x6567C4u);
    ctx->pc = 0x6567C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6567BCu;
    // 0x6567c0: 0x27a80044  addiu       $t0, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6567BCu, 0x6567C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6567C4u;
label_6567c4:
    // 0x6567c4: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6567C4u;
    {
        const bool branch_taken_0x6567c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6567C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6567C4u;
        // 0x6567c8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6567c4) {
            ctx->pc = 0x6568B8u;
            goto label_6568b8;
        }
    }
    ctx->pc = 0x6567CCu;
    // 0x6567cc: 0x3c14008c  lui         $s4, 0x8C
    ctx->pc = 0x6567ccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)140 << 16));
    // 0x6567d0: 0x3c13008d  lui         $s3, 0x8D
    ctx->pc = 0x6567d0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
    // 0x6567d4: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x6567d4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x6567d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6567d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6567dc: 0x0  nop
    ctx->pc = 0x6567dcu;
    // NOP
label_6567e0:
    // 0x6567e0: 0x26854d78  addiu       $a1, $s4, 0x4D78
    ctx->pc = 0x6567e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 19832));
    // 0x6567e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6567E4u;
    SET_GPR_U32(ctx, 31, 0x6567ECu);
    ctx->pc = 0x6567E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6567E4u;
    // 0x6567e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6567E4u, 0x6567ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6567ECu;
label_6567ec:
    // 0x6567ec: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6567ECu;
    {
        const bool branch_taken_0x6567ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6567F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6567ECu;
        // 0x6567f0: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6567ec) {
            ctx->pc = 0x6568B4u;
            goto label_6568b4;
        }
    }
    ctx->pc = 0x6567F4u;
    // 0x6567f4: 0xc1993a8  jal         func_664EA0
    ctx->pc = 0x6567F4u;
    SET_GPR_U32(ctx, 31, 0x6567FCu);
    ctx->pc = 0x6567F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6567F4u;
    // 0x6567f8: 0x27a50048  addiu       $a1, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664EA0u, 0x6567F4u, 0x6567FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6567FCu;
label_6567fc:
    // 0x6567fc: 0x8fa90040  lw          $t1, 0x40($sp)
    ctx->pc = 0x6567fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x656800: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x656800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x656804: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x656804u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x656808: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x656808u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x65680c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65680cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656810: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x656810u;
    SET_GPR_U32(ctx, 31, 0x656818u);
    ctx->pc = 0x656814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656810u;
    // 0x656814: 0x2665a490  addiu       $a1, $s3, -0x5B70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294943888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x656810u, 0x656818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656818u;
label_656818:
    // 0x656818: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x656818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x65681c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65681cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656820: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x656820u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x656824: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x656824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x656828: 0x93a80010  lbu         $t0, 0x10($sp)
    ctx->pc = 0x656828u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65682c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x65682cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656830: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x656830u;
    SET_GPR_U32(ctx, 31, 0x656838u);
    ctx->pc = 0x656834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656830u;
    // 0x656834: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x656830u, 0x656838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656838u;
label_656838:
    // 0x656838: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x656838u;
    {
        const bool branch_taken_0x656838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x656838) {
            ctx->pc = 0x6568ACu;
            goto label_6568ac;
        }
    }
    ctx->pc = 0x656840u;
    // 0x656840: 0x26469ed0  addiu       $a2, $s2, -0x6130
    ctx->pc = 0x656840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942416));
    // 0x656844: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x656844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x656848: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x656848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65684c: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x65684cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x656850: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x656850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x656854: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x656854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x656858: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x656858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65685c: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x65685cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656860: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x656860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656864: 0xb3a4002f  sdl         $a0, 0x2F($sp)
    ctx->pc = 0x656864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656868: 0xb7a40028  sdr         $a0, 0x28($sp)
    ctx->pc = 0x656868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65686c: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x65686cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656870: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x656870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656874: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x656874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x656878: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x656878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x65687c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x65687cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x656880: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x656880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x656884: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x656884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x656888: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x656888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65688c: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x65688cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x656890: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x656890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x656894: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x656894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x656898: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x656898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x65689c: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x65689cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
    // 0x6568a0: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x6568a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x6568a4: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x6568A4u;
    SET_GPR_U32(ctx, 31, 0x6568ACu);
    ctx->pc = 0x6568A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6568A4u;
    // 0x6568a8: 0xafb10020  sw          $s1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x6568A4u, 0x6568ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6568ACu;
label_6568ac:
    // 0x6568ac: 0x1200ffcc  beqz        $s0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x6568ACu;
    {
        const bool branch_taken_0x6568ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6568B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6568ACu;
        // 0x6568b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6568ac) {
            ctx->pc = 0x6567E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6567e0;
        }
    }
    ctx->pc = 0x6568B4u;
label_6568b4:
    // 0x6568b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6568b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6568b8:
    // 0x6568b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6568B8u;
    {
        const bool branch_taken_0x6568b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6568BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6568B8u;
        // 0x6568bc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6568b8) {
            ctx->pc = 0x6568CCu;
            goto label_6568cc;
        }
    }
    ctx->pc = 0x6568C0u;
    // 0x6568c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6568C0u;
    SET_GPR_U32(ctx, 31, 0x6568C8u);
    ctx->pc = 0x6568C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6568C0u;
    // 0x6568c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6568C0u, 0x6568C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6568C8u;
label_6568c8:
    // 0x6568c8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6568c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_6568cc:
    // 0x6568cc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6568ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6568d0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6568d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6568d4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6568d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6568d8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6568d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6568dc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6568dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6568e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6568E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6568E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6568E0u;
        // 0x6568e4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6568E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6568E8u;
}
