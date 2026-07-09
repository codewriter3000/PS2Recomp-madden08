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

// Function: sub_0027C720
// Address: 0x27c720 - 0x27c8e0
void sub_0027C720_0x27c720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027C720_0x27c720");
#endif

    switch (ctx->pc) {
        case 0x27c790u: goto label_27c790;
        case 0x27c7acu: goto label_27c7ac;
        case 0x27c7d4u: goto label_27c7d4;
        case 0x27c7e8u: goto label_27c7e8;
        case 0x27c7fcu: goto label_27c7fc;
        case 0x27c80cu: goto label_27c80c;
        case 0x27c81cu: goto label_27c81c;
        case 0x27c850u: goto label_27c850;
        case 0x27c880u: goto label_27c880;
        case 0x27c8a4u: goto label_27c8a4;
        case 0x27c8b8u: goto label_27c8b8;
        default: break;
    }

    ctx->pc = 0x27c720u;

    // 0x27c720: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x27c720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x27c724: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27c724u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27c728: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x27c728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27c72c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x27c72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x27c730: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x27c730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x27c734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27c734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27c738: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x27c738u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c73c: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x27c73cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x27c740: 0x1060005f  beqz        $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x27C740u;
    {
        const bool branch_taken_0x27c740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C740u;
        // 0x27c744: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c740) {
            ctx->pc = 0x27C8C0u;
            goto label_27c8c0;
        }
    }
    ctx->pc = 0x27C748u;
    // 0x27c748: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27c748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27c74c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x27c74cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27c750: 0x24420f30  addiu       $v0, $v0, 0xF30
    ctx->pc = 0x27c750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3888));
    // 0x27c754: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27c754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27c758: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27c758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27c75c: 0x800008  jr          $a0
    ctx->pc = 0x27C75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27C764u: goto label_27c764;
            case 0x27C770u: goto label_27c770;
            case 0x27C798u: goto label_27c798;
            case 0x27C7B4u: goto label_27c7b4;
            case 0x27C7DCu: goto label_27c7dc;
            case 0x27C804u: goto label_27c804;
            case 0x27C814u: goto label_27c814;
            case 0x27C824u: goto label_27c824;
            case 0x27C840u: goto label_27c840;
            case 0x27C858u: goto label_27c858;
            case 0x27C860u: goto label_27c860;
            case 0x27C874u: goto label_27c874;
            case 0x27C888u: goto label_27c888;
            case 0x27C8ACu: goto label_27c8ac;
            case 0x27C8C8u: goto label_27c8c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C75Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27C764u;
label_27c764:
    // 0x27c764: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x27c764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x27c768: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x27C768u;
    {
        const bool branch_taken_0x27c768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C768u;
        // 0x27c76c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c768) {
            ctx->pc = 0x27C778u;
            goto label_27c778;
        }
    }
    ctx->pc = 0x27C770u;
label_27c770:
    // 0x27c770: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x27c770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x27c774: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27c774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27c778:
    // 0x27c778: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x27c778u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x27c77c: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x27c77cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27c780: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x27c780u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27c784: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x27c784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x27c788: 0xc09edd8  jal         func_27B760
    ctx->pc = 0x27C788u;
    SET_GPR_U32(ctx, 31, 0x27C790u);
    ctx->pc = 0x27C78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C788u;
    // 0x27c78c: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27B760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27B760u, 0x27C788u, 0x27C790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C790u;
label_27c790:
    // 0x27c790: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x27C790u;
    {
        const bool branch_taken_0x27c790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C790u;
        // 0x27c794: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c790) {
            ctx->pc = 0x27C8CCu;
            goto label_27c8cc;
        }
    }
    ctx->pc = 0x27C798u;
label_27c798:
    // 0x27c798: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x27c798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x27c79c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x27c79cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27c7a0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x27c7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27c7a4: 0xc1b76d0  jal         func_6DDB40
    ctx->pc = 0x27C7A4u;
    SET_GPR_U32(ctx, 31, 0x27C7ACu);
    ctx->pc = 0x27C7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C7A4u;
    // 0x27c7a8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DDB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DDB40u, 0x27C7A4u, 0x27C7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C7ACu;
label_27c7ac:
    // 0x27c7ac: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x27C7ACu;
    {
        const bool branch_taken_0x27c7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C7ACu;
        // 0x27c7b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c7ac) {
            ctx->pc = 0x27C8CCu;
            goto label_27c8cc;
        }
    }
    ctx->pc = 0x27C7B4u;
label_27c7b4:
    // 0x27c7b4: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x27c7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x27c7b8: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x27c7b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x27c7bc: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x27c7bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27c7c0: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x27c7c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27c7c4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x27c7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x27c7c8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x27c7c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x27c7cc: 0xc09ee44  jal         func_27B910
    ctx->pc = 0x27C7CCu;
    SET_GPR_U32(ctx, 31, 0x27C7D4u);
    ctx->pc = 0x27C7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C7CCu;
    // 0x27c7d0: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27B910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27B910u, 0x27C7CCu, 0x27C7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C7D4u;
label_27c7d4:
    // 0x27c7d4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x27C7D4u;
    {
        const bool branch_taken_0x27c7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C7D4u;
        // 0x27c7d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c7d4) {
            ctx->pc = 0x27C8CCu;
            goto label_27c8cc;
        }
    }
    ctx->pc = 0x27C7DCu;
label_27c7dc:
    // 0x27c7dc: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x27c7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x27c7e0: 0xc09f172  jal         func_27C5C8
    ctx->pc = 0x27C7E0u;
    SET_GPR_U32(ctx, 31, 0x27C7E8u);
    ctx->pc = 0x27C7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C7E0u;
    // 0x27c7e4: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C5C8u, 0x27C7E0u, 0x27C7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C7E8u;
label_27c7e8:
    // 0x27c7e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x27c7e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c7ec: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x27c7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x27c7f0: 0x54620035  bnel        $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x27C7F0u;
    {
        const bool branch_taken_0x27c7f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x27c7f0) {
            ctx->pc = 0x27C7F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27C7F0u;
            // 0x27c7f4: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C8C8u;
            goto label_27c8c8;
        }
    }
    ctx->pc = 0x27C7F8u;
    // 0x27c7f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x27c7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_27c7fc:
    // 0x27c7fc: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x27C7FCu;
    {
        const bool branch_taken_0x27c7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C7FCu;
        // 0x27c800: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c7fc) {
            ctx->pc = 0x27C8C8u;
            goto label_27c8c8;
        }
    }
    ctx->pc = 0x27C804u;
label_27c804:
    // 0x27c804: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27c804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27c808: 0x8c431368  lw          $v1, 0x1368($v0)
    ctx->pc = 0x27c808u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x941368u));
label_27c80c:
    // 0x27c80c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x27C80Cu;
    {
        const bool branch_taken_0x27c80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C80Cu;
        // 0x27c810: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c80c) {
            ctx->pc = 0x27C8C8u;
            goto label_27c8c8;
        }
    }
    ctx->pc = 0x27C814u;
label_27c814:
    // 0x27c814: 0xc09f098  jal         func_27C260
    ctx->pc = 0x27C814u;
    SET_GPR_U32(ctx, 31, 0x27C81Cu);
    ctx->pc = 0x27C818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C814u;
    // 0x27c818: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C260u, 0x27C814u, 0x27C81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C81Cu;
label_27c81c:
    // 0x27c81c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x27C81Cu;
    {
        const bool branch_taken_0x27c81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C81Cu;
        // 0x27c820: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c81c) {
            ctx->pc = 0x27C8C8u;
            goto label_27c8c8;
        }
    }
    ctx->pc = 0x27C824u;
label_27c824:
    // 0x27c824: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x27c824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x27c828: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27c828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27c82c: 0x8c64136c  lw          $a0, 0x136C($v1)
    ctx->pc = 0x27c82cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x94136Cu));
    // 0x27c830: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27c830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27c834: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27c834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27c838: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x27C838u;
    {
        const bool branch_taken_0x27c838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C838u;
        // 0x27c83c: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c838) {
            ctx->pc = 0x27C80Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27c80c;
        }
    }
    ctx->pc = 0x27C840u;
label_27c840:
    // 0x27c840: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x27c840u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x27c844: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x27c844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x27c848: 0xc09f0aa  jal         func_27C2A8
    ctx->pc = 0x27C848u;
    SET_GPR_U32(ctx, 31, 0x27C850u);
    ctx->pc = 0x27C84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C848u;
    // 0x27c84c: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C2A8u, 0x27C848u, 0x27C850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C850u;
label_27c850:
    // 0x27c850: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x27C850u;
    {
        const bool branch_taken_0x27c850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C850u;
        // 0x27c854: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c850) {
            ctx->pc = 0x27C8C8u;
            goto label_27c8c8;
        }
    }
    ctx->pc = 0x27C858u;
label_27c858:
    // 0x27c858: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x27C858u;
    {
        const bool branch_taken_0x27c858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C858u;
        // 0x27c85c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c858) {
            ctx->pc = 0x27C8C8u;
            goto label_27c8c8;
        }
    }
    ctx->pc = 0x27C860u;
label_27c860:
    // 0x27c860: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x27c860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x27c864: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x27C864u;
    {
        const bool branch_taken_0x27c864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C864u;
        // 0x27c868: 0x8f82f18c  lw          $v0, -0xE74($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963596)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c864) {
            ctx->pc = 0x27C7FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27c7fc;
        }
    }
    ctx->pc = 0x27C86Cu;
    // 0x27c86c: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x27C86Cu;
    {
        const bool branch_taken_0x27c86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C86Cu;
        // 0x27c870: 0x8f82f188  lw          $v0, -0xE78($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c86c) {
            ctx->pc = 0x27C7FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27c7fc;
        }
    }
    ctx->pc = 0x27C874u;
label_27c874:
    // 0x27c874: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x27c874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x27c878: 0xc09f05a  jal         func_27C168
    ctx->pc = 0x27C878u;
    SET_GPR_U32(ctx, 31, 0x27C880u);
    ctx->pc = 0x27C87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C878u;
    // 0x27c87c: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C168u, 0x27C878u, 0x27C880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C880u;
label_27c880:
    // 0x27c880: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x27C880u;
    {
        const bool branch_taken_0x27c880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C880u;
        // 0x27c884: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c880) {
            ctx->pc = 0x27C8CCu;
            goto label_27c8cc;
        }
    }
    ctx->pc = 0x27C888u;
label_27c888:
    // 0x27c888: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x27c888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x27c88c: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x27c88cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x27c890: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x27c890u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27c894: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x27c894u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27c898: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x27c898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x27c89c: 0xc09f076  jal         func_27C1D8
    ctx->pc = 0x27C89Cu;
    SET_GPR_U32(ctx, 31, 0x27C8A4u);
    ctx->pc = 0x27C8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C89Cu;
    // 0x27c8a0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C1D8u, 0x27C89Cu, 0x27C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C8A4u;
label_27c8a4:
    // 0x27c8a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x27C8A4u;
    {
        const bool branch_taken_0x27c8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C8A4u;
        // 0x27c8a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c8a4) {
            ctx->pc = 0x27C8CCu;
            goto label_27c8cc;
        }
    }
    ctx->pc = 0x27C8ACu;
label_27c8ac:
    // 0x27c8ac: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x27c8acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x27c8b0: 0xc09ee24  jal         func_27B890
    ctx->pc = 0x27C8B0u;
    SET_GPR_U32(ctx, 31, 0x27C8B8u);
    ctx->pc = 0x27C8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C8B0u;
    // 0x27c8b4: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27B890u, 0x27C8B0u, 0x27C8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C8B8u;
label_27c8b8:
    // 0x27c8b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x27C8B8u;
    {
        const bool branch_taken_0x27c8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C8B8u;
        // 0x27c8bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c8b8) {
            ctx->pc = 0x27C8C8u;
            goto label_27c8c8;
        }
    }
    ctx->pc = 0x27C8C0u;
label_27c8c0:
    // 0x27c8c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27C8C0u;
    {
        const bool branch_taken_0x27c8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C8C0u;
        // 0x27c8c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c8c0) {
            ctx->pc = 0x27C8CCu;
            goto label_27c8cc;
        }
    }
    ctx->pc = 0x27C8C8u;
label_27c8c8:
    // 0x27c8c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27c8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27c8cc:
    // 0x27c8cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x27c8ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27c8d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27c8d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27c8d4: 0x3e00008  jr          $ra
    ctx->pc = 0x27C8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C8D4u;
        // 0x27c8d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C8DCu;
    // 0x27c8dc: 0x0  nop
    ctx->pc = 0x27c8dcu;
    // NOP
}
