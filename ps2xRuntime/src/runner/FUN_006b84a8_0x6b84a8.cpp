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

// Function: FUN_006b84a8
// Address: 0x6b84a8 - 0x6b8568
void FUN_006b84a8_0x6b84a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b84a8_0x6b84a8");
#endif

    switch (ctx->pc) {
        case 0x6b8518u: goto label_6b8518;
        case 0x6b8554u: goto label_6b8554;
        case 0x6b855cu: goto label_6b855c;
        default: break;
    }

    ctx->pc = 0x6b84a8u;

    // 0x6b84a8: 0x24020238  addiu       $v0, $zero, 0x238
    ctx->pc = 0x6b84a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
    // 0x6b84ac: 0x61827  nor         $v1, $zero, $a2
    ctx->pc = 0x6b84acu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x6b84b0: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x6b84b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6b84b4: 0x3300a  movz        $a2, $zero, $v1
    ctx->pc = 0x6b84b4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x6b84b8: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x6b84b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x6b84bc: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x6b84bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6b84c0: 0xc33018  mult        $a2, $a2, $v1
    ctx->pc = 0x6b84c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x6b84c4: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x6b84c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b84c8: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b84c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b84cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b84ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b84d0: 0x24a501bc  addiu       $a1, $a1, 0x1BC
    ctx->pc = 0x6b84d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 444));
    // 0x6b84d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b84d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b84d8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x6b84d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6b84dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6b84dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b84e0: 0x24422ee8  addiu       $v0, $v0, 0x2EE8
    ctx->pc = 0x6b84e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12008));
    // 0x6b84e4: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x6b84e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x6b84e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b84e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b84ec: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x6b84ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x6b84f0: 0x88a20013  lwl         $v0, 0x13($a1)
    ctx->pc = 0x6b84f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x6b84f4: 0x98a20010  lwr         $v0, 0x10($a1)
    ctx->pc = 0x6b84f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x6b84f8: 0xa8620003  swl         $v0, 0x3($v1)
    ctx->pc = 0x6b84f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b84fc: 0xb8620000  swr         $v0, 0x0($v1)
    ctx->pc = 0x6b84fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b8500: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6b8500u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b8504: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x6b8504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x6b8508: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6B8508u;
    {
        const bool branch_taken_0x6b8508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8508u;
        // 0x6b850c: 0x24a60010  addiu       $a2, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8508) {
            ctx->pc = 0x6B8548u;
            goto label_6b8548;
        }
    }
    ctx->pc = 0x6B8510u;
    // 0x6b8510: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6b8510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8514: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6b8514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_6b8518:
    // 0x6b8518: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x6b8518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x6b851c: 0x2ce20005  sltiu       $v0, $a3, 0x5
    ctx->pc = 0x6b851cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6b8520: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B8520u;
    {
        const bool branch_taken_0x6b8520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8520u;
        // 0x6b8524: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8520) {
            ctx->pc = 0x6B8548u;
            goto label_6b8548;
        }
    }
    ctx->pc = 0x6B8528u;
    // 0x6b8528: 0x88a20003  lwl         $v0, 0x3($a1)
    ctx->pc = 0x6b8528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x6b852c: 0x98a20000  lwr         $v0, 0x0($a1)
    ctx->pc = 0x6b852cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x6b8530: 0xa8620003  swl         $v0, 0x3($v1)
    ctx->pc = 0x6b8530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b8534: 0xb8620000  swr         $v0, 0x0($v1)
    ctx->pc = 0x6b8534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b8538: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6b8538u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b853c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x6b853cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x6b8540: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6B8540u;
    {
        const bool branch_taken_0x6b8540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8540u;
        // 0x6b8544: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8540) {
            ctx->pc = 0x6B8518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b8518;
        }
    }
    ctx->pc = 0x6B8548u;
label_6b8548:
    // 0x6b8548: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b8548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b854c: 0xc1adaa6  jal         func_6B6A98
    ctx->pc = 0x6B854Cu;
    SET_GPR_U32(ctx, 31, 0x6B8554u);
    ctx->pc = 0x6B8550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B854Cu;
    // 0x6b8550: 0xac44001c  sw          $a0, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6A98u, 0x6B854Cu, 0x6B8554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8554u;
label_6b8554:
    // 0x6b8554: 0xc1adfe8  jal         func_6B7FA0
    ctx->pc = 0x6B8554u;
    SET_GPR_U32(ctx, 31, 0x6B855Cu);
    ctx->pc = 0x6B8558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8554u;
    // 0x6b8558: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7FA0u, 0x6B8554u, 0x6B855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B855Cu;
label_6b855c:
    // 0x6b855c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b855cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b8560: 0x3e00008  jr          $ra
    ctx->pc = 0x6B8560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B8564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8560u;
        // 0x6b8564: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B8560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B8568u;
}
