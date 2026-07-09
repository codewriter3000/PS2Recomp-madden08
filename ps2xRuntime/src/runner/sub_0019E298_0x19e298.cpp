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

// Function: sub_0019E298
// Address: 0x19e298 - 0x19e468
void sub_0019E298_0x19e298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E298_0x19e298");
#endif

    switch (ctx->pc) {
        case 0x19e2c8u: goto label_19e2c8;
        case 0x19e2ecu: goto label_19e2ec;
        case 0x19e300u: goto label_19e300;
        case 0x19e318u: goto label_19e318;
        case 0x19e370u: goto label_19e370;
        case 0x19e3bcu: goto label_19e3bc;
        case 0x19e414u: goto label_19e414;
        default: break;
    }

    ctx->pc = 0x19e298u;

    // 0x19e298: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x19e298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x19e29c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19e29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2a0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x19e2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x19e2a4: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x19e2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x19e2a8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19e2a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x19e2acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2b0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19e2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19e2b4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x19e2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x19e2b8: 0x24a58b88  addiu       $a1, $a1, -0x7478
    ctx->pc = 0x19e2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937480));
    // 0x19e2bc: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x19e2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x19e2c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19E2C0u;
    SET_GPR_U32(ctx, 31, 0x19E2C8u);
    ctx->pc = 0x19E2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E2C0u;
    // 0x19e2c4: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19E2C0u, 0x19E2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E2C8u;
label_19e2c8:
    // 0x19e2c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19e2c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2cc: 0x1640005f  bnez        $s2, . + 4 + (0x5F << 2)
    ctx->pc = 0x19E2CCu;
    {
        const bool branch_taken_0x19e2cc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E2CCu;
        // 0x19e2d0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e2cc) {
            ctx->pc = 0x19E44Cu;
            goto label_19e44c;
        }
    }
    ctx->pc = 0x19E2D4u;
    // 0x19e2d4: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x19e2d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19e2d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19e2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e2dc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19E2DCu;
    {
        const bool branch_taken_0x19e2dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E2DCu;
        // 0x19e2e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e2dc) {
            ctx->pc = 0x19E300u;
            goto label_19e300;
        }
    }
    ctx->pc = 0x19E2E4u;
    // 0x19e2e4: 0xc18e928  jal         func_63A4A0
    ctx->pc = 0x19E2E4u;
    SET_GPR_U32(ctx, 31, 0x19E2ECu);
    ctx->pc = 0x19E2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E2E4u;
    // 0x19e2e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A4A0u, 0x19E2E4u, 0x19E2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E2ECu;
label_19e2ec:
    // 0x19e2ec: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x19e2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x19e2f0: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x19e2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x19e2f4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19e2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19e2f8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x19E2F8u;
    SET_GPR_U32(ctx, 31, 0x19E300u);
    ctx->pc = 0x19E2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E2F8u;
    // 0x19e2fc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x19E2F8u, 0x19E300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E300u;
label_19e300:
    // 0x19e300: 0x12000028  beqz        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x19E300u;
    {
        const bool branch_taken_0x19e300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E300u;
        // 0x19e304: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e300) {
            ctx->pc = 0x19E3A4u;
            goto label_19e3a4;
        }
    }
    ctx->pc = 0x19E308u;
    // 0x19e308: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x19e308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x19e30c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x19E30Cu;
    {
        const bool branch_taken_0x19e30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E30Cu;
        // 0x19e310: 0x3a0182d  daddu       $v1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e30c) {
            ctx->pc = 0x19E36Cu;
            goto label_19e36c;
        }
    }
    ctx->pc = 0x19E314u;
    // 0x19e314: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x19e314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_19e318:
    // 0x19e318: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x19e318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x19e31c: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x19e31cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x19e320: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x19e320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x19e324: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x19e324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x19e328: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x19e328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x19e32c: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x19e32cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x19e330: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x19e330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x19e334: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x19e334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x19e338: 0xb0a40007  sdl         $a0, 0x7($a1)
    ctx->pc = 0x19e338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e33c: 0xb4a40000  sdr         $a0, 0x0($a1)
    ctx->pc = 0x19e33cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e340: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x19e340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e344: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x19e344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e348: 0xb0a70017  sdl         $a3, 0x17($a1)
    ctx->pc = 0x19e348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e34c: 0xb4a70010  sdr         $a3, 0x10($a1)
    ctx->pc = 0x19e34cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e350: 0xb0a8001f  sdl         $t0, 0x1F($a1)
    ctx->pc = 0x19e350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e354: 0xb4a80018  sdr         $t0, 0x18($a1)
    ctx->pc = 0x19e354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e358: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x19e358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x19e35c: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x19E35Cu;
    {
        const bool branch_taken_0x19e35c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E35Cu;
        // 0x19e360: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e35c) {
            ctx->pc = 0x19E318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19e318;
        }
    }
    ctx->pc = 0x19E364u;
    // 0x19e364: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x19E364u;
    {
        const bool branch_taken_0x19e364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e364) {
            ctx->pc = 0x19E39Cu;
            goto label_19e39c;
        }
    }
    ctx->pc = 0x19E36Cu;
label_19e36c:
    // 0x19e36c: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x19e36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_19e370:
    // 0x19e370: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x19e370u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19e374: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x19e374u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x19e378: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x19e378u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x19e37c: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x19e37cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x19e380: 0xfca40000  sd          $a0, 0x0($a1)
    ctx->pc = 0x19e380u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 4));
    // 0x19e384: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x19e384u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
    // 0x19e388: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x19e388u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
    // 0x19e38c: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x19e38cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
    // 0x19e390: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x19e390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x19e394: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x19E394u;
    {
        const bool branch_taken_0x19e394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E394u;
        // 0x19e398: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e394) {
            ctx->pc = 0x19E370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19e370;
        }
    }
    ctx->pc = 0x19E39Cu;
label_19e39c:
    // 0x19e39c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19e39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19e3a0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x19e3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_19e3a4:
    // 0x19e3a4: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x19E3A4u;
    {
        const bool branch_taken_0x19e3a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E3A4u;
        // 0x19e3a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e3a4) {
            ctx->pc = 0x19E448u;
            goto label_19e448;
        }
    }
    ctx->pc = 0x19E3ACu;
    // 0x19e3ac: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x19e3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x19e3b0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x19E3B0u;
    {
        const bool branch_taken_0x19e3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E3B0u;
        // 0x19e3b4: 0x27a30050  addiu       $v1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e3b0) {
            ctx->pc = 0x19E410u;
            goto label_19e410;
        }
    }
    ctx->pc = 0x19E3B8u;
    // 0x19e3b8: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x19e3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_19e3bc:
    // 0x19e3bc: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x19e3bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x19e3c0: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x19e3c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x19e3c4: 0x6864000f  ldl         $a0, 0xF($v1)
    ctx->pc = 0x19e3c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x19e3c8: 0x6c640008  ldr         $a0, 0x8($v1)
    ctx->pc = 0x19e3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x19e3cc: 0x68650017  ldl         $a1, 0x17($v1)
    ctx->pc = 0x19e3ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x19e3d0: 0x6c650010  ldr         $a1, 0x10($v1)
    ctx->pc = 0x19e3d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x19e3d4: 0x6867001f  ldl         $a3, 0x1F($v1)
    ctx->pc = 0x19e3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x19e3d8: 0x6c670018  ldr         $a3, 0x18($v1)
    ctx->pc = 0x19e3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x19e3dc: 0xb0c80007  sdl         $t0, 0x7($a2)
    ctx->pc = 0x19e3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e3e0: 0xb4c80000  sdr         $t0, 0x0($a2)
    ctx->pc = 0x19e3e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e3e4: 0xb0c4000f  sdl         $a0, 0xF($a2)
    ctx->pc = 0x19e3e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e3e8: 0xb4c40008  sdr         $a0, 0x8($a2)
    ctx->pc = 0x19e3e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e3ec: 0xb0c50017  sdl         $a1, 0x17($a2)
    ctx->pc = 0x19e3ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e3f0: 0xb4c50010  sdr         $a1, 0x10($a2)
    ctx->pc = 0x19e3f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e3f4: 0xb0c7001f  sdl         $a3, 0x1F($a2)
    ctx->pc = 0x19e3f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e3f8: 0xb4c70018  sdr         $a3, 0x18($a2)
    ctx->pc = 0x19e3f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19e3fc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x19e3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x19e400: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x19E400u;
    {
        const bool branch_taken_0x19e400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E400u;
        // 0x19e404: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e400) {
            ctx->pc = 0x19E3BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19e3bc;
        }
    }
    ctx->pc = 0x19E408u;
    // 0x19e408: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x19E408u;
    {
        const bool branch_taken_0x19e408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e408) {
            ctx->pc = 0x19E440u;
            goto label_19e440;
        }
    }
    ctx->pc = 0x19E410u;
label_19e410:
    // 0x19e410: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x19e410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_19e414:
    // 0x19e414: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x19e414u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19e418: 0xdc640008  ld          $a0, 0x8($v1)
    ctx->pc = 0x19e418u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x19e41c: 0xdc650010  ld          $a1, 0x10($v1)
    ctx->pc = 0x19e41cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x19e420: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x19e420u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x19e424: 0xfcc80000  sd          $t0, 0x0($a2)
    ctx->pc = 0x19e424u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 8));
    // 0x19e428: 0xfcc40008  sd          $a0, 0x8($a2)
    ctx->pc = 0x19e428u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 4));
    // 0x19e42c: 0xfcc50010  sd          $a1, 0x10($a2)
    ctx->pc = 0x19e42cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 5));
    // 0x19e430: 0xfcc70018  sd          $a3, 0x18($a2)
    ctx->pc = 0x19e430u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 7));
    // 0x19e434: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x19e434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x19e438: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x19E438u;
    {
        const bool branch_taken_0x19e438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E438u;
        // 0x19e43c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e438) {
            ctx->pc = 0x19E414u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19e414;
        }
    }
    ctx->pc = 0x19E440u;
label_19e440:
    // 0x19e440: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x19e440u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19e444: 0xacc80000  sw          $t0, 0x0($a2)
    ctx->pc = 0x19e444u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
label_19e448:
    // 0x19e448: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x19e448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19e44c:
    // 0x19e44c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x19e44cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x19e450: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x19e450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x19e454: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x19e454u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x19e458: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x19e458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x19e45c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E45Cu;
        // 0x19e460: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E464u;
    // 0x19e464: 0x0  nop
    ctx->pc = 0x19e464u;
    // NOP
}
