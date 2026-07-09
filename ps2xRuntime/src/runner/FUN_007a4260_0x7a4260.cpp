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

// Function: FUN_007a4260
// Address: 0x7a4260 - 0x7a4380
void FUN_007a4260_0x7a4260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a4260_0x7a4260");
#endif

    switch (ctx->pc) {
        case 0x7a4290u: goto label_7a4290;
        case 0x7a42d4u: goto label_7a42d4;
        case 0x7a42ecu: goto label_7a42ec;
        case 0x7a42fcu: goto label_7a42fc;
        case 0x7a4360u: goto label_7a4360;
        default: break;
    }

    ctx->pc = 0x7a4260u;

    // 0x7a4260: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7a4260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7a4264: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7a4264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7a4268: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7a4268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7a426c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7a426cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4270: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7a4270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7a4274: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7a4274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4278: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7a4278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7a427c: 0x2e620008  sltiu       $v0, $s3, 0x8
    ctx->pc = 0x7a427cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7a4280: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x7A4280u;
    {
        const bool branch_taken_0x7a4280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4280u;
        // 0x7a4284: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4280) {
            ctx->pc = 0x7A4358u;
            goto label_7a4358;
        }
    }
    ctx->pc = 0x7A4288u;
    // 0x7a4288: 0xc1e9090  jal         func_7A4240
    ctx->pc = 0x7A4288u;
    SET_GPR_U32(ctx, 31, 0x7A4290u);
    ctx->pc = 0x7A4240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4240u, 0x7A4288u, 0x7A4290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4290u;
label_7a4290:
    // 0x7a4290: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x7A4290u;
    {
        const bool branch_taken_0x7a4290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4290u;
        // 0x7a4294: 0x241100a0  addiu       $s1, $zero, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4290) {
            ctx->pc = 0x7A4358u;
            goto label_7a4358;
        }
    }
    ctx->pc = 0x7A4298u;
    // 0x7a4298: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7a4298u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7a429c: 0x2718818  mult        $s1, $s3, $s1
    ctx->pc = 0x7a429cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x7a42a0: 0x26100ca0  addiu       $s0, $s0, 0xCA0
    ctx->pc = 0x7a42a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3232));
    // 0x7a42a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7a42a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a42a8: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x7a42a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x7a42ac: 0x2309021  addu        $s2, $s1, $s0
    ctx->pc = 0x7a42acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x7a42b0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x7a42b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7a42b4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x7a42b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7a42b8: 0x92460008  lbu         $a2, 0x8($s2)
    ctx->pc = 0x7a42b8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7a42bc: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x7a42bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a42c0: 0x88620003  lwl         $v0, 0x3($v1)
    ctx->pc = 0x7a42c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x7a42c4: 0x98620000  lwr         $v0, 0x0($v1)
    ctx->pc = 0x7a42c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x7a42c8: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x7a42c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7a42cc: 0xc1e93b2  jal         func_7A4EC8
    ctx->pc = 0x7A42CCu;
    SET_GPR_U32(ctx, 31, 0x7A42D4u);
    ctx->pc = 0x7A42D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A42CCu;
    // 0x7a42d0: 0xbba20000  swr         $v0, 0x0($sp) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4EC8u, 0x7A42CCu, 0x7A42D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A42D4u;
label_7a42d4:
    // 0x7a42d4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x7a42d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7a42d8: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x7a42d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7a42dc: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x7a42dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x7a42e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7a42e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a42e4: 0xc1e8ecc  jal         func_7A3B30
    ctx->pc = 0x7A42E4u;
    SET_GPR_U32(ctx, 31, 0x7A42ECu);
    ctx->pc = 0x7A42E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A42E4u;
    // 0x7a42e8: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A3B30u, 0x7A42E4u, 0x7A42ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A42ECu;
label_7a42ec:
    // 0x7a42ec: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7a42ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7a42f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7a42f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a42f4: 0xc1e8f36  jal         func_7A3CD8
    ctx->pc = 0x7A42F4u;
    SET_GPR_U32(ctx, 31, 0x7A42FCu);
    ctx->pc = 0x7A42F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A42F4u;
    // 0x7a42f8: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A3CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A3CD8u, 0x7A42F4u, 0x7A42FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A42FCu;
label_7a42fc:
    // 0x7a42fc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7a42fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7a4300: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a4300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a4304: 0x24470c28  addiu       $a3, $v0, 0xC28
    ctx->pc = 0x7a4304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 3112));
    // 0x7a4308: 0x1330c0  sll         $a2, $s3, 3
    ctx->pc = 0x7a4308u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x7a430c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x7a430cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a4310: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x7a4310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x7a4314: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x7a4314u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a4318: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7a4318u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a431c: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A431Cu;
    {
        const bool branch_taken_0x7a431c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A431Cu;
        // 0x7a4320: 0x38082  srl         $s0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a431c) {
            ctx->pc = 0x7A433Cu;
            goto label_7a433c;
        }
    }
    ctx->pc = 0x7A4324u;
    // 0x7a4324: 0x24e30004  addiu       $v1, $a3, 0x4
    ctx->pc = 0x7a4324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x7a4328: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x7a4328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x7a432c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a432cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a4330: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a4330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a4334: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7A4334u;
    {
        const bool branch_taken_0x7a4334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4334u;
        // 0x7a4338: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4334) {
            ctx->pc = 0x7A4358u;
            goto label_7a4358;
        }
    }
    ctx->pc = 0x7A433Cu;
label_7a433c:
    // 0x7a433c: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x7a433cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x7a4340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a4340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a4344: 0x8ba50003  lwl         $a1, 0x3($sp)
    ctx->pc = 0x7a4344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x7a4348: 0x9ba50000  lwr         $a1, 0x0($sp)
    ctx->pc = 0x7a4348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x7a434c: 0xa8850003  swl         $a1, 0x3($a0)
    ctx->pc = 0x7a434cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7a4350: 0xb8850000  swr         $a1, 0x0($a0)
    ctx->pc = 0x7a4350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7a4354: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x7a4354u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_7a4358:
    // 0x7a4358: 0xc1e8fd8  jal         func_7A3F60
    ctx->pc = 0x7A4358u;
    SET_GPR_U32(ctx, 31, 0x7A4360u);
    ctx->pc = 0x7A435Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4358u;
    // 0x7a435c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A3F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A3F60u, 0x7A4358u, 0x7A4360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4360u;
label_7a4360:
    // 0x7a4360: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7a4360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4364: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7a4364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a4368: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7a4368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a436c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7a436cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a4370: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7a4370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a4374: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a4374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a4378: 0x3e00008  jr          $ra
    ctx->pc = 0x7A4378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4378u;
        // 0x7a437c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A4380u;
}
