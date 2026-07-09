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

// Function: FUN_007434d0
// Address: 0x7434d0 - 0x743610
void FUN_007434d0_0x7434d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007434d0_0x7434d0");
#endif

    switch (ctx->pc) {
        case 0x743500u: goto label_743500;
        case 0x743508u: goto label_743508;
        case 0x743540u: goto label_743540;
        case 0x743550u: goto label_743550;
        case 0x743584u: goto label_743584;
        case 0x743594u: goto label_743594;
        case 0x7435a0u: goto label_7435a0;
        case 0x7435acu: goto label_7435ac;
        case 0x7435bcu: goto label_7435bc;
        case 0x7435ccu: goto label_7435cc;
        case 0x7435e4u: goto label_7435e4;
        case 0x7435ecu: goto label_7435ec;
        default: break;
    }

    ctx->pc = 0x7434d0u;

    // 0x7434d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7434d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7434d4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7434d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7434d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7434d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7434dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7434dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7434e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7434e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7434e4: 0x3c138000  lui         $s3, 0x8000
    ctx->pc = 0x7434e4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32768 << 16));
    // 0x7434e8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7434e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7434ec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7434ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7434f0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7434f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7434f4: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x7434f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7434f8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7434f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7434fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7434fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_743500:
    // 0x743500: 0xc1f46d8  jal         func_7D1B60
    ctx->pc = 0x743500u;
    SET_GPR_U32(ctx, 31, 0x743508u);
    ctx->pc = 0x743504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743500u;
    // 0x743504: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B60u, 0x743500u, 0x743508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743508u;
label_743508:
    // 0x743508: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x743508u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x74350c: 0x14550012  bne         $v0, $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x74350Cu;
    {
        const bool branch_taken_0x74350c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x743510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74350Cu;
        // 0x743510: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74350c) {
            ctx->pc = 0x743558u;
            goto label_743558;
        }
    }
    ctx->pc = 0x743514u;
    // 0x743514: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x743514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x743518: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x743518u;
    {
        const bool branch_taken_0x743518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x74351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743518u;
        // 0x74351c: 0x26500008  addiu       $s0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743518) {
            ctx->pc = 0x743528u;
            goto label_743528;
        }
    }
    ctx->pc = 0x743520u;
    // 0x743520: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x743520u;
    {
        const bool branch_taken_0x743520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x743524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743520u;
        // 0x743524: 0x26510009  addiu       $s1, $s2, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743520) {
            ctx->pc = 0x743530u;
            goto label_743530;
        }
    }
    ctx->pc = 0x743528u;
label_743528:
    // 0x743528: 0x26500009  addiu       $s0, $s2, 0x9
    ctx->pc = 0x743528u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 9));
    // 0x74352c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x74352cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_743530:
    // 0x743530: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x743530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743534: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x743534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743538: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x743538u;
    SET_GPR_U32(ctx, 31, 0x743540u);
    ctx->pc = 0x74353Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743538u;
    // 0x74353c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x743538u, 0x743540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743540u;
label_743540:
    // 0x743540: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x743540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743544: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x743544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743548: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x743548u;
    SET_GPR_U32(ctx, 31, 0x743550u);
    ctx->pc = 0x74354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743548u;
    // 0x74354c: 0x2533025  or          $a2, $s2, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) | GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x743548u, 0x743550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743550u;
label_743550:
    // 0x743550: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x743550u;
    {
        const bool branch_taken_0x743550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x743554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743550u;
        // 0x743554: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743550) {
            ctx->pc = 0x7435D0u;
            goto label_7435d0;
        }
    }
    ctx->pc = 0x743558u;
label_743558:
    // 0x743558: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x743558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x74355c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x74355Cu;
    {
        const bool branch_taken_0x74355c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x743560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74355Cu;
        // 0x743560: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74355c) {
            ctx->pc = 0x74356Cu;
            goto label_74356c;
        }
    }
    ctx->pc = 0x743564u;
    // 0x743564: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x743564u;
    {
        const bool branch_taken_0x743564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x743568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743564u;
        // 0x743568: 0x26510008  addiu       $s1, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743564) {
            ctx->pc = 0x743574u;
            goto label_743574;
        }
    }
    ctx->pc = 0x74356Cu;
label_74356c:
    // 0x74356c: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x74356cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x743570: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x743570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_743574:
    // 0x743574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x743574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743578: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x743578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74357c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x74357Cu;
    SET_GPR_U32(ctx, 31, 0x743584u);
    ctx->pc = 0x743580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74357Cu;
    // 0x743580: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x74357Cu, 0x743584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743584u;
label_743584:
    // 0x743584: 0x2533025  or          $a2, $s2, $s3
    ctx->pc = 0x743584u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) | GPR_U64(ctx, 19));
    // 0x743588: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x743588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74358c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x74358Cu;
    SET_GPR_U32(ctx, 31, 0x743594u);
    ctx->pc = 0x743590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74358Cu;
    // 0x743590: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x74358Cu, 0x743594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743594u;
label_743594:
    // 0x743594: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x743594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743598: 0xc11ad08  jal         func_46B420
    ctx->pc = 0x743598u;
    SET_GPR_U32(ctx, 31, 0x7435A0u);
    ctx->pc = 0x74359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743598u;
    // 0x74359c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B420u, 0x743598u, 0x7435A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7435A0u;
label_7435a0:
    // 0x7435a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7435a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7435a4: 0xc11ad08  jal         func_46B420
    ctx->pc = 0x7435A4u;
    SET_GPR_U32(ctx, 31, 0x7435ACu);
    ctx->pc = 0x7435A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7435A4u;
    // 0x7435a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B420u, 0x7435A4u, 0x7435ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7435ACu;
label_7435ac:
    // 0x7435ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7435acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7435b0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7435b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7435b4: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x7435B4u;
    SET_GPR_U32(ctx, 31, 0x7435BCu);
    ctx->pc = 0x7435B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7435B4u;
    // 0x7435b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x7435B4u, 0x7435BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7435BCu;
label_7435bc:
    // 0x7435bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7435bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7435c0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7435c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7435c4: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x7435C4u;
    SET_GPR_U32(ctx, 31, 0x7435CCu);
    ctx->pc = 0x7435C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7435C4u;
    // 0x7435c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x7435C4u, 0x7435CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7435CCu;
label_7435cc:
    // 0x7435cc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7435ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7435d0:
    // 0x7435d0: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x7435d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7435d4: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x7435D4u;
    {
        const bool branch_taken_0x7435d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7435d4) {
            ctx->pc = 0x743500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_743500;
        }
    }
    ctx->pc = 0x7435DCu;
    // 0x7435dc: 0xc1d0dcc  jal         func_743730
    ctx->pc = 0x7435DCu;
    SET_GPR_U32(ctx, 31, 0x7435E4u);
    ctx->pc = 0x7435E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7435DCu;
    // 0x7435e0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743730u, 0x7435DCu, 0x7435E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7435E4u;
label_7435e4:
    // 0x7435e4: 0xc1f63fa  jal         func_7D8FE8
    ctx->pc = 0x7435E4u;
    SET_GPR_U32(ctx, 31, 0x7435ECu);
    ctx->pc = 0x7435E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7435E4u;
    // 0x7435e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8FE8u, 0x7435E4u, 0x7435ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7435ECu;
label_7435ec:
    // 0x7435ec: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7435ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7435f0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7435f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7435f4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7435f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7435f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7435f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7435fc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7435fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x743600: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x743600u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x743604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x743608: 0x3e00008  jr          $ra
    ctx->pc = 0x743608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743608u;
        // 0x74360c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743610u;
}
