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

// Function: sub_00564650
// Address: 0x564650 - 0x564698
void sub_00564650_0x564650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00564650_0x564650");
#endif

    switch (ctx->pc) {
        case 0x564668u: goto label_564668;
        case 0x564680u: goto label_564680;
        default: break;
    }

    ctx->pc = 0x564650u;

    // 0x564650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x564650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x564654: 0x9382918a  lbu         $v0, -0x6E76($gp)
    ctx->pc = 0x564654u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939018)));
    // 0x564658: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x564658u;
    {
        const bool branch_taken_0x564658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564658u;
        // 0x56465c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564658) {
            ctx->pc = 0x564688u;
            goto label_564688;
        }
    }
    ctx->pc = 0x564660u;
    // 0x564660: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x564660u;
    SET_GPR_U32(ctx, 31, 0x564668u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x564660u, 0x564668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564668u;
label_564668:
    // 0x564668: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x564668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56466c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x56466cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x564670: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x564670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x564674: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x564674u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564678: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x564678u;
    SET_GPR_U32(ctx, 31, 0x564680u);
    ctx->pc = 0x56467Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564678u;
    // 0x56467c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x564678u, 0x564680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564680u;
label_564680:
    // 0x564680: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x564680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x564684: 0xa383918a  sb          $v1, -0x6E76($gp)
    ctx->pc = 0x564684u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939018), (uint8_t)GPR_U32(ctx, 3));
label_564688:
    // 0x564688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x564688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56468c: 0x3e00008  jr          $ra
    ctx->pc = 0x56468Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x564690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56468Cu;
        // 0x564690: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56468Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x564694u;
    // 0x564694: 0x0  nop
    ctx->pc = 0x564694u;
    // NOP
}
