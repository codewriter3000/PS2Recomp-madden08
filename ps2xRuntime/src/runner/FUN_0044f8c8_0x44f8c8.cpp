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

// Function: FUN_0044f8c8
// Address: 0x44f8c8 - 0x44f910
void FUN_0044f8c8_0x44f8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044f8c8_0x44f8c8");
#endif

    switch (ctx->pc) {
        case 0x44f8f4u: goto label_44f8f4;
        case 0x44f904u: goto label_44f904;
        default: break;
    }

    ctx->pc = 0x44f8c8u;

    // 0x44f8c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44f8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44f8cc: 0x4a0000d  bltz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x44F8CCu;
    {
        const bool branch_taken_0x44f8cc = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x44F8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F8CCu;
        // 0x44f8d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f8cc) {
            ctx->pc = 0x44F904u;
            goto label_44f904;
        }
    }
    ctx->pc = 0x44F8D4u;
    // 0x44f8d4: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x44f8d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x44f8d8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x44F8D8u;
    {
        const bool branch_taken_0x44f8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44F8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F8D8u;
        // 0x44f8dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f8d8) {
            ctx->pc = 0x44F908u;
            goto label_44f908;
        }
    }
    ctx->pc = 0x44F8E0u;
    // 0x44f8e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x44f8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x44f8e4: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x44F8E4u;
    {
        const bool branch_taken_0x44f8e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x44f8e4) {
            ctx->pc = 0x44F908u;
            goto label_44f908;
        }
    }
    ctx->pc = 0x44F8ECu;
    // 0x44f8ec: 0xc1d0dc0  jal         func_743700
    ctx->pc = 0x44F8ECu;
    SET_GPR_U32(ctx, 31, 0x44F8F4u);
    ctx->pc = 0x44F8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F8ECu;
    // 0x44f8f0: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743700u, 0x44F8ECu, 0x44F8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F8F4u;
label_44f8f4:
    // 0x44f8f4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44f8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x44f8f8: 0x8c84a4f8  lw          $a0, -0x5B08($a0)
    ctx->pc = 0x44f8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A4F8u));
    // 0x44f8fc: 0xc1d13e4  jal         func_744F90
    ctx->pc = 0x44F8FCu;
    SET_GPR_U32(ctx, 31, 0x44F904u);
    ctx->pc = 0x44F900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F8FCu;
    // 0x44f900: 0x24840dcc  addiu       $a0, $a0, 0xDCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744F90u, 0x44F8FCu, 0x44F904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F904u;
label_44f904:
    // 0x44f904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44f904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44f908:
    // 0x44f908: 0x3e00008  jr          $ra
    ctx->pc = 0x44F908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F908u;
        // 0x44f90c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44F910u;
}
