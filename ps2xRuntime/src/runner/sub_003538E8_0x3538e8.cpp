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

// Function: sub_003538E8
// Address: 0x3538e8 - 0x353928
void sub_003538E8_0x3538e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003538E8_0x3538e8");
#endif

    switch (ctx->pc) {
        case 0x35391cu: goto label_35391c;
        default: break;
    }

    ctx->pc = 0x3538e8u;

label_3538e8:
    // 0x3538e8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3538e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x3538ec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3538ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3538f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3538f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3538f4: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x3538f4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x3538f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3538F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3538FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3538F8u;
        // 0x3538fc: 0xac830010  sw          $v1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3538F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353900u;
    // 0x353900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x353900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x353904: 0x8f82260c  lw          $v0, 0x260C($gp)
    ctx->pc = 0x353904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 9740)));
    // 0x353908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35390c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x35390Cu;
    {
        const bool branch_taken_0x35390c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x353910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35390Cu;
        // 0x353910: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35390c) {
            ctx->pc = 0x35391Cu;
            goto label_35391c;
        }
    }
    ctx->pc = 0x353914u;
    // 0x353914: 0xc0d4e3a  jal         func_3538E8
    ctx->pc = 0x353914u;
    SET_GPR_U32(ctx, 31, 0x35391Cu);
    ctx->pc = 0x353918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353914u;
    // 0x353918: 0xaf80260c  sw          $zero, 0x260C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 9740), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3538E8u;
    goto label_3538e8;
    ctx->pc = 0x35391Cu;
label_35391c:
    // 0x35391c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35391cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353920: 0x3e00008  jr          $ra
    ctx->pc = 0x353920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353920u;
        // 0x353924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353928u;
}
