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

// Function: FUN_0060c098
// Address: 0x60c098 - 0x60c0e0
void FUN_0060c098_0x60c098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060c098_0x60c098");
#endif

    switch (ctx->pc) {
        case 0x60c0a8u: goto label_60c0a8;
        case 0x60c0b8u: goto label_60c0b8;
        default: break;
    }

    ctx->pc = 0x60c098u;

    // 0x60c098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x60c098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x60c09c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60c09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60c0a0: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60C0A0u;
    SET_GPR_U32(ctx, 31, 0x60C0A8u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60C0A0u, 0x60C0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C0A8u;
label_60c0a8:
    // 0x60c0a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x60c0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c0ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x60c0acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60c0b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60c0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c0b4: 0x0  nop
    ctx->pc = 0x60c0b4u;
    // NOP
label_60c0b8:
    // 0x60c0b8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x60c0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x60c0bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x60c0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x60c0c0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x60c0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x60c0c4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x60c0c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x60c0c8: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x60c0c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x60c0cc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x60C0CCu;
    {
        const bool branch_taken_0x60c0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60C0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C0CCu;
        // 0x60c0d0: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c0cc) {
            ctx->pc = 0x60C0B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60c0b8;
        }
    }
    ctx->pc = 0x60C0D4u;
    // 0x60c0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60c0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60c0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x60C0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C0D8u;
        // 0x60c0dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60C0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60C0E0u;
}
