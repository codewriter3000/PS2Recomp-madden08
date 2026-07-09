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

// Function: FUN_007932e8
// Address: 0x7932e8 - 0x7933b0
void FUN_007932e8_0x7932e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007932e8_0x7932e8");
#endif

    switch (ctx->pc) {
        case 0x793310u: goto label_793310;
        case 0x793360u: goto label_793360;
        default: break;
    }

    ctx->pc = 0x7932e8u;

    // 0x7932e8: 0x3c090095  lui         $t1, 0x95
    ctx->pc = 0x7932e8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)149 << 16));
    // 0x7932ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7932ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7932f0: 0x252701f8  addiu       $a3, $t1, 0x1F8
    ctx->pc = 0x7932f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 504));
    // 0x7932f4: 0x8ce201dc  lw          $v0, 0x1DC($a3)
    ctx->pc = 0x7932f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9503D4u));
    // 0x7932f8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7932f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7932fc: 0x8c450014  lw          $a1, 0x14($v0)
    ctx->pc = 0x7932fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x793300: 0x4a10023  bgez        $a1, . + 4 + (0x23 << 2)
    ctx->pc = 0x793300u;
    {
        const bool branch_taken_0x793300 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x793304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793300u;
        // 0x793304: 0x834023  subu        $t0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793300) {
            ctx->pc = 0x793390u;
            goto label_793390;
        }
    }
    ctx->pc = 0x793308u;
    // 0x793308: 0x8ce501dc  lw          $a1, 0x1DC($a3)
    ctx->pc = 0x793308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
    // 0x79330c: 0x0  nop
    ctx->pc = 0x79330cu;
    // NOP
label_793310:
    // 0x793310: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x793310u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x793314: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x793314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x793318: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x793318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79331c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x79331cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x793320: 0x1488001d  bne         $a0, $t0, . + 4 + (0x1D << 2)
    ctx->pc = 0x793320u;
    {
        const bool branch_taken_0x793320 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 8));
        ctx->pc = 0x793324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793320u;
        // 0x793324: 0x8ca20014  lw          $v0, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793320) {
            ctx->pc = 0x793398u;
            goto label_793398;
        }
    }
    ctx->pc = 0x793328u;
    // 0x793328: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x793328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x79332c: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x79332cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    // 0x793330: 0x8ce401dc  lw          $a0, 0x1DC($a3)
    ctx->pc = 0x793330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
    // 0x793334: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x793334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x793338: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x793338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x79333c: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x79333cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x793340: 0x8ce301dc  lw          $v1, 0x1DC($a3)
    ctx->pc = 0x793340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
    // 0x793344: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x793344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x793348: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x793348u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x79334c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x79334Cu;
    {
        const bool branch_taken_0x79334c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x793350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79334Cu;
        // 0x793350: 0x252501f8  addiu       $a1, $t1, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79334c) {
            ctx->pc = 0x793390u;
            goto label_793390;
        }
    }
    ctx->pc = 0x793354u;
    // 0x793354: 0x8ca301dc  lw          $v1, 0x1DC($a1)
    ctx->pc = 0x793354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 476)));
    // 0x793358: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x793358u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x79335c: 0x0  nop
    ctx->pc = 0x79335cu;
    // NOP
label_793360:
    // 0x793360: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x793360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x793364: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x793364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x793368: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x793368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x79336c: 0x6882ffff  ldl         $v0, -0x1($a0)
    ctx->pc = 0x79336cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 4294967295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x793370: 0x6c82fff8  ldr         $v0, -0x8($a0)
    ctx->pc = 0x793370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 4294967288); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x793374: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x793374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x793378: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x793378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79337c: 0x8ca301dc  lw          $v1, 0x1DC($a1)
    ctx->pc = 0x79337cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 476)));
    // 0x793380: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x793380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x793384: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x793384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x793388: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x793388u;
    {
        const bool branch_taken_0x793388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793388u;
        // 0x79338c: 0x620c0  sll         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793388) {
            ctx->pc = 0x793360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_793360;
        }
    }
    ctx->pc = 0x793390u;
label_793390:
    // 0x793390: 0x3e00008  jr          $ra
    ctx->pc = 0x793390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x793390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x793398u;
label_793398:
    // 0x793398: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x793398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x79339c: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x79339cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7933a0: 0x5440ffdb  bnel        $v0, $zero, . + 4 + (-0x25 << 2)
    ctx->pc = 0x7933A0u;
    {
        const bool branch_taken_0x7933a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7933a0) {
            ctx->pc = 0x7933A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7933A0u;
            // 0x7933a4: 0x8ce501dc  lw          $a1, 0x1DC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x793310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_793310;
        }
    }
    ctx->pc = 0x7933A8u;
    // 0x7933a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7933A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7933A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7933B0u;
}
