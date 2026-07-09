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

// Function: FUN_0044dfd8
// Address: 0x44dfd8 - 0x44e020
void FUN_0044dfd8_0x44dfd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044dfd8_0x44dfd8");
#endif

    switch (ctx->pc) {
        case 0x44dfd8u: goto label_44dfd8;
        case 0x44dfdcu: goto label_44dfdc;
        case 0x44dfe0u: goto label_44dfe0;
        case 0x44dfe4u: goto label_44dfe4;
        case 0x44dfe8u: goto label_44dfe8;
        case 0x44dfecu: goto label_44dfec;
        case 0x44dff0u: goto label_44dff0;
        case 0x44dff4u: goto label_44dff4;
        case 0x44dff8u: goto label_44dff8;
        case 0x44dffcu: goto label_44dffc;
        case 0x44e000u: goto label_44e000;
        case 0x44e004u: goto label_44e004;
        case 0x44e008u: goto label_44e008;
        case 0x44e00cu: goto label_44e00c;
        case 0x44e010u: goto label_44e010;
        case 0x44e014u: goto label_44e014;
        case 0x44e018u: goto label_44e018;
        case 0x44e01cu: goto label_44e01c;
        default: break;
    }

    ctx->pc = 0x44dfd8u;

label_44dfd8:
    // 0x44dfd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44dfd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44dfdc:
    // 0x44dfdc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x44dfdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44dfe0:
    // 0x44dfe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44dfe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44dfe4:
    // 0x44dfe4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x44dfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_44dfe8:
    // 0x44dfe8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x44dfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_44dfec:
    // 0x44dfec: 0x1c400009  bgtz        $v0, . + 4 + (0x9 << 2)
label_44dff0:
    if (ctx->pc == 0x44DFF0u) {
        ctx->pc = 0x44DFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DFECu;
        // 0x44dff0: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DFF4u;
        goto label_44dff4;
    }
    ctx->pc = 0x44DFECu;
    {
        const bool branch_taken_0x44dfec = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x44DFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DFECu;
        // 0x44dff0: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44dfec) {
            ctx->pc = 0x44E014u;
            goto label_44e014;
        }
    }
    ctx->pc = 0x44DFF4u;
label_44dff4:
    // 0x44dff4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_44dff8:
    if (ctx->pc == 0x44DFF8u) {
        ctx->pc = 0x44DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DFF4u;
        // 0x44dff8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DFFCu;
        goto label_44dffc;
    }
    ctx->pc = 0x44DFF4u;
    {
        const bool branch_taken_0x44dff4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DFF4u;
        // 0x44dff8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44dff4) {
            ctx->pc = 0x44E010u;
            goto label_44e010;
        }
    }
    ctx->pc = 0x44DFFCu;
label_44dffc:
    // 0x44dffc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x44dffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_44e000:
    // 0x44e000: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x44e000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_44e004:
    // 0x44e004: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x44e004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_44e008:
    // 0x44e008: 0x60f809  jalr        $v1
label_44e00c:
    if (ctx->pc == 0x44E00Cu) {
        ctx->pc = 0x44E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E008u;
        // 0x44e00c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E010u;
        goto label_44e010;
    }
    ctx->pc = 0x44E008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44E010u);
        ctx->pc = 0x44E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E008u;
        // 0x44e00c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E008u, 0x44E010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44E010u;
label_44e010:
    // 0x44e010: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x44e010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44e014:
    // 0x44e014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44e018:
    // 0x44e018: 0x3e00008  jr          $ra
label_44e01c:
    if (ctx->pc == 0x44E01Cu) {
        ctx->pc = 0x44E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E018u;
        // 0x44e01c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E020u;
        goto label_fallthrough_0x44e018;
    }
    ctx->pc = 0x44E018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E018u;
        // 0x44e01c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44e018:
    ctx->pc = 0x44E020u;
}
