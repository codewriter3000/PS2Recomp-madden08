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

// Function: FUN_006556c8
// Address: 0x6556c8 - 0x655814
void FUN_006556c8_0x6556c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006556c8_0x6556c8");
#endif

    switch (ctx->pc) {
        case 0x655710u: goto label_655710;
        case 0x655720u: goto label_655720;
        case 0x655784u: goto label_655784;
        case 0x6557e0u: goto label_6557e0;
        default: break;
    }

    ctx->pc = 0x6556c8u;

    // 0x6556c8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6556c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6556cc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6556ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6556d0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6556d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6556d4: 0x24a5a238  addiu       $a1, $a1, -0x5DC8
    ctx->pc = 0x6556d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943288));
    // 0x6556d8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6556d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6556dc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6556dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6556e0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6556e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6556e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6556e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6556e8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6556e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6556ec: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6556ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6556f0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6556f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6556f4: 0x241303ff  addiu       $s3, $zero, 0x3FF
    ctx->pc = 0x6556f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6556f8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6556f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6556fc: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x6556fcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x655700: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x655700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x655704: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x655704u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x655708: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x655708u;
    SET_GPR_U32(ctx, 31, 0x655710u);
    ctx->pc = 0x65570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655708u;
    // 0x65570c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x655708u, 0x655710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655710u;
label_655710:
    // 0x655710: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x655710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x655714: 0x2450a048  addiu       $s0, $v0, -0x5FB8
    ctx->pc = 0x655714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942792));
    // 0x655718: 0x26120048  addiu       $s2, $s0, 0x48
    ctx->pc = 0x655718u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x65571c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x65571cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_655720:
    // 0x655720: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x655720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x655724: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x655724u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x655728: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x655728u;
    {
        const bool branch_taken_0x655728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x655728) {
            ctx->pc = 0x65572Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x655728u;
            // 0x65572c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6557E4u;
            goto label_6557e4;
        }
    }
    ctx->pc = 0x655730u;
    // 0x655730: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x655730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x655734: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x655734u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x655738: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x655738u;
    {
        const bool branch_taken_0x655738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x655738) {
            ctx->pc = 0x65573Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x655738u;
            // 0x65573c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6557E4u;
            goto label_6557e4;
        }
    }
    ctx->pc = 0x655740u;
    // 0x655740: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x655740u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x655744: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x655744u;
    {
        const bool branch_taken_0x655744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x655744) {
            ctx->pc = 0x655748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x655744u;
            // 0x655748: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6557E4u;
            goto label_6557e4;
        }
    }
    ctx->pc = 0x65574Cu;
    // 0x65574c: 0x24e20009  addiu       $v0, $a3, 0x9
    ctx->pc = 0x65574cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 9));
    // 0x655750: 0x2c420013  sltiu       $v0, $v0, 0x13
    ctx->pc = 0x655750u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x655754: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x655754u;
    {
        const bool branch_taken_0x655754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x655754) {
            ctx->pc = 0x655758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x655754u;
            // 0x655758: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6557E4u;
            goto label_6557e4;
        }
    }
    ctx->pc = 0x65575Cu;
    // 0x65575c: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x65575Cu;
    {
        const bool branch_taken_0x65575c = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x655760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65575Cu;
        // 0x655760: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65575c) {
            ctx->pc = 0x65576Cu;
            goto label_65576c;
        }
    }
    ctx->pc = 0x655764u;
    // 0x655764: 0x73823  negu        $a3, $a3
    ctx->pc = 0x655764u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x655768: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x655768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65576c:
    // 0x65576c: 0xa2150008  sb          $s5, 0x8($s0)
    ctx->pc = 0x65576cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 21));
    // 0x655770: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x655770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x655774: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x655774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655778: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x655778u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65577c: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65577Cu;
    SET_GPR_U32(ctx, 31, 0x655784u);
    ctx->pc = 0x655780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65577Cu;
    // 0x655780: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65577Cu, 0x655784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655784u;
label_655784:
    // 0x655784: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x655784u;
    {
        const bool branch_taken_0x655784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x655784) {
            ctx->pc = 0x655788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x655784u;
            // 0x655788: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6557E4u;
            goto label_6557e4;
        }
    }
    ctx->pc = 0x65578Cu;
    // 0x65578c: 0x26869ed0  addiu       $a2, $s4, -0x6130
    ctx->pc = 0x65578cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294942416));
    // 0x655790: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x655790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x655794: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x655794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x655798: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x655798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65579c: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x65579cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6557a0: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x6557a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6557a4: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x6557a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6557a8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6557a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6557ac: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6557acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6557b0: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x6557b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6557b4: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x6557b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6557b8: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x6557b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6557bc: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x6557bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6557c0: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x6557c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x6557c4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6557c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6557c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6557c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6557cc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x6557ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x6557d0: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x6557d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x6557d4: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x6557d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x6557d8: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x6557D8u;
    SET_GPR_U32(ctx, 31, 0x6557E0u);
    ctx->pc = 0x6557DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6557D8u;
    // 0x6557dc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x6557D8u, 0x6557E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6557E0u;
label_6557e0:
    // 0x6557e0: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x6557e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_6557e4:
    // 0x6557e4: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x6557e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x6557e8: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x6557E8u;
    {
        const bool branch_taken_0x6557e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6557ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6557E8u;
        // 0x6557ec: 0x8fa70020  lw          $a3, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6557e8) {
            ctx->pc = 0x655720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_655720;
        }
    }
    ctx->pc = 0x6557F0u;
    // 0x6557f0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6557f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6557f4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6557f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6557f8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6557f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6557fc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6557fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x655800: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x655800u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x655804: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x655804u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x655808: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x655808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65580c: 0x3e00008  jr          $ra
    ctx->pc = 0x65580Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x655810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65580Cu;
        // 0x655810: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65580Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x655814u;
}
