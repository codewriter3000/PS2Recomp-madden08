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

// Function: sub_00252610
// Address: 0x252610 - 0x2526a8
void sub_00252610_0x252610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252610_0x252610");
#endif

    switch (ctx->pc) {
        case 0x252620u: goto label_252620;
        case 0x252638u: goto label_252638;
        case 0x252640u: goto label_252640;
        case 0x252648u: goto label_252648;
        case 0x252650u: goto label_252650;
        case 0x252658u: goto label_252658;
        case 0x252664u: goto label_252664;
        case 0x252678u: goto label_252678;
        case 0x252680u: goto label_252680;
        case 0x252688u: goto label_252688;
        case 0x252690u: goto label_252690;
        case 0x252698u: goto label_252698;
        default: break;
    }

    ctx->pc = 0x252610u;

    // 0x252610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x252614: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x252618: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x252618u;
    SET_GPR_U32(ctx, 31, 0x252620u);
    ctx->pc = 0x25261Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252618u;
    // 0x25261c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x252618u, 0x252620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252620u;
label_252620:
    // 0x252620: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x252620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x252624: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x252624u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x252628: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x252628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25262c: 0x24a536d8  addiu       $a1, $a1, 0x36D8
    ctx->pc = 0x25262cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14040));
    // 0x252630: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x252630u;
    SET_GPR_U32(ctx, 31, 0x252638u);
    ctx->pc = 0x252634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252630u;
    // 0x252634: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x252630u, 0x252638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252638u;
label_252638:
    // 0x252638: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x252638u;
    SET_GPR_U32(ctx, 31, 0x252640u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x252638u, 0x252640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252640u;
label_252640:
    // 0x252640: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x252640u;
    SET_GPR_U32(ctx, 31, 0x252648u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x252640u, 0x252648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252648u;
label_252648:
    // 0x252648: 0xc094932  jal         func_2524C8
    ctx->pc = 0x252648u;
    SET_GPR_U32(ctx, 31, 0x252650u);
    ctx->pc = 0x2524C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2524C8u, 0x252648u, 0x252650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252650u;
label_252650:
    // 0x252650: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x252650u;
    SET_GPR_U32(ctx, 31, 0x252658u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x252650u, 0x252658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252658u;
label_252658:
    // 0x252658: 0x24040fa8  addiu       $a0, $zero, 0xFA8
    ctx->pc = 0x252658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4008));
    // 0x25265c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x25265Cu;
    SET_GPR_U32(ctx, 31, 0x252664u);
    ctx->pc = 0x252660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25265Cu;
    // 0x252660: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x25265Cu, 0x252664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252664u;
label_252664:
    // 0x252664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252668: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x252668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25266c: 0x24060fa8  addiu       $a2, $zero, 0xFA8
    ctx->pc = 0x25266cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4008));
    // 0x252670: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x252670u;
    SET_GPR_U32(ctx, 31, 0x252678u);
    ctx->pc = 0x252674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252670u;
    // 0x252674: 0xaf82e620  sw          $v0, -0x19E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960672), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x252670u, 0x252678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252678u;
label_252678:
    // 0x252678: 0xc094960  jal         func_252580
    ctx->pc = 0x252678u;
    SET_GPR_U32(ctx, 31, 0x252680u);
    ctx->pc = 0x252580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252580u, 0x252678u, 0x252680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252680u;
label_252680:
    // 0x252680: 0xc0948c4  jal         func_252310
    ctx->pc = 0x252680u;
    SET_GPR_U32(ctx, 31, 0x252688u);
    ctx->pc = 0x252310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252310u, 0x252680u, 0x252688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252688u;
label_252688:
    // 0x252688: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x252688u;
    SET_GPR_U32(ctx, 31, 0x252690u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x252688u, 0x252690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252690u;
label_252690:
    // 0x252690: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x252690u;
    SET_GPR_U32(ctx, 31, 0x252698u);
    ctx->pc = 0x252694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252690u;
    // 0x252694: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x252690u, 0x252698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252698u;
label_252698:
    // 0x252698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25269c: 0x3e00008  jr          $ra
    ctx->pc = 0x25269Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2526A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25269Cu;
        // 0x2526a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25269Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2526A4u;
    // 0x2526a4: 0x0  nop
    ctx->pc = 0x2526a4u;
    // NOP
}
