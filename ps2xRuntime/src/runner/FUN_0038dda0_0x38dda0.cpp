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

// Function: FUN_0038dda0
// Address: 0x38dda0 - 0x38ddd0
void FUN_0038dda0_0x38dda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038dda0_0x38dda0");
#endif

    switch (ctx->pc) {
        case 0x38dda0u: goto label_38dda0;
        case 0x38dda4u: goto label_38dda4;
        case 0x38dda8u: goto label_38dda8;
        case 0x38ddacu: goto label_38ddac;
        case 0x38ddb0u: goto label_38ddb0;
        case 0x38ddb4u: goto label_38ddb4;
        case 0x38ddb8u: goto label_38ddb8;
        case 0x38ddbcu: goto label_38ddbc;
        case 0x38ddc0u: goto label_38ddc0;
        case 0x38ddc4u: goto label_38ddc4;
        case 0x38ddc8u: goto label_38ddc8;
        case 0x38ddccu: goto label_38ddcc;
        default: break;
    }

    ctx->pc = 0x38dda0u;

label_38dda0:
    // 0x38dda0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38dda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38dda4:
    // 0x38dda4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38dda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38dda8:
    // 0x38dda8: 0xc0e355c  jal         func_38D570
label_38ddac:
    if (ctx->pc == 0x38DDACu) {
        ctx->pc = 0x38DDB0u;
        goto label_38ddb0;
    }
    ctx->pc = 0x38DDA8u;
    SET_GPR_U32(ctx, 31, 0x38DDB0u);
    ctx->pc = 0x38D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D570u, 0x38DDA8u, 0x38DDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DDB0u;
label_38ddb0:
    // 0x38ddb0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38ddb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38ddb4:
    // 0x38ddb4: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x38ddb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_38ddb8:
    // 0x38ddb8: 0x8c65003c  lw          $a1, 0x3C($v1)
    ctx->pc = 0x38ddb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_38ddbc:
    // 0x38ddbc: 0xa0f809  jalr        $a1
label_38ddc0:
    if (ctx->pc == 0x38DDC0u) {
        ctx->pc = 0x38DDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DDBCu;
        // 0x38ddc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DDC4u;
        goto label_38ddc4;
    }
    ctx->pc = 0x38DDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38DDC4u);
        ctx->pc = 0x38DDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DDBCu;
        // 0x38ddc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DDBCu, 0x38DDC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38DDC4u;
label_38ddc4:
    // 0x38ddc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ddc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38ddc8:
    // 0x38ddc8: 0x3e00008  jr          $ra
label_38ddcc:
    if (ctx->pc == 0x38DDCCu) {
        ctx->pc = 0x38DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DDC8u;
        // 0x38ddcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DDD0u;
        goto label_fallthrough_0x38ddc8;
    }
    ctx->pc = 0x38DDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DDC8u;
        // 0x38ddcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38ddc8:
    ctx->pc = 0x38DDD0u;
}
