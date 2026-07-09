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

// Function: sub_0070D4B0
// Address: 0x70d4b0 - 0x70d650
void sub_0070D4B0_0x70d4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070D4B0_0x70d4b0");
#endif

    switch (ctx->pc) {
        case 0x70d4c4u: goto label_70d4c4;
        case 0x70d4d8u: goto label_70d4d8;
        case 0x70d4e8u: goto label_70d4e8;
        case 0x70d4f0u: goto label_70d4f0;
        case 0x70d500u: goto label_70d500;
        case 0x70d510u: goto label_70d510;
        case 0x70d520u: goto label_70d520;
        case 0x70d534u: goto label_70d534;
        case 0x70d53cu: goto label_70d53c;
        case 0x70d548u: goto label_70d548;
        case 0x70d550u: goto label_70d550;
        case 0x70d560u: goto label_70d560;
        case 0x70d570u: goto label_70d570;
        case 0x70d580u: goto label_70d580;
        case 0x70d594u: goto label_70d594;
        case 0x70d59cu: goto label_70d59c;
        case 0x70d5d8u: goto label_70d5d8;
        case 0x70d5e0u: goto label_70d5e0;
        case 0x70d5f4u: goto label_70d5f4;
        case 0x70d5fcu: goto label_70d5fc;
        case 0x70d604u: goto label_70d604;
        case 0x70d618u: goto label_70d618;
        case 0x70d620u: goto label_70d620;
        case 0x70d628u: goto label_70d628;
        case 0x70d63cu: goto label_70d63c;
        default: break;
    }

    ctx->pc = 0x70d4b0u;

    // 0x70d4b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70d4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70d4b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70d4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70d4b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70d4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70d4bc: 0xc1c30a4  jal         func_70C290
    ctx->pc = 0x70D4BCu;
    SET_GPR_U32(ctx, 31, 0x70D4C4u);
    ctx->pc = 0x70C290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C290u, 0x70D4BCu, 0x70D4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D4C4u;
label_70d4c4:
    // 0x70d4c4: 0x9382cb55  lbu         $v0, -0x34AB($gp)
    ctx->pc = 0x70d4c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953813)));
    // 0x70d4c8: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x70D4C8u;
    {
        const bool branch_taken_0x70d4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D4C8u;
        // 0x70d4cc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d4c8) {
            ctx->pc = 0x70D640u;
            goto label_70d640;
        }
    }
    ctx->pc = 0x70D4D0u;
    // 0x70d4d0: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70D4D0u;
    SET_GPR_U32(ctx, 31, 0x70D4D8u);
    ctx->pc = 0x70D4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D4D0u;
    // 0x70d4d4: 0x8f8453d4  lw          $a0, 0x53D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70D4D0u, 0x70D4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D4D8u;
label_70d4d8:
    // 0x70d4d8: 0x24500072  addiu       $s0, $v0, 0x72
    ctx->pc = 0x70d4d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 114));
    // 0x70d4dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x70D4DCu;
    {
        const bool branch_taken_0x70d4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D4DCu;
        // 0x70d4e0: 0xaf82caf0  sw          $v0, -0x3510($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953712), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d4dc) {
            ctx->pc = 0x70D4F8u;
            goto label_70d4f8;
        }
    }
    ctx->pc = 0x70D4E4u;
    // 0x70d4e4: 0x0  nop
    ctx->pc = 0x70d4e4u;
    // NOP
label_70d4e8:
    // 0x70d4e8: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70D4E8u;
    SET_GPR_U32(ctx, 31, 0x70D4F0u);
    ctx->pc = 0x70D4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D4E8u;
    // 0x70d4ec: 0x8f8453d4  lw          $a0, 0x53D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70D4E8u, 0x70D4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D4F0u;
label_70d4f0:
    // 0x70d4f0: 0xaf82caf0  sw          $v0, -0x3510($gp)
    ctx->pc = 0x70d4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953712), GPR_U32(ctx, 2));
    // 0x70d4f4: 0x24500072  addiu       $s0, $v0, 0x72
    ctx->pc = 0x70d4f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 114));
label_70d4f8:
    // 0x70d4f8: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D4F8u;
    SET_GPR_U32(ctx, 31, 0x70D500u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D4F8u, 0x70D500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D500u;
label_70d500:
    // 0x70d500: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d504: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x70d504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x70d508: 0xc1c4626  jal         func_711898
    ctx->pc = 0x70D508u;
    SET_GPR_U32(ctx, 31, 0x70D510u);
    ctx->pc = 0x70D50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D508u;
    // 0x70d50c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711898u, 0x70D508u, 0x70D510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D510u;
label_70d510:
    // 0x70d510: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x70D510u;
    {
        const bool branch_taken_0x70d510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70d510) {
            ctx->pc = 0x70D4E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70d4e8;
        }
    }
    ctx->pc = 0x70D518u;
    // 0x70d518: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D518u;
    SET_GPR_U32(ctx, 31, 0x70D520u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D518u, 0x70D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D520u;
label_70d520:
    // 0x70d520: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70d520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d524: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d528: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x70d528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x70d52c: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70D52Cu;
    SET_GPR_U32(ctx, 31, 0x70D534u);
    ctx->pc = 0x70D530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D52Cu;
    // 0x70d530: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70D52Cu, 0x70D534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D534u;
label_70d534:
    // 0x70d534: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70D534u;
    SET_GPR_U32(ctx, 31, 0x70D53Cu);
    ctx->pc = 0x70D538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D534u;
    // 0x70d538: 0x8f8453d4  lw          $a0, 0x53D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70D534u, 0x70D53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D53Cu;
label_70d53c:
    // 0x70d53c: 0x24500072  addiu       $s0, $v0, 0x72
    ctx->pc = 0x70d53cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 114));
    // 0x70d540: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x70D540u;
    {
        const bool branch_taken_0x70d540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D540u;
        // 0x70d544: 0xaf82caf4  sw          $v0, -0x350C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953716), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d540) {
            ctx->pc = 0x70D558u;
            goto label_70d558;
        }
    }
    ctx->pc = 0x70D548u;
label_70d548:
    // 0x70d548: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70D548u;
    SET_GPR_U32(ctx, 31, 0x70D550u);
    ctx->pc = 0x70D54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D548u;
    // 0x70d54c: 0x8f8453d4  lw          $a0, 0x53D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70D548u, 0x70D550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D550u;
label_70d550:
    // 0x70d550: 0xaf82caf4  sw          $v0, -0x350C($gp)
    ctx->pc = 0x70d550u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953716), GPR_U32(ctx, 2));
    // 0x70d554: 0x24500072  addiu       $s0, $v0, 0x72
    ctx->pc = 0x70d554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 114));
label_70d558:
    // 0x70d558: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D558u;
    SET_GPR_U32(ctx, 31, 0x70D560u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D558u, 0x70D560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D560u;
label_70d560:
    // 0x70d560: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d564: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x70d564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x70d568: 0xc1c4626  jal         func_711898
    ctx->pc = 0x70D568u;
    SET_GPR_U32(ctx, 31, 0x70D570u);
    ctx->pc = 0x70D56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D568u;
    // 0x70d56c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711898u, 0x70D568u, 0x70D570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D570u;
label_70d570:
    // 0x70d570: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x70D570u;
    {
        const bool branch_taken_0x70d570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70d570) {
            ctx->pc = 0x70D548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70d548;
        }
    }
    ctx->pc = 0x70D578u;
    // 0x70d578: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D578u;
    SET_GPR_U32(ctx, 31, 0x70D580u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D578u, 0x70D580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D580u;
label_70d580:
    // 0x70d580: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d584: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70d584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d588: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x70d588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x70d58c: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70D58Cu;
    SET_GPR_U32(ctx, 31, 0x70D594u);
    ctx->pc = 0x70D590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D58Cu;
    // 0x70d590: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70D58Cu, 0x70D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D594u;
label_70d594:
    // 0x70d594: 0xc1c53a2  jal         func_714E88
    ctx->pc = 0x70D594u;
    SET_GPR_U32(ctx, 31, 0x70D59Cu);
    ctx->pc = 0x714E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714E88u, 0x70D594u, 0x70D59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D59Cu;
label_70d59c:
    // 0x70d59c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x70d59cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d5a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70d5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70d5a4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x70D5A4u;
    {
        const bool branch_taken_0x70d5a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D5A4u;
        // 0x70d5a8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d5a4) {
            ctx->pc = 0x70D5C8u;
            goto label_70d5c8;
        }
    }
    ctx->pc = 0x70D5ACu;
    // 0x70d5ac: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x70D5ACu;
    {
        const bool branch_taken_0x70d5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70d5ac) {
            ctx->pc = 0x70D5B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70D5ACu;
            // 0x70d5b0: 0x24100063  addiu       $s0, $zero, 0x63 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70D5CCu;
            goto label_70d5cc;
        }
    }
    ctx->pc = 0x70D5B4u;
    // 0x70d5b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70d5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70d5b8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70D5B8u;
    {
        const bool branch_taken_0x70d5b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x70d5b8) {
            ctx->pc = 0x70D5BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70D5B8u;
            // 0x70d5bc: 0x2410006d  addiu       $s0, $zero, 0x6D (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70D5CCu;
            goto label_70d5cc;
        }
    }
    ctx->pc = 0x70D5C0u;
    // 0x70d5c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x70D5C0u;
    {
        const bool branch_taken_0x70d5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D5C0u;
        // 0x70d5c4: 0x24100063  addiu       $s0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d5c0) {
            ctx->pc = 0x70D5CCu;
            goto label_70d5cc;
        }
    }
    ctx->pc = 0x70D5C8u;
label_70d5c8:
    // 0x70d5c8: 0x24100068  addiu       $s0, $zero, 0x68
    ctx->pc = 0x70d5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
label_70d5cc:
    // 0x70d5cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70d5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70d5d0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70D5D0u;
    SET_GPR_U32(ctx, 31, 0x70D5D8u);
    ctx->pc = 0x70D5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D5D0u;
    // 0x70d5d4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70D5D0u, 0x70D5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D5D8u;
label_70d5d8:
    // 0x70d5d8: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D5D8u;
    SET_GPR_U32(ctx, 31, 0x70D5E0u);
    ctx->pc = 0x70D5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D5D8u;
    // 0x70d5dc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D5D8u, 0x70D5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D5E0u;
label_70d5e0:
    // 0x70d5e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70d5e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d5e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d5e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x70d5e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d5ec: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70D5ECu;
    SET_GPR_U32(ctx, 31, 0x70D5F4u);
    ctx->pc = 0x70D5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D5ECu;
    // 0x70d5f0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70D5ECu, 0x70D5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D5F4u;
label_70d5f4:
    // 0x70d5f4: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70D5F4u;
    SET_GPR_U32(ctx, 31, 0x70D5FCu);
    ctx->pc = 0x70D5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D5F4u;
    // 0x70d5f8: 0x8f8453d8  lw          $a0, 0x53D8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70D5F4u, 0x70D5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D5FCu;
label_70d5fc:
    // 0x70d5fc: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D5FCu;
    SET_GPR_U32(ctx, 31, 0x70D604u);
    ctx->pc = 0x70D600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D5FCu;
    // 0x70d600: 0x245000ac  addiu       $s0, $v0, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D5FCu, 0x70D604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D604u;
label_70d604:
    // 0x70d604: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70d604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d608: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d60c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x70d60cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d610: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70D610u;
    SET_GPR_U32(ctx, 31, 0x70D618u);
    ctx->pc = 0x70D614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D610u;
    // 0x70d614: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70D610u, 0x70D618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D618u;
label_70d618:
    // 0x70d618: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70D618u;
    SET_GPR_U32(ctx, 31, 0x70D620u);
    ctx->pc = 0x70D61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D618u;
    // 0x70d61c: 0x8f8453dc  lw          $a0, 0x53DC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21468)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70D618u, 0x70D620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D620u;
label_70d620:
    // 0x70d620: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D620u;
    SET_GPR_U32(ctx, 31, 0x70D628u);
    ctx->pc = 0x70D624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D620u;
    // 0x70d624: 0x245000bc  addiu       $s0, $v0, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D620u, 0x70D628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D628u;
label_70d628:
    // 0x70d628: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d62c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70d62cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d630: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x70d630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x70d634: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70D634u;
    SET_GPR_U32(ctx, 31, 0x70D63Cu);
    ctx->pc = 0x70D638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D634u;
    // 0x70d638: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70D634u, 0x70D63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D63Cu;
label_70d63c:
    // 0x70d63c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70d63cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_70d640:
    // 0x70d640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70d640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70d644: 0x3e00008  jr          $ra
    ctx->pc = 0x70D644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70D648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D644u;
        // 0x70d648: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70D644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70D64Cu;
    // 0x70d64c: 0x0  nop
    ctx->pc = 0x70d64cu;
    // NOP
}
