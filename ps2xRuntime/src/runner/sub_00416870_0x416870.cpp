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

// Function: sub_00416870
// Address: 0x416870 - 0x416958
void sub_00416870_0x416870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416870_0x416870");
#endif

    switch (ctx->pc) {
        case 0x41688cu: goto label_41688c;
        case 0x4168a0u: goto label_4168a0;
        case 0x4168a8u: goto label_4168a8;
        case 0x4168b0u: goto label_4168b0;
        case 0x4168b8u: goto label_4168b8;
        case 0x4168c0u: goto label_4168c0;
        case 0x4168c8u: goto label_4168c8;
        case 0x4168d4u: goto label_4168d4;
        case 0x4168e0u: goto label_4168e0;
        case 0x4168ecu: goto label_4168ec;
        case 0x4168f8u: goto label_4168f8;
        case 0x416904u: goto label_416904;
        case 0x41690cu: goto label_41690c;
        case 0x416914u: goto label_416914;
        case 0x41691cu: goto label_41691c;
        case 0x416924u: goto label_416924;
        case 0x416940u: goto label_416940;
        default: break;
    }

    ctx->pc = 0x416870u;

    // 0x416870: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x416870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x416874: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x416874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x416878: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x416878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41687c: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x41687cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x416880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x416880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x416884: 0xc1d3f22  jal         func_74FC88
    ctx->pc = 0x416884u;
    SET_GPR_U32(ctx, 31, 0x41688Cu);
    ctx->pc = 0x416888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416884u;
    // 0x416888: 0x26307ca0  addiu       $s0, $s1, 0x7CA0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 31904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FC88u, 0x416884u, 0x41688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41688Cu;
label_41688c:
    // 0x41688c: 0x9202008d  lbu         $v0, 0x8D($s0)
    ctx->pc = 0x41688cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 141)));
    // 0x416890: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x416890u;
    {
        const bool branch_taken_0x416890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x416890) {
            ctx->pc = 0x416894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x416890u;
            // 0x416894: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x416944u;
            goto label_416944;
        }
    }
    ctx->pc = 0x416898u;
    // 0x416898: 0xc1056e6  jal         func_415B98
    ctx->pc = 0x416898u;
    SET_GPR_U32(ctx, 31, 0x4168A0u);
    ctx->pc = 0x415B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415B98u, 0x416898u, 0x4168A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4168A0u;
label_4168a0:
    // 0x4168a0: 0xc105f76  jal         func_417DD8
    ctx->pc = 0x4168A0u;
    SET_GPR_U32(ctx, 31, 0x4168A8u);
    ctx->pc = 0x417DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DD8u, 0x4168A0u, 0x4168A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4168A8u;
label_4168a8:
    // 0x4168a8: 0xc1060e6  jal         func_418398
    ctx->pc = 0x4168A8u;
    SET_GPR_U32(ctx, 31, 0x4168B0u);
    ctx->pc = 0x418398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418398u, 0x4168A8u, 0x4168B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4168B0u;
label_4168b0:
    // 0x4168b0: 0xc1061e4  jal         func_418790
    ctx->pc = 0x4168B0u;
    SET_GPR_U32(ctx, 31, 0x4168B8u);
    ctx->pc = 0x418790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418790u, 0x4168B0u, 0x4168B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4168B8u;
label_4168b8:
    // 0x4168b8: 0xc1062ba  jal         func_418AE8
    ctx->pc = 0x4168B8u;
    SET_GPR_U32(ctx, 31, 0x4168C0u);
    ctx->pc = 0x418AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AE8u, 0x4168B8u, 0x4168C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4168C0u;
label_4168c0:
    // 0x4168c0: 0xc1a55b2  jal         func_6956C8
    ctx->pc = 0x4168C0u;
    SET_GPR_U32(ctx, 31, 0x4168C8u);
    ctx->pc = 0x4168C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4168C0u;
    // 0x4168c4: 0x92040088  lbu         $a0, 0x88($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6956C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6956C8u, 0x4168C0u, 0x4168C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4168C8u;
label_4168c8:
    // 0x4168c8: 0x8e05004c  lw          $a1, 0x4C($s0)
    ctx->pc = 0x4168c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x4168cc: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x4168CCu;
    SET_GPR_U32(ctx, 31, 0x4168D4u);
    ctx->pc = 0x4168D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4168CCu;
    // 0x4168d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x4168CCu, 0x4168D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4168D4u;
label_4168d4:
    // 0x4168d4: 0x8e050050  lw          $a1, 0x50($s0)
    ctx->pc = 0x4168d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x4168d8: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x4168D8u;
    SET_GPR_U32(ctx, 31, 0x4168E0u);
    ctx->pc = 0x4168DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4168D8u;
    // 0x4168dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x4168D8u, 0x4168E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4168E0u;
label_4168e0:
    // 0x4168e0: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x4168e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x4168e4: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x4168E4u;
    SET_GPR_U32(ctx, 31, 0x4168ECu);
    ctx->pc = 0x4168E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4168E4u;
    // 0x4168e8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x4168E4u, 0x4168ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4168ECu;
label_4168ec:
    // 0x4168ec: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x4168ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x4168f0: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x4168F0u;
    SET_GPR_U32(ctx, 31, 0x4168F8u);
    ctx->pc = 0x4168F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4168F0u;
    // 0x4168f4: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x4168F0u, 0x4168F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4168F8u;
label_4168f8:
    // 0x4168f8: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x4168f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x4168fc: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x4168FCu;
    SET_GPR_U32(ctx, 31, 0x416904u);
    ctx->pc = 0x416900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4168FCu;
    // 0x416900: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x4168FCu, 0x416904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416904u;
label_416904:
    // 0x416904: 0xc164bdc  jal         func_592F70
    ctx->pc = 0x416904u;
    SET_GPR_U32(ctx, 31, 0x41690Cu);
    ctx->pc = 0x592F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592F70u, 0x416904u, 0x41690Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41690Cu;
label_41690c:
    // 0x41690c: 0xc164bf6  jal         func_592FD8
    ctx->pc = 0x41690Cu;
    SET_GPR_U32(ctx, 31, 0x416914u);
    ctx->pc = 0x592FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592FD8u, 0x41690Cu, 0x416914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416914u;
label_416914:
    // 0x416914: 0xc1056cc  jal         func_415B30
    ctx->pc = 0x416914u;
    SET_GPR_U32(ctx, 31, 0x41691Cu);
    ctx->pc = 0x415B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415B30u, 0x416914u, 0x41691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41691Cu;
label_41691c:
    // 0x41691c: 0xc10f44c  jal         func_43D130
    ctx->pc = 0x41691Cu;
    SET_GPR_U32(ctx, 31, 0x416924u);
    ctx->pc = 0x43D130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D130u, 0x41691Cu, 0x416924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416924u;
label_416924:
    // 0x416924: 0x8e227ca0  lw          $v0, 0x7CA0($s1)
    ctx->pc = 0x416924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 31904)));
    // 0x416928: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x416928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x41692c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x41692cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x416930: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x416930u;
    {
        const bool branch_taken_0x416930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x416934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416930u;
        // 0x416934: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416930) {
            ctx->pc = 0x416944u;
            goto label_416944;
        }
    }
    ctx->pc = 0x416938u;
    // 0x416938: 0xc10574e  jal         func_415D38
    ctx->pc = 0x416938u;
    SET_GPR_U32(ctx, 31, 0x416940u);
    ctx->pc = 0x415D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415D38u, 0x416938u, 0x416940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416940u;
label_416940:
    // 0x416940: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x416940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_416944:
    // 0x416944: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x416944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x416948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x416948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41694c: 0x3e00008  jr          $ra
    ctx->pc = 0x41694Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41694Cu;
        // 0x416950: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41694Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x416954u;
    // 0x416954: 0x0  nop
    ctx->pc = 0x416954u;
    // NOP
}
