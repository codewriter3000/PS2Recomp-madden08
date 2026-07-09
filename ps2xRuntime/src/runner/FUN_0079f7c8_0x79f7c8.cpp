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

// Function: FUN_0079f7c8
// Address: 0x79f7c8 - 0x79f818
void FUN_0079f7c8_0x79f7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079f7c8_0x79f7c8");
#endif

    ctx->pc = 0x79f7c8u;

    // 0x79f7c8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x79f7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f7cc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x79f7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x79f7d0: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x79f7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x79f7d4: 0xa23806  srlv        $a3, $v0, $a1
    ctx->pc = 0x79f7d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x79f7d8: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x79f7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x79f7dc: 0xacc70004  sw          $a3, 0x4($a2)
    ctx->pc = 0x79f7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 7));
    // 0x79f7e0: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x79f7e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x79f7e4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x79F7E4u;
    {
        const bool branch_taken_0x79f7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F7E4u;
        // 0x79f7e8: 0xacc50008  sw          $a1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f7e4) {
            ctx->pc = 0x79F810u;
            goto label_79f810;
        }
    }
    ctx->pc = 0x79F7ECu;
    // 0x79f7ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x79f7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x79f7f0: 0x24a40008  addiu       $a0, $a1, 0x8
    ctx->pc = 0x79f7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x79f7f4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x79f7f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x79f7f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x79f7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x79f7fc: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x79f7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
    // 0x79f800: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x79f800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
    // 0x79f804: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x79f804u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x79f808: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x79f808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x79f80c: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x79f80cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
label_79f810:
    // 0x79f810: 0x3e00008  jr          $ra
    ctx->pc = 0x79F810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79F818u;
}
