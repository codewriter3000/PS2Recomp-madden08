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

// Function: sub_00256428
// Address: 0x256428 - 0x256470
void sub_00256428_0x256428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256428_0x256428");
#endif

    switch (ctx->pc) {
        case 0x256438u: goto label_256438;
        case 0x256440u: goto label_256440;
        case 0x256460u: goto label_256460;
        default: break;
    }

    ctx->pc = 0x256428u;

    // 0x256428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x256428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25642c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25642cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256430: 0xc063144  jal         func_18C510
    ctx->pc = 0x256430u;
    SET_GPR_U32(ctx, 31, 0x256438u);
    ctx->pc = 0x18C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C510u, 0x256430u, 0x256438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256438u;
label_256438:
    // 0x256438: 0xc0958de  jal         func_256378
    ctx->pc = 0x256438u;
    SET_GPR_U32(ctx, 31, 0x256440u);
    ctx->pc = 0x256378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256378u, 0x256438u, 0x256440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256440u;
label_256440:
    // 0x256440: 0x9383e744  lbu         $v1, -0x18BC($gp)
    ctx->pc = 0x256440u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960964)));
    // 0x256444: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x256444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x256448: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x256448u;
    {
        const bool branch_taken_0x256448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x25644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256448u;
        // 0x25644c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256448) {
            ctx->pc = 0x256464u;
            goto label_256464;
        }
    }
    ctx->pc = 0x256450u;
    // 0x256450: 0x3c055454  lui         $a1, 0x5454
    ctx->pc = 0x256450u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21588 << 16));
    // 0x256454: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256458: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x256458u;
    SET_GPR_U32(ctx, 31, 0x256460u);
    ctx->pc = 0x25645Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256458u;
    // 0x25645c: 0x34a55054  ori         $a1, $a1, 0x5054 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20564);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x256458u, 0x256460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256460u;
label_256460:
    // 0x256460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_256464:
    // 0x256464: 0x3e00008  jr          $ra
    ctx->pc = 0x256464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256464u;
        // 0x256468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25646Cu;
    // 0x25646c: 0x0  nop
    ctx->pc = 0x25646cu;
    // NOP
}
