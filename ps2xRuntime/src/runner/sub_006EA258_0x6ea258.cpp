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

// Function: sub_006EA258
// Address: 0x6ea258 - 0x6ea2a8
void sub_006EA258_0x6ea258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EA258_0x6ea258");
#endif

    switch (ctx->pc) {
        case 0x6ea268u: goto label_6ea268;
        case 0x6ea27cu: goto label_6ea27c;
        case 0x6ea284u: goto label_6ea284;
        case 0x6ea298u: goto label_6ea298;
        default: break;
    }

    ctx->pc = 0x6ea258u;

    // 0x6ea258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ea258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ea25c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ea25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ea260: 0xc14d2e4  jal         func_534B90
    ctx->pc = 0x6EA260u;
    SET_GPR_U32(ctx, 31, 0x6EA268u);
    ctx->pc = 0x534B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534B90u, 0x6EA260u, 0x6EA268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA268u;
label_6ea268:
    // 0x6ea268: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6EA268u;
    {
        const bool branch_taken_0x6ea268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA268u;
        // 0x6ea26c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea268) {
            ctx->pc = 0x6EA274u;
            goto label_6ea274;
        }
    }
    ctx->pc = 0x6EA270u;
    // 0x6ea270: 0xa382c692  sb          $v0, -0x396E($gp)
    ctx->pc = 0x6ea270u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952594), (uint8_t)GPR_U32(ctx, 2));
label_6ea274:
    // 0x6ea274: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x6EA274u;
    SET_GPR_U32(ctx, 31, 0x6EA27Cu);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x6EA274u, 0x6EA27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA27Cu;
label_6ea27c:
    // 0x6ea27c: 0xc16ea68  jal         func_5BA9A0
    ctx->pc = 0x6EA27Cu;
    SET_GPR_U32(ctx, 31, 0x6EA284u);
    ctx->pc = 0x6EA280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA27Cu;
    // 0x6ea280: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9A0u, 0x6EA27Cu, 0x6EA284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA284u;
label_6ea284:
    // 0x6ea284: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6EA284u;
    {
        const bool branch_taken_0x6ea284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA284u;
        // 0x6ea288: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea284) {
            ctx->pc = 0x6EA290u;
            goto label_6ea290;
        }
    }
    ctx->pc = 0x6EA28Cu;
    // 0x6ea28c: 0xa382c692  sb          $v0, -0x396E($gp)
    ctx->pc = 0x6ea28cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952594), (uint8_t)GPR_U32(ctx, 2));
label_6ea290:
    // 0x6ea290: 0xc16ea44  jal         func_5BA910
    ctx->pc = 0x6EA290u;
    SET_GPR_U32(ctx, 31, 0x6EA298u);
    ctx->pc = 0x5BA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA910u, 0x6EA290u, 0x6EA298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA298u;
label_6ea298:
    // 0x6ea298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ea298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ea29c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EA29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EA2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA29Cu;
        // 0x6ea2a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EA2A4u;
    // 0x6ea2a4: 0x0  nop
    ctx->pc = 0x6ea2a4u;
    // NOP
}
