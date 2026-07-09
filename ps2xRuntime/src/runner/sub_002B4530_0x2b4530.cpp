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

// Function: sub_002B4530
// Address: 0x2b4530 - 0x2b46f0
void sub_002B4530_0x2b4530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B4530_0x2b4530");
#endif

    switch (ctx->pc) {
        case 0x2b4584u: goto label_2b4584;
        case 0x2b4594u: goto label_2b4594;
        case 0x2b45a4u: goto label_2b45a4;
        case 0x2b45c0u: goto label_2b45c0;
        case 0x2b45e4u: goto label_2b45e4;
        case 0x2b45fcu: goto label_2b45fc;
        case 0x2b4614u: goto label_2b4614;
        case 0x2b4638u: goto label_2b4638;
        case 0x2b4648u: goto label_2b4648;
        case 0x2b4658u: goto label_2b4658;
        default: break;
    }

    ctx->pc = 0x2b4530u;

    // 0x2b4530: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b4530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b4534: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b4534u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b4538: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b4538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b453c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b453cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b4540: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b4540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b4544: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b4544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b4548: 0x2c83000f  sltiu       $v1, $a0, 0xF
    ctx->pc = 0x2b4548u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x2b454c: 0x10600060  beqz        $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x2B454Cu;
    {
        const bool branch_taken_0x2b454c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B454Cu;
        // 0x2b4550: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b454c) {
            ctx->pc = 0x2B46D0u;
            goto label_2b46d0;
        }
    }
    ctx->pc = 0x2B4554u;
    // 0x2b4554: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b4554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b4558: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b4558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b455c: 0x24422610  addiu       $v0, $v0, 0x2610
    ctx->pc = 0x2b455cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9744));
    // 0x2b4560: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b4560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b4564: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b4564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b4568: 0x800008  jr          $a0
    ctx->pc = 0x2B4568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B4570u: goto label_2b4570;
            case 0x2B457Cu: goto label_2b457c;
            case 0x2B458Cu: goto label_2b458c;
            case 0x2B459Cu: goto label_2b459c;
            case 0x2B45ACu: goto label_2b45ac;
            case 0x2B45C8u: goto label_2b45c8;
            case 0x2B45ECu: goto label_2b45ec;
            case 0x2B4604u: goto label_2b4604;
            case 0x2B461Cu: goto label_2b461c;
            case 0x2B4640u: goto label_2b4640;
            case 0x2B4650u: goto label_2b4650;
            case 0x2B4660u: goto label_2b4660;
            case 0x2B466Cu: goto label_2b466c;
            case 0x2B46D8u: goto label_2b46d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4568u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B4570u;
label_2b4570:
    // 0x2b4570: 0x8f820260  lw          $v0, 0x260($gp)
    ctx->pc = 0x2b4570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 608)));
    // 0x2b4574: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x2B4574u;
    {
        const bool branch_taken_0x2b4574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4574u;
        // 0x2b4578: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4574) {
            ctx->pc = 0x2B46D8u;
            goto label_2b46d8;
        }
    }
    ctx->pc = 0x2B457Cu;
label_2b457c:
    // 0x2b457c: 0xc0ac944  jal         func_2B2510
    ctx->pc = 0x2B457Cu;
    SET_GPR_U32(ctx, 31, 0x2B4584u);
    ctx->pc = 0x2B2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2510u, 0x2B457Cu, 0x2B4584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4584u;
label_2b4584:
    // 0x2b4584: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x2B4584u;
    {
        const bool branch_taken_0x2b4584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4584u;
        // 0x2b4588: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4584) {
            ctx->pc = 0x2B46D8u;
            goto label_2b46d8;
        }
    }
    ctx->pc = 0x2B458Cu;
label_2b458c:
    // 0x2b458c: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B458Cu;
    SET_GPR_U32(ctx, 31, 0x2B4594u);
    ctx->pc = 0x2B4590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B458Cu;
    // 0x2b4590: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B458Cu, 0x2B4594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4594u;
label_2b4594:
    // 0x2b4594: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2B4594u;
    {
        const bool branch_taken_0x2b4594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4594u;
        // 0x2b4598: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4594) {
            ctx->pc = 0x2B46D8u;
            goto label_2b46d8;
        }
    }
    ctx->pc = 0x2B459Cu;
label_2b459c:
    // 0x2b459c: 0xc0aca18  jal         func_2B2860
    ctx->pc = 0x2B459Cu;
    SET_GPR_U32(ctx, 31, 0x2B45A4u);
    ctx->pc = 0x2B45A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B459Cu;
    // 0x2b45a0: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2860u, 0x2B459Cu, 0x2B45A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B45A4u;
label_2b45a4:
    // 0x2b45a4: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2B45A4u;
    {
        const bool branch_taken_0x2b45a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B45A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B45A4u;
        // 0x2b45a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b45a4) {
            ctx->pc = 0x2B46D8u;
            goto label_2b46d8;
        }
    }
    ctx->pc = 0x2B45ACu;
label_2b45ac:
    // 0x2b45ac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2b45acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2b45b0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2b45b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b45b4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b45b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b45b8: 0xc0aca26  jal         func_2B2898
    ctx->pc = 0x2B45B8u;
    SET_GPR_U32(ctx, 31, 0x2B45C0u);
    ctx->pc = 0x2B45BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B45B8u;
    // 0x2b45bc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2898u, 0x2B45B8u, 0x2B45C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B45C0u;
label_2b45c0:
    // 0x2b45c0: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2B45C0u;
    {
        const bool branch_taken_0x2b45c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B45C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B45C0u;
        // 0x2b45c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b45c0) {
            ctx->pc = 0x2B46DCu;
            goto label_2b46dc;
        }
    }
    ctx->pc = 0x2B45C8u;
label_2b45c8:
    // 0x2b45c8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x2b45c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2b45cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b45ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b45d0: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x2b45d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2b45d4: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2b45d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b45d8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x2b45d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b45dc: 0xc0aca60  jal         func_2B2980
    ctx->pc = 0x2B45DCu;
    SET_GPR_U32(ctx, 31, 0x2B45E4u);
    ctx->pc = 0x2B45E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B45DCu;
    // 0x2b45e0: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2980u, 0x2B45DCu, 0x2B45E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B45E4u;
label_2b45e4:
    // 0x2b45e4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x2B45E4u;
    {
        const bool branch_taken_0x2b45e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B45E4u;
        // 0x2b45e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b45e4) {
            ctx->pc = 0x2B46DCu;
            goto label_2b46dc;
        }
    }
    ctx->pc = 0x2B45ECu;
label_2b45ec:
    // 0x2b45ec: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x2b45ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2b45f0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2b45f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b45f4: 0xc0acbca  jal         func_2B2F28
    ctx->pc = 0x2B45F4u;
    SET_GPR_U32(ctx, 31, 0x2B45FCu);
    ctx->pc = 0x2B45F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B45F4u;
    // 0x2b45f8: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2F28u, 0x2B45F4u, 0x2B45FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B45FCu;
label_2b45fc:
    // 0x2b45fc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2B45FCu;
    {
        const bool branch_taken_0x2b45fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B45FCu;
        // 0x2b4600: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b45fc) {
            ctx->pc = 0x2B46D8u;
            goto label_2b46d8;
        }
    }
    ctx->pc = 0x2B4604u;
label_2b4604:
    // 0x2b4604: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x2b4604u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2b4608: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2b4608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b460c: 0xc0acc0a  jal         func_2B3028
    ctx->pc = 0x2B460Cu;
    SET_GPR_U32(ctx, 31, 0x2B4614u);
    ctx->pc = 0x2B4610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B460Cu;
    // 0x2b4610: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3028u, 0x2B460Cu, 0x2B4614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4614u;
label_2b4614:
    // 0x2b4614: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2B4614u;
    {
        const bool branch_taken_0x2b4614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4614u;
        // 0x2b4618: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4614) {
            ctx->pc = 0x2B46DCu;
            goto label_2b46dc;
        }
    }
    ctx->pc = 0x2B461Cu;
label_2b461c:
    // 0x2b461c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2b461cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2b4620: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x2b4620u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2b4624: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2b4624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4628: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2b4628u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b462c: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x2b462cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2b4630: 0xc0aca3e  jal         func_2B28F8
    ctx->pc = 0x2B4630u;
    SET_GPR_U32(ctx, 31, 0x2B4638u);
    ctx->pc = 0x2B4634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4630u;
    // 0x2b4634: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B28F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B28F8u, 0x2B4630u, 0x2B4638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4638u;
label_2b4638:
    // 0x2b4638: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2B4638u;
    {
        const bool branch_taken_0x2b4638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4638u;
        // 0x2b463c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4638) {
            ctx->pc = 0x2B46DCu;
            goto label_2b46dc;
        }
    }
    ctx->pc = 0x2B4640u;
label_2b4640:
    // 0x2b4640: 0xc0acb5a  jal         func_2B2D68
    ctx->pc = 0x2B4640u;
    SET_GPR_U32(ctx, 31, 0x2B4648u);
    ctx->pc = 0x2B4644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4640u;
    // 0x2b4644: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2D68u, 0x2B4640u, 0x2B4648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4648u;
label_2b4648:
    // 0x2b4648: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2B4648u;
    {
        const bool branch_taken_0x2b4648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4648u;
        // 0x2b464c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4648) {
            ctx->pc = 0x2B46D8u;
            goto label_2b46d8;
        }
    }
    ctx->pc = 0x2B4650u;
label_2b4650:
    // 0x2b4650: 0xc0acba8  jal         func_2B2EA0
    ctx->pc = 0x2B4650u;
    SET_GPR_U32(ctx, 31, 0x2B4658u);
    ctx->pc = 0x2B4654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4650u;
    // 0x2b4654: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2EA0u, 0x2B4650u, 0x2B4658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4658u;
label_2b4658:
    // 0x2b4658: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2B4658u;
    {
        const bool branch_taken_0x2b4658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4658u;
        // 0x2b465c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4658) {
            ctx->pc = 0x2B46D8u;
            goto label_2b46d8;
        }
    }
    ctx->pc = 0x2B4660u;
label_2b4660:
    // 0x2b4660: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b4660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4664: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2B4664u;
    {
        const bool branch_taken_0x2b4664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4664u;
        // 0x2b4668: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4664) {
            ctx->pc = 0x2B46D8u;
            goto label_2b46d8;
        }
    }
    ctx->pc = 0x2B466Cu;
label_2b466c:
    // 0x2b466c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2b466cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2b4670: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x2b4670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2b4674: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B4674u;
    {
        const bool branch_taken_0x2b4674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4674u;
        // 0x2b4678: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4674) {
            ctx->pc = 0x2B46C4u;
            goto label_2b46c4;
        }
    }
    ctx->pc = 0x2B467Cu;
    // 0x2b467c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2b467cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b4680: 0x24422650  addiu       $v0, $v0, 0x2650
    ctx->pc = 0x2b4680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9808));
    // 0x2b4684: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b4684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b4688: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b4688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b468c: 0x800008  jr          $a0
    ctx->pc = 0x2B468Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B4694u: goto label_2b4694;
            case 0x2B46A0u: goto label_2b46a0;
            case 0x2B46ACu: goto label_2b46ac;
            case 0x2B46B8u: goto label_2b46b8;
            case 0x2B46C4u: goto label_2b46c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B468Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B4694u;
label_2b4694:
    // 0x2b4694: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x2b4694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x2b4698: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2B4698u;
    {
        const bool branch_taken_0x2b4698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4698u;
        // 0x2b469c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4698) {
            ctx->pc = 0x2B46D8u;
            goto label_2b46d8;
        }
    }
    ctx->pc = 0x2B46A0u;
label_2b46a0:
    // 0x2b46a0: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x2b46a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x2b46a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2B46A4u;
    {
        const bool branch_taken_0x2b46a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B46A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B46A4u;
        // 0x2b46a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b46a4) {
            ctx->pc = 0x2B46D8u;
            goto label_2b46d8;
        }
    }
    ctx->pc = 0x2B46ACu;
label_2b46ac:
    // 0x2b46ac: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x2b46acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x2b46b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B46B0u;
    {
        const bool branch_taken_0x2b46b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B46B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B46B0u;
        // 0x2b46b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b46b0) {
            ctx->pc = 0x2B46D8u;
            goto label_2b46d8;
        }
    }
    ctx->pc = 0x2B46B8u;
label_2b46b8:
    // 0x2b46b8: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x2b46b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x2b46bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B46BCu;
    {
        const bool branch_taken_0x2b46bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B46C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B46BCu;
        // 0x2b46c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b46bc) {
            ctx->pc = 0x2B46D8u;
            goto label_2b46d8;
        }
    }
    ctx->pc = 0x2B46C4u;
label_2b46c4:
    // 0x2b46c4: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x2b46c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x2b46c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B46C8u;
    {
        const bool branch_taken_0x2b46c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B46CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B46C8u;
        // 0x2b46cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b46c8) {
            ctx->pc = 0x2B46D8u;
            goto label_2b46d8;
        }
    }
    ctx->pc = 0x2B46D0u;
label_2b46d0:
    // 0x2b46d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B46D0u;
    {
        const bool branch_taken_0x2b46d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B46D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B46D0u;
        // 0x2b46d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b46d0) {
            ctx->pc = 0x2B46DCu;
            goto label_2b46dc;
        }
    }
    ctx->pc = 0x2B46D8u;
label_2b46d8:
    // 0x2b46d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b46d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b46dc:
    // 0x2b46dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b46dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b46e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b46e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b46e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B46E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B46E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B46E4u;
        // 0x2b46e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B46E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B46ECu;
    // 0x2b46ec: 0x0  nop
    ctx->pc = 0x2b46ecu;
    // NOP
}
