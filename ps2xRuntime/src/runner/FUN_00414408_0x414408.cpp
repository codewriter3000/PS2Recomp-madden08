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

// Function: FUN_00414408
// Address: 0x414408 - 0x414468
void FUN_00414408_0x414408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00414408_0x414408");
#endif

    switch (ctx->pc) {
        case 0x414428u: goto label_414428;
        case 0x41443cu: goto label_41443c;
        default: break;
    }

    ctx->pc = 0x414408u;

    // 0x414408: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x414408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41440c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x41440cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x414410: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x414410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x414414: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x414414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x414418: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x414418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41441c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41441cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x414420: 0xc105160  jal         func_414580
    ctx->pc = 0x414420u;
    SET_GPR_U32(ctx, 31, 0x414428u);
    ctx->pc = 0x414424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414420u;
    // 0x414424: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414580u, 0x414420u, 0x414428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414428u;
label_414428:
    // 0x414428: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x414428u;
    {
        const bool branch_taken_0x414428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414428u;
        // 0x41442c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414428) {
            ctx->pc = 0x41444Cu;
            goto label_41444c;
        }
    }
    ctx->pc = 0x414430u;
    // 0x414430: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x414430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414434: 0xc10511a  jal         func_414468
    ctx->pc = 0x414434u;
    SET_GPR_U32(ctx, 31, 0x41443Cu);
    ctx->pc = 0x414438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414434u;
    // 0x414438: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414468u, 0x414434u, 0x41443Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41443Cu;
label_41443c:
    // 0x41443c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x41443cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414440: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x414440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x414444: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x414444u;
    {
        const bool branch_taken_0x414444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x414448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414444u;
        // 0x414448: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414444) {
            ctx->pc = 0x414450u;
            goto label_414450;
        }
    }
    ctx->pc = 0x41444Cu;
label_41444c:
    // 0x41444c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41444cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_414450:
    // 0x414450: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x414450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x414454: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x414454u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414458: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x414458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41445c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41445cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x414460: 0x3e00008  jr          $ra
    ctx->pc = 0x414460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414460u;
        // 0x414464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414468u;
}
