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

// Function: FUN_0031bb70
// Address: 0x31bb70 - 0x31bbb0
void FUN_0031bb70_0x31bb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031bb70_0x31bb70");
#endif

    switch (ctx->pc) {
        case 0x31bb94u: goto label_31bb94;
        default: break;
    }

    ctx->pc = 0x31bb70u;

    // 0x31bb70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31bb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x31bb74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31bb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x31bb78: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31bb78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x31bb7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31bb7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31bb80: 0x8e042c80  lw          $a0, 0x2C80($s0)
    ctx->pc = 0x31bb80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x892C80u));
    // 0x31bb84: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x31BB84u;
    {
        const bool branch_taken_0x31bb84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x31bb84) {
            ctx->pc = 0x31BB88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BB84u;
            // 0x31bb88: 0xae002c80  sw          $zero, 0x2C80($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 11392), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BB98u;
            goto label_31bb98;
        }
    }
    ctx->pc = 0x31BB8Cu;
    // 0x31bb8c: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x31BB8Cu;
    SET_GPR_U32(ctx, 31, 0x31BB94u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x31BB8Cu, 0x31BB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BB94u;
label_31bb94:
    // 0x31bb94: 0xae002c80  sw          $zero, 0x2C80($s0)
    ctx->pc = 0x31bb94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11392), GPR_U32(ctx, 0));
label_31bb98:
    // 0x31bb98: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x31bb9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31bb9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31bba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31bba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31bba4: 0xac402c84  sw          $zero, 0x2C84($v0)
    ctx->pc = 0x31bba4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x892C84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x892C84u, _value); } while (0);
    // 0x31bba8: 0x3e00008  jr          $ra
    ctx->pc = 0x31BBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BBA8u;
        // 0x31bbac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31BBB0u;
}
