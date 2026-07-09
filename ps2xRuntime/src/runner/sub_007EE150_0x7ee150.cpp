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

// Function: sub_007EE150
// Address: 0x7ee150 - 0x7ee180
void sub_007EE150_0x7ee150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EE150_0x7ee150");
#endif

    switch (ctx->pc) {
        case 0x7ee160u: goto label_7ee160;
        case 0x7ee168u: goto label_7ee168;
        case 0x7ee170u: goto label_7ee170;
        default: break;
    }

    ctx->pc = 0x7ee150u;

    // 0x7ee150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ee150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ee154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ee154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ee158: 0xc1fb862  jal         func_7EE188
    ctx->pc = 0x7EE158u;
    SET_GPR_U32(ctx, 31, 0x7EE160u);
    ctx->pc = 0x7EE188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE188u, 0x7EE158u, 0x7EE160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE160u;
label_7ee160:
    // 0x7ee160: 0xc1fb840  jal         func_7EE100
    ctx->pc = 0x7EE160u;
    SET_GPR_U32(ctx, 31, 0x7EE168u);
    ctx->pc = 0x7EE164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE160u;
    // 0x7ee164: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE100u, 0x7EE160u, 0x7EE168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE168u;
label_7ee168:
    // 0x7ee168: 0xc1fb84a  jal         func_7EE128
    ctx->pc = 0x7EE168u;
    SET_GPR_U32(ctx, 31, 0x7EE170u);
    ctx->pc = 0x7EE16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE168u;
    // 0x7ee16c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE128u, 0x7EE168u, 0x7EE170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE170u;
label_7ee170:
    // 0x7ee170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ee170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ee174: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE174u;
        // 0x7ee178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE17Cu;
    // 0x7ee17c: 0x0  nop
    ctx->pc = 0x7ee17cu;
    // NOP
}
