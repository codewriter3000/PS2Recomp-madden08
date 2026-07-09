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

// Function: FUN_0059c980
// Address: 0x59c980 - 0x59c9c0
void FUN_0059c980_0x59c980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059c980_0x59c980");
#endif

    switch (ctx->pc) {
        case 0x59c980u: goto label_59c980;
        case 0x59c984u: goto label_59c984;
        case 0x59c988u: goto label_59c988;
        case 0x59c98cu: goto label_59c98c;
        case 0x59c990u: goto label_59c990;
        case 0x59c994u: goto label_59c994;
        case 0x59c998u: goto label_59c998;
        case 0x59c99cu: goto label_59c99c;
        case 0x59c9a0u: goto label_59c9a0;
        case 0x59c9a4u: goto label_59c9a4;
        case 0x59c9a8u: goto label_59c9a8;
        case 0x59c9acu: goto label_59c9ac;
        case 0x59c9b0u: goto label_59c9b0;
        case 0x59c9b4u: goto label_59c9b4;
        case 0x59c9b8u: goto label_59c9b8;
        case 0x59c9bcu: goto label_59c9bc;
        default: break;
    }

    ctx->pc = 0x59c980u;

label_59c980:
    // 0x59c980: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x59c980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_59c984:
    // 0x59c984: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x59c984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_59c988:
    // 0x59c988: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x59c988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_59c98c:
    // 0x59c98c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59c98cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_59c990:
    // 0x59c990: 0x246553a0  addiu       $a1, $v1, 0x53A0
    ctx->pc = 0x59c990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 21408));
label_59c994:
    // 0x59c994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59c994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_59c998:
    // 0x59c998: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x59c998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_59c99c:
    // 0x59c99c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x59c99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_59c9a0:
    // 0x59c9a0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_59c9a4:
    if (ctx->pc == 0x59C9A4u) {
        ctx->pc = 0x59C9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C9A0u;
        // 0x59c9a4: 0x851021  addu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59C9A8u;
        goto label_59c9a8;
    }
    ctx->pc = 0x59C9A0u;
    {
        const bool branch_taken_0x59c9a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C9A0u;
        // 0x59c9a4: 0x851021  addu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c9a0) {
            ctx->pc = 0x59C9B4u;
            goto label_59c9b4;
        }
    }
    ctx->pc = 0x59C9A8u;
label_59c9a8:
    // 0x59c9a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x59c9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_59c9ac:
    // 0x59c9ac: 0x60f809  jalr        $v1
label_59c9b0:
    if (ctx->pc == 0x59C9B0u) {
        ctx->pc = 0x59C9B4u;
        goto label_59c9b4;
    }
    ctx->pc = 0x59C9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x59C9B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C9ACu, 0x59C9B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x59C9B4u;
label_59c9b4:
    // 0x59c9b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59c9b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_59c9b8:
    // 0x59c9b8: 0x3e00008  jr          $ra
label_59c9bc:
    if (ctx->pc == 0x59C9BCu) {
        ctx->pc = 0x59C9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C9B8u;
        // 0x59c9bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59C9C0u;
        goto label_fallthrough_0x59c9b8;
    }
    ctx->pc = 0x59C9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59C9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C9B8u;
        // 0x59c9bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C9B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x59c9b8:
    ctx->pc = 0x59C9C0u;
}
