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

// Function: sub_002D7A80
// Address: 0x2d7a80 - 0x2d7ad8
void sub_002D7A80_0x2d7a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D7A80_0x2d7a80");
#endif

    switch (ctx->pc) {
        case 0x2d7ac8u: goto label_2d7ac8;
        default: break;
    }

    ctx->pc = 0x2d7a80u;

    // 0x2d7a80: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d7a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2d7a84: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d7a84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d7a88: 0x8c43313c  lw          $v1, 0x313C($v0)
    ctx->pc = 0x2d7a88u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x97313Cu));
    // 0x2d7a8c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x2d7a8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d7a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d7a94: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x2d7a94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7a98: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2D7A98u;
    {
        const bool branch_taken_0x2d7a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7A98u;
        // 0x2d7a9c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7a98) {
            ctx->pc = 0x2D7AC8u;
            goto label_2d7ac8;
        }
    }
    ctx->pc = 0x2D7AA0u;
    // 0x2d7aa0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d7aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2d7aa4: 0x8c433110  lw          $v1, 0x3110($v0)
    ctx->pc = 0x2d7aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x973110u));
    // 0x2d7aa8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D7AA8u;
    {
        const bool branch_taken_0x2d7aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7AA8u;
        // 0x2d7aac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7aa8) {
            ctx->pc = 0x2D7ACCu;
            goto label_2d7acc;
        }
    }
    ctx->pc = 0x2D7AB0u;
    // 0x2d7ab0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d7ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2d7ab4: 0x8c443128  lw          $a0, 0x3128($v0)
    ctx->pc = 0x2d7ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x973128u));
    // 0x2d7ab8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D7AB8u;
    {
        const bool branch_taken_0x2d7ab8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7AB8u;
        // 0x2d7abc: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7ab8) {
            ctx->pc = 0x2D7ACCu;
            goto label_2d7acc;
        }
    }
    ctx->pc = 0x2D7AC0u;
    // 0x2d7ac0: 0xc0bbe24  jal         func_2EF890
    ctx->pc = 0x2D7AC0u;
    SET_GPR_U32(ctx, 31, 0x2D7AC8u);
    ctx->pc = 0x2D7AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7AC0u;
    // 0x2d7ac4: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF890u, 0x2D7AC0u, 0x2D7AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7AC8u;
label_2d7ac8:
    // 0x2d7ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d7ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d7acc:
    // 0x2d7acc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D7ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D7AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7ACCu;
        // 0x2d7ad0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D7AD4u;
    // 0x2d7ad4: 0x0  nop
    ctx->pc = 0x2d7ad4u;
    // NOP
}
