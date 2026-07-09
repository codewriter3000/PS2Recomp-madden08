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

// Function: FUN_00283800
// Address: 0x283800 - 0x283838
void FUN_00283800_0x283800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00283800_0x283800");
#endif

    switch (ctx->pc) {
        case 0x283818u: goto label_283818;
        case 0x28382cu: goto label_28382c;
        default: break;
    }

    ctx->pc = 0x283800u;

    // 0x283800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x283800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x283804: 0x3c054d43  lui         $a1, 0x4D43
    ctx->pc = 0x283804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19779 << 16));
    // 0x283808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x283808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28380c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28380cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283810: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x283810u;
    SET_GPR_U32(ctx, 31, 0x283818u);
    ctx->pc = 0x283814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283810u;
    // 0x283814: 0x34a54741  ori         $a1, $a1, 0x4741 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18241);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x283810u, 0x283818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283818u;
label_283818:
    // 0x283818: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x283818u;
    {
        const bool branch_taken_0x283818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283818u;
        // 0x28381c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283818) {
            ctx->pc = 0x28382Cu;
            goto label_28382c;
        }
    }
    ctx->pc = 0x283820u;
    // 0x283820: 0x3c054d43  lui         $a1, 0x4D43
    ctx->pc = 0x283820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19779 << 16));
    // 0x283824: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x283824u;
    SET_GPR_U32(ctx, 31, 0x28382Cu);
    ctx->pc = 0x283828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283824u;
    // 0x283828: 0x34a54741  ori         $a1, $a1, 0x4741 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18241);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x283824u, 0x28382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28382Cu;
label_28382c:
    // 0x28382c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28382cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x283830: 0x3e00008  jr          $ra
    ctx->pc = 0x283830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283830u;
        // 0x283834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283838u;
}
