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

// Function: FUN_00348928
// Address: 0x348928 - 0x348954
void FUN_00348928_0x348928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00348928_0x348928");
#endif

    switch (ctx->pc) {
        case 0x348928u: goto label_348928;
        case 0x34892cu: goto label_34892c;
        case 0x348930u: goto label_348930;
        case 0x348934u: goto label_348934;
        case 0x348938u: goto label_348938;
        case 0x34893cu: goto label_34893c;
        case 0x348940u: goto label_348940;
        case 0x348944u: goto label_348944;
        case 0x348948u: goto label_348948;
        case 0x34894cu: goto label_34894c;
        case 0x348950u: goto label_348950;
        default: break;
    }

    ctx->pc = 0x348928u;

label_348928:
    // 0x348928: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x348928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34892c:
    // 0x34892c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34892cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348930:
    // 0x348930: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x348930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_348934:
    // 0x348934: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x348934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_348938:
    // 0x348938: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x348938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_34893c:
    // 0x34893c: 0x40f809  jalr        $v0
label_348940:
    if (ctx->pc == 0x348940u) {
        ctx->pc = 0x348940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34893Cu;
        // 0x348940: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348944u;
        goto label_348944;
    }
    ctx->pc = 0x34893Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348944u);
        ctx->pc = 0x348940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34893Cu;
        // 0x348940: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34893Cu, 0x348944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348944u;
label_348944:
    // 0x348944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x348944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_348948:
    // 0x348948: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x348948u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34894c:
    // 0x34894c: 0x3e00008  jr          $ra
label_348950:
    if (ctx->pc == 0x348950u) {
        ctx->pc = 0x348950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34894Cu;
        // 0x348950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348954u;
        goto label_fallthrough_0x34894c;
    }
    ctx->pc = 0x34894Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34894Cu;
        // 0x348950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34894Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34894c:
    ctx->pc = 0x348954u;
}
