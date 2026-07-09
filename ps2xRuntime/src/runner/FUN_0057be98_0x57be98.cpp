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

// Function: FUN_0057be98
// Address: 0x57be98 - 0x57bee8
void FUN_0057be98_0x57be98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057be98_0x57be98");
#endif

    switch (ctx->pc) {
        case 0x57bec0u: goto label_57bec0;
        case 0x57bed8u: goto label_57bed8;
        default: break;
    }

    ctx->pc = 0x57be98u;

    // 0x57be98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57be98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57be9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57be9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57bea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57bea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57bea4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57bea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bea8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x57bea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x57beac: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x57beacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x57beb0: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x57BEB0u;
    {
        const bool branch_taken_0x57beb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57beb0) {
            ctx->pc = 0x57BEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57BEB0u;
            // 0x57beb4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57BEDCu;
            goto label_57bedc;
        }
    }
    ctx->pc = 0x57BEB8u;
    // 0x57beb8: 0xc1d7cde  jal         func_75F378
    ctx->pc = 0x57BEB8u;
    SET_GPR_U32(ctx, 31, 0x57BEC0u);
    ctx->pc = 0x75F378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75F378u, 0x57BEB8u, 0x57BEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BEC0u;
label_57bec0:
    // 0x57bec0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x57bec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x57bec4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x57bec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x57bec8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57BEC8u;
    {
        const bool branch_taken_0x57bec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57bec8) {
            ctx->pc = 0x57BECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57BEC8u;
            // 0x57becc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57BEDCu;
            goto label_57bedc;
        }
    }
    ctx->pc = 0x57BED0u;
    // 0x57bed0: 0xc1d7ef0  jal         func_75FBC0
    ctx->pc = 0x57BED0u;
    SET_GPR_U32(ctx, 31, 0x57BED8u);
    ctx->pc = 0x57BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BED0u;
    // 0x57bed4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75FBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75FBC0u, 0x57BED0u, 0x57BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BED8u;
label_57bed8:
    // 0x57bed8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57bed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_57bedc:
    // 0x57bedc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57bedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57bee0: 0x3e00008  jr          $ra
    ctx->pc = 0x57BEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BEE0u;
        // 0x57bee4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57BEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57BEE8u;
}
