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

// Function: FUN_006c86e0
// Address: 0x6c86e0 - 0x6c8798
void FUN_006c86e0_0x6c86e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c86e0_0x6c86e0");
#endif

    switch (ctx->pc) {
        case 0x6c86f0u: goto label_6c86f0;
        case 0x6c86f8u: goto label_6c86f8;
        case 0x6c8700u: goto label_6c8700;
        case 0x6c8708u: goto label_6c8708;
        case 0x6c8724u: goto label_6c8724;
        case 0x6c8744u: goto label_6c8744;
        case 0x6c8750u: goto label_6c8750;
        case 0x6c8764u: goto label_6c8764;
        case 0x6c876cu: goto label_6c876c;
        case 0x6c8774u: goto label_6c8774;
        case 0x6c877cu: goto label_6c877c;
        case 0x6c8784u: goto label_6c8784;
        case 0x6c878cu: goto label_6c878c;
        default: break;
    }

    ctx->pc = 0x6c86e0u;

    // 0x6c86e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c86e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c86e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c86e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c86e8: 0xc1b2654  jal         func_6C9950
    ctx->pc = 0x6C86E8u;
    SET_GPR_U32(ctx, 31, 0x6C86F0u);
    ctx->pc = 0x6C9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9950u, 0x6C86E8u, 0x6C86F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C86F0u;
label_6c86f0:
    // 0x6c86f0: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x6C86F0u;
    SET_GPR_U32(ctx, 31, 0x6C86F8u);
    ctx->pc = 0x6C86F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C86F0u;
    // 0x6c86f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x6C86F0u, 0x6C86F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C86F8u;
label_6c86f8:
    // 0x6c86f8: 0xc1b1f60  jal         func_6C7D80
    ctx->pc = 0x6C86F8u;
    SET_GPR_U32(ctx, 31, 0x6C8700u);
    ctx->pc = 0x6C7D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7D80u, 0x6C86F8u, 0x6C8700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8700u;
label_6c8700:
    // 0x6c8700: 0xc1b21ae  jal         func_6C86B8
    ctx->pc = 0x6C8700u;
    SET_GPR_U32(ctx, 31, 0x6C8708u);
    ctx->pc = 0x6C86B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C86B8u, 0x6C8700u, 0x6C8708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8708u;
label_6c8708:
    // 0x6c8708: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C8708u;
    {
        const bool branch_taken_0x6c8708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8708u;
        // 0x6c870c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8708) {
            ctx->pc = 0x6C872Cu;
            goto label_6c872c;
        }
    }
    ctx->pc = 0x6C8710u;
    // 0x6c8710: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c8710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c8714: 0x24a57230  addiu       $a1, $a1, 0x7230
    ctx->pc = 0x6c8714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29232));
    // 0x6c8718: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c8718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c871c: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6C871Cu;
    SET_GPR_U32(ctx, 31, 0x6C8724u);
    ctx->pc = 0x6C8720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C871Cu;
    // 0x6c8720: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6C871Cu, 0x6C8724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8724u;
label_6c8724:
    // 0x6c8724: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C8724u;
    {
        const bool branch_taken_0x6c8724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8724u;
        // 0x6c8728: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8724) {
            ctx->pc = 0x6C8748u;
            goto label_6c8748;
        }
    }
    ctx->pc = 0x6C872Cu;
label_6c872c:
    // 0x6c872c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c872cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c8730: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c8730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c8734: 0x24a57248  addiu       $a1, $a1, 0x7248
    ctx->pc = 0x6c8734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29256));
    // 0x6c8738: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c8738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c873c: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6C873Cu;
    SET_GPR_U32(ctx, 31, 0x6C8744u);
    ctx->pc = 0x6C8740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C873Cu;
    // 0x6c8740: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6C873Cu, 0x6C8744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8744u;
label_6c8744:
    // 0x6c8744: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c8744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6c8748:
    // 0x6c8748: 0xc1b2772  jal         func_6C9DC8
    ctx->pc = 0x6C8748u;
    SET_GPR_U32(ctx, 31, 0x6C8750u);
    ctx->pc = 0x6C9DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9DC8u, 0x6C8748u, 0x6C8750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8750u;
label_6c8750:
    // 0x6c8750: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x6c8750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6c8754: 0x3c06006d  lui         $a2, 0x6D
    ctx->pc = 0x6c8754u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)109 << 16));
    // 0x6c8758: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6c8758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c875c: 0xc0742d0  jal         func_1D0B40
    ctx->pc = 0x6C875Cu;
    SET_GPR_U32(ctx, 31, 0x6C8764u);
    ctx->pc = 0x6C8760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C875Cu;
    // 0x6c8760: 0x24c69a18  addiu       $a2, $a2, -0x65E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0B40u, 0x6C875Cu, 0x6C8764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8764u;
label_6c8764:
    // 0x6c8764: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x6C8764u;
    SET_GPR_U32(ctx, 31, 0x6C876Cu);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6C8764u, 0x6C876Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C876Cu;
label_6c876c:
    // 0x6c876c: 0xc1b1fb6  jal         func_6C7ED8
    ctx->pc = 0x6C876Cu;
    SET_GPR_U32(ctx, 31, 0x6C8774u);
    ctx->pc = 0x6C8770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C876Cu;
    // 0x6c8770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7ED8u, 0x6C876Cu, 0x6C8774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8774u;
label_6c8774:
    // 0x6c8774: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x6C8774u;
    SET_GPR_U32(ctx, 31, 0x6C877Cu);
    ctx->pc = 0x6C8778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8774u;
    // 0x6c8778: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x6C8774u, 0x6C877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C877Cu;
label_6c877c:
    // 0x6c877c: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6C877Cu;
    SET_GPR_U32(ctx, 31, 0x6C8784u);
    ctx->pc = 0x6C8780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C877Cu;
    // 0x6c8780: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6C877Cu, 0x6C8784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8784u;
label_6c8784:
    // 0x6c8784: 0xc1b2664  jal         func_6C9990
    ctx->pc = 0x6C8784u;
    SET_GPR_U32(ctx, 31, 0x6C878Cu);
    ctx->pc = 0x6C9990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9990u, 0x6C8784u, 0x6C878Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C878Cu;
label_6c878c:
    // 0x6c878c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c878cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c8790: 0x3e00008  jr          $ra
    ctx->pc = 0x6C8790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C8794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8790u;
        // 0x6c8794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C8790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C8798u;
}
