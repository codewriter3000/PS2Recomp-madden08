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

// Function: FUN_00347fb8
// Address: 0x347fb8 - 0x347fe8
void FUN_00347fb8_0x347fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347fb8_0x347fb8");
#endif

    switch (ctx->pc) {
        case 0x347fb8u: goto label_347fb8;
        case 0x347fbcu: goto label_347fbc;
        case 0x347fc0u: goto label_347fc0;
        case 0x347fc4u: goto label_347fc4;
        case 0x347fc8u: goto label_347fc8;
        case 0x347fccu: goto label_347fcc;
        case 0x347fd0u: goto label_347fd0;
        case 0x347fd4u: goto label_347fd4;
        case 0x347fd8u: goto label_347fd8;
        case 0x347fdcu: goto label_347fdc;
        case 0x347fe0u: goto label_347fe0;
        case 0x347fe4u: goto label_347fe4;
        default: break;
    }

    ctx->pc = 0x347fb8u;

label_347fb8:
    // 0x347fb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x347fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_347fbc:
    // 0x347fbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347fc0:
    // 0x347fc0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x347fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_347fc4:
    // 0x347fc4: 0x84640208  lh          $a0, 0x208($v1)
    ctx->pc = 0x347fc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 520)));
label_347fc8:
    // 0x347fc8: 0x8c62020c  lw          $v0, 0x20C($v1)
    ctx->pc = 0x347fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 524)));
label_347fcc:
    // 0x347fcc: 0x40f809  jalr        $v0
label_347fd0:
    if (ctx->pc == 0x347FD0u) {
        ctx->pc = 0x347FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FCCu;
        // 0x347fd0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347FD4u;
        goto label_347fd4;
    }
    ctx->pc = 0x347FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347FD4u);
        ctx->pc = 0x347FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FCCu;
        // 0x347fd0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347FCCu, 0x347FD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347FD4u;
label_347fd4:
    // 0x347fd4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x347fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_347fd8:
    // 0x347fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347fdc:
    // 0x347fdc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x347fdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347fe0:
    // 0x347fe0: 0x3e00008  jr          $ra
label_347fe4:
    if (ctx->pc == 0x347FE4u) {
        ctx->pc = 0x347FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FE0u;
        // 0x347fe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347FE8u;
        goto label_fallthrough_0x347fe0;
    }
    ctx->pc = 0x347FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347FE0u;
        // 0x347fe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x347fe0:
    ctx->pc = 0x347FE8u;
}
