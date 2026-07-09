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

// Function: FUN_0075d2b8
// Address: 0x75d2b8 - 0x75d340
void FUN_0075d2b8_0x75d2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075d2b8_0x75d2b8");
#endif

    switch (ctx->pc) {
        case 0x75d308u: goto label_75d308;
        default: break;
    }

    ctx->pc = 0x75d2b8u;

    // 0x75d2b8: 0x8c8b0000  lw          $t3, 0x0($a0)
    ctx->pc = 0x75d2b8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x75d2bc: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x75d2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x75d2c0: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x75d2c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d2c4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x75d2c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d2c8: 0x8d640028  lw          $a0, 0x28($t3)
    ctx->pc = 0x75d2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 40)));
    // 0x75d2cc: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x75d2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x75d2d0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x75d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x75d2d4: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x75d2d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x75d2d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x75d2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x75d2dc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x75d2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x75d2e0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x75d2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x75d2e4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x75d2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x75d2e8: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x75d2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x75d2ec: 0xa4870006  sh          $a3, 0x6($a0)
    ctx->pc = 0x75d2ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 7));
    // 0x75d2f0: 0xa486000a  sh          $a2, 0xA($a0)
    ctx->pc = 0x75d2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x75d2f4: 0xa4890004  sh          $t1, 0x4($a0)
    ctx->pc = 0x75d2f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 9));
    // 0x75d2f8: 0x1100000f  beqz        $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x75D2F8u;
    {
        const bool branch_taken_0x75d2f8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x75D2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D2F8u;
        // 0x75d2fc: 0xa4880008  sh          $t0, 0x8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d2f8) {
            ctx->pc = 0x75D338u;
            goto label_75d338;
        }
    }
    ctx->pc = 0x75D300u;
    // 0x75d300: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x75d300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x75d304: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x75d304u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_75d308:
    // 0x75d308: 0x91620005  lbu         $v0, 0x5($t3)
    ctx->pc = 0x75d308u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 5)));
    // 0x75d30c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x75d30cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x75d310: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x75D310u;
    {
        const bool branch_taken_0x75d310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D310u;
        // 0x75d314: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d310) {
            ctx->pc = 0x75D324u;
            goto label_75d324;
        }
    }
    ctx->pc = 0x75D318u;
    // 0x75d318: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x75d318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x75d31c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x75D31Cu;
    {
        const bool branch_taken_0x75d31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75D320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D31Cu;
        // 0x75d320: 0xa0490000  sb          $t1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d31c) {
            ctx->pc = 0x75D328u;
            goto label_75d328;
        }
    }
    ctx->pc = 0x75D324u;
label_75d324:
    // 0x75d324: 0xa4890000  sh          $t1, 0x0($a0)
    ctx->pc = 0x75d324u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 9));
label_75d328:
    // 0x75d328: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x75d328u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x75d32c: 0x148102b  sltu        $v0, $t2, $t0
    ctx->pc = 0x75d32cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x75d330: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x75D330u;
    {
        const bool branch_taken_0x75d330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D330u;
        // 0x75d334: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d330) {
            ctx->pc = 0x75D308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75d308;
        }
    }
    ctx->pc = 0x75D338u;
label_75d338:
    // 0x75d338: 0x3e00008  jr          $ra
    ctx->pc = 0x75D338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75D338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75D340u;
}
