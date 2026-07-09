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

// Function: FUN_0039bef0
// Address: 0x39bef0 - 0x39bf30
void FUN_0039bef0_0x39bef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039bef0_0x39bef0");
#endif

    switch (ctx->pc) {
        case 0x39bf0cu: goto label_39bf0c;
        case 0x39bf14u: goto label_39bf14;
        case 0x39bf24u: goto label_39bf24;
        default: break;
    }

    ctx->pc = 0x39bef0u;

    // 0x39bef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39bef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39bef4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39bef8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39BEF8u;
    {
        const bool branch_taken_0x39bef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BEF8u;
        // 0x39befc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bef8) {
            ctx->pc = 0x39BF1Cu;
            goto label_39bf1c;
        }
    }
    ctx->pc = 0x39BF00u;
    // 0x39bf00: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39bf00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    // 0x39bf04: 0xc0e1a98  jal         func_386A60
    ctx->pc = 0x39BF04u;
    SET_GPR_U32(ctx, 31, 0x39BF0Cu);
    ctx->pc = 0x39BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BF04u;
    // 0x39bf08: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386A60u, 0x39BF04u, 0x39BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF0Cu;
label_39bf0c:
    // 0x39bf0c: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x39BF0Cu;
    SET_GPR_U32(ctx, 31, 0x39BF14u);
    ctx->pc = 0x39BF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BF0Cu;
    // 0x39bf10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39BF0Cu, 0x39BF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF14u;
label_39bf14:
    // 0x39bf14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39BF14u;
    {
        const bool branch_taken_0x39bf14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF14u;
        // 0x39bf18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bf14) {
            ctx->pc = 0x39BF28u;
            goto label_39bf28;
        }
    }
    ctx->pc = 0x39BF1Cu;
label_39bf1c:
    // 0x39bf1c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BF1Cu;
    SET_GPR_U32(ctx, 31, 0x39BF24u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BF1Cu, 0x39BF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF24u;
label_39bf24:
    // 0x39bf24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bf24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39bf28:
    // 0x39bf28: 0x3e00008  jr          $ra
    ctx->pc = 0x39BF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF28u;
        // 0x39bf2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BF30u;
}
