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

// Function: sub_00481610
// Address: 0x481610 - 0x481660
void sub_00481610_0x481610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00481610_0x481610");
#endif

    switch (ctx->pc) {
        case 0x481624u: goto label_481624;
        default: break;
    }

    ctx->pc = 0x481610u;

    // 0x481610: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x481610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x481614: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x481614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x481618: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x481618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48161c: 0xc1204a2  jal         func_481288
    ctx->pc = 0x48161Cu;
    SET_GPR_U32(ctx, 31, 0x481624u);
    ctx->pc = 0x481620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48161Cu;
    // 0x481620: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481288u, 0x48161Cu, 0x481624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481624u;
label_481624:
    // 0x481624: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x481624u;
    {
        const bool branch_taken_0x481624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481624u;
        // 0x481628: 0x8f858378  lw          $a1, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481624) {
            ctx->pc = 0x481648u;
            goto label_481648;
        }
    }
    ctx->pc = 0x48162Cu;
    // 0x48162c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x48162cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x481630: 0x24040f8c  addiu       $a0, $zero, 0xF8C
    ctx->pc = 0x481630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x481634: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x481634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x481638: 0x84627d76  lh          $v0, 0x7D76($v1)
    ctx->pc = 0x481638u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32118)));
    // 0x48163c: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x48163cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x481640: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x481640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x481644: 0x8c500f58  lw          $s0, 0xF58($v0)
    ctx->pc = 0x481644u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3928)));
label_481648:
    // 0x481648: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x481648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48164c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48164cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x481650: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x481650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x481654: 0x3e00008  jr          $ra
    ctx->pc = 0x481654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x481658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481654u;
        // 0x481658: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48165Cu;
    // 0x48165c: 0x0  nop
    ctx->pc = 0x48165cu;
    // NOP
}
