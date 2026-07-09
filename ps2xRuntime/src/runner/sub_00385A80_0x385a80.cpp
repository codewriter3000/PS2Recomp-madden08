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

// Function: sub_00385A80
// Address: 0x385a80 - 0x385ab8
void sub_00385A80_0x385a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00385A80_0x385a80");
#endif

    switch (ctx->pc) {
        case 0x385a80u: goto label_385a80;
        case 0x385a84u: goto label_385a84;
        case 0x385a88u: goto label_385a88;
        case 0x385a8cu: goto label_385a8c;
        case 0x385a90u: goto label_385a90;
        case 0x385a94u: goto label_385a94;
        case 0x385a98u: goto label_385a98;
        case 0x385a9cu: goto label_385a9c;
        case 0x385aa0u: goto label_385aa0;
        case 0x385aa4u: goto label_385aa4;
        case 0x385aa8u: goto label_385aa8;
        case 0x385aacu: goto label_385aac;
        case 0x385ab0u: goto label_385ab0;
        case 0x385ab4u: goto label_385ab4;
        default: break;
    }

    ctx->pc = 0x385a80u;

label_385a80:
    // 0x385a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x385a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_385a84:
    // 0x385a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385a88:
    // 0x385a88: 0xc117230  jal         func_45C8C0
label_385a8c:
    if (ctx->pc == 0x385A8Cu) {
        ctx->pc = 0x385A90u;
        goto label_385a90;
    }
    ctx->pc = 0x385A88u;
    SET_GPR_U32(ctx, 31, 0x385A90u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x385A88u, 0x385A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385A90u;
label_385a90:
    // 0x385a90: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x385a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_385a94:
    // 0x385a94: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x385a94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_385a98:
    // 0x385a98: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x385a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_385a9c:
    // 0x385a9c: 0xa0f809  jalr        $a1
label_385aa0:
    if (ctx->pc == 0x385AA0u) {
        ctx->pc = 0x385AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385A9Cu;
        // 0x385aa0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385AA4u;
        goto label_385aa4;
    }
    ctx->pc = 0x385A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x385AA4u);
        ctx->pc = 0x385AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385A9Cu;
        // 0x385aa0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385A9Cu, 0x385AA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385AA4u;
label_385aa4:
    // 0x385aa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385aa8:
    // 0x385aa8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x385aa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_385aac:
    // 0x385aac: 0x3e00008  jr          $ra
label_385ab0:
    if (ctx->pc == 0x385AB0u) {
        ctx->pc = 0x385AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385AACu;
        // 0x385ab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385AB4u;
        goto label_385ab4;
    }
    ctx->pc = 0x385AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385AACu;
        // 0x385ab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385AB4u;
label_385ab4:
    // 0x385ab4: 0x0  nop
    ctx->pc = 0x385ab4u;
    // NOP
}
