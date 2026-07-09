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

// Function: FUN_007a12d8
// Address: 0x7a12d8 - 0x7a1318
void FUN_007a12d8_0x7a12d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a12d8_0x7a12d8");
#endif

    switch (ctx->pc) {
        case 0x7a12e8u: goto label_7a12e8;
        default: break;
    }

    ctx->pc = 0x7a12d8u;

    // 0x7a12d8: 0x94880010  lhu         $t0, 0x10($a0)
    ctx->pc = 0x7a12d8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7a12dc: 0x1100000b  beqz        $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x7A12DCu;
    {
        const bool branch_taken_0x7a12dc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A12E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A12DCu;
        // 0x7a12e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a12dc) {
            ctx->pc = 0x7A130Cu;
            goto label_7a130c;
        }
    }
    ctx->pc = 0x7A12E4u;
    // 0x7a12e4: 0x24860018  addiu       $a2, $a0, 0x18
    ctx->pc = 0x7a12e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
label_7a12e8:
    // 0x7a12e8: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x7a12e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7a12ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7a12ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7a12f0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7a12f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a12f4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7a12f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a12f8: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A12F8u;
    {
        const bool branch_taken_0x7a12f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x7A12FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A12F8u;
        // 0x7a12fc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a12f8) {
            ctx->pc = 0x7A1310u;
            goto label_7a1310;
        }
    }
    ctx->pc = 0x7A1300u;
    // 0x7a1300: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x7a1300u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7a1304: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7A1304u;
    {
        const bool branch_taken_0x7a1304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A1308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1304u;
        // 0x7a1308: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1304) {
            ctx->pc = 0x7A12E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a12e8;
        }
    }
    ctx->pc = 0x7A130Cu;
label_7a130c:
    // 0x7a130c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7a130cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a1310:
    // 0x7a1310: 0x3e00008  jr          $ra
    ctx->pc = 0x7A1310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A1310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A1318u;
}
