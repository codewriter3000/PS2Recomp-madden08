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

// Function: FUN_00483618
// Address: 0x483618 - 0x483658
void FUN_00483618_0x483618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00483618_0x483618");
#endif

    switch (ctx->pc) {
        case 0x483634u: goto label_483634;
        case 0x483648u: goto label_483648;
        default: break;
    }

    ctx->pc = 0x483618u;

    // 0x483618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48361c: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x48361cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x483620: 0x3c054b42  lui         $a1, 0x4B42
    ctx->pc = 0x483620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19266 << 16));
    // 0x483624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483628: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x483628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x48362c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x48362Cu;
    SET_GPR_U32(ctx, 31, 0x483634u);
    ctx->pc = 0x483630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48362Cu;
    // 0x483630: 0x34a54d54  ori         $a1, $a1, 0x4D54 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x48362Cu, 0x483634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483634u;
label_483634:
    // 0x483634: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x483634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x483638: 0x3c054b53  lui         $a1, 0x4B53
    ctx->pc = 0x483638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
    // 0x48363c: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x48363cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x483640: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x483640u;
    SET_GPR_U32(ctx, 31, 0x483648u);
    ctx->pc = 0x483644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483640u;
    // 0x483644: 0x34a54346  ori         $a1, $a1, 0x4346 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x483640u, 0x483648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483648u;
label_483648:
    // 0x483648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48364c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48364cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483650: 0x3e00008  jr          $ra
    ctx->pc = 0x483650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483650u;
        // 0x483654: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483658u;
}
