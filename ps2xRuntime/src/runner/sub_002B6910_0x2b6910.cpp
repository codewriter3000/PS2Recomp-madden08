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

// Function: sub_002B6910
// Address: 0x2b6910 - 0x2b6950
void sub_002B6910_0x2b6910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6910_0x2b6910");
#endif

    switch (ctx->pc) {
        case 0x2b6920u: goto label_2b6920;
        case 0x2b6938u: goto label_2b6938;
        case 0x2b6940u: goto label_2b6940;
        default: break;
    }

    ctx->pc = 0x2b6910u;

    // 0x2b6910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b6910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b6914: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b6914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b6918: 0xc0adabe  jal         func_2B6AF8
    ctx->pc = 0x2B6918u;
    SET_GPR_U32(ctx, 31, 0x2B6920u);
    ctx->pc = 0x2B6AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6AF8u, 0x2B6918u, 0x2B6920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6920u;
label_2b6920:
    // 0x2b6920: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b6920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6924: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b6924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b6928: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B6928u;
    {
        const bool branch_taken_0x2b6928 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6928u;
        // 0x2b692c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6928) {
            ctx->pc = 0x2B6944u;
            goto label_2b6944;
        }
    }
    ctx->pc = 0x2B6930u;
    // 0x2b6930: 0xc0810de  jal         func_204378
    ctx->pc = 0x2B6930u;
    SET_GPR_U32(ctx, 31, 0x2B6938u);
    ctx->pc = 0x2B6934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6930u;
    // 0x2b6934: 0x8f840308  lw          $a0, 0x308($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 776)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204378u, 0x2B6930u, 0x2B6938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6938u;
label_2b6938:
    // 0x2b6938: 0xc0ad710  jal         func_2B5C40
    ctx->pc = 0x2B6938u;
    SET_GPR_U32(ctx, 31, 0x2B6940u);
    ctx->pc = 0x2B5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5C40u, 0x2B6938u, 0x2B6940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6940u;
label_2b6940:
    // 0x2b6940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b6940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b6944:
    // 0x2b6944: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6944u;
        // 0x2b6948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B694Cu;
    // 0x2b694c: 0x0  nop
    ctx->pc = 0x2b694cu;
    // NOP
}
