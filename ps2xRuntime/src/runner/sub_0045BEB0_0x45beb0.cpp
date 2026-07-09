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

// Function: sub_0045BEB0
// Address: 0x45beb0 - 0x45bef0
void sub_0045BEB0_0x45beb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045BEB0_0x45beb0");
#endif

    switch (ctx->pc) {
        case 0x45bec4u: goto label_45bec4;
        case 0x45bedcu: goto label_45bedc;
        default: break;
    }

    ctx->pc = 0x45beb0u;

    // 0x45beb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45beb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45beb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45beb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45beb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45beb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45bebc: 0xc116f76  jal         func_45BDD8
    ctx->pc = 0x45BEBCu;
    SET_GPR_U32(ctx, 31, 0x45BEC4u);
    ctx->pc = 0x45BEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BEBCu;
    // 0x45bec0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BDD8u, 0x45BEBCu, 0x45BEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BEC4u;
label_45bec4:
    // 0x45bec4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45bec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bec8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x45bec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45becc: 0x50a20004  beql        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x45BECCu;
    {
        const bool branch_taken_0x45becc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x45becc) {
            ctx->pc = 0x45BED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45BECCu;
            // 0x45bed0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45BEE0u;
            goto label_45bee0;
        }
    }
    ctx->pc = 0x45BED4u;
    // 0x45bed4: 0xc116fbc  jal         func_45BEF0
    ctx->pc = 0x45BED4u;
    SET_GPR_U32(ctx, 31, 0x45BEDCu);
    ctx->pc = 0x45BED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BED4u;
    // 0x45bed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x45BED4u, 0x45BEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BEDCu;
label_45bedc:
    // 0x45bedc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45bedcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45bee0:
    // 0x45bee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45bee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45bee4: 0x3e00008  jr          $ra
    ctx->pc = 0x45BEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BEE4u;
        // 0x45bee8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BEECu;
    // 0x45beec: 0x0  nop
    ctx->pc = 0x45beecu;
    // NOP
}
