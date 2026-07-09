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

// Function: sub_0055C778
// Address: 0x55c778 - 0x55ca58
void sub_0055C778_0x55c778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055C778_0x55c778");
#endif

    switch (ctx->pc) {
        case 0x55c788u: goto label_55c788;
        case 0x55c7a0u: goto label_55c7a0;
        case 0x55c7a8u: goto label_55c7a8;
        case 0x55c7b0u: goto label_55c7b0;
        case 0x55c7b8u: goto label_55c7b8;
        case 0x55c7c0u: goto label_55c7c0;
        case 0x55c7d8u: goto label_55c7d8;
        case 0x55c7e0u: goto label_55c7e0;
        case 0x55c7f0u: goto label_55c7f0;
        case 0x55c808u: goto label_55c808;
        case 0x55c810u: goto label_55c810;
        case 0x55c818u: goto label_55c818;
        case 0x55c828u: goto label_55c828;
        case 0x55c840u: goto label_55c840;
        case 0x55c848u: goto label_55c848;
        case 0x55c850u: goto label_55c850;
        case 0x55c858u: goto label_55c858;
        case 0x55c864u: goto label_55c864;
        case 0x55c86cu: goto label_55c86c;
        case 0x55c878u: goto label_55c878;
        case 0x55c88cu: goto label_55c88c;
        case 0x55c894u: goto label_55c894;
        case 0x55c89cu: goto label_55c89c;
        case 0x55c8a4u: goto label_55c8a4;
        case 0x55c8acu: goto label_55c8ac;
        case 0x55c8b4u: goto label_55c8b4;
        case 0x55c8bcu: goto label_55c8bc;
        case 0x55c8c4u: goto label_55c8c4;
        case 0x55c8ccu: goto label_55c8cc;
        case 0x55c8d4u: goto label_55c8d4;
        case 0x55c8f4u: goto label_55c8f4;
        case 0x55c8fcu: goto label_55c8fc;
        case 0x55c91cu: goto label_55c91c;
        case 0x55c924u: goto label_55c924;
        case 0x55c92cu: goto label_55c92c;
        case 0x55c934u: goto label_55c934;
        case 0x55c93cu: goto label_55c93c;
        case 0x55c944u: goto label_55c944;
        case 0x55c94cu: goto label_55c94c;
        case 0x55c954u: goto label_55c954;
        case 0x55c964u: goto label_55c964;
        case 0x55c96cu: goto label_55c96c;
        case 0x55c97cu: goto label_55c97c;
        case 0x55c984u: goto label_55c984;
        case 0x55c98cu: goto label_55c98c;
        case 0x55c99cu: goto label_55c99c;
        case 0x55c9e8u: goto label_55c9e8;
        case 0x55c9f0u: goto label_55c9f0;
        case 0x55c9f8u: goto label_55c9f8;
        case 0x55ca00u: goto label_55ca00;
        case 0x55ca18u: goto label_55ca18;
        case 0x55ca34u: goto label_55ca34;
        case 0x55ca48u: goto label_55ca48;
        default: break;
    }

    ctx->pc = 0x55c778u;

    // 0x55c778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55c778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55c77c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55c780: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x55C780u;
    SET_GPR_U32(ctx, 31, 0x55C788u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x55C780u, 0x55C788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C788u;
label_55c788:
    // 0x55c788: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55c788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55c78c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55c78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55c790: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55c790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55c794: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x55c794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x55c798: 0xc1728e4  jal         func_5CA390
    ctx->pc = 0x55C798u;
    SET_GPR_U32(ctx, 31, 0x55C7A0u);
    ctx->pc = 0x55C79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C798u;
    // 0x55c79c: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA390u, 0x55C798u, 0x55C7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C7A0u;
label_55c7a0:
    // 0x55c7a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55C7A0u;
    SET_GPR_U32(ctx, 31, 0x55C7A8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55C7A0u, 0x55C7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C7A8u;
label_55c7a8:
    // 0x55c7a8: 0xc172832  jal         func_5CA0C8
    ctx->pc = 0x55C7A8u;
    SET_GPR_U32(ctx, 31, 0x55C7B0u);
    ctx->pc = 0x55C7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C7A8u;
    // 0x55c7ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA0C8u, 0x55C7A8u, 0x55C7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C7B0u;
label_55c7b0:
    // 0x55c7b0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55C7B0u;
    SET_GPR_U32(ctx, 31, 0x55C7B8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55C7B0u, 0x55C7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C7B8u;
label_55c7b8:
    // 0x55c7b8: 0xc172832  jal         func_5CA0C8
    ctx->pc = 0x55C7B8u;
    SET_GPR_U32(ctx, 31, 0x55C7C0u);
    ctx->pc = 0x55C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C7B8u;
    // 0x55c7bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA0C8u, 0x55C7B8u, 0x55C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C7C0u;
label_55c7c0:
    // 0x55c7c0: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55c7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55c7c4: 0x90430050  lbu         $v1, 0x50($v0)
    ctx->pc = 0x55c7c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x55c7c8: 0x1460003e  bnez        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x55C7C8u;
    {
        const bool branch_taken_0x55c7c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x55c7c8) {
            ctx->pc = 0x55C8C4u;
            goto label_55c8c4;
        }
    }
    ctx->pc = 0x55C7D0u;
    // 0x55c7d0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55C7D0u;
    SET_GPR_U32(ctx, 31, 0x55C7D8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55C7D0u, 0x55C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C7D8u;
label_55c7d8:
    // 0x55c7d8: 0xc157144  jal         func_55C510
    ctx->pc = 0x55C7D8u;
    SET_GPR_U32(ctx, 31, 0x55C7E0u);
    ctx->pc = 0x55C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C7D8u;
    // 0x55c7dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55C7D8u, 0x55C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C7E0u;
label_55c7e0:
    // 0x55c7e0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55C7E0u;
    {
        const bool branch_taken_0x55c7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55c7e0) {
            ctx->pc = 0x55C808u;
            goto label_55c808;
        }
    }
    ctx->pc = 0x55C7E8u;
    // 0x55c7e8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55C7E8u;
    SET_GPR_U32(ctx, 31, 0x55C7F0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55C7E8u, 0x55C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C7F0u;
label_55c7f0:
    // 0x55c7f0: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55c7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55c7f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55c7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55c7f8: 0x9067004c  lbu         $a3, 0x4C($v1)
    ctx->pc = 0x55c7f8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x55c7fc: 0x90650044  lbu         $a1, 0x44($v1)
    ctx->pc = 0x55c7fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x55c800: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x55C800u;
    SET_GPR_U32(ctx, 31, 0x55C808u);
    ctx->pc = 0x55C804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C800u;
    // 0x55c804: 0x90660048  lbu         $a2, 0x48($v1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x55C800u, 0x55C808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C808u;
label_55c808:
    // 0x55c808: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55C808u;
    SET_GPR_U32(ctx, 31, 0x55C810u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55C808u, 0x55C810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C810u;
label_55c810:
    // 0x55c810: 0xc157144  jal         func_55C510
    ctx->pc = 0x55C810u;
    SET_GPR_U32(ctx, 31, 0x55C818u);
    ctx->pc = 0x55C814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C810u;
    // 0x55c814: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55C810u, 0x55C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C818u;
label_55c818:
    // 0x55c818: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55C818u;
    {
        const bool branch_taken_0x55c818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55c818) {
            ctx->pc = 0x55C840u;
            goto label_55c840;
        }
    }
    ctx->pc = 0x55C820u;
    // 0x55c820: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55C820u;
    SET_GPR_U32(ctx, 31, 0x55C828u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55C820u, 0x55C828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C828u;
label_55c828:
    // 0x55c828: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55c828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55c82c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55c82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55c830: 0x90670040  lbu         $a3, 0x40($v1)
    ctx->pc = 0x55c830u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x55c834: 0x90650038  lbu         $a1, 0x38($v1)
    ctx->pc = 0x55c834u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x55c838: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x55C838u;
    SET_GPR_U32(ctx, 31, 0x55C840u);
    ctx->pc = 0x55C83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C838u;
    // 0x55c83c: 0x9066003c  lbu         $a2, 0x3C($v1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x55C838u, 0x55C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C840u;
label_55c840:
    // 0x55c840: 0xc1c484a  jal         func_712128
    ctx->pc = 0x55C840u;
    SET_GPR_U32(ctx, 31, 0x55C848u);
    ctx->pc = 0x55C844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C840u;
    // 0x55c844: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x55C840u, 0x55C848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C848u;
label_55c848:
    // 0x55c848: 0xc15718c  jal         func_55C630
    ctx->pc = 0x55C848u;
    SET_GPR_U32(ctx, 31, 0x55C850u);
    ctx->pc = 0x55C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C630u, 0x55C848u, 0x55C850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C850u;
label_55c850:
    // 0x55c850: 0xc1c484a  jal         func_712128
    ctx->pc = 0x55C850u;
    SET_GPR_U32(ctx, 31, 0x55C858u);
    ctx->pc = 0x55C854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C850u;
    // 0x55c854: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x55C850u, 0x55C858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C858u;
label_55c858:
    // 0x55c858: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55c858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55c85c: 0xc16a252  jal         func_5A8948
    ctx->pc = 0x55C85Cu;
    SET_GPR_U32(ctx, 31, 0x55C864u);
    ctx->pc = 0x55C860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C85Cu;
    // 0x55c860: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x55C85Cu, 0x55C864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C864u;
label_55c864:
    // 0x55c864: 0xc1c484a  jal         func_712128
    ctx->pc = 0x55C864u;
    SET_GPR_U32(ctx, 31, 0x55C86Cu);
    ctx->pc = 0x55C868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C864u;
    // 0x55c868: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x55C864u, 0x55C86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C86Cu;
label_55c86c:
    // 0x55c86c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55c86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55c870: 0xc16a252  jal         func_5A8948
    ctx->pc = 0x55C870u;
    SET_GPR_U32(ctx, 31, 0x55C878u);
    ctx->pc = 0x55C874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C870u;
    // 0x55c874: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x55C870u, 0x55C878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C878u;
label_55c878:
    // 0x55c878: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55c878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55c87c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55c87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55c880: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55c880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55c884: 0xc1c484a  jal         func_712128
    ctx->pc = 0x55C884u;
    SET_GPR_U32(ctx, 31, 0x55C88Cu);
    ctx->pc = 0x55C888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C884u;
    // 0x55c888: 0xa0620050  sb          $v0, 0x50($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 80), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x55C884u, 0x55C88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C88Cu;
label_55c88c:
    // 0x55c88c: 0xc154dee  jal         func_5537B8
    ctx->pc = 0x55C88Cu;
    SET_GPR_U32(ctx, 31, 0x55C894u);
    ctx->pc = 0x5537B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5537B8u, 0x55C88Cu, 0x55C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C894u;
label_55c894:
    // 0x55c894: 0xc1c484a  jal         func_712128
    ctx->pc = 0x55C894u;
    SET_GPR_U32(ctx, 31, 0x55C89Cu);
    ctx->pc = 0x55C898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C894u;
    // 0x55c898: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x55C894u, 0x55C89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C89Cu;
label_55c89c:
    // 0x55c89c: 0xc157154  jal         func_55C550
    ctx->pc = 0x55C89Cu;
    SET_GPR_U32(ctx, 31, 0x55C8A4u);
    ctx->pc = 0x55C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C550u, 0x55C89Cu, 0x55C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C8A4u;
label_55c8a4:
    // 0x55c8a4: 0xc1c484a  jal         func_712128
    ctx->pc = 0x55C8A4u;
    SET_GPR_U32(ctx, 31, 0x55C8ACu);
    ctx->pc = 0x55C8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C8A4u;
    // 0x55c8a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x55C8A4u, 0x55C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C8ACu;
label_55c8ac:
    // 0x55c8ac: 0xc15715e  jal         func_55C578
    ctx->pc = 0x55C8ACu;
    SET_GPR_U32(ctx, 31, 0x55C8B4u);
    ctx->pc = 0x55C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C578u, 0x55C8ACu, 0x55C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C8B4u;
label_55c8b4:
    // 0x55c8b4: 0xc1c484a  jal         func_712128
    ctx->pc = 0x55C8B4u;
    SET_GPR_U32(ctx, 31, 0x55C8BCu);
    ctx->pc = 0x55C8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C8B4u;
    // 0x55c8b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x55C8B4u, 0x55C8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C8BCu;
label_55c8bc:
    // 0x55c8bc: 0xc15fb9c  jal         func_57EE70
    ctx->pc = 0x55C8BCu;
    SET_GPR_U32(ctx, 31, 0x55C8C4u);
    ctx->pc = 0x57EE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EE70u, 0x55C8BCu, 0x55C8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C8C4u;
label_55c8c4:
    // 0x55c8c4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55C8C4u;
    SET_GPR_U32(ctx, 31, 0x55C8CCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55C8C4u, 0x55C8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C8CCu;
label_55c8cc:
    // 0x55c8cc: 0xc157144  jal         func_55C510
    ctx->pc = 0x55C8CCu;
    SET_GPR_U32(ctx, 31, 0x55C8D4u);
    ctx->pc = 0x55C8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C8CCu;
    // 0x55c8d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55C8CCu, 0x55C8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C8D4u;
label_55c8d4:
    // 0x55c8d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55C8D4u;
    {
        const bool branch_taken_0x55c8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C8D4u;
        // 0x55c8d8: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c8d4) {
            ctx->pc = 0x55C8ECu;
            goto label_55c8ec;
        }
    }
    ctx->pc = 0x55C8DCu;
    // 0x55c8dc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55c8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55c8e0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x55c8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x55c8e4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x55C8E4u;
    {
        const bool branch_taken_0x55c8e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55c8e4) {
            ctx->pc = 0x55C914u;
            goto label_55c914;
        }
    }
    ctx->pc = 0x55C8ECu;
label_55c8ec:
    // 0x55c8ec: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55C8ECu;
    SET_GPR_U32(ctx, 31, 0x55C8F4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55C8ECu, 0x55C8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C8F4u;
label_55c8f4:
    // 0x55c8f4: 0xc157144  jal         func_55C510
    ctx->pc = 0x55C8F4u;
    SET_GPR_U32(ctx, 31, 0x55C8FCu);
    ctx->pc = 0x55C8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C8F4u;
    // 0x55c8f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55C8F4u, 0x55C8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C8FCu;
label_55c8fc:
    // 0x55c8fc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x55C8FCu;
    {
        const bool branch_taken_0x55c8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C8FCu;
        // 0x55c900: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c8fc) {
            ctx->pc = 0x55C974u;
            goto label_55c974;
        }
    }
    ctx->pc = 0x55C904u;
    // 0x55c904: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55c904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55c908: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x55c908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x55c90c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x55C90Cu;
    {
        const bool branch_taken_0x55c90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55c90c) {
            ctx->pc = 0x55C974u;
            goto label_55c974;
        }
    }
    ctx->pc = 0x55C914u;
label_55c914:
    // 0x55c914: 0xc18346c  jal         func_60D1B0
    ctx->pc = 0x55C914u;
    SET_GPR_U32(ctx, 31, 0x55C91Cu);
    ctx->pc = 0x60D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D1B0u, 0x55C914u, 0x55C91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C91Cu;
label_55c91c:
    // 0x55c91c: 0xc16a8c6  jal         func_5AA318
    ctx->pc = 0x55C91Cu;
    SET_GPR_U32(ctx, 31, 0x55C924u);
    ctx->pc = 0x55C920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C91Cu;
    // 0x55c920: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA318u, 0x55C91Cu, 0x55C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C924u;
label_55c924:
    // 0x55c924: 0xc16a8c6  jal         func_5AA318
    ctx->pc = 0x55C924u;
    SET_GPR_U32(ctx, 31, 0x55C92Cu);
    ctx->pc = 0x55C928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C924u;
    // 0x55c928: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA318u, 0x55C924u, 0x55C92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C92Cu;
label_55c92c:
    // 0x55c92c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55C92Cu;
    SET_GPR_U32(ctx, 31, 0x55C934u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55C92Cu, 0x55C934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C934u;
label_55c934:
    // 0x55c934: 0xc172772  jal         func_5C9DC8
    ctx->pc = 0x55C934u;
    SET_GPR_U32(ctx, 31, 0x55C93Cu);
    ctx->pc = 0x55C938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C934u;
    // 0x55c938: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9DC8u, 0x55C934u, 0x55C93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C93Cu;
label_55c93c:
    // 0x55c93c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55C93Cu;
    SET_GPR_U32(ctx, 31, 0x55C944u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55C93Cu, 0x55C944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C944u;
label_55c944:
    // 0x55c944: 0xc172772  jal         func_5C9DC8
    ctx->pc = 0x55C944u;
    SET_GPR_U32(ctx, 31, 0x55C94Cu);
    ctx->pc = 0x55C948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C944u;
    // 0x55c948: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9DC8u, 0x55C944u, 0x55C94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C94Cu;
label_55c94c:
    // 0x55c94c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x55C94Cu;
    SET_GPR_U32(ctx, 31, 0x55C954u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x55C94Cu, 0x55C954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C954u;
label_55c954:
    // 0x55c954: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55C954u;
    {
        const bool branch_taken_0x55c954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55c954) {
            ctx->pc = 0x55C97Cu;
            goto label_55c97c;
        }
    }
    ctx->pc = 0x55C95Cu;
    // 0x55c95c: 0xc16858a  jal         func_5A1628
    ctx->pc = 0x55C95Cu;
    SET_GPR_U32(ctx, 31, 0x55C964u);
    ctx->pc = 0x55C960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C95Cu;
    // 0x55c960: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1628u, 0x55C95Cu, 0x55C964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C964u;
label_55c964:
    // 0x55c964: 0xc16858a  jal         func_5A1628
    ctx->pc = 0x55C964u;
    SET_GPR_U32(ctx, 31, 0x55C96Cu);
    ctx->pc = 0x55C968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C964u;
    // 0x55c968: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1628u, 0x55C964u, 0x55C96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C96Cu;
label_55c96c:
    // 0x55c96c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x55C96Cu;
    {
        const bool branch_taken_0x55c96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55c96c) {
            ctx->pc = 0x55C97Cu;
            goto label_55c97c;
        }
    }
    ctx->pc = 0x55C974u;
label_55c974:
    // 0x55c974: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x55C974u;
    SET_GPR_U32(ctx, 31, 0x55C97Cu);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x55C974u, 0x55C97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C97Cu;
label_55c97c:
    // 0x55c97c: 0xc153bdc  jal         func_54EF70
    ctx->pc = 0x55C97Cu;
    SET_GPR_U32(ctx, 31, 0x55C984u);
    ctx->pc = 0x54EF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF70u, 0x55C97Cu, 0x55C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C984u;
label_55c984:
    // 0x55c984: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x55C984u;
    SET_GPR_U32(ctx, 31, 0x55C98Cu);
    ctx->pc = 0x55C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C984u;
    // 0x55c988: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x55C984u, 0x55C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C98Cu;
label_55c98c:
    // 0x55c98c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x55C98Cu;
    {
        const bool branch_taken_0x55c98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55c98c) {
            ctx->pc = 0x55C9E8u;
            goto label_55c9e8;
        }
    }
    ctx->pc = 0x55C994u;
    // 0x55c994: 0xc187750  jal         func_61DD40
    ctx->pc = 0x55C994u;
    SET_GPR_U32(ctx, 31, 0x55C99Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x55C994u, 0x55C99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C99Cu;
label_55c99c:
    // 0x55c99c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x55c99cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55c9a0: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x55c9a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x55c9a4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x55C9A4u;
    {
        const bool branch_taken_0x55c9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C9A4u;
        // 0x55c9a8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c9a4) {
            ctx->pc = 0x55C9DCu;
            goto label_55c9dc;
        }
    }
    ctx->pc = 0x55C9ACu;
    // 0x55c9ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x55c9acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x55c9b0: 0x24425950  addiu       $v0, $v0, 0x5950
    ctx->pc = 0x55c9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22864));
    // 0x55c9b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x55c9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x55c9b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x55c9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x55c9bc: 0x800008  jr          $a0
    ctx->pc = 0x55C9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x55C9C4u: goto label_55c9c4;
            case 0x55C9CCu: goto label_55c9cc;
            case 0x55C9D4u: goto label_55c9d4;
            case 0x55C9DCu: goto label_55c9dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C9BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x55C9C4u;
label_55c9c4:
    // 0x55c9c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x55C9C4u;
    {
        const bool branch_taken_0x55c9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C9C4u;
        // 0x55c9c8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c9c4) {
            ctx->pc = 0x55C9E0u;
            goto label_55c9e0;
        }
    }
    ctx->pc = 0x55C9CCu;
label_55c9cc:
    // 0x55c9cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x55C9CCu;
    {
        const bool branch_taken_0x55c9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C9CCu;
        // 0x55c9d0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c9cc) {
            ctx->pc = 0x55C9E0u;
            goto label_55c9e0;
        }
    }
    ctx->pc = 0x55C9D4u;
label_55c9d4:
    // 0x55c9d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55C9D4u;
    {
        const bool branch_taken_0x55c9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C9D4u;
        // 0x55c9d8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c9d4) {
            ctx->pc = 0x55C9E0u;
            goto label_55c9e0;
        }
    }
    ctx->pc = 0x55C9DCu;
label_55c9dc:
    // 0x55c9dc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x55c9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_55c9e0:
    // 0x55c9e0: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x55C9E0u;
    SET_GPR_U32(ctx, 31, 0x55C9E8u);
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x55C9E0u, 0x55C9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C9E8u;
label_55c9e8:
    // 0x55c9e8: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x55C9E8u;
    SET_GPR_U32(ctx, 31, 0x55C9F0u);
    ctx->pc = 0x55C9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C9E8u;
    // 0x55c9ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x55C9E8u, 0x55C9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C9F0u;
label_55c9f0:
    // 0x55c9f0: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x55C9F0u;
    SET_GPR_U32(ctx, 31, 0x55C9F8u);
    ctx->pc = 0x55C9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C9F0u;
    // 0x55c9f4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x55C9F0u, 0x55C9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C9F8u;
label_55c9f8:
    // 0x55c9f8: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x55C9F8u;
    SET_GPR_U32(ctx, 31, 0x55CA00u);
    ctx->pc = 0x55C9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C9F8u;
    // 0x55c9fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x55C9F8u, 0x55CA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CA00u;
label_55ca00:
    // 0x55ca00: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55ca00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55ca04: 0x90430057  lbu         $v1, 0x57($v0)
    ctx->pc = 0x55ca04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 87)));
    // 0x55ca08: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x55CA08u;
    {
        const bool branch_taken_0x55ca08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CA08u;
        // 0x55ca0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ca08) {
            ctx->pc = 0x55CA4Cu;
            goto label_55ca4c;
        }
    }
    ctx->pc = 0x55CA10u;
    // 0x55ca10: 0xc157ea6  jal         func_55FA98
    ctx->pc = 0x55CA10u;
    SET_GPR_U32(ctx, 31, 0x55CA18u);
    ctx->pc = 0x55CA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CA10u;
    // 0x55ca14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55FA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FA98u, 0x55CA10u, 0x55CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CA18u;
label_55ca18:
    // 0x55ca18: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55ca18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55ca1c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55ca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55ca20: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x55ca20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x55ca24: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55CA24u;
    {
        const bool branch_taken_0x55ca24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55CA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CA24u;
        // 0x55ca28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ca24) {
            ctx->pc = 0x55CA4Cu;
            goto label_55ca4c;
        }
    }
    ctx->pc = 0x55CA2Cu;
    // 0x55ca2c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x55CA2Cu;
    SET_GPR_U32(ctx, 31, 0x55CA34u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x55CA2Cu, 0x55CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CA34u;
label_55ca34:
    // 0x55ca34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55ca34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ca38: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x55ca38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x55ca3c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x55ca3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x55ca40: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x55CA40u;
    SET_GPR_U32(ctx, 31, 0x55CA48u);
    ctx->pc = 0x55CA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CA40u;
    // 0x55ca44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x55CA40u, 0x55CA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CA48u;
label_55ca48:
    // 0x55ca48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55ca48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55ca4c:
    // 0x55ca4c: 0x3e00008  jr          $ra
    ctx->pc = 0x55CA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55CA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CA4Cu;
        // 0x55ca50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55CA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55CA54u;
    // 0x55ca54: 0x0  nop
    ctx->pc = 0x55ca54u;
    // NOP
}
