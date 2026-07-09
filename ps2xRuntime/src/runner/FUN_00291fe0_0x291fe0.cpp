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

// Function: FUN_00291fe0
// Address: 0x291fe0 - 0x292018
void FUN_00291fe0_0x291fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00291fe0_0x291fe0");
#endif

    switch (ctx->pc) {
        case 0x291ff8u: goto label_291ff8;
        case 0x29200cu: goto label_29200c;
        default: break;
    }

    ctx->pc = 0x291fe0u;

    // 0x291fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x291fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x291fe4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x291fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x291fe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x291fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x291fec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x291fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291ff0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x291FF0u;
    SET_GPR_U32(ctx, 31, 0x291FF8u);
    ctx->pc = 0x291FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291FF0u;
    // 0x291ff4: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x291FF0u, 0x291FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291FF8u;
label_291ff8:
    // 0x291ff8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x291FF8u;
    {
        const bool branch_taken_0x291ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x291FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291FF8u;
        // 0x291ffc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291ff8) {
            ctx->pc = 0x29200Cu;
            goto label_29200c;
        }
    }
    ctx->pc = 0x292000u;
    // 0x292000: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x292000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x292004: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x292004u;
    SET_GPR_U32(ctx, 31, 0x29200Cu);
    ctx->pc = 0x292008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292004u;
    // 0x292008: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x292004u, 0x29200Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29200Cu;
label_29200c:
    // 0x29200c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29200cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x292010: 0x3e00008  jr          $ra
    ctx->pc = 0x292010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x292014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292010u;
        // 0x292014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x292010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x292018u;
}
