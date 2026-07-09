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

// Function: sub_00395250
// Address: 0x395250 - 0x395280
void sub_00395250_0x395250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00395250_0x395250");
#endif

    switch (ctx->pc) {
        case 0x395250u: goto label_395250;
        case 0x395254u: goto label_395254;
        case 0x395258u: goto label_395258;
        case 0x39525cu: goto label_39525c;
        case 0x395260u: goto label_395260;
        case 0x395264u: goto label_395264;
        case 0x395268u: goto label_395268;
        case 0x39526cu: goto label_39526c;
        case 0x395270u: goto label_395270;
        case 0x395274u: goto label_395274;
        case 0x395278u: goto label_395278;
        case 0x39527cu: goto label_39527c;
        default: break;
    }

    ctx->pc = 0x395250u;

label_395250:
    // 0x395250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x395250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_395254:
    // 0x395254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395258:
    // 0x395258: 0x8c88001c  lw          $t0, 0x1C($a0)
    ctx->pc = 0x395258u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_39525c:
    // 0x39525c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x39525cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_395260:
    // 0x395260: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x395260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_395264:
    // 0x395264: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x395264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_395268:
    // 0x395268: 0x60f809  jalr        $v1
label_39526c:
    if (ctx->pc == 0x39526Cu) {
        ctx->pc = 0x39526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395268u;
        // 0x39526c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395270u;
        goto label_395270;
    }
    ctx->pc = 0x395268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x395270u);
        ctx->pc = 0x39526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395268u;
        // 0x39526c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395268u, 0x395270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395270u;
label_395270:
    // 0x395270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395274:
    // 0x395274: 0x3e00008  jr          $ra
label_395278:
    if (ctx->pc == 0x395278u) {
        ctx->pc = 0x395278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395274u;
        // 0x395278: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39527Cu;
        goto label_39527c;
    }
    ctx->pc = 0x395274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395274u;
        // 0x395278: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39527Cu;
label_39527c:
    // 0x39527c: 0x0  nop
    ctx->pc = 0x39527cu;
    // NOP
}
