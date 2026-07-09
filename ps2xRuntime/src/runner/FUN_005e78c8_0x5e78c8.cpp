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

// Function: FUN_005e78c8
// Address: 0x5e78c8 - 0x5e797c
void FUN_005e78c8_0x5e78c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e78c8_0x5e78c8");
#endif

    switch (ctx->pc) {
        case 0x5e78e0u: goto label_5e78e0;
        case 0x5e78ecu: goto label_5e78ec;
        case 0x5e78f4u: goto label_5e78f4;
        case 0x5e78fcu: goto label_5e78fc;
        case 0x5e7904u: goto label_5e7904;
        case 0x5e790cu: goto label_5e790c;
        case 0x5e7914u: goto label_5e7914;
        case 0x5e791cu: goto label_5e791c;
        case 0x5e7928u: goto label_5e7928;
        case 0x5e7930u: goto label_5e7930;
        case 0x5e794cu: goto label_5e794c;
        case 0x5e795cu: goto label_5e795c;
        case 0x5e7968u: goto label_5e7968;
        default: break;
    }

    ctx->pc = 0x5e78c8u;

    // 0x5e78c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e78c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e78cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e78ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e78d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e78d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e78d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e78d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e78d8: 0xc179d5c  jal         func_5E7570
    ctx->pc = 0x5E78D8u;
    SET_GPR_U32(ctx, 31, 0x5E78E0u);
    ctx->pc = 0x5E78DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E78D8u;
    // 0x5e78dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7570u, 0x5E78D8u, 0x5E78E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E78E0u;
label_5e78e0:
    // 0x5e78e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5e78e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e78e4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5E78E4u;
    SET_GPR_U32(ctx, 31, 0x5E78ECu);
    ctx->pc = 0x5E78E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E78E4u;
    // 0x5e78e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5E78E4u, 0x5E78ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E78ECu;
label_5e78ec:
    // 0x5e78ec: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5E78ECu;
    SET_GPR_U32(ctx, 31, 0x5E78F4u);
    ctx->pc = 0x5E78F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E78ECu;
    // 0x5e78f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5E78ECu, 0x5E78F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E78F4u;
label_5e78f4:
    // 0x5e78f4: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5E78F4u;
    SET_GPR_U32(ctx, 31, 0x5E78FCu);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5E78F4u, 0x5E78FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E78FCu;
label_5e78fc:
    // 0x5e78fc: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x5E78FCu;
    SET_GPR_U32(ctx, 31, 0x5E7904u);
    ctx->pc = 0x5E7900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E78FCu;
    // 0x5e7900: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x5E78FCu, 0x5E7904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7904u;
label_5e7904:
    // 0x5e7904: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5E7904u;
    SET_GPR_U32(ctx, 31, 0x5E790Cu);
    ctx->pc = 0x5E7908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7904u;
    // 0x5e7908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5E7904u, 0x5E790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E790Cu;
label_5e790c:
    // 0x5e790c: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5E790Cu;
    SET_GPR_U32(ctx, 31, 0x5E7914u);
    ctx->pc = 0x5E7910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E790Cu;
    // 0x5e7910: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5E790Cu, 0x5E7914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7914u;
label_5e7914:
    // 0x5e7914: 0xc164c94  jal         func_593250
    ctx->pc = 0x5E7914u;
    SET_GPR_U32(ctx, 31, 0x5E791Cu);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x5E7914u, 0x5E791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E791Cu;
label_5e791c:
    // 0x5e791c: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E791Cu;
    {
        const bool branch_taken_0x5e791c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E791Cu;
        // 0x5e7920: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e791c) {
            ctx->pc = 0x5E7944u;
            goto label_5e7944;
        }
    }
    ctx->pc = 0x5E7924u;
    // 0x5e7924: 0x0  nop
    ctx->pc = 0x5e7924u;
    // NOP
label_5e7928:
    // 0x5e7928: 0xc179dd6  jal         func_5E7758
    ctx->pc = 0x5E7928u;
    SET_GPR_U32(ctx, 31, 0x5E7930u);
    ctx->pc = 0x5E792Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7928u;
    // 0x5e792c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7758u, 0x5E7928u, 0x5E7930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7930u;
label_5e7930:
    // 0x5e7930: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5e7930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5e7934: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x5e7934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5e7938: 0x0  nop
    ctx->pc = 0x5e7938u;
    // NOP
    // 0x5e793c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5E793Cu;
    {
        const bool branch_taken_0x5e793c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E7940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E793Cu;
        // 0x5e7940: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e793c) {
            ctx->pc = 0x5E7928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7928;
        }
    }
    ctx->pc = 0x5E7944u;
label_5e7944:
    // 0x5e7944: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5E7944u;
    SET_GPR_U32(ctx, 31, 0x5E794Cu);
    ctx->pc = 0x5E7948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7944u;
    // 0x5e7948: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5E7944u, 0x5E794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E794Cu;
label_5e794c:
    // 0x5e794c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5e794cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5e7950: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5e7950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5e7954: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x5E7954u;
    SET_GPR_U32(ctx, 31, 0x5E795Cu);
    ctx->pc = 0x5E7958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7954u;
    // 0x5e7958: 0x24a571b8  addiu       $a1, $a1, 0x71B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x5E7954u, 0x5E795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E795Cu;
label_5e795c:
    // 0x5e795c: 0x3c04008c  lui         $a0, 0x8C
    ctx->pc = 0x5e795cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
    // 0x5e7960: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x5E7960u;
    SET_GPR_U32(ctx, 31, 0x5E7968u);
    ctx->pc = 0x5E7964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7960u;
    // 0x5e7964: 0x2484da30  addiu       $a0, $a0, -0x25D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x5E7960u, 0x5E7968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7968u;
label_5e7968:
    // 0x5e7968: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e7968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e796c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e796cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e7970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e7970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e7974: 0x3e00008  jr          $ra
    ctx->pc = 0x5E7974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E7978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7974u;
        // 0x5e7978: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E7974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E797Cu;
}
