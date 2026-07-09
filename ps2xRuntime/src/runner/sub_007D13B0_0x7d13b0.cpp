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

// Function: sub_007D13B0
// Address: 0x7d13b0 - 0x7d14b0
void sub_007D13B0_0x7d13b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D13B0_0x7d13b0");
#endif

    switch (ctx->pc) {
        case 0x7d13e0u: goto label_7d13e0;
        case 0x7d141cu: goto label_7d141c;
        case 0x7d142cu: goto label_7d142c;
        case 0x7d1448u: goto label_7d1448;
        case 0x7d1494u: goto label_7d1494;
        default: break;
    }

    ctx->pc = 0x7d13b0u;

    // 0x7d13b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d13b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7d13b4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7d13b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d13b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d13b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7d13bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d13bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7d13c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d13c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d13c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d13c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d13c8: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x7D13C8u;
    {
        const bool branch_taken_0x7d13c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D13CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D13C8u;
        // 0x7d13cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d13c8) {
            ctx->pc = 0x7D13FCu;
            goto label_7d13fc;
        }
    }
    ctx->pc = 0x7D13D0u;
    // 0x7d13d0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7d13d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7d13d4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7D13D4u;
    {
        const bool branch_taken_0x7d13d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D13D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D13D4u;
        // 0x7d13d8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d13d4) {
            ctx->pc = 0x7D1400u;
            goto label_7d1400;
        }
    }
    ctx->pc = 0x7D13DCu;
    // 0x7d13dc: 0x0  nop
    ctx->pc = 0x7d13dcu;
    // NOP
label_7d13e0:
    // 0x7d13e0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x7d13e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7d13e4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7d13e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7d13e8: 0x0  nop
    ctx->pc = 0x7d13e8u;
    // NOP
    // 0x7d13ec: 0x0  nop
    ctx->pc = 0x7d13ecu;
    // NOP
    // 0x7d13f0: 0x0  nop
    ctx->pc = 0x7d13f0u;
    // NOP
    // 0x7d13f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7D13F4u;
    {
        const bool branch_taken_0x7d13f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D13F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D13F4u;
        // 0x7d13f8: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d13f4) {
            ctx->pc = 0x7D13E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d13e0;
        }
    }
    ctx->pc = 0x7D13FCu;
label_7d13fc:
    // 0x7d13fc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x7d13fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7d1400:
    // 0x7d1400: 0xaf835984  sw          $v1, 0x5984($gp)
    ctx->pc = 0x7d1400u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22916), GPR_U32(ctx, 3));
    // 0x7d1404: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x7d1404u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7d1408: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d1408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d140c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d140cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1410: 0x2812  mflo        $a1
    ctx->pc = 0x7d1410u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7d1414: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D1414u;
    SET_GPR_U32(ctx, 31, 0x7D141Cu);
    ctx->pc = 0x7D1418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1414u;
    // 0x7d1418: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D1414u, 0x7D141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D141Cu;
label_7d141c:
    // 0x7d141c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D141Cu;
    {
        const bool branch_taken_0x7d141c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D141Cu;
        // 0x7d1420: 0xaf825988  sw          $v0, 0x5988($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22920), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d141c) {
            ctx->pc = 0x7D1434u;
            goto label_7d1434;
        }
    }
    ctx->pc = 0x7D1424u;
    // 0x7d1424: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7D1424u;
    SET_GPR_U32(ctx, 31, 0x7D142Cu);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D1424u, 0x7D142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D142Cu;
label_7d142c:
    // 0x7d142c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7D142Cu;
    {
        const bool branch_taken_0x7d142c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D142Cu;
        // 0x7d1430: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d142c) {
            ctx->pc = 0x7D148Cu;
            goto label_7d148c;
        }
    }
    ctx->pc = 0x7D1434u;
label_7d1434:
    // 0x7d1434: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7D1434u;
    {
        const bool branch_taken_0x7d1434 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1434u;
        // 0x7d1438: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1434) {
            ctx->pc = 0x7D148Cu;
            goto label_7d148c;
        }
    }
    ctx->pc = 0x7D143Cu;
    // 0x7d143c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7d143cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7d1440: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7D1440u;
    {
        const bool branch_taken_0x7d1440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1440u;
        // 0x7d1444: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1440) {
            ctx->pc = 0x7D148Cu;
            goto label_7d148c;
        }
    }
    ctx->pc = 0x7D1448u;
label_7d1448:
    // 0x7d1448: 0x8f825988  lw          $v0, 0x5988($gp)
    ctx->pc = 0x7d1448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22920)));
    // 0x7d144c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7d144cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7d1450: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7d1450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7d1454: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x7d1454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7d1458: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x7d1458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7d145c: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x7d145cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7d1460: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x7d1460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7d1464: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x7d1464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7d1468: 0x8c680010  lw          $t0, 0x10($v1)
    ctx->pc = 0x7d1468u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7d146c: 0xb0460007  sdl         $a2, 0x7($v0)
    ctx->pc = 0x7d146cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d1470: 0xb4460000  sdr         $a2, 0x0($v0)
    ctx->pc = 0x7d1470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d1474: 0xb047000f  sdl         $a3, 0xF($v0)
    ctx->pc = 0x7d1474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d1478: 0xb4470008  sdr         $a3, 0x8($v0)
    ctx->pc = 0x7d1478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d147c: 0xac480010  sw          $t0, 0x10($v0)
    ctx->pc = 0x7d147cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 8));
    // 0x7d1480: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7d1480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7d1484: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7D1484u;
    {
        const bool branch_taken_0x7d1484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1484u;
        // 0x7d1488: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1484) {
            ctx->pc = 0x7D1448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d1448;
        }
    }
    ctx->pc = 0x7D148Cu;
label_7d148c:
    // 0x7d148c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D148Cu;
    SET_GPR_U32(ctx, 31, 0x7D1494u);
    ctx->pc = 0x7D1490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D148Cu;
    // 0x7d1490: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D148Cu, 0x7D1494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1494u;
label_7d1494:
    // 0x7d1494: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7d1494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1498: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d1498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d149c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d149cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d14a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d14a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d14a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D14A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D14A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D14A4u;
        // 0x7d14a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D14A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D14ACu;
    // 0x7d14ac: 0x0  nop
    ctx->pc = 0x7d14acu;
    // NOP
}
