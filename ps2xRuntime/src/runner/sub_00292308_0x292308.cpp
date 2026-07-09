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

// Function: sub_00292308
// Address: 0x292308 - 0x292348
void sub_00292308_0x292308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00292308_0x292308");
#endif

    ctx->pc = 0x292308u;

    // 0x292308: 0x8f86f90c  lw          $a2, -0x6F4($gp)
    ctx->pc = 0x292308u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x29230c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x29230cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292310: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x292310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x292314: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x292314u;
    {
        const bool branch_taken_0x292314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x292318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292314u;
        // 0x292318: 0x8f83f910  lw          $v1, -0x6F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292314) {
            ctx->pc = 0x29233Cu;
            goto label_29233c;
        }
    }
    ctx->pc = 0x29231Cu;
    // 0x29231c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x29231cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x292320: 0x8f84f914  lw          $a0, -0x6EC($gp)
    ctx->pc = 0x292320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965524)));
    // 0x292324: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x292324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x292328: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x292328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x29232c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29232cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x292330: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x292330u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x292334: 0x3e00008  jr          $ra
    ctx->pc = 0x292334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x292338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292334u;
        // 0x292338: 0xa3100b  movn        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x292334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29233Cu;
label_29233c:
    // 0x29233c: 0x3e00008  jr          $ra
    ctx->pc = 0x29233Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x292340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29233Cu;
        // 0x292340: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29233Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x292344u;
    // 0x292344: 0x0  nop
    ctx->pc = 0x292344u;
    // NOP
}
