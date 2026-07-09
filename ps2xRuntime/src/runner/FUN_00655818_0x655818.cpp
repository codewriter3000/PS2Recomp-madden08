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

// Function: FUN_00655818
// Address: 0x655818 - 0x655934
void FUN_00655818_0x655818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00655818_0x655818");
#endif

    switch (ctx->pc) {
        case 0x655850u: goto label_655850;
        case 0x65586cu: goto label_65586c;
        case 0x655888u: goto label_655888;
        case 0x6558c0u: goto label_6558c0;
        case 0x655924u: goto label_655924;
        default: break;
    }

    ctx->pc = 0x655818u;

    // 0x655818: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x655818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x65581c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x65581cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x655820: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x655820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x655824: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x655824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x655828: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x655828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x65582c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x65582cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x655830: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x655830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x655834: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x655834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655838: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x655838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x65583c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x65583cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655840: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x655840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x655844: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x655844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655848: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x655848u;
    SET_GPR_U32(ctx, 31, 0x655850u);
    ctx->pc = 0x65584Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655848u;
    // 0x65584c: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x655848u, 0x655850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655850u;
label_655850:
    // 0x655850: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x655850u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x655854: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x655854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x655858: 0x24a5a260  addiu       $a1, $a1, -0x5DA0
    ctx->pc = 0x655858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943328));
    // 0x65585c: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x65585cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x655860: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x655860u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x655864: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x655864u;
    SET_GPR_U32(ctx, 31, 0x65586Cu);
    ctx->pc = 0x655868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655864u;
    // 0x655868: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x655864u, 0x65586Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65586Cu;
label_65586c:
    // 0x65586c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65586cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x655870: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x655870u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x655874: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x655874u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x655878: 0x24a5a2a8  addiu       $a1, $a1, -0x5D58
    ctx->pc = 0x655878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943400));
    // 0x65587c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65587cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655880: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x655880u;
    SET_GPR_U32(ctx, 31, 0x655888u);
    ctx->pc = 0x655884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655880u;
    // 0x655884: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x655880u, 0x655888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655888u;
label_655888:
    // 0x655888: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x655888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x65588c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x65588Cu;
    {
        const bool branch_taken_0x65588c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x655890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65588Cu;
        // 0x655890: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65588c) {
            ctx->pc = 0x65589Cu;
            goto label_65589c;
        }
    }
    ctx->pc = 0x655894u;
    // 0x655894: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x655894u;
    {
        const bool branch_taken_0x655894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x655898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655894u;
        // 0x655898: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655894) {
            ctx->pc = 0x6558A0u;
            goto label_6558a0;
        }
    }
    ctx->pc = 0x65589Cu;
label_65589c:
    // 0x65589c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x65589cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_6558a0:
    // 0x6558a0: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x6558a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x6558a4: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x6558a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6558a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6558a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6558ac: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x6558acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x6558b0: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x6558b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6558b4: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x6558b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6558b8: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x6558B8u;
    SET_GPR_U32(ctx, 31, 0x6558C0u);
    ctx->pc = 0x6558BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6558B8u;
    // 0x6558bc: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x6558B8u, 0x6558C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6558C0u;
label_6558c0:
    // 0x6558c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6558c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6558c4: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6558C4u;
    {
        const bool branch_taken_0x6558c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6558C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6558C4u;
        // 0x6558c8: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6558c4) {
            ctx->pc = 0x655924u;
            goto label_655924;
        }
    }
    ctx->pc = 0x6558CCu;
    // 0x6558cc: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6558ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6558d0: 0x24489ed0  addiu       $t0, $v0, -0x6130
    ctx->pc = 0x6558d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x6558d4: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x6558d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6558d8: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x6558d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6558dc: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x6558dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6558e0: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x6558e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6558e4: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x6558e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6558e8: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x6558e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6558ec: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x6558ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6558f0: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x6558f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6558f4: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x6558f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6558f8: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x6558f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6558fc: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x6558fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655900: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x655900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655904: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x655904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x655908: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x655908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x65590c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65590cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655910: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x655910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x655914: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x655914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x655918: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x655918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x65591c: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65591Cu;
    SET_GPR_U32(ctx, 31, 0x655924u);
    ctx->pc = 0x655920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65591Cu;
    // 0x655920: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65591Cu, 0x655924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655924u;
label_655924:
    // 0x655924: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x655924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x655928: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x655928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65592c: 0x3e00008  jr          $ra
    ctx->pc = 0x65592Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x655930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65592Cu;
        // 0x655930: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65592Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x655934u;
}
