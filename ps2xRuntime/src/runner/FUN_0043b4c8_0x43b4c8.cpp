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

// Function: FUN_0043b4c8
// Address: 0x43b4c8 - 0x43b5b0
void FUN_0043b4c8_0x43b4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043b4c8_0x43b4c8");
#endif

    switch (ctx->pc) {
        case 0x43b50cu: goto label_43b50c;
        case 0x43b528u: goto label_43b528;
        case 0x43b544u: goto label_43b544;
        case 0x43b560u: goto label_43b560;
        case 0x43b57cu: goto label_43b57c;
        case 0x43b598u: goto label_43b598;
        default: break;
    }

    ctx->pc = 0x43b4c8u;

    // 0x43b4c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43b4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43b4cc: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x43b4ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x43b4d0: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x43b4d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x43b4d4: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x43B4D4u;
    {
        const bool branch_taken_0x43b4d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B4D4u;
        // 0x43b4d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b4d4) {
            ctx->pc = 0x43B5A0u;
            goto label_43b5a0;
        }
    }
    ctx->pc = 0x43B4DCu;
    // 0x43b4dc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43b4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43b4e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x43b4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x43b4e4: 0x2442c720  addiu       $v0, $v0, -0x38E0
    ctx->pc = 0x43b4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952736));
    // 0x43b4e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43b4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43b4ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43b4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43b4f0: 0x800008  jr          $a0
    ctx->pc = 0x43B4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43B4F8u: goto label_43b4f8;
            case 0x43B514u: goto label_43b514;
            case 0x43B530u: goto label_43b530;
            case 0x43B54Cu: goto label_43b54c;
            case 0x43B568u: goto label_43b568;
            case 0x43B584u: goto label_43b584;
            case 0x43B5A0u: goto label_43b5a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B4F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43B4F8u;
label_43b4f8:
    // 0x43b4f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43b4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b4fc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43b4fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b500: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43b500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b504: 0xc1a49ee  jal         func_6927B8
    ctx->pc = 0x43B504u;
    SET_GPR_U32(ctx, 31, 0x43B50Cu);
    ctx->pc = 0x43B508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B504u;
    // 0x43b508: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6927B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6927B8u, 0x43B504u, 0x43B50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B50Cu;
label_43b50c:
    // 0x43b50c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x43B50Cu;
    {
        const bool branch_taken_0x43b50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B50Cu;
        // 0x43b510: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b50c) {
            ctx->pc = 0x43B5A8u;
            goto label_43b5a8;
        }
    }
    ctx->pc = 0x43B514u;
label_43b514:
    // 0x43b514: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43b514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b518: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43b518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b51c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43b51cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b520: 0xc10eadc  jal         func_43AB70
    ctx->pc = 0x43B520u;
    SET_GPR_U32(ctx, 31, 0x43B528u);
    ctx->pc = 0x43B524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B520u;
    // 0x43b524: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43AB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43AB70u, 0x43B520u, 0x43B528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B528u;
label_43b528:
    // 0x43b528: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x43B528u;
    {
        const bool branch_taken_0x43b528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B528u;
        // 0x43b52c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b528) {
            ctx->pc = 0x43B5A8u;
            goto label_43b5a8;
        }
    }
    ctx->pc = 0x43B530u;
label_43b530:
    // 0x43b530: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43b530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b534: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43b534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b538: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43b538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b53c: 0xc10e9fc  jal         func_43A7F0
    ctx->pc = 0x43B53Cu;
    SET_GPR_U32(ctx, 31, 0x43B544u);
    ctx->pc = 0x43B540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B53Cu;
    // 0x43b540: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A7F0u, 0x43B53Cu, 0x43B544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B544u;
label_43b544:
    // 0x43b544: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x43B544u;
    {
        const bool branch_taken_0x43b544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B544u;
        // 0x43b548: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b544) {
            ctx->pc = 0x43B5A8u;
            goto label_43b5a8;
        }
    }
    ctx->pc = 0x43B54Cu;
label_43b54c:
    // 0x43b54c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43b54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b550: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43b550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b554: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43b554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b558: 0xc1a8fba  jal         func_6A3EE8
    ctx->pc = 0x43B558u;
    SET_GPR_U32(ctx, 31, 0x43B560u);
    ctx->pc = 0x43B55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B558u;
    // 0x43b55c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A3EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3EE8u, 0x43B558u, 0x43B560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B560u;
label_43b560:
    // 0x43b560: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x43B560u;
    {
        const bool branch_taken_0x43b560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B560u;
        // 0x43b564: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b560) {
            ctx->pc = 0x43B5A8u;
            goto label_43b5a8;
        }
    }
    ctx->pc = 0x43B568u;
label_43b568:
    // 0x43b568: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43b568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b56c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43b56cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b570: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43b570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b574: 0xc10e912  jal         func_43A448
    ctx->pc = 0x43B574u;
    SET_GPR_U32(ctx, 31, 0x43B57Cu);
    ctx->pc = 0x43B578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B574u;
    // 0x43b578: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A448u, 0x43B574u, 0x43B57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B57Cu;
label_43b57c:
    // 0x43b57c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x43B57Cu;
    {
        const bool branch_taken_0x43b57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B57Cu;
        // 0x43b580: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b57c) {
            ctx->pc = 0x43B5A8u;
            goto label_43b5a8;
        }
    }
    ctx->pc = 0x43B584u;
label_43b584:
    // 0x43b584: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43b584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b588: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43b588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b58c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43b58cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b590: 0xc1a8f3a  jal         func_6A3CE8
    ctx->pc = 0x43B590u;
    SET_GPR_U32(ctx, 31, 0x43B598u);
    ctx->pc = 0x43B594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B590u;
    // 0x43b594: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A3CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3CE8u, 0x43B590u, 0x43B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B598u;
label_43b598:
    // 0x43b598: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x43B598u;
    {
        const bool branch_taken_0x43b598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B598u;
        // 0x43b59c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b598) {
            ctx->pc = 0x43B5A8u;
            goto label_43b5a8;
        }
    }
    ctx->pc = 0x43B5A0u;
label_43b5a0:
    // 0x43b5a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x43b5a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b5a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43b5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_43b5a8:
    // 0x43b5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x43B5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B5A8u;
        // 0x43b5ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B5B0u;
}
