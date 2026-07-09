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

// Function: sub_0022EDC8
// Address: 0x22edc8 - 0x22ee08
void sub_0022EDC8_0x22edc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022EDC8_0x22edc8");
#endif

    switch (ctx->pc) {
        case 0x22edecu: goto label_22edec;
        default: break;
    }

    ctx->pc = 0x22edc8u;

    // 0x22edc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22edc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22edcc: 0x8f85dbb4  lw          $a1, -0x244C($gp)
    ctx->pc = 0x22edccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958004)));
    // 0x22edd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22edd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22edd4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x22edd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x22edd8: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x22edd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x22eddc: 0x10b00005  beq         $a1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22EDDCu;
    {
        const bool branch_taken_0x22eddc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        ctx->pc = 0x22EDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EDDCu;
        // 0x22ede0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22eddc) {
            ctx->pc = 0x22EDF4u;
            goto label_22edf4;
        }
    }
    ctx->pc = 0x22EDE4u;
    // 0x22ede4: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x22EDE4u;
    SET_GPR_U32(ctx, 31, 0x22EDECu);
    ctx->pc = 0x22EDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EDE4u;
    // 0x22ede8: 0x8f84dbb0  lw          $a0, -0x2450($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x22EDE4u, 0x22EDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EDECu;
label_22edec:
    // 0x22edec: 0xaf90dbb4  sw          $s0, -0x244C($gp)
    ctx->pc = 0x22edecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958004), GPR_U32(ctx, 16));
    // 0x22edf0: 0xaf90dbb0  sw          $s0, -0x2450($gp)
    ctx->pc = 0x22edf0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958000), GPR_U32(ctx, 16));
label_22edf4:
    // 0x22edf4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22edf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22edf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22edf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22edfc: 0x3e00008  jr          $ra
    ctx->pc = 0x22EDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22EE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EDFCu;
        // 0x22ee00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EDFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22EE04u;
    // 0x22ee04: 0x0  nop
    ctx->pc = 0x22ee04u;
    // NOP
}
