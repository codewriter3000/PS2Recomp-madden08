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

// Function: sub_007B25A0
// Address: 0x7b25a0 - 0x7b2600
void sub_007B25A0_0x7b25a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B25A0_0x7b25a0");
#endif

    ctx->pc = 0x7b25a0u;

    // 0x7b25a0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7b25a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7b25a4: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B25A4u;
    {
        const bool branch_taken_0x7b25a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B25A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B25A4u;
        // 0x7b25a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b25a4) {
            ctx->pc = 0x7B25BCu;
            goto label_7b25bc;
        }
    }
    ctx->pc = 0x7B25ACu;
    // 0x7b25ac: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x7b25acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x7b25b0: 0x10a30002  beq         $a1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7B25B0u;
    {
        const bool branch_taken_0x7b25b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x7B25B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B25B0u;
        // 0x7b25b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b25b0) {
            ctx->pc = 0x7B25BCu;
            goto label_7b25bc;
        }
    }
    ctx->pc = 0x7B25B8u;
    // 0x7b25b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7b25b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b25bc:
    // 0x7b25bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7B25BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B25BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B25C4u;
    // 0x7b25c4: 0x0  nop
    ctx->pc = 0x7b25c4u;
    // NOP
    // 0x7b25c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7b25c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7b25cc: 0x0  nop
    ctx->pc = 0x7b25ccu;
    // NOP
    // 0x7b25d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b25d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b25d4: 0x0  nop
    ctx->pc = 0x7b25d4u;
    // NOP
    // 0x7b25d8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7b25d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7b25dc: 0x0  nop
    ctx->pc = 0x7b25dcu;
    // NOP
    // 0x7b25e0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7b25e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7b25e4: 0x0  nop
    ctx->pc = 0x7b25e4u;
    // NOP
    // 0x7b25e8: 0x9062001c  lbu         $v0, 0x1C($v1)
    ctx->pc = 0x7b25e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x7b25ec: 0x0  nop
    ctx->pc = 0x7b25ecu;
    // NOP
    // 0x7b25f0: 0x9062001e  lbu         $v0, 0x1E($v1)
    ctx->pc = 0x7b25f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x7b25f4: 0x0  nop
    ctx->pc = 0x7b25f4u;
    // NOP
    // 0x7b25f8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7b25f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x7b25fc: 0x0  nop
    ctx->pc = 0x7b25fcu;
    // NOP
}
