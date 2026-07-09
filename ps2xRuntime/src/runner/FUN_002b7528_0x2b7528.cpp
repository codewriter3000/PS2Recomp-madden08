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

// Function: FUN_002b7528
// Address: 0x2b7528 - 0x2b7680
void FUN_002b7528_0x2b7528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b7528_0x2b7528");
#endif

    switch (ctx->pc) {
        case 0x2b7574u: goto label_2b7574;
        case 0x2b7584u: goto label_2b7584;
        case 0x2b7594u: goto label_2b7594;
        case 0x2b75a4u: goto label_2b75a4;
        case 0x2b75b4u: goto label_2b75b4;
        case 0x2b75c4u: goto label_2b75c4;
        case 0x2b75e0u: goto label_2b75e0;
        case 0x2b75fcu: goto label_2b75fc;
        case 0x2b761cu: goto label_2b761c;
        case 0x2b763cu: goto label_2b763c;
        case 0x2b764cu: goto label_2b764c;
        case 0x2b765cu: goto label_2b765c;
        default: break;
    }

    ctx->pc = 0x2b7528u;

    // 0x2b7528: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b7528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b752c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b752cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b7530: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b7530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b7534: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b7534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b7538: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b7538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b753c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b753cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b7540: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2b7540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7544: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x2b7544u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2b7548: 0x10600046  beqz        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x2B7548u;
    {
        const bool branch_taken_0x2b7548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7548u;
        // 0x2b754c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7548) {
            ctx->pc = 0x2B7664u;
            goto label_2b7664;
        }
    }
    ctx->pc = 0x2B7550u;
    // 0x2b7550: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b7550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b7554: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b7554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b7558: 0x24423570  addiu       $v0, $v0, 0x3570
    ctx->pc = 0x2b7558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13680));
    // 0x2b755c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b755cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b7560: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b7560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b7564: 0x800008  jr          $a0
    ctx->pc = 0x2B7564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B756Cu: goto label_2b756c;
            case 0x2B757Cu: goto label_2b757c;
            case 0x2B758Cu: goto label_2b758c;
            case 0x2B759Cu: goto label_2b759c;
            case 0x2B75ACu: goto label_2b75ac;
            case 0x2B75BCu: goto label_2b75bc;
            case 0x2B75CCu: goto label_2b75cc;
            case 0x2B75E8u: goto label_2b75e8;
            case 0x2B7604u: goto label_2b7604;
            case 0x2B7624u: goto label_2b7624;
            case 0x2B7644u: goto label_2b7644;
            case 0x2B7654u: goto label_2b7654;
            case 0x2B7664u: goto label_2b7664;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7564u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B756Cu;
label_2b756c:
    // 0x2b756c: 0xc0adbb8  jal         func_2B6EE0
    ctx->pc = 0x2B756Cu;
    SET_GPR_U32(ctx, 31, 0x2B7574u);
    ctx->pc = 0x2B6EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6EE0u, 0x2B756Cu, 0x2B7574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7574u;
label_2b7574:
    // 0x2b7574: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2B7574u;
    {
        const bool branch_taken_0x2b7574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7574u;
        // 0x2b7578: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7574) {
            ctx->pc = 0x2B7670u;
            goto label_2b7670;
        }
    }
    ctx->pc = 0x2B757Cu;
label_2b757c:
    // 0x2b757c: 0xc0adbce  jal         func_2B6F38
    ctx->pc = 0x2B757Cu;
    SET_GPR_U32(ctx, 31, 0x2B7584u);
    ctx->pc = 0x2B6F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6F38u, 0x2B757Cu, 0x2B7584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7584u;
label_2b7584:
    // 0x2b7584: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2B7584u;
    {
        const bool branch_taken_0x2b7584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7584u;
        // 0x2b7588: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7584) {
            ctx->pc = 0x2B7670u;
            goto label_2b7670;
        }
    }
    ctx->pc = 0x2B758Cu;
label_2b758c:
    // 0x2b758c: 0xc0adbde  jal         func_2B6F78
    ctx->pc = 0x2B758Cu;
    SET_GPR_U32(ctx, 31, 0x2B7594u);
    ctx->pc = 0x2B6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6F78u, 0x2B758Cu, 0x2B7594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7594u;
label_2b7594:
    // 0x2b7594: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2B7594u;
    {
        const bool branch_taken_0x2b7594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7594u;
        // 0x2b7598: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7594) {
            ctx->pc = 0x2B766Cu;
            goto label_2b766c;
        }
    }
    ctx->pc = 0x2B759Cu;
label_2b759c:
    // 0x2b759c: 0xc0adbe0  jal         func_2B6F80
    ctx->pc = 0x2B759Cu;
    SET_GPR_U32(ctx, 31, 0x2B75A4u);
    ctx->pc = 0x2B6F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6F80u, 0x2B759Cu, 0x2B75A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B75A4u;
label_2b75a4:
    // 0x2b75a4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2B75A4u;
    {
        const bool branch_taken_0x2b75a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B75A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B75A4u;
        // 0x2b75a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b75a4) {
            ctx->pc = 0x2B766Cu;
            goto label_2b766c;
        }
    }
    ctx->pc = 0x2B75ACu;
label_2b75ac:
    // 0x2b75ac: 0xc0adbe2  jal         func_2B6F88
    ctx->pc = 0x2B75ACu;
    SET_GPR_U32(ctx, 31, 0x2B75B4u);
    ctx->pc = 0x2B75B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B75ACu;
    // 0x2b75b0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6F88u, 0x2B75ACu, 0x2B75B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B75B4u;
label_2b75b4:
    // 0x2b75b4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2B75B4u;
    {
        const bool branch_taken_0x2b75b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B75B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B75B4u;
        // 0x2b75b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b75b4) {
            ctx->pc = 0x2B766Cu;
            goto label_2b766c;
        }
    }
    ctx->pc = 0x2B75BCu;
label_2b75bc:
    // 0x2b75bc: 0xc0adbf8  jal         func_2B6FE0
    ctx->pc = 0x2B75BCu;
    SET_GPR_U32(ctx, 31, 0x2B75C4u);
    ctx->pc = 0x2B6FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6FE0u, 0x2B75BCu, 0x2B75C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B75C4u;
label_2b75c4:
    // 0x2b75c4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2B75C4u;
    {
        const bool branch_taken_0x2b75c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B75C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B75C4u;
        // 0x2b75c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b75c4) {
            ctx->pc = 0x2B766Cu;
            goto label_2b766c;
        }
    }
    ctx->pc = 0x2B75CCu;
label_2b75cc:
    // 0x2b75cc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2b75ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b75d0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b75d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b75d4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b75d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b75d8: 0xc0adbfa  jal         func_2B6FE8
    ctx->pc = 0x2B75D8u;
    SET_GPR_U32(ctx, 31, 0x2B75E0u);
    ctx->pc = 0x2B75DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B75D8u;
    // 0x2b75dc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6FE8u, 0x2B75D8u, 0x2B75E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B75E0u;
label_2b75e0:
    // 0x2b75e0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2B75E0u;
    {
        const bool branch_taken_0x2b75e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B75E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B75E0u;
        // 0x2b75e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b75e0) {
            ctx->pc = 0x2B7670u;
            goto label_2b7670;
        }
    }
    ctx->pc = 0x2B75E8u;
label_2b75e8:
    // 0x2b75e8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2b75e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b75ec: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b75ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b75f0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b75f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b75f4: 0xc0adc06  jal         func_2B7018
    ctx->pc = 0x2B75F4u;
    SET_GPR_U32(ctx, 31, 0x2B75FCu);
    ctx->pc = 0x2B75F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B75F4u;
    // 0x2b75f8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7018u, 0x2B75F4u, 0x2B75FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B75FCu;
label_2b75fc:
    // 0x2b75fc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2B75FCu;
    {
        const bool branch_taken_0x2b75fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B75FCu;
        // 0x2b7600: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b75fc) {
            ctx->pc = 0x2B766Cu;
            goto label_2b766c;
        }
    }
    ctx->pc = 0x2B7604u;
label_2b7604:
    // 0x2b7604: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2b7604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2b7608: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2b7608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b760c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b760cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b7610: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2b7610u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b7614: 0xc0adc26  jal         func_2B7098
    ctx->pc = 0x2B7614u;
    SET_GPR_U32(ctx, 31, 0x2B761Cu);
    ctx->pc = 0x2B7618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7614u;
    // 0x2b7618: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7098u, 0x2B7614u, 0x2B761Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B761Cu;
label_2b761c:
    // 0x2b761c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2B761Cu;
    {
        const bool branch_taken_0x2b761c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B761Cu;
        // 0x2b7620: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b761c) {
            ctx->pc = 0x2B7670u;
            goto label_2b7670;
        }
    }
    ctx->pc = 0x2B7624u;
label_2b7624:
    // 0x2b7624: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2b7624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2b7628: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2b7628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2b762c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2b762cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2b7630: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2b7630u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b7634: 0xc0adc52  jal         func_2B7148
    ctx->pc = 0x2B7634u;
    SET_GPR_U32(ctx, 31, 0x2B763Cu);
    ctx->pc = 0x2B7638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7634u;
    // 0x2b7638: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7148u, 0x2B7634u, 0x2B763Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B763Cu;
label_2b763c:
    // 0x2b763c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2B763Cu;
    {
        const bool branch_taken_0x2b763c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B763Cu;
        // 0x2b7640: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b763c) {
            ctx->pc = 0x2B7670u;
            goto label_2b7670;
        }
    }
    ctx->pc = 0x2B7644u;
label_2b7644:
    // 0x2b7644: 0xc0add1a  jal         func_2B7468
    ctx->pc = 0x2B7644u;
    SET_GPR_U32(ctx, 31, 0x2B764Cu);
    ctx->pc = 0x2B7648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7644u;
    // 0x2b7648: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7468u, 0x2B7644u, 0x2B764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B764Cu;
label_2b764c:
    // 0x2b764c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B764Cu;
    {
        const bool branch_taken_0x2b764c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B764Cu;
        // 0x2b7650: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b764c) {
            ctx->pc = 0x2B766Cu;
            goto label_2b766c;
        }
    }
    ctx->pc = 0x2B7654u;
label_2b7654:
    // 0x2b7654: 0xc0add28  jal         func_2B74A0
    ctx->pc = 0x2B7654u;
    SET_GPR_U32(ctx, 31, 0x2B765Cu);
    ctx->pc = 0x2B7658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7654u;
    // 0x2b7658: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B74A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B74A0u, 0x2B7654u, 0x2B765Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B765Cu;
label_2b765c:
    // 0x2b765c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B765Cu;
    {
        const bool branch_taken_0x2b765c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B765Cu;
        // 0x2b7660: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b765c) {
            ctx->pc = 0x2B7670u;
            goto label_2b7670;
        }
    }
    ctx->pc = 0x2B7664u;
label_2b7664:
    // 0x2b7664: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B7664u;
    {
        const bool branch_taken_0x2b7664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7664u;
        // 0x2b7668: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7664) {
            ctx->pc = 0x2B7670u;
            goto label_2b7670;
        }
    }
    ctx->pc = 0x2B766Cu;
label_2b766c:
    // 0x2b766c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b766cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b7670:
    // 0x2b7670: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b7670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b7674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b7674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b7678: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7678u;
        // 0x2b767c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7680u;
}
