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

// Function: sub_00750048
// Address: 0x750048 - 0x750090
void sub_00750048_0x750048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00750048_0x750048");
#endif

    switch (ctx->pc) {
        case 0x750060u: goto label_750060;
        default: break;
    }

    ctx->pc = 0x750048u;

    // 0x750048: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x750048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x75004c: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x75004cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x750050: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x750050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750054: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x750054u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x750058: 0x24e5d0b0  addiu       $a1, $a3, -0x2F50
    ctx->pc = 0x750058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955184));
    // 0x75005c: 0x0  nop
    ctx->pc = 0x75005cu;
    // NOP
label_750060:
    // 0x750060: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x750060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x750064: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x750064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x750068: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x750068u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x75006c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x75006Cu;
    {
        const bool branch_taken_0x75006c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75006c) {
            ctx->pc = 0x750084u;
            goto label_750084;
        }
    }
    ctx->pc = 0x750074u;
    // 0x750074: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x750074u;
    {
        const bool branch_taken_0x750074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x750078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750074u;
        // 0x750078: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750074) {
            ctx->pc = 0x750060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_750060;
        }
    }
    ctx->pc = 0x75007Cu;
    // 0x75007c: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x75007cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x750080: 0x90480001  lbu         $t0, 0x1($v0)
    ctx->pc = 0x750080u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_750084:
    // 0x750084: 0x3e00008  jr          $ra
    ctx->pc = 0x750084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750084u;
        // 0x750088: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75008Cu;
    // 0x75008c: 0x0  nop
    ctx->pc = 0x75008cu;
    // NOP
}
