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

// Function: FUN_00415b98
// Address: 0x415b98 - 0x415bf0
void FUN_00415b98_0x415b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00415b98_0x415b98");
#endif

    switch (ctx->pc) {
        case 0x415b98u: goto label_415b98;
        case 0x415b9cu: goto label_415b9c;
        case 0x415ba0u: goto label_415ba0;
        case 0x415ba4u: goto label_415ba4;
        case 0x415ba8u: goto label_415ba8;
        case 0x415bacu: goto label_415bac;
        case 0x415bb0u: goto label_415bb0;
        case 0x415bb4u: goto label_415bb4;
        case 0x415bb8u: goto label_415bb8;
        case 0x415bbcu: goto label_415bbc;
        case 0x415bc0u: goto label_415bc0;
        case 0x415bc4u: goto label_415bc4;
        case 0x415bc8u: goto label_415bc8;
        case 0x415bccu: goto label_415bcc;
        case 0x415bd0u: goto label_415bd0;
        case 0x415bd4u: goto label_415bd4;
        case 0x415bd8u: goto label_415bd8;
        case 0x415bdcu: goto label_415bdc;
        case 0x415be0u: goto label_415be0;
        case 0x415be4u: goto label_415be4;
        case 0x415be8u: goto label_415be8;
        case 0x415becu: goto label_415bec;
        default: break;
    }

    ctx->pc = 0x415b98u;

label_415b98:
    // 0x415b98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x415b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_415b9c:
    // 0x415b9c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x415b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_415ba0:
    // 0x415ba0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x415ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_415ba4:
    // 0x415ba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x415ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_415ba8:
    // 0x415ba8: 0x24507d30  addiu       $s0, $v0, 0x7D30
    ctx->pc = 0x415ba8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32048));
label_415bac:
    // 0x415bac: 0x8e020194  lw          $v0, 0x194($s0)
    ctx->pc = 0x415bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 404)));
label_415bb0:
    // 0x415bb0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_415bb4:
    if (ctx->pc == 0x415BB4u) {
        ctx->pc = 0x415BB8u;
        goto label_415bb8;
    }
    ctx->pc = 0x415BB0u;
    {
        const bool branch_taken_0x415bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x415bb0) {
            ctx->pc = 0x415BD0u;
            goto label_415bd0;
        }
    }
    ctx->pc = 0x415BB8u;
label_415bb8:
    // 0x415bb8: 0xc1059c6  jal         func_416718
label_415bbc:
    if (ctx->pc == 0x415BBCu) {
        ctx->pc = 0x415BC0u;
        goto label_415bc0;
    }
    ctx->pc = 0x415BB8u;
    SET_GPR_U32(ctx, 31, 0x415BC0u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x415BB8u, 0x415BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415BC0u;
label_415bc0:
    // 0x415bc0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x415bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_415bc4:
    // 0x415bc4: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x415bc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_415bc8:
    // 0x415bc8: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x415bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_415bcc:
    // 0x415bcc: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x415bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_415bd0:
    // 0x415bd0: 0x40f809  jalr        $v0
label_415bd4:
    if (ctx->pc == 0x415BD4u) {
        ctx->pc = 0x415BD8u;
        goto label_415bd8;
    }
    ctx->pc = 0x415BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x415BD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415BD0u, 0x415BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x415BD8u;
label_415bd8:
    // 0x415bd8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x415bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_415bdc:
    // 0x415bdc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x415bdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_415be0:
    // 0x415be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x415be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_415be4:
    // 0x415be4: 0xa0407d2d  sb          $zero, 0x7D2D($v0)
    ctx->pc = 0x415be4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 32045), (uint8_t)GPR_U32(ctx, 0));
label_415be8:
    // 0x415be8: 0x3e00008  jr          $ra
label_415bec:
    if (ctx->pc == 0x415BECu) {
        ctx->pc = 0x415BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415BE8u;
        // 0x415bec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x415BF0u;
        goto label_fallthrough_0x415be8;
    }
    ctx->pc = 0x415BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415BE8u;
        // 0x415bec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x415be8:
    ctx->pc = 0x415BF0u;
}
