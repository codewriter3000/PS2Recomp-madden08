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

// Function: sub_007497D8
// Address: 0x7497d8 - 0x749858
void sub_007497D8_0x7497d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007497D8_0x7497d8");
#endif

    switch (ctx->pc) {
        case 0x7497ecu: goto label_7497ec;
        case 0x749818u: goto label_749818;
        case 0x749820u: goto label_749820;
        case 0x749828u: goto label_749828;
        case 0x749838u: goto label_749838;
        case 0x749848u: goto label_749848;
        default: break;
    }

    ctx->pc = 0x7497d8u;

    // 0x7497d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7497d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7497dc: 0x8f84ce30  lw          $a0, -0x31D0($gp)
    ctx->pc = 0x7497dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954544)));
    // 0x7497e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7497e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7497e4: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7497E4u;
    SET_GPR_U32(ctx, 31, 0x7497ECu);
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7497E4u, 0x7497ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7497ECu;
label_7497ec:
    // 0x7497ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7497ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7497f0: 0xaf80ce30  sw          $zero, -0x31D0($gp)
    ctx->pc = 0x7497f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954544), GPR_U32(ctx, 0));
    // 0x7497f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7497F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7497F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7497F4u;
        // 0x7497f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7497F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7497FCu;
    // 0x7497fc: 0x0  nop
    ctx->pc = 0x7497fcu;
    // NOP
    // 0x749800: 0x27bd0180  addiu       $sp, $sp, 0x180
    ctx->pc = 0x749800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x749804: 0x0  nop
    ctx->pc = 0x749804u;
    // NOP
    // 0x749808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74980c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74980cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749810: 0xc1efeac  jal         func_7BFAB0
    ctx->pc = 0x749810u;
    SET_GPR_U32(ctx, 31, 0x749818u);
    ctx->pc = 0x7BFAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFAB0u, 0x749810u, 0x749818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749818u;
label_749818:
    // 0x749818: 0xc20574c  jal         func_815D30
    ctx->pc = 0x749818u;
    SET_GPR_U32(ctx, 31, 0x749820u);
    ctx->pc = 0x74981Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749818u;
    // 0x74981c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815D30u, 0x749818u, 0x749820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749820u;
label_749820:
    // 0x749820: 0xc1f010a  jal         func_7C0428
    ctx->pc = 0x749820u;
    SET_GPR_U32(ctx, 31, 0x749828u);
    ctx->pc = 0x7C0428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0428u, 0x749820u, 0x749828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749828u;
label_749828:
    // 0x749828: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x749828u;
    {
        const bool branch_taken_0x749828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x749828) {
            ctx->pc = 0x749840u;
            goto label_749840;
        }
    }
    ctx->pc = 0x749830u;
    // 0x749830: 0xc207e94  jal         func_81FA50
    ctx->pc = 0x749830u;
    SET_GPR_U32(ctx, 31, 0x749838u);
    ctx->pc = 0x749834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749830u;
    // 0x749834: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA50u, 0x749830u, 0x749838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749838u;
label_749838:
    // 0x749838: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x749838u;
    {
        const bool branch_taken_0x749838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749838u;
        // 0x74983c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749838) {
            ctx->pc = 0x74984Cu;
            goto label_74984c;
        }
    }
    ctx->pc = 0x749840u;
label_749840:
    // 0x749840: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x749840u;
    SET_GPR_U32(ctx, 31, 0x749848u);
    ctx->pc = 0x749844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749840u;
    // 0x749844: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x749840u, 0x749848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749848u;
label_749848:
    // 0x749848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x749848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_74984c:
    // 0x74984c: 0x3e00008  jr          $ra
    ctx->pc = 0x74984Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74984Cu;
        // 0x749850: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74984Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749854u;
    // 0x749854: 0x0  nop
    ctx->pc = 0x749854u;
    // NOP
}
