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

// Function: sub_0019AEB0
// Address: 0x19aeb0 - 0x19af18
void sub_0019AEB0_0x19aeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AEB0_0x19aeb0");
#endif

    switch (ctx->pc) {
        case 0x19aec4u: goto label_19aec4;
        case 0x19aed4u: goto label_19aed4;
        case 0x19af04u: goto label_19af04;
        default: break;
    }

    ctx->pc = 0x19aeb0u;

    // 0x19aeb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19aeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19aeb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19aeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19aeb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19aeb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19aebc: 0xc06680c  jal         func_19A030
    ctx->pc = 0x19AEBCu;
    SET_GPR_U32(ctx, 31, 0x19AEC4u);
    ctx->pc = 0x19AEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AEBCu;
    // 0x19aec0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A030u, 0x19AEBCu, 0x19AEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AEC4u;
label_19aec4:
    // 0x19aec4: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x19AEC4u;
    {
        const bool branch_taken_0x19aec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19aec4) {
            ctx->pc = 0x19AEC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AEC4u;
            // 0x19aec8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AF08u;
            goto label_19af08;
        }
    }
    ctx->pc = 0x19AECCu;
    // 0x19aecc: 0xc066844  jal         func_19A110
    ctx->pc = 0x19AECCu;
    SET_GPR_U32(ctx, 31, 0x19AED4u);
    ctx->pc = 0x19A110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A110u, 0x19AECCu, 0x19AED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AED4u;
label_19aed4:
    // 0x19aed4: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x19AED4u;
    {
        const bool branch_taken_0x19aed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19aed4) {
            ctx->pc = 0x19AED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AED4u;
            // 0x19aed8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AF08u;
            goto label_19af08;
        }
    }
    ctx->pc = 0x19AEDCu;
    // 0x19aedc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19AEDCu;
    {
        const bool branch_taken_0x19aedc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x19aedc) {
            ctx->pc = 0x19AEFCu;
            goto label_19aefc;
        }
    }
    ctx->pc = 0x19AEE4u;
    // 0x19aee4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x19aee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19aee8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x19aee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19aeec: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x19aeecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19aef0: 0xaf83d708  sw          $v1, -0x28F8($gp)
    ctx->pc = 0x19aef0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956808), GPR_U32(ctx, 3));
    // 0x19aef4: 0xaf84d70c  sw          $a0, -0x28F4($gp)
    ctx->pc = 0x19aef4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956812), GPR_U32(ctx, 4));
    // 0x19aef8: 0xaf82d710  sw          $v0, -0x28F0($gp)
    ctx->pc = 0x19aef8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956816), GPR_U32(ctx, 2));
label_19aefc:
    // 0x19aefc: 0xc066ad2  jal         func_19AB48
    ctx->pc = 0x19AEFCu;
    SET_GPR_U32(ctx, 31, 0x19AF04u);
    ctx->pc = 0x19AB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AB48u, 0x19AEFCu, 0x19AF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AF04u;
label_19af04:
    // 0x19af04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19af04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19af08:
    // 0x19af08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19af08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19af0c: 0x3e00008  jr          $ra
    ctx->pc = 0x19AF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF0Cu;
        // 0x19af10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AF14u;
    // 0x19af14: 0x0  nop
    ctx->pc = 0x19af14u;
    // NOP
}
