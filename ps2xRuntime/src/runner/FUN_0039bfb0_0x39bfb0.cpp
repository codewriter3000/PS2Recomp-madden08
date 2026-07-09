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

// Function: FUN_0039bfb0
// Address: 0x39bfb0 - 0x39bff0
void FUN_0039bfb0_0x39bfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039bfb0_0x39bfb0");
#endif

    switch (ctx->pc) {
        case 0x39bfccu: goto label_39bfcc;
        case 0x39bfd4u: goto label_39bfd4;
        case 0x39bfe4u: goto label_39bfe4;
        default: break;
    }

    ctx->pc = 0x39bfb0u;

    // 0x39bfb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39bfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39bfb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39bfb8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39BFB8u;
    {
        const bool branch_taken_0x39bfb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFB8u;
        // 0x39bfbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bfb8) {
            ctx->pc = 0x39BFDCu;
            goto label_39bfdc;
        }
    }
    ctx->pc = 0x39BFC0u;
    // 0x39bfc0: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39bfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    // 0x39bfc4: 0xc0e1a02  jal         func_386808
    ctx->pc = 0x39BFC4u;
    SET_GPR_U32(ctx, 31, 0x39BFCCu);
    ctx->pc = 0x39BFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BFC4u;
    // 0x39bfc8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386808u, 0x39BFC4u, 0x39BFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BFCCu;
label_39bfcc:
    // 0x39bfcc: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x39BFCCu;
    SET_GPR_U32(ctx, 31, 0x39BFD4u);
    ctx->pc = 0x39BFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BFCCu;
    // 0x39bfd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39BFCCu, 0x39BFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BFD4u;
label_39bfd4:
    // 0x39bfd4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39BFD4u;
    {
        const bool branch_taken_0x39bfd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFD4u;
        // 0x39bfd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bfd4) {
            ctx->pc = 0x39BFE8u;
            goto label_39bfe8;
        }
    }
    ctx->pc = 0x39BFDCu;
label_39bfdc:
    // 0x39bfdc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BFDCu;
    SET_GPR_U32(ctx, 31, 0x39BFE4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BFDCu, 0x39BFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BFE4u;
label_39bfe4:
    // 0x39bfe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bfe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39bfe8:
    // 0x39bfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x39BFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFE8u;
        // 0x39bfec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BFF0u;
}
