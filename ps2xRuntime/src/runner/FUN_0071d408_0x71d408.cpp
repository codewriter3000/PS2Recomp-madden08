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

// Function: FUN_0071d408
// Address: 0x71d408 - 0x71d470
void FUN_0071d408_0x71d408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071d408_0x71d408");
#endif

    switch (ctx->pc) {
        case 0x71d41cu: goto label_71d41c;
        default: break;
    }

    ctx->pc = 0x71d408u;

    // 0x71d408: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x71d408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x71d40c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x71d40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d410: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x71d410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x71d414: 0xc178416  jal         func_5E1058
    ctx->pc = 0x71D414u;
    SET_GPR_U32(ctx, 31, 0x71D41Cu);
    ctx->pc = 0x71D418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D414u;
    // 0x71d418: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71D414u, 0x71D41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D41Cu;
label_71d41c:
    // 0x71d41c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71d420: 0x24428bc0  addiu       $v0, $v0, -0x7440
    ctx->pc = 0x71d420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937536));
    // 0x71d424: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x71d424u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938BE8u));
    // 0x71d428: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x71d428u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938BE4u));
    // 0x71d42c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71d42cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x71d430: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x71d430u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x71d434: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x71d434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x71d438: 0x3a42821  addu        $a1, $sp, $a0
    ctx->pc = 0x71d438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x71d43c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x71d43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x71d440: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x71d440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x71d444: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x71d444u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x71d448: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71D448u;
    {
        const bool branch_taken_0x71d448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D448u;
        // 0x71d44c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d448) {
            ctx->pc = 0x71D460u;
            goto label_71d460;
        }
    }
    ctx->pc = 0x71D450u;
    // 0x71d450: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x71d450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x71d454: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x71d454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71d458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71d458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71d45c: 0x43300b  movn        $a2, $v0, $v1
    ctx->pc = 0x71d45cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
label_71d460:
    // 0x71d460: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x71d460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71d464: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x71d464u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d468: 0x3e00008  jr          $ra
    ctx->pc = 0x71D468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71D46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D468u;
        // 0x71d46c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71D470u;
}
