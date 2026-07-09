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

// Function: sub_0070D848
// Address: 0x70d848 - 0x70da98
void sub_0070D848_0x70d848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070D848_0x70d848");
#endif

    switch (ctx->pc) {
        case 0x70d85cu: goto label_70d85c;
        case 0x70d894u: goto label_70d894;
        case 0x70d89cu: goto label_70d89c;
        case 0x70d8a8u: goto label_70d8a8;
        case 0x70d8b0u: goto label_70d8b0;
        case 0x70d8c0u: goto label_70d8c0;
        case 0x70d8d0u: goto label_70d8d0;
        case 0x70d8f8u: goto label_70d8f8;
        case 0x70d900u: goto label_70d900;
        case 0x70d910u: goto label_70d910;
        case 0x70d918u: goto label_70d918;
        case 0x70d920u: goto label_70d920;
        case 0x70d930u: goto label_70d930;
        case 0x70d944u: goto label_70d944;
        case 0x70d94cu: goto label_70d94c;
        case 0x70d958u: goto label_70d958;
        case 0x70d960u: goto label_70d960;
        case 0x70d970u: goto label_70d970;
        case 0x70d980u: goto label_70d980;
        case 0x70d9a8u: goto label_70d9a8;
        case 0x70d9b0u: goto label_70d9b0;
        case 0x70d9c0u: goto label_70d9c0;
        case 0x70d9c8u: goto label_70d9c8;
        case 0x70d9d0u: goto label_70d9d0;
        case 0x70d9e0u: goto label_70d9e0;
        case 0x70d9f4u: goto label_70d9f4;
        case 0x70da04u: goto label_70da04;
        case 0x70da30u: goto label_70da30;
        case 0x70da38u: goto label_70da38;
        case 0x70da48u: goto label_70da48;
        case 0x70da50u: goto label_70da50;
        case 0x70da58u: goto label_70da58;
        case 0x70da68u: goto label_70da68;
        case 0x70da7cu: goto label_70da7c;
        default: break;
    }

    ctx->pc = 0x70d848u;

    // 0x70d848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70d848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70d84c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70d84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70d850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70d850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70d854: 0xc1c48d8  jal         func_712360
    ctx->pc = 0x70D854u;
    SET_GPR_U32(ctx, 31, 0x70D85Cu);
    ctx->pc = 0x712360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712360u, 0x70D854u, 0x70D85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D85Cu;
label_70d85c:
    // 0x70d85c: 0x10400089  beqz        $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x70D85Cu;
    {
        const bool branch_taken_0x70d85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D85Cu;
        // 0x70d860: 0x9382cb55  lbu         $v0, -0x34AB($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953813)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d85c) {
            ctx->pc = 0x70DA84u;
            goto label_70da84;
        }
    }
    ctx->pc = 0x70D864u;
    // 0x70d864: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x70D864u;
    {
        const bool branch_taken_0x70d864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D864u;
        // 0x70d868: 0x8f82cb50  lw          $v0, -0x34B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d864) {
            ctx->pc = 0x70DA7Cu;
            goto label_70da7c;
        }
    }
    ctx->pc = 0x70D86Cu;
    // 0x70d86c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x70D86Cu;
    {
        const bool branch_taken_0x70d86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70d86c) {
            ctx->pc = 0x70D88Cu;
            goto label_70d88c;
        }
    }
    ctx->pc = 0x70D874u;
    // 0x70d874: 0x4400081  bltz        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x70D874u;
    {
        const bool branch_taken_0x70d874 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x70D878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D874u;
        // 0x70d878: 0x28420003  slti        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d874) {
            ctx->pc = 0x70DA7Cu;
            goto label_70da7c;
        }
    }
    ctx->pc = 0x70D87Cu;
    // 0x70d87c: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x70D87Cu;
    {
        const bool branch_taken_0x70d87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D87Cu;
        // 0x70d880: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d87c) {
            ctx->pc = 0x70DA80u;
            goto label_70da80;
        }
    }
    ctx->pc = 0x70D884u;
    // 0x70d884: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x70D884u;
    {
        const bool branch_taken_0x70d884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70d884) {
            ctx->pc = 0x70D9FCu;
            goto label_70d9fc;
        }
    }
    ctx->pc = 0x70D88Cu;
label_70d88c:
    // 0x70d88c: 0xc1c326a  jal         func_70C9A8
    ctx->pc = 0x70D88Cu;
    SET_GPR_U32(ctx, 31, 0x70D894u);
    ctx->pc = 0x70C9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C9A8u, 0x70D88Cu, 0x70D894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D894u;
label_70d894:
    // 0x70d894: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70D894u;
    SET_GPR_U32(ctx, 31, 0x70D89Cu);
    ctx->pc = 0x70D898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D894u;
    // 0x70d898: 0x8f8453d4  lw          $a0, 0x53D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70D894u, 0x70D89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D89Cu;
label_70d89c:
    // 0x70d89c: 0x24500072  addiu       $s0, $v0, 0x72
    ctx->pc = 0x70d89cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 114));
    // 0x70d8a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x70D8A0u;
    {
        const bool branch_taken_0x70d8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D8A0u;
        // 0x70d8a4: 0xaf82caf0  sw          $v0, -0x3510($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953712), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d8a0) {
            ctx->pc = 0x70D8B8u;
            goto label_70d8b8;
        }
    }
    ctx->pc = 0x70D8A8u;
label_70d8a8:
    // 0x70d8a8: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70D8A8u;
    SET_GPR_U32(ctx, 31, 0x70D8B0u);
    ctx->pc = 0x70D8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D8A8u;
    // 0x70d8ac: 0x8f8453d4  lw          $a0, 0x53D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70D8A8u, 0x70D8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D8B0u;
label_70d8b0:
    // 0x70d8b0: 0xaf82caf0  sw          $v0, -0x3510($gp)
    ctx->pc = 0x70d8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953712), GPR_U32(ctx, 2));
    // 0x70d8b4: 0x24500072  addiu       $s0, $v0, 0x72
    ctx->pc = 0x70d8b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 114));
label_70d8b8:
    // 0x70d8b8: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D8B8u;
    SET_GPR_U32(ctx, 31, 0x70D8C0u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D8B8u, 0x70D8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D8C0u;
label_70d8c0:
    // 0x70d8c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d8c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d8c4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x70d8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x70d8c8: 0xc1c4626  jal         func_711898
    ctx->pc = 0x70D8C8u;
    SET_GPR_U32(ctx, 31, 0x70D8D0u);
    ctx->pc = 0x70D8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D8C8u;
    // 0x70d8cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711898u, 0x70D8C8u, 0x70D8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D8D0u;
label_70d8d0:
    // 0x70d8d0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x70D8D0u;
    {
        const bool branch_taken_0x70d8d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70D8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D8D0u;
        // 0x70d8d4: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d8d0) {
            ctx->pc = 0x70D8A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70d8a8;
        }
    }
    ctx->pc = 0x70D8D8u;
    // 0x70d8d8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x70D8D8u;
    {
        const bool branch_taken_0x70d8d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D8D8u;
        // 0x70d8dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d8d8) {
            ctx->pc = 0x70D8E8u;
            goto label_70d8e8;
        }
    }
    ctx->pc = 0x70D8E0u;
    // 0x70d8e0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x70d8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x70d8e4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x70d8e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_70d8e8:
    // 0x70d8e8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x70D8E8u;
    {
        const bool branch_taken_0x70d8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70d8e8) {
            ctx->pc = 0x70D928u;
            goto label_70d928;
        }
    }
    ctx->pc = 0x70D8F0u;
    // 0x70d8f0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x70D8F0u;
    {
        const bool branch_taken_0x70d8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70d8f0) {
            ctx->pc = 0x70D918u;
            goto label_70d918;
        }
    }
    ctx->pc = 0x70D8F8u;
label_70d8f8:
    // 0x70d8f8: 0xc1ee066  jal         func_7B8198
    ctx->pc = 0x70D8F8u;
    SET_GPR_U32(ctx, 31, 0x70D900u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x70D8F8u, 0x70D900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D900u;
label_70d900:
    // 0x70d900: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70D900u;
    {
        const bool branch_taken_0x70d900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70d900) {
            ctx->pc = 0x70D910u;
            goto label_70d910;
        }
    }
    ctx->pc = 0x70D908u;
    // 0x70d908: 0xc1ee00a  jal         func_7B8028
    ctx->pc = 0x70D908u;
    SET_GPR_U32(ctx, 31, 0x70D910u);
    ctx->pc = 0x7B8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8028u, 0x70D908u, 0x70D910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D910u;
label_70d910:
    // 0x70d910: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x70D910u;
    SET_GPR_U32(ctx, 31, 0x70D918u);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x70D910u, 0x70D918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D918u;
label_70d918:
    // 0x70d918: 0xc1c4688  jal         func_711A20
    ctx->pc = 0x70D918u;
    SET_GPR_U32(ctx, 31, 0x70D920u);
    ctx->pc = 0x70D91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D918u;
    // 0x70d91c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A20u, 0x70D918u, 0x70D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D920u;
label_70d920:
    // 0x70d920: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x70D920u;
    {
        const bool branch_taken_0x70d920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70d920) {
            ctx->pc = 0x70D8F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70d8f8;
        }
    }
    ctx->pc = 0x70D928u;
label_70d928:
    // 0x70d928: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D928u;
    SET_GPR_U32(ctx, 31, 0x70D930u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D928u, 0x70D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D930u;
label_70d930:
    // 0x70d930: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70d930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d934: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d938: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x70d938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x70d93c: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70D93Cu;
    SET_GPR_U32(ctx, 31, 0x70D944u);
    ctx->pc = 0x70D940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D93Cu;
    // 0x70d940: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70D93Cu, 0x70D944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D944u;
label_70d944:
    // 0x70d944: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70D944u;
    SET_GPR_U32(ctx, 31, 0x70D94Cu);
    ctx->pc = 0x70D948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D944u;
    // 0x70d948: 0x8f8453d4  lw          $a0, 0x53D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70D944u, 0x70D94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D94Cu;
label_70d94c:
    // 0x70d94c: 0x24500072  addiu       $s0, $v0, 0x72
    ctx->pc = 0x70d94cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 114));
    // 0x70d950: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x70D950u;
    {
        const bool branch_taken_0x70d950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D950u;
        // 0x70d954: 0xaf82caf4  sw          $v0, -0x350C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953716), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d950) {
            ctx->pc = 0x70D968u;
            goto label_70d968;
        }
    }
    ctx->pc = 0x70D958u;
label_70d958:
    // 0x70d958: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70D958u;
    SET_GPR_U32(ctx, 31, 0x70D960u);
    ctx->pc = 0x70D95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D958u;
    // 0x70d95c: 0x8f8453d4  lw          $a0, 0x53D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70D958u, 0x70D960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D960u;
label_70d960:
    // 0x70d960: 0xaf82caf4  sw          $v0, -0x350C($gp)
    ctx->pc = 0x70d960u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953716), GPR_U32(ctx, 2));
    // 0x70d964: 0x24500072  addiu       $s0, $v0, 0x72
    ctx->pc = 0x70d964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 114));
label_70d968:
    // 0x70d968: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D968u;
    SET_GPR_U32(ctx, 31, 0x70D970u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D968u, 0x70D970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D970u;
label_70d970:
    // 0x70d970: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d974: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x70d974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x70d978: 0xc1c4626  jal         func_711898
    ctx->pc = 0x70D978u;
    SET_GPR_U32(ctx, 31, 0x70D980u);
    ctx->pc = 0x70D97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D978u;
    // 0x70d97c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711898u, 0x70D978u, 0x70D980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D980u;
label_70d980:
    // 0x70d980: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x70D980u;
    {
        const bool branch_taken_0x70d980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70D984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D980u;
        // 0x70d984: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d980) {
            ctx->pc = 0x70D958u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70d958;
        }
    }
    ctx->pc = 0x70D988u;
    // 0x70d988: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x70D988u;
    {
        const bool branch_taken_0x70d988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D988u;
        // 0x70d98c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d988) {
            ctx->pc = 0x70D998u;
            goto label_70d998;
        }
    }
    ctx->pc = 0x70D990u;
    // 0x70d990: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x70d990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x70d994: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x70d994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_70d998:
    // 0x70d998: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x70D998u;
    {
        const bool branch_taken_0x70d998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70d998) {
            ctx->pc = 0x70D9D8u;
            goto label_70d9d8;
        }
    }
    ctx->pc = 0x70D9A0u;
    // 0x70d9a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x70D9A0u;
    {
        const bool branch_taken_0x70d9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70d9a0) {
            ctx->pc = 0x70D9C8u;
            goto label_70d9c8;
        }
    }
    ctx->pc = 0x70D9A8u;
label_70d9a8:
    // 0x70d9a8: 0xc1ee066  jal         func_7B8198
    ctx->pc = 0x70D9A8u;
    SET_GPR_U32(ctx, 31, 0x70D9B0u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x70D9A8u, 0x70D9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D9B0u;
label_70d9b0:
    // 0x70d9b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70D9B0u;
    {
        const bool branch_taken_0x70d9b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70d9b0) {
            ctx->pc = 0x70D9C0u;
            goto label_70d9c0;
        }
    }
    ctx->pc = 0x70D9B8u;
    // 0x70d9b8: 0xc1ee00a  jal         func_7B8028
    ctx->pc = 0x70D9B8u;
    SET_GPR_U32(ctx, 31, 0x70D9C0u);
    ctx->pc = 0x7B8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8028u, 0x70D9B8u, 0x70D9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D9C0u;
label_70d9c0:
    // 0x70d9c0: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x70D9C0u;
    SET_GPR_U32(ctx, 31, 0x70D9C8u);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x70D9C0u, 0x70D9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D9C8u;
label_70d9c8:
    // 0x70d9c8: 0xc1c4688  jal         func_711A20
    ctx->pc = 0x70D9C8u;
    SET_GPR_U32(ctx, 31, 0x70D9D0u);
    ctx->pc = 0x70D9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D9C8u;
    // 0x70d9cc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A20u, 0x70D9C8u, 0x70D9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D9D0u;
label_70d9d0:
    // 0x70d9d0: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x70D9D0u;
    {
        const bool branch_taken_0x70d9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70d9d0) {
            ctx->pc = 0x70D9A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70d9a8;
        }
    }
    ctx->pc = 0x70D9D8u;
label_70d9d8:
    // 0x70d9d8: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D9D8u;
    SET_GPR_U32(ctx, 31, 0x70D9E0u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D9D8u, 0x70D9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D9E0u;
label_70d9e0:
    // 0x70d9e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d9e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70d9e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d9e8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x70d9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x70d9ec: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70D9ECu;
    SET_GPR_U32(ctx, 31, 0x70D9F4u);
    ctx->pc = 0x70D9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D9ECu;
    // 0x70d9f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70D9ECu, 0x70D9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D9F4u;
label_70d9f4:
    // 0x70d9f4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x70D9F4u;
    {
        const bool branch_taken_0x70d9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D9F4u;
        // 0x70d9f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d9f4) {
            ctx->pc = 0x70DA80u;
            goto label_70da80;
        }
    }
    ctx->pc = 0x70D9FCu;
label_70d9fc:
    // 0x70d9fc: 0xc1c326a  jal         func_70C9A8
    ctx->pc = 0x70D9FCu;
    SET_GPR_U32(ctx, 31, 0x70DA04u);
    ctx->pc = 0x70C9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C9A8u, 0x70D9FCu, 0x70DA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DA04u;
label_70da04:
    // 0x70da04: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x70da04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x70da08: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x70da08u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x70da0c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x70DA0Cu;
    {
        const bool branch_taken_0x70da0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DA0Cu;
        // 0x70da10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70da0c) {
            ctx->pc = 0x70DA1Cu;
            goto label_70da1c;
        }
    }
    ctx->pc = 0x70DA14u;
    // 0x70da14: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x70da14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x70da18: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x70da18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_70da1c:
    // 0x70da1c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x70DA1Cu;
    {
        const bool branch_taken_0x70da1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70da1c) {
            ctx->pc = 0x70DA60u;
            goto label_70da60;
        }
    }
    ctx->pc = 0x70DA24u;
    // 0x70da24: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x70DA24u;
    {
        const bool branch_taken_0x70da24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70da24) {
            ctx->pc = 0x70DA50u;
            goto label_70da50;
        }
    }
    ctx->pc = 0x70DA2Cu;
    // 0x70da2c: 0x0  nop
    ctx->pc = 0x70da2cu;
    // NOP
label_70da30:
    // 0x70da30: 0xc1ee066  jal         func_7B8198
    ctx->pc = 0x70DA30u;
    SET_GPR_U32(ctx, 31, 0x70DA38u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x70DA30u, 0x70DA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DA38u;
label_70da38:
    // 0x70da38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70DA38u;
    {
        const bool branch_taken_0x70da38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70da38) {
            ctx->pc = 0x70DA48u;
            goto label_70da48;
        }
    }
    ctx->pc = 0x70DA40u;
    // 0x70da40: 0xc1ee00a  jal         func_7B8028
    ctx->pc = 0x70DA40u;
    SET_GPR_U32(ctx, 31, 0x70DA48u);
    ctx->pc = 0x7B8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8028u, 0x70DA40u, 0x70DA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DA48u;
label_70da48:
    // 0x70da48: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x70DA48u;
    SET_GPR_U32(ctx, 31, 0x70DA50u);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x70DA48u, 0x70DA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DA50u;
label_70da50:
    // 0x70da50: 0xc1c4688  jal         func_711A20
    ctx->pc = 0x70DA50u;
    SET_GPR_U32(ctx, 31, 0x70DA58u);
    ctx->pc = 0x70DA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DA50u;
    // 0x70da54: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A20u, 0x70DA50u, 0x70DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DA58u;
label_70da58:
    // 0x70da58: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x70DA58u;
    {
        const bool branch_taken_0x70da58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70da58) {
            ctx->pc = 0x70DA30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70da30;
        }
    }
    ctx->pc = 0x70DA60u;
label_70da60:
    // 0x70da60: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70DA60u;
    SET_GPR_U32(ctx, 31, 0x70DA68u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70DA60u, 0x70DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DA68u;
label_70da68:
    // 0x70da68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70da68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70da6c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x70da6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x70da70: 0x240600bc  addiu       $a2, $zero, 0xBC
    ctx->pc = 0x70da70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x70da74: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70DA74u;
    SET_GPR_U32(ctx, 31, 0x70DA7Cu);
    ctx->pc = 0x70DA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DA74u;
    // 0x70da78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70DA74u, 0x70DA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DA7Cu;
label_70da7c:
    // 0x70da7c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x70da7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_70da80:
    // 0x70da80: 0xaf82cb50  sw          $v0, -0x34B0($gp)
    ctx->pc = 0x70da80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953808), GPR_U32(ctx, 2));
label_70da84:
    // 0x70da84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70da84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70da88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70da88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70da8c: 0x3e00008  jr          $ra
    ctx->pc = 0x70DA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70DA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DA8Cu;
        // 0x70da90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70DA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70DA94u;
    // 0x70da94: 0x0  nop
    ctx->pc = 0x70da94u;
    // NOP
}
