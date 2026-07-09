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

// Function: sub_0055C268
// Address: 0x55c268 - 0x55c298
void sub_0055C268_0x55c268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055C268_0x55c268");
#endif

    ctx->pc = 0x55c268u;

    // 0x55c268: 0x8f828fe8  lw          $v0, -0x7018($gp)
    ctx->pc = 0x55c268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938600)));
    // 0x55c26c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55C26Cu;
    {
        const bool branch_taken_0x55c26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C26Cu;
        // 0x55c270: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c26c) {
            ctx->pc = 0x55C28Cu;
            goto label_55c28c;
        }
    }
    ctx->pc = 0x55C274u;
    // 0x55c274: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x55c274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x55c278: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x55c278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55c27c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x55c27cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55c280: 0xaf828fec  sw          $v0, -0x7014($gp)
    ctx->pc = 0x55c280u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938604), GPR_U32(ctx, 2));
    // 0x55c284: 0x38a3000e  xori        $v1, $a1, 0xE
    ctx->pc = 0x55c284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)14);
    // 0x55c288: 0x83280a  movz        $a1, $a0, $v1
    ctx->pc = 0x55c288u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
label_55c28c:
    // 0x55c28c: 0x3e00008  jr          $ra
    ctx->pc = 0x55C28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C28Cu;
        // 0x55c290: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C294u;
    // 0x55c294: 0x0  nop
    ctx->pc = 0x55c294u;
    // NOP
}
