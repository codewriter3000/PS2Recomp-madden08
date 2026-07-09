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

// Function: FUN_007d54c0
// Address: 0x7d54c0 - 0x7d5cd8
void FUN_007d54c0_0x7d54c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d54c0_0x7d54c0");
#endif

    switch (ctx->pc) {
        case 0x7d551cu: goto label_7d551c;
        case 0x7d5538u: goto label_7d5538;
        case 0x7d5540u: goto label_7d5540;
        case 0x7d5550u: goto label_7d5550;
        case 0x7d5580u: goto label_7d5580;
        case 0x7d55a4u: goto label_7d55a4;
        case 0x7d55b8u: goto label_7d55b8;
        case 0x7d55ecu: goto label_7d55ec;
        case 0x7d560cu: goto label_7d560c;
        case 0x7d5620u: goto label_7d5620;
        case 0x7d5634u: goto label_7d5634;
        case 0x7d5650u: goto label_7d5650;
        case 0x7d5668u: goto label_7d5668;
        case 0x7d5680u: goto label_7d5680;
        case 0x7d5688u: goto label_7d5688;
        case 0x7d5690u: goto label_7d5690;
        case 0x7d56a8u: goto label_7d56a8;
        case 0x7d56b0u: goto label_7d56b0;
        case 0x7d56bcu: goto label_7d56bc;
        case 0x7d56d8u: goto label_7d56d8;
        case 0x7d56e0u: goto label_7d56e0;
        case 0x7d5780u: goto label_7d5780;
        case 0x7d57d8u: goto label_7d57d8;
        case 0x7d57f0u: goto label_7d57f0;
        case 0x7d5820u: goto label_7d5820;
        case 0x7d5868u: goto label_7d5868;
        case 0x7d58a4u: goto label_7d58a4;
        case 0x7d58c0u: goto label_7d58c0;
        case 0x7d5918u: goto label_7d5918;
        case 0x7d5944u: goto label_7d5944;
        case 0x7d595cu: goto label_7d595c;
        case 0x7d5978u: goto label_7d5978;
        case 0x7d5994u: goto label_7d5994;
        case 0x7d59b0u: goto label_7d59b0;
        case 0x7d59c8u: goto label_7d59c8;
        case 0x7d59e8u: goto label_7d59e8;
        case 0x7d5a30u: goto label_7d5a30;
        case 0x7d5a60u: goto label_7d5a60;
        case 0x7d5a88u: goto label_7d5a88;
        case 0x7d5aa0u: goto label_7d5aa0;
        case 0x7d5aecu: goto label_7d5aec;
        case 0x7d5b34u: goto label_7d5b34;
        case 0x7d5b3cu: goto label_7d5b3c;
        case 0x7d5ba0u: goto label_7d5ba0;
        case 0x7d5bb8u: goto label_7d5bb8;
        case 0x7d5bd0u: goto label_7d5bd0;
        case 0x7d5be8u: goto label_7d5be8;
        case 0x7d5c00u: goto label_7d5c00;
        case 0x7d5c14u: goto label_7d5c14;
        case 0x7d5c30u: goto label_7d5c30;
        case 0x7d5c48u: goto label_7d5c48;
        case 0x7d5c5cu: goto label_7d5c5c;
        case 0x7d5c74u: goto label_7d5c74;
        case 0x7d5c8cu: goto label_7d5c8c;
        case 0x7d5ca4u: goto label_7d5ca4;
        default: break;
    }

    ctx->pc = 0x7d54c0u;

    // 0x7d54c0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7d54c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7d54c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d54c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d54c8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7d54c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x7d54cc: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x7d54ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7d54d0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7d54d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x7d54d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d54d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d54d8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x7d54d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x7d54dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d54dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d54e0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x7d54e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x7d54e4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7d54e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d54e8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7d54e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x7d54ec: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7d54ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d54f0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7d54f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x7d54f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7d54f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d54f8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x7d54f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x7d54fc: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x7d54fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x7d5500: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x7d5500u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x7d5504: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x7d5504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x7d5508: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7d5508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7d550c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7d550cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d5510: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x7d5510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x7d5514: 0xc1f6968  jal         func_7DA5A0
    ctx->pc = 0x7D5514u;
    SET_GPR_U32(ctx, 31, 0x7D551Cu);
    ctx->pc = 0x7D5518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5514u;
    // 0x7d5518: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA5A0u, 0x7D5514u, 0x7D551Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D551Cu;
label_7d551c:
    // 0x7d551c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D551Cu;
    {
        const bool branch_taken_0x7d551c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D551Cu;
        // 0x7d5520: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d551c) {
            ctx->pc = 0x7D5538u;
            goto label_7d5538;
        }
    }
    ctx->pc = 0x7D5524u;
    // 0x7d5524: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7d5524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d5528: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x7d5528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7d552c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d552cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5530: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7D5530u;
    SET_GPR_U32(ctx, 31, 0x7D5538u);
    ctx->pc = 0x7D5534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5530u;
    // 0x7d5534: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D5530u, 0x7D5538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5538u;
label_7d5538:
    // 0x7d5538: 0xc1edc96  jal         func_7B7258
    ctx->pc = 0x7D5538u;
    SET_GPR_U32(ctx, 31, 0x7D5540u);
    ctx->pc = 0x7D553Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5538u;
    // 0x7d553c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7258u, 0x7D5538u, 0x7D5540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5540u;
label_7d5540:
    // 0x7d5540: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7d5540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d5544: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7d5544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5548: 0xc1f550a  jal         func_7D5428
    ctx->pc = 0x7D5548u;
    SET_GPR_U32(ctx, 31, 0x7D5550u);
    ctx->pc = 0x7D554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5548u;
    // 0x7d554c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D5428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D5428u, 0x7D5548u, 0x7D5550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5550u;
label_7d5550:
    // 0x7d5550: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d5550u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5554: 0x5640018e  bnel        $s2, $zero, . + 4 + (0x18E << 2)
    ctx->pc = 0x7D5554u;
    {
        const bool branch_taken_0x7d5554 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d5554) {
            ctx->pc = 0x7D5558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5554u;
            // 0x7d5558: 0x8e040080  lw          $a0, 0x80($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5B90u;
            goto label_7d5b90;
        }
    }
    ctx->pc = 0x7D555Cu;
    // 0x7d555c: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x7d555cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x7d5560: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7d5560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d5564: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x7d5564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
    // 0x7d5568: 0x14620185  bne         $v1, $v0, . + 4 + (0x185 << 2)
    ctx->pc = 0x7D5568u;
    {
        const bool branch_taken_0x7d5568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7D556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5568u;
        // 0x7d556c: 0x3c12000f  lui         $s2, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5568) {
            ctx->pc = 0x7D5B80u;
            goto label_7d5b80;
        }
    }
    ctx->pc = 0x7D5570u;
    // 0x7d5570: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7d5570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d5574: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x7d5574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7d5578: 0xc1f551c  jal         func_7D5470
    ctx->pc = 0x7D5578u;
    SET_GPR_U32(ctx, 31, 0x7D5580u);
    ctx->pc = 0x7D557Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5578u;
    // 0x7d557c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D5470u, 0x7D5578u, 0x7D5580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5580u;
label_7d5580:
    // 0x7d5580: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d5580u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5584: 0x56400182  bnel        $s2, $zero, . + 4 + (0x182 << 2)
    ctx->pc = 0x7D5584u;
    {
        const bool branch_taken_0x7d5584 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d5584) {
            ctx->pc = 0x7D5588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5584u;
            // 0x7d5588: 0x8e040080  lw          $a0, 0x80($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5B90u;
            goto label_7d5b90;
        }
    }
    ctx->pc = 0x7D558Cu;
    // 0x7d558c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x7d558cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7d5590: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d5590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5594: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x7d5594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7d5598: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7d5598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d559c: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7D559Cu;
    SET_GPR_U32(ctx, 31, 0x7D55A4u);
    ctx->pc = 0x7D55A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D559Cu;
    // 0x7d55a0: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D559Cu, 0x7D55A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D55A4u;
label_7d55a4:
    // 0x7d55a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d55a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d55a8: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x7d55a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x7d55ac: 0x8fb70004  lw          $s7, 0x4($sp)
    ctx->pc = 0x7d55acu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7d55b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D55B0u;
    SET_GPR_U32(ctx, 31, 0x7D55B8u);
    ctx->pc = 0x7D55B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D55B0u;
    // 0x7d55b4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D55B0u, 0x7D55B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D55B8u;
label_7d55b8:
    // 0x7d55b8: 0x97a30016  lhu         $v1, 0x16($sp)
    ctx->pc = 0x7d55b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x7d55bc: 0x93a50012  lbu         $a1, 0x12($sp)
    ctx->pc = 0x7d55bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x7d55c0: 0x93a60013  lbu         $a2, 0x13($sp)
    ctx->pc = 0x7d55c0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
    // 0x7d55c4: 0x97a20014  lhu         $v0, 0x14($sp)
    ctx->pc = 0x7d55c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7d55c8: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x7d55c8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d55cc: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x7d55ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x7d55d0: 0xa2000021  sb          $zero, 0x21($s0)
    ctx->pc = 0x7d55d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x7d55d4: 0xa2000020  sb          $zero, 0x20($s0)
    ctx->pc = 0x7d55d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x7d55d8: 0xa2050013  sb          $a1, 0x13($s0)
    ctx->pc = 0x7d55d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 5));
    // 0x7d55dc: 0xa2060012  sb          $a2, 0x12($s0)
    ctx->pc = 0x7d55dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 6));
    // 0x7d55e0: 0xa6030014  sh          $v1, 0x14($s0)
    ctx->pc = 0x7d55e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x7d55e4: 0xc1ee068  jal         func_7B81A0
    ctx->pc = 0x7D55E4u;
    SET_GPR_U32(ctx, 31, 0x7D55ECu);
    ctx->pc = 0x7D55E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D55E4u;
    // 0x7d55e8: 0xa6020016  sh          $v0, 0x16($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B81A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B81A0u, 0x7D55E4u, 0x7D55ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D55ECu;
label_7d55ec:
    // 0x7d55ec: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x7d55ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d55f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d55f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d55f4: 0xa6000010  sh          $zero, 0x10($s0)
    ctx->pc = 0x7d55f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x7d55f8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7d55f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x7d55fc: 0xae000094  sw          $zero, 0x94($s0)
    ctx->pc = 0x7d55fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
    // 0x7d5600: 0xa6030022  sh          $v1, 0x22($s0)
    ctx->pc = 0x7d5600u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x7d5604: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7D5604u;
    SET_GPR_U32(ctx, 31, 0x7D560Cu);
    ctx->pc = 0x7D5608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5604u;
    // 0x7d5608: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7D5604u, 0x7D560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D560Cu;
label_7d560c:
    // 0x7d560c: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d560cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d5610: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x7d5610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7d5614: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d5614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d5618: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D5618u;
    SET_GPR_U32(ctx, 31, 0x7D5620u);
    ctx->pc = 0x7D561Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5618u;
    // 0x7d561c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D5618u, 0x7D5620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5620u;
label_7d5620:
    // 0x7d5620: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7D5620u;
    {
        const bool branch_taken_0x7d5620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5620u;
        // 0x7d5624: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5620) {
            ctx->pc = 0x7D5688u;
            goto label_7d5688;
        }
    }
    ctx->pc = 0x7D5628u;
    // 0x7d5628: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d5628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d562c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7D562Cu;
    SET_GPR_U32(ctx, 31, 0x7D5634u);
    ctx->pc = 0x7D5630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D562Cu;
    // 0x7d5630: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7D562Cu, 0x7D5634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5634u;
label_7d5634:
    // 0x7d5634: 0x97a30016  lhu         $v1, 0x16($sp)
    ctx->pc = 0x7d5634u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x7d5638: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d5638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d563c: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d563cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d5640: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d5640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5644: 0x38880  sll         $s1, $v1, 2
    ctx->pc = 0x7d5644u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7d5648: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D5648u;
    SET_GPR_U32(ctx, 31, 0x7D5650u);
    ctx->pc = 0x7D564Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5648u;
    // 0x7d564c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D5648u, 0x7D5650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5650u;
label_7d5650:
    // 0x7d5650: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7D5650u;
    {
        const bool branch_taken_0x7d5650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5650u;
        // 0x7d5654: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5650) {
            ctx->pc = 0x7D5688u;
            goto label_7d5688;
        }
    }
    ctx->pc = 0x7D5658u;
    // 0x7d5658: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7d5658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d565c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d565cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5660: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D5660u;
    SET_GPR_U32(ctx, 31, 0x7D5668u);
    ctx->pc = 0x7D5664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5660u;
    // 0x7d5664: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D5660u, 0x7D5668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5668u;
label_7d5668:
    // 0x7d5668: 0x97b10016  lhu         $s1, 0x16($sp)
    ctx->pc = 0x7d5668u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x7d566c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d566cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d5670: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d5670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d5674: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d5674u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5678: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D5678u;
    SET_GPR_U32(ctx, 31, 0x7D5680u);
    ctx->pc = 0x7D567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5678u;
    // 0x7d567c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D5678u, 0x7D5680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5680u;
label_7d5680:
    // 0x7d5680: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D5680u;
    {
        const bool branch_taken_0x7d5680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5680u;
        // 0x7d5684: 0xae020084  sw          $v0, 0x84($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5680) {
            ctx->pc = 0x7D5698u;
            goto label_7d5698;
        }
    }
    ctx->pc = 0x7D5688u;
label_7d5688:
    // 0x7d5688: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7D5688u;
    SET_GPR_U32(ctx, 31, 0x7D5690u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D5688u, 0x7D5690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5690u;
label_7d5690:
    // 0x7d5690: 0x1000013c  b           . + 4 + (0x13C << 2)
    ctx->pc = 0x7D5690u;
    {
        const bool branch_taken_0x7d5690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5690u;
        // 0x7d5694: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5690) {
            ctx->pc = 0x7D5B84u;
            goto label_7d5b84;
        }
    }
    ctx->pc = 0x7D5698u;
label_7d5698:
    // 0x7d5698: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7d5698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d569c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d569cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d56a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D56A0u;
    SET_GPR_U32(ctx, 31, 0x7D56A8u);
    ctx->pc = 0x7D56A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D56A0u;
    // 0x7d56a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D56A0u, 0x7D56A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D56A8u;
label_7d56a8:
    // 0x7d56a8: 0xc1edc96  jal         func_7B7258
    ctx->pc = 0x7D56A8u;
    SET_GPR_U32(ctx, 31, 0x7D56B0u);
    ctx->pc = 0x7D56ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D56A8u;
    // 0x7d56ac: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7258u, 0x7D56A8u, 0x7D56B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D56B0u;
label_7d56b0:
    // 0x7d56b0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7d56b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d56b4: 0xc1edc90  jal         func_7B7240
    ctx->pc = 0x7D56B4u;
    SET_GPR_U32(ctx, 31, 0x7D56BCu);
    ctx->pc = 0x7D56B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D56B4u;
    // 0x7d56b8: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7240u, 0x7D56B4u, 0x7D56BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D56BCu;
label_7d56bc:
    // 0x7d56bc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7d56bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d56c0: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x7d56c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7d56c4: 0x56102b  sltu        $v0, $v0, $s6
    ctx->pc = 0x7d56c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x7d56c8: 0x50400127  beql        $v0, $zero, . + 4 + (0x127 << 2)
    ctx->pc = 0x7D56C8u;
    {
        const bool branch_taken_0x7d56c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d56c8) {
            ctx->pc = 0x7D56CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D56C8u;
            // 0x7d56cc: 0x8e02003c  lw          $v0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5B68u;
            goto label_7d5b68;
        }
    }
    ctx->pc = 0x7D56D0u;
    // 0x7d56d0: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x7d56d0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d56d4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7d56d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_7d56d8:
    // 0x7d56d8: 0xc1f550a  jal         func_7D5428
    ctx->pc = 0x7D56D8u;
    SET_GPR_U32(ctx, 31, 0x7D56E0u);
    ctx->pc = 0x7D56DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D56D8u;
    // 0x7d56dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D5428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D5428u, 0x7D56D8u, 0x7D56E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D56E0u;
label_7d56e0:
    // 0x7d56e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d56e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d56e4: 0x16400129  bnez        $s2, . + 4 + (0x129 << 2)
    ctx->pc = 0x7D56E4u;
    {
        const bool branch_taken_0x7d56e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D56E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D56E4u;
        // 0x7d56e8: 0x3c023248  lui         $v0, 0x3248 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12872 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d56e4) {
            ctx->pc = 0x7D5B8Cu;
            goto label_7d5b8c;
        }
    }
    ctx->pc = 0x7D56ECu;
    // 0x7d56ec: 0x8fb30000  lw          $s3, 0x0($sp)
    ctx->pc = 0x7d56ecu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d56f0: 0x34425348  ori         $v0, $v0, 0x5348
    ctx->pc = 0x7d56f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21320);
    // 0x7d56f4: 0x126200d4  beq         $s3, $v0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x7D56F4u;
    {
        const bool branch_taken_0x7d56f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D56F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D56F4u;
        // 0x7d56f8: 0x53102b  sltu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d56f4) {
            ctx->pc = 0x7D5A48u;
            goto label_7d5a48;
        }
    }
    ctx->pc = 0x7D56FCu;
    // 0x7d56fc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7D56FCu;
    {
        const bool branch_taken_0x7d56fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D56FCu;
        // 0x7d5700: 0x3c024652  lui         $v0, 0x4652 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d56fc) {
            ctx->pc = 0x7D5728u;
            goto label_7d5728;
        }
    }
    ctx->pc = 0x7D5704u;
    // 0x7d5704: 0x3c023148  lui         $v0, 0x3148
    ctx->pc = 0x7d5704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12616 << 16));
    // 0x7d5708: 0x34425348  ori         $v0, $v0, 0x5348
    ctx->pc = 0x7d5708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21320);
    // 0x7d570c: 0x126200ce  beq         $s3, $v0, . + 4 + (0xCE << 2)
    ctx->pc = 0x7D570Cu;
    {
        const bool branch_taken_0x7d570c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D5710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D570Cu;
        // 0x7d5710: 0x3c023152  lui         $v0, 0x3152 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12626 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d570c) {
            ctx->pc = 0x7D5A48u;
            goto label_7d5a48;
        }
    }
    ctx->pc = 0x7D5714u;
    // 0x7d5714: 0x34424944  ori         $v0, $v0, 0x4944
    ctx->pc = 0x7d5714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18756);
    // 0x7d5718: 0x52620013  beql        $s3, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7D5718u;
    {
        const bool branch_taken_0x7d5718 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x7d5718) {
            ctx->pc = 0x7D571Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5718u;
            // 0x7d571c: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5768u;
            goto label_7d5768;
        }
    }
    ctx->pc = 0x7D5720u;
    // 0x7d5720: 0x100000fc  b           . + 4 + (0xFC << 2)
    ctx->pc = 0x7D5720u;
    {
        const bool branch_taken_0x7d5720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5720u;
        // 0x7d5724: 0x3c12000f  lui         $s2, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5720) {
            ctx->pc = 0x7D5B14u;
            goto label_7d5b14;
        }
    }
    ctx->pc = 0x7D5728u;
label_7d5728:
    // 0x7d5728: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x7d5728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
    // 0x7d572c: 0x126200fb  beq         $s3, $v0, . + 4 + (0xFB << 2)
    ctx->pc = 0x7D572Cu;
    {
        const bool branch_taken_0x7d572c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D5730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D572Cu;
        // 0x7d5730: 0x53102b  sltu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d572c) {
            ctx->pc = 0x7D5B1Cu;
            goto label_7d5b1c;
        }
    }
    ctx->pc = 0x7D5734u;
    // 0x7d5734: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D5734u;
    {
        const bool branch_taken_0x7d5734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5734u;
        // 0x7d5738: 0x3c02504d  lui         $v0, 0x504D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20557 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5734) {
            ctx->pc = 0x7D5754u;
            goto label_7d5754;
        }
    }
    ctx->pc = 0x7D573Cu;
    // 0x7d573c: 0x3c024154  lui         $v0, 0x4154
    ctx->pc = 0x7d573cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16724 << 16));
    // 0x7d5740: 0x34424144  ori         $v0, $v0, 0x4144
    ctx->pc = 0x7d5740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16708);
    // 0x7d5744: 0x526200e0  beql        $s3, $v0, . + 4 + (0xE0 << 2)
    ctx->pc = 0x7D5744u;
    {
        const bool branch_taken_0x7d5744 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x7d5744) {
            ctx->pc = 0x7D5748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5744u;
            // 0x7d5748: 0x8e02003c  lw          $v0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5AC8u;
            goto label_7d5ac8;
        }
    }
    ctx->pc = 0x7D574Cu;
    // 0x7d574c: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x7D574Cu;
    {
        const bool branch_taken_0x7d574c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D574Cu;
        // 0x7d5750: 0x3c12000f  lui         $s2, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d574c) {
            ctx->pc = 0x7D5B14u;
            goto label_7d5b14;
        }
    }
    ctx->pc = 0x7D5754u;
label_7d5754:
    // 0x7d5754: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x7d5754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
    // 0x7d5758: 0x1262007c  beq         $s3, $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x7D5758u;
    {
        const bool branch_taken_0x7d5758 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5758u;
        // 0x7d575c: 0x3c12000f  lui         $s2, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5758) {
            ctx->pc = 0x7D594Cu;
            goto label_7d594c;
        }
    }
    ctx->pc = 0x7D5760u;
    // 0x7d5760: 0x1000010a  b           . + 4 + (0x10A << 2)
    ctx->pc = 0x7D5760u;
    {
        const bool branch_taken_0x7d5760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5760u;
        // 0x7d5764: 0x36520005  ori         $s2, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5760) {
            ctx->pc = 0x7D5B8Cu;
            goto label_7d5b8c;
        }
    }
    ctx->pc = 0x7D5768u;
label_7d5768:
    // 0x7d5768: 0x144000ed  bnez        $v0, . + 4 + (0xED << 2)
    ctx->pc = 0x7D5768u;
    {
        const bool branch_taken_0x7d5768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5768u;
        // 0x7d576c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5768) {
            ctx->pc = 0x7D5B20u;
            goto label_7d5b20;
        }
    }
    ctx->pc = 0x7D5770u;
    // 0x7d5770: 0x3c043152  lui         $a0, 0x3152
    ctx->pc = 0x7d5770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12626 << 16));
    // 0x7d5774: 0x96050014  lhu         $a1, 0x14($s0)
    ctx->pc = 0x7d5774u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7d5778: 0xc1f513e  jal         func_7D44F8
    ctx->pc = 0x7D5778u;
    SET_GPR_U32(ctx, 31, 0x7D5780u);
    ctx->pc = 0x7D577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5778u;
    // 0x7d577c: 0x34844944  ori         $a0, $a0, 0x4944 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18756);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D44F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D44F8u, 0x7D5778u, 0x7D5780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5780u;
label_7d5780:
    // 0x7d5780: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d5780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d5784: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7d5784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5788: 0x30c20004  andi        $v0, $a2, 0x4
    ctx->pc = 0x7d5788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
    // 0x7d578c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D578Cu;
    {
        const bool branch_taken_0x7d578c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d578c) {
            ctx->pc = 0x7D57A8u;
            goto label_7d57a8;
        }
    }
    ctx->pc = 0x7D5794u;
    // 0x7d5794: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7d5794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7d5798: 0x3442fffb  ori         $v0, $v0, 0xFFFB
    ctx->pc = 0x7d5798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65531);
    // 0x7d579c: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x7d579cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x7d57a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7D57A0u;
    {
        const bool branch_taken_0x7d57a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D57A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D57A0u;
        // 0x7d57a4: 0x34c60002  ori         $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d57a0) {
            ctx->pc = 0x7D57B8u;
            goto label_7d57b8;
        }
    }
    ctx->pc = 0x7D57A8u;
label_7d57a8:
    // 0x7d57a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7d57a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7d57ac: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7d57acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x7d57b0: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x7d57b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x7d57b4: 0x34c60004  ori         $a2, $a2, 0x4
    ctx->pc = 0x7d57b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4);
label_7d57b8:
    // 0x7d57b8: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x7d57b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7d57bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d57bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d57c0: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x7d57c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
    // 0x7d57c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d57c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d57c8: 0xae110024  sw          $s1, 0x24($s0)
    ctx->pc = 0x7d57c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 17));
    // 0x7d57cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d57ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d57d0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D57D0u;
    SET_GPR_U32(ctx, 31, 0x7D57D8u);
    ctx->pc = 0x7D57D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D57D0u;
    // 0x7d57d4: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D57D0u, 0x7D57D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D57D8u;
label_7d57d8:
    // 0x7d57d8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7d57d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d57dc: 0x1280ffaa  beqz        $s4, . + 4 + (-0x56 << 2)
    ctx->pc = 0x7D57DCu;
    {
        const bool branch_taken_0x7d57dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D57E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D57DCu;
        // 0x7d57e0: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d57dc) {
            ctx->pc = 0x7D5688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d5688;
        }
    }
    ctx->pc = 0x7D57E4u;
    // 0x7d57e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7d57e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d57e8: 0xc1f551c  jal         func_7D5470
    ctx->pc = 0x7D57E8u;
    SET_GPR_U32(ctx, 31, 0x7D57F0u);
    ctx->pc = 0x7D57ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D57E8u;
    // 0x7d57ec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D5470u, 0x7D57E8u, 0x7D57F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D57F0u;
label_7d57f0:
    // 0x7d57f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d57f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d57f4: 0x164000e5  bnez        $s2, . + 4 + (0xE5 << 2)
    ctx->pc = 0x7D57F4u;
    {
        const bool branch_taken_0x7d57f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D57F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D57F4u;
        // 0x7d57f8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d57f4) {
            ctx->pc = 0x7D5B8Cu;
            goto label_7d5b8c;
        }
    }
    ctx->pc = 0x7D57FCu;
    // 0x7d57fc: 0x96070014  lhu         $a3, 0x14($s0)
    ctx->pc = 0x7d57fcu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7d5800: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d5800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5804: 0x247102b  sltu        $v0, $s2, $a3
    ctx->pc = 0x7d5804u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7d5808: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7D5808u;
    {
        const bool branch_taken_0x7d5808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5808u;
        // 0x7d580c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5808) {
            ctx->pc = 0x7D5840u;
            goto label_7d5840;
        }
    }
    ctx->pc = 0x7D5810u;
    // 0x7d5810: 0x340affff  ori         $t2, $zero, 0xFFFF
    ctx->pc = 0x7d5810u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7d5814: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7d5814u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d5818: 0x26840004  addiu       $a0, $s4, 0x4
    ctx->pc = 0x7d5818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x7d581c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7d581cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7d5820:
    // 0x7d5820: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7d5820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7d5824: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x7d5824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7d5828: 0xc7182b  sltu        $v1, $a2, $a3
    ctx->pc = 0x7d5828u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7d582c: 0x142102b  sltu        $v0, $t2, $v0
    ctx->pc = 0x7d582cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d5830: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D5830u;
    {
        const bool branch_taken_0x7d5830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5830u;
        // 0x7d5834: 0x122400b  movn        $t0, $t1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5830) {
            ctx->pc = 0x7D5840u;
            goto label_7d5840;
        }
    }
    ctx->pc = 0x7D5838u;
    // 0x7d5838: 0x5100fff9  beql        $t0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7D5838u;
    {
        const bool branch_taken_0x7d5838 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5838) {
            ctx->pc = 0x7D583Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5838u;
            // 0x7d583c: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d5820;
        }
    }
    ctx->pc = 0x7D5840u;
label_7d5840:
    // 0x7d5840: 0x51000004  beql        $t0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D5840u;
    {
        const bool branch_taken_0x7d5840 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5840) {
            ctx->pc = 0x7D5844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5840u;
            // 0x7d5844: 0xa21e00b0  sb          $fp, 0xB0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 176), (uint8_t)GPR_U32(ctx, 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5854u;
            goto label_7d5854;
        }
    }
    ctx->pc = 0x7D5848u;
    // 0x7d5848: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7d5848u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7d584c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7D584Cu;
    {
        const bool branch_taken_0x7d584c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D584Cu;
        // 0x7d5850: 0xa20000b0  sb          $zero, 0xB0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 176), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d584c) {
            ctx->pc = 0x7D5858u;
            goto label_7d5858;
        }
    }
    ctx->pc = 0x7D5854u;
label_7d5854:
    // 0x7d5854: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x7d5854u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_7d5858:
    // 0x7d5858: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d5858u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d585c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d585cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d5860: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D5860u;
    SET_GPR_U32(ctx, 31, 0x7D5868u);
    ctx->pc = 0x7D5864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5860u;
    // 0x7d5864: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D5860u, 0x7D5868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5868u;
label_7d5868:
    // 0x7d5868: 0x1040ff87  beqz        $v0, . + 4 + (-0x79 << 2)
    ctx->pc = 0x7D5868u;
    {
        const bool branch_taken_0x7d5868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5868u;
        // 0x7d586c: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5868) {
            ctx->pc = 0x7D5688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d5688;
        }
    }
    ctx->pc = 0x7D5870u;
    // 0x7d5870: 0x96020014  lhu         $v0, 0x14($s0)
    ctx->pc = 0x7d5870u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7d5874: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x7d5874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7d5878: 0xa21e00b1  sb          $fp, 0xB1($s0)
    ctx->pc = 0x7d5878u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 177), (uint8_t)GPR_U32(ctx, 30));
    // 0x7d587c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d587cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d5880: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x7d5880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x7d5884: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7D5884u;
    {
        const bool branch_taken_0x7d5884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5884) {
            ctx->pc = 0x7D5888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5884u;
            // 0x7d5888: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D588Cu;
            goto label_7d588c;
        }
    }
    ctx->pc = 0x7D588Cu;
label_7d588c:
    // 0x7d588c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x7d588cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7d5890: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d5890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d5894: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d5894u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5898: 0x8812  mflo        $s1
    ctx->pc = 0x7d5898u;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x7d589c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D589Cu;
    SET_GPR_U32(ctx, 31, 0x7D58A4u);
    ctx->pc = 0x7D58A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D589Cu;
    // 0x7d58a0: 0x112880  sll         $a1, $s1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D589Cu, 0x7D58A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D58A4u;
label_7d58a4:
    // 0x7d58a4: 0x1040ff78  beqz        $v0, . + 4 + (-0x88 << 2)
    ctx->pc = 0x7D58A4u;
    {
        const bool branch_taken_0x7d58a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D58A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D58A4u;
        // 0x7d58a8: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d58a4) {
            ctx->pc = 0x7D5688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d5688;
        }
    }
    ctx->pc = 0x7D58ACu;
    // 0x7d58ac: 0x96020014  lhu         $v0, 0x14($s0)
    ctx->pc = 0x7d58acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7d58b0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7D58B0u;
    {
        const bool branch_taken_0x7d58b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D58B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D58B0u;
        // 0x7d58b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d58b0) {
            ctx->pc = 0x7D5908u;
            goto label_7d5908;
        }
    }
    ctx->pc = 0x7D58B8u;
    // 0x7d58b8: 0x26850004  addiu       $a1, $s4, 0x4
    ctx->pc = 0x7d58b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x7d58bc: 0x0  nop
    ctx->pc = 0x7d58bcu;
    // NOP
label_7d58c0:
    // 0x7d58c0: 0x920200b0  lbu         $v0, 0xB0($s0)
    ctx->pc = 0x7d58c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x7d58c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D58C4u;
    {
        const bool branch_taken_0x7d58c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D58C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D58C4u;
        // 0x7d58c8: 0x61840  sll         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d58c4) {
            ctx->pc = 0x7D58E0u;
            goto label_7d58e0;
        }
    }
    ctx->pc = 0x7D58CCu;
    // 0x7d58cc: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x7d58ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7d58d0: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x7d58d0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7d58d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d58d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d58d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7D58D8u;
    {
        const bool branch_taken_0x7d58d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D58DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D58D8u;
        // 0x7d58dc: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d58d8) {
            ctx->pc = 0x7D58F4u;
            goto label_7d58f4;
        }
    }
    ctx->pc = 0x7D58E0u;
label_7d58e0:
    // 0x7d58e0: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x7d58e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7d58e4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x7d58e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7d58e8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x7d58e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7d58ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d58ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d58f0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7d58f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_7d58f4:
    // 0x7d58f4: 0x96020014  lhu         $v0, 0x14($s0)
    ctx->pc = 0x7d58f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7d58f8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7d58f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7d58fc: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x7d58fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d5900: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7D5900u;
    {
        const bool branch_taken_0x7d5900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5900u;
        // 0x7d5904: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5900) {
            ctx->pc = 0x7D58C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d58c0;
        }
    }
    ctx->pc = 0x7D5908u;
label_7d5908:
    // 0x7d5908: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x7D5908u;
    {
        const bool branch_taken_0x7d5908 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5908u;
        // 0x7d590c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5908) {
            ctx->pc = 0x7D593Cu;
            goto label_7d593c;
        }
    }
    ctx->pc = 0x7D5910u;
    // 0x7d5910: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7d5910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5914: 0x0  nop
    ctx->pc = 0x7d5914u;
    // NOP
label_7d5918:
    // 0x7d5918: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x7d5918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7d591c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x7d591cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7d5920: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x7d5920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7d5924: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7d5924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7d5928: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d5928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d592c: 0x24a500a0  addiu       $a1, $a1, 0xA0
    ctx->pc = 0x7d592cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 160));
    // 0x7d5930: 0xd1102b  sltu        $v0, $a2, $s1
    ctx->pc = 0x7d5930u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7d5934: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7D5934u;
    {
        const bool branch_taken_0x7d5934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5934u;
        // 0x7d5938: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5934) {
            ctx->pc = 0x7D5918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d5918;
        }
    }
    ctx->pc = 0x7D593Cu;
label_7d593c:
    // 0x7d593c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D593Cu;
    SET_GPR_U32(ctx, 31, 0x7D5944u);
    ctx->pc = 0x7D5940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D593Cu;
    // 0x7d5940: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D593Cu, 0x7D5944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5944u;
label_7d5944:
    // 0x7d5944: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x7D5944u;
    {
        const bool branch_taken_0x7d5944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5944u;
        // 0x7d5948: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5944) {
            ctx->pc = 0x7D5B1Cu;
            goto label_7d5b1c;
        }
    }
    ctx->pc = 0x7D594Cu;
label_7d594c:
    // 0x7d594c: 0x96050014  lhu         $a1, 0x14($s0)
    ctx->pc = 0x7d594cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7d5950: 0x3c04504d  lui         $a0, 0x504D
    ctx->pc = 0x7d5950u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20557 << 16));
    // 0x7d5954: 0xc1f513e  jal         func_7D44F8
    ctx->pc = 0x7D5954u;
    SET_GPR_U32(ctx, 31, 0x7D595Cu);
    ctx->pc = 0x7D5958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5954u;
    // 0x7d5958: 0x34844f43  ori         $a0, $a0, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D44F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D44F8u, 0x7D5954u, 0x7D595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D595Cu;
label_7d595c:
    // 0x7d595c: 0x96120014  lhu         $s2, 0x14($s0)
    ctx->pc = 0x7d595cu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7d5960: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7d5960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5964: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d5964u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d5968: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d5968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d596c: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x7d596cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x7d5970: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D5970u;
    SET_GPR_U32(ctx, 31, 0x7D5978u);
    ctx->pc = 0x7D5974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5970u;
    // 0x7d5974: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D5970u, 0x7D5978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5978u;
label_7d5978:
    // 0x7d5978: 0x1040ff43  beqz        $v0, . + 4 + (-0xBD << 2)
    ctx->pc = 0x7D5978u;
    {
        const bool branch_taken_0x7d5978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5978u;
        // 0x7d597c: 0xae02005c  sw          $v0, 0x5C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5978) {
            ctx->pc = 0x7D5688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d5688;
        }
    }
    ctx->pc = 0x7D5980u;
    // 0x7d5980: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d5980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d5984: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d5984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5988: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d5988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d598c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D598Cu;
    SET_GPR_U32(ctx, 31, 0x7D5994u);
    ctx->pc = 0x7D5990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D598Cu;
    // 0x7d5990: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D598Cu, 0x7D5994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5994u;
label_7d5994:
    // 0x7d5994: 0x1040ff3c  beqz        $v0, . + 4 + (-0xC4 << 2)
    ctx->pc = 0x7D5994u;
    {
        const bool branch_taken_0x7d5994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5994u;
        // 0x7d5998: 0xae020060  sw          $v0, 0x60($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5994) {
            ctx->pc = 0x7D5688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d5688;
        }
    }
    ctx->pc = 0x7D599Cu;
    // 0x7d599c: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d599cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d59a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d59a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d59a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d59a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d59a8: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D59A8u;
    SET_GPR_U32(ctx, 31, 0x7D59B0u);
    ctx->pc = 0x7D59ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D59A8u;
    // 0x7d59ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D59A8u, 0x7D59B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D59B0u;
label_7d59b0:
    // 0x7d59b0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7d59b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d59b4: 0x12a0ff34  beqz        $s5, . + 4 + (-0xCC << 2)
    ctx->pc = 0x7D59B4u;
    {
        const bool branch_taken_0x7d59b4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D59B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D59B4u;
        // 0x7d59b8: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d59b4) {
            ctx->pc = 0x7D5688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d5688;
        }
    }
    ctx->pc = 0x7D59BCu;
    // 0x7d59bc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7d59bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d59c0: 0xc1f551c  jal         func_7D5470
    ctx->pc = 0x7D59C0u;
    SET_GPR_U32(ctx, 31, 0x7D59C8u);
    ctx->pc = 0x7D59C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D59C0u;
    // 0x7d59c4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D5470u, 0x7D59C0u, 0x7D59C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D59C8u;
label_7d59c8:
    // 0x7d59c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d59c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d59cc: 0x56400070  bnel        $s2, $zero, . + 4 + (0x70 << 2)
    ctx->pc = 0x7D59CCu;
    {
        const bool branch_taken_0x7d59cc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d59cc) {
            ctx->pc = 0x7D59D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D59CCu;
            // 0x7d59d0: 0x8e040080  lw          $a0, 0x80($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5B90u;
            goto label_7d5b90;
        }
    }
    ctx->pc = 0x7D59D4u;
    // 0x7d59d4: 0x96020014  lhu         $v0, 0x14($s0)
    ctx->pc = 0x7d59d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7d59d8: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7d59d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d59dc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7D59DCu;
    {
        const bool branch_taken_0x7d59dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D59DCu;
        // 0x7d59e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d59dc) {
            ctx->pc = 0x7D5A28u;
            goto label_7d5a28;
        }
    }
    ctx->pc = 0x7D59E4u;
    // 0x7d59e4: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x7d59e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_7d59e8:
    // 0x7d59e8: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x7d59e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x7d59ec: 0x952021  addu        $a0, $a0, $s5
    ctx->pc = 0x7d59ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x7d59f0: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x7d59f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7d59f4: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x7d59f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7d59f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d59f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d59fc: 0x24e60001  addiu       $a2, $a3, 0x1
    ctx->pc = 0x7d59fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7d5a00: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x7d5a00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x7d5a04: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x7d5a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x7d5a08: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7d5a08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7d5a0c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7d5a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7d5a10: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x7d5a10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7d5a14: 0x30c7ffff  andi        $a3, $a2, 0xFFFF
    ctx->pc = 0x7d5a14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7d5a18: 0x96020014  lhu         $v0, 0x14($s0)
    ctx->pc = 0x7d5a18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7d5a1c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7d5a1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d5a20: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x7D5A20u;
    {
        const bool branch_taken_0x7d5a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d5a20) {
            ctx->pc = 0x7D5A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5A20u;
            // 0x7d5a24: 0x720c0  sll         $a0, $a3, 3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D59E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d59e8;
        }
    }
    ctx->pc = 0x7D5A28u;
label_7d5a28:
    // 0x7d5a28: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D5A28u;
    SET_GPR_U32(ctx, 31, 0x7D5A30u);
    ctx->pc = 0x7D5A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5A28u;
    // 0x7d5a2c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D5A28u, 0x7D5A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5A30u;
label_7d5a30:
    // 0x7d5a30: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7d5a30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5a34: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x7d5a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7d5a38: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x7d5a38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
    // 0x7d5a3c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x7d5a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x7d5a40: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x7D5A40u;
    {
        const bool branch_taken_0x7d5a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5A40u;
        // 0x7d5a44: 0xa21e0020  sb          $fp, 0x20($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5a40) {
            ctx->pc = 0x7D5B1Cu;
            goto label_7d5b1c;
        }
    }
    ctx->pc = 0x7D5A48u;
label_7d5a48:
    // 0x7d5a48: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x7d5a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7d5a4c: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x7D5A4Cu;
    {
        const bool branch_taken_0x7d5a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5A4Cu;
        // 0x7d5a50: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5a4c) {
            ctx->pc = 0x7D5B20u;
            goto label_7d5b20;
        }
    }
    ctx->pc = 0x7D5A54u;
    // 0x7d5a54: 0x96050014  lhu         $a1, 0x14($s0)
    ctx->pc = 0x7d5a54u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7d5a58: 0xc1f513e  jal         func_7D44F8
    ctx->pc = 0x7D5A58u;
    SET_GPR_U32(ctx, 31, 0x7D5A60u);
    ctx->pc = 0x7D5A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5A58u;
    // 0x7d5a5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D44F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D44F8u, 0x7D5A58u, 0x7D5A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5A60u;
label_7d5a60:
    // 0x7d5a60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7d5a60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5a64: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d5a64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d5a68: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x7d5a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7d5a6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d5a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d5a70: 0xae13001c  sw          $s3, 0x1C($s0)
    ctx->pc = 0x7d5a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 19));
    // 0x7d5a74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d5a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5a78: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x7d5a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
    // 0x7d5a7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d5a7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5a80: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D5A80u;
    SET_GPR_U32(ctx, 31, 0x7D5A88u);
    ctx->pc = 0x7D5A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5A80u;
    // 0x7d5a84: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D5A80u, 0x7D5A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5A88u;
label_7d5a88:
    // 0x7d5a88: 0x1040feff  beqz        $v0, . + 4 + (-0x101 << 2)
    ctx->pc = 0x7D5A88u;
    {
        const bool branch_taken_0x7d5a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5A88u;
        // 0x7d5a8c: 0xae02004c  sw          $v0, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5a88) {
            ctx->pc = 0x7D5688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d5688;
        }
    }
    ctx->pc = 0x7D5A90u;
    // 0x7d5a90: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7d5a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d5a94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7d5a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5a98: 0xc1f551c  jal         func_7D5470
    ctx->pc = 0x7D5A98u;
    SET_GPR_U32(ctx, 31, 0x7D5AA0u);
    ctx->pc = 0x7D5A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5A98u;
    // 0x7d5a9c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D5470u, 0x7D5A98u, 0x7D5AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5AA0u;
label_7d5aa0:
    // 0x7d5aa0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d5aa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5aa4: 0x5640003a  bnel        $s2, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x7D5AA4u;
    {
        const bool branch_taken_0x7d5aa4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d5aa4) {
            ctx->pc = 0x7D5AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5AA4u;
            // 0x7d5aa8: 0x8e040080  lw          $a0, 0x80($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5B90u;
            goto label_7d5b90;
        }
    }
    ctx->pc = 0x7D5AACu;
    // 0x7d5aac: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x7d5aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x7d5ab0: 0x2483000c  addiu       $v1, $a0, 0xC
    ctx->pc = 0x7d5ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x7d5ab4: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x7d5ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
    // 0x7d5ab8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7d5ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7d5abc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d5abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d5ac0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7D5AC0u;
    {
        const bool branch_taken_0x7d5ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5AC0u;
        // 0x7d5ac4: 0xae030054  sw          $v1, 0x54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5ac0) {
            ctx->pc = 0x7D5B1Cu;
            goto label_7d5b1c;
        }
    }
    ctx->pc = 0x7D5AC8u;
label_7d5ac8:
    // 0x7d5ac8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7D5AC8u;
    {
        const bool branch_taken_0x7d5ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5AC8u;
        // 0x7d5acc: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5ac8) {
            ctx->pc = 0x7D5B20u;
            goto label_7d5b20;
        }
    }
    ctx->pc = 0x7D5AD0u;
    // 0x7d5ad0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x7d5ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7d5ad4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D5AD4u;
    {
        const bool branch_taken_0x7d5ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5ad4) {
            ctx->pc = 0x7D5AE4u;
            goto label_7d5ae4;
        }
    }
    ctx->pc = 0x7D5ADCu;
    // 0x7d5adc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7D5ADCu;
    {
        const bool branch_taken_0x7d5adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5ADCu;
        // 0x7d5ae0: 0xae17003c  sw          $s7, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5adc) {
            ctx->pc = 0x7D5AF4u;
            goto label_7d5af4;
        }
    }
    ctx->pc = 0x7D5AE4u;
label_7d5ae4:
    // 0x7d5ae4: 0xc1edc96  jal         func_7B7258
    ctx->pc = 0x7D5AE4u;
    SET_GPR_U32(ctx, 31, 0x7D5AECu);
    ctx->pc = 0x7D5AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5AE4u;
    // 0x7d5ae8: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7258u, 0x7D5AE4u, 0x7D5AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5AECu;
label_7d5aec:
    // 0x7d5aec: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x7d5aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x7d5af0: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x7d5af0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_7d5af4:
    // 0x7d5af4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7d5af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7d5af8: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x7d5af8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
    // 0x7d5afc: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x7d5afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7d5b00: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D5B00u;
    {
        const bool branch_taken_0x7d5b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5B00u;
        // 0x7d5b04: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5b00) {
            ctx->pc = 0x7D5B20u;
            goto label_7d5b20;
        }
    }
    ctx->pc = 0x7D5B08u;
    // 0x7d5b08: 0xafb60024  sw          $s6, 0x24($sp)
    ctx->pc = 0x7d5b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 22));
    // 0x7d5b0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7D5B0Cu;
    {
        const bool branch_taken_0x7d5b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5B0Cu;
        // 0x7d5b10: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5b0c) {
            ctx->pc = 0x7D5B1Cu;
            goto label_7d5b1c;
        }
    }
    ctx->pc = 0x7D5B14u;
label_7d5b14:
    // 0x7d5b14: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7D5B14u;
    {
        const bool branch_taken_0x7d5b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5B14u;
        // 0x7d5b18: 0x36520005  ori         $s2, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5b14) {
            ctx->pc = 0x7D5B8Cu;
            goto label_7d5b8c;
        }
    }
    ctx->pc = 0x7D5B1Cu;
label_7d5b1c:
    // 0x7d5b1c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x7d5b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_7d5b20:
    // 0x7d5b20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d5b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5b24: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x7d5b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7d5b28: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7d5b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d5b2c: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7D5B2Cu;
    SET_GPR_U32(ctx, 31, 0x7D5B34u);
    ctx->pc = 0x7D5B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5B2Cu;
    // 0x7d5b30: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D5B2Cu, 0x7D5B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5B34u;
label_7d5b34:
    // 0x7d5b34: 0xc1edc96  jal         func_7B7258
    ctx->pc = 0x7D5B34u;
    SET_GPR_U32(ctx, 31, 0x7D5B3Cu);
    ctx->pc = 0x7D5B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5B34u;
    // 0x7d5b38: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7258u, 0x7D5B34u, 0x7D5B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5B3Cu;
label_7d5b3c:
    // 0x7d5b3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7d5b3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5b40: 0x3c024154  lui         $v0, 0x4154
    ctx->pc = 0x7d5b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16724 << 16));
    // 0x7d5b44: 0x34424144  ori         $v0, $v0, 0x4144
    ctx->pc = 0x7d5b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16708);
    // 0x7d5b48: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D5B48u;
    {
        const bool branch_taken_0x7d5b48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D5B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5B48u;
        // 0x7d5b4c: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5b48) {
            ctx->pc = 0x7D5B58u;
            goto label_7d5b58;
        }
    }
    ctx->pc = 0x7D5B50u;
    // 0x7d5b50: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7d5b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7d5b54: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x7d5b54u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
label_7d5b58:
    // 0x7d5b58: 0x76102b  sltu        $v0, $v1, $s6
    ctx->pc = 0x7d5b58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x7d5b5c: 0x5440fede  bnel        $v0, $zero, . + 4 + (-0x122 << 2)
    ctx->pc = 0x7D5B5Cu;
    {
        const bool branch_taken_0x7d5b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d5b5c) {
            ctx->pc = 0x7D5B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5B5Cu;
            // 0x7d5b60: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D56D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d56d8;
        }
    }
    ctx->pc = 0x7D5B64u;
    // 0x7d5b64: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x7d5b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_7d5b68:
    // 0x7d5b68: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D5B68u;
    {
        const bool branch_taken_0x7d5b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5b68) {
            ctx->pc = 0x7D5B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5B68u;
            // 0x7d5b6c: 0x3c12000f  lui         $s2, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5B80u;
            goto label_7d5b80;
        }
    }
    ctx->pc = 0x7D5B70u;
    // 0x7d5b70: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7d5b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7d5b74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D5B74u;
    {
        const bool branch_taken_0x7d5b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d5b74) {
            ctx->pc = 0x7D5B84u;
            goto label_7d5b84;
        }
    }
    ctx->pc = 0x7D5B7Cu;
    // 0x7d5b7c: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d5b7cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
label_7d5b80:
    // 0x7d5b80: 0x36520005  ori         $s2, $s2, 0x5
    ctx->pc = 0x7d5b80u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)5);
label_7d5b84:
    // 0x7d5b84: 0x12400045  beqz        $s2, . + 4 + (0x45 << 2)
    ctx->pc = 0x7D5B84u;
    {
        const bool branch_taken_0x7d5b84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5b84) {
            ctx->pc = 0x7D5C9Cu;
            goto label_7d5c9c;
        }
    }
    ctx->pc = 0x7D5B8Cu;
label_7d5b8c:
    // 0x7d5b8c: 0x8e040080  lw          $a0, 0x80($s0)
    ctx->pc = 0x7d5b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_7d5b90:
    // 0x7d5b90: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D5B90u;
    {
        const bool branch_taken_0x7d5b90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5b90) {
            ctx->pc = 0x7D5B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5B90u;
            // 0x7d5b94: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5BA8u;
            goto label_7d5ba8;
        }
    }
    ctx->pc = 0x7D5B98u;
    // 0x7d5b98: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D5B98u;
    SET_GPR_U32(ctx, 31, 0x7D5BA0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D5B98u, 0x7D5BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5BA0u;
label_7d5ba0:
    // 0x7d5ba0: 0xae000080  sw          $zero, 0x80($s0)
    ctx->pc = 0x7d5ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0));
    // 0x7d5ba4: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x7d5ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d5ba8:
    // 0x7d5ba8: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D5BA8u;
    {
        const bool branch_taken_0x7d5ba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5ba8) {
            ctx->pc = 0x7D5BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5BA8u;
            // 0x7d5bac: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5BC0u;
            goto label_7d5bc0;
        }
    }
    ctx->pc = 0x7D5BB0u;
    // 0x7d5bb0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D5BB0u;
    SET_GPR_U32(ctx, 31, 0x7D5BB8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D5BB0u, 0x7D5BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5BB8u;
label_7d5bb8:
    // 0x7d5bb8: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x7d5bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
    // 0x7d5bbc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7d5bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7d5bc0:
    // 0x7d5bc0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D5BC0u;
    {
        const bool branch_taken_0x7d5bc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5bc0) {
            ctx->pc = 0x7D5BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5BC0u;
            // 0x7d5bc4: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5BD8u;
            goto label_7d5bd8;
        }
    }
    ctx->pc = 0x7D5BC8u;
    // 0x7d5bc8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D5BC8u;
    SET_GPR_U32(ctx, 31, 0x7D5BD0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D5BC8u, 0x7D5BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5BD0u;
label_7d5bd0:
    // 0x7d5bd0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x7d5bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x7d5bd4: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x7d5bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_7d5bd8:
    // 0x7d5bd8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D5BD8u;
    {
        const bool branch_taken_0x7d5bd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5bd8) {
            ctx->pc = 0x7D5BF0u;
            goto label_7d5bf0;
        }
    }
    ctx->pc = 0x7D5BE0u;
    // 0x7d5be0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D5BE0u;
    SET_GPR_U32(ctx, 31, 0x7D5BE8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D5BE0u, 0x7D5BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5BE8u;
label_7d5be8:
    // 0x7d5be8: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x7d5be8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x7d5bec: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x7d5becu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_7d5bf0:
    // 0x7d5bf0: 0x52800004  beql        $s4, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D5BF0u;
    {
        const bool branch_taken_0x7d5bf0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5bf0) {
            ctx->pc = 0x7D5BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5BF0u;
            // 0x7d5bf4: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5C04u;
            goto label_7d5c04;
        }
    }
    ctx->pc = 0x7D5BF8u;
    // 0x7d5bf8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D5BF8u;
    SET_GPR_U32(ctx, 31, 0x7D5C00u);
    ctx->pc = 0x7D5BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5BF8u;
    // 0x7d5bfc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D5BF8u, 0x7D5C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5C00u;
label_7d5c00:
    // 0x7d5c00: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x7d5c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_7d5c04:
    // 0x7d5c04: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D5C04u;
    {
        const bool branch_taken_0x7d5c04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5c04) {
            ctx->pc = 0x7D5C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5C04u;
            // 0x7d5c08: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5C20u;
            goto label_7d5c20;
        }
    }
    ctx->pc = 0x7D5C0Cu;
    // 0x7d5c0c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D5C0Cu;
    SET_GPR_U32(ctx, 31, 0x7D5C14u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D5C0Cu, 0x7D5C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5C14u;
label_7d5c14:
    // 0x7d5c14: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x7d5c14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x7d5c18: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x7d5c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x7d5c1c: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x7d5c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_7d5c20:
    // 0x7d5c20: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D5C20u;
    {
        const bool branch_taken_0x7d5c20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5c20) {
            ctx->pc = 0x7D5C38u;
            goto label_7d5c38;
        }
    }
    ctx->pc = 0x7D5C28u;
    // 0x7d5c28: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D5C28u;
    SET_GPR_U32(ctx, 31, 0x7D5C30u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D5C28u, 0x7D5C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5C30u;
label_7d5c30:
    // 0x7d5c30: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x7d5c30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x7d5c34: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x7d5c34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_7d5c38:
    // 0x7d5c38: 0x52a00004  beql        $s5, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D5C38u;
    {
        const bool branch_taken_0x7d5c38 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5c38) {
            ctx->pc = 0x7D5C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5C38u;
            // 0x7d5c3c: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5C4Cu;
            goto label_7d5c4c;
        }
    }
    ctx->pc = 0x7D5C40u;
    // 0x7d5c40: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D5C40u;
    SET_GPR_U32(ctx, 31, 0x7D5C48u);
    ctx->pc = 0x7D5C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5C40u;
    // 0x7d5c44: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D5C40u, 0x7D5C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5C48u;
label_7d5c48:
    // 0x7d5c48: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x7d5c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_7d5c4c:
    // 0x7d5c4c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D5C4Cu;
    {
        const bool branch_taken_0x7d5c4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5c4c) {
            ctx->pc = 0x7D5C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5C4Cu;
            // 0x7d5c50: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5C64u;
            goto label_7d5c64;
        }
    }
    ctx->pc = 0x7D5C54u;
    // 0x7d5c54: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D5C54u;
    SET_GPR_U32(ctx, 31, 0x7D5C5Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D5C54u, 0x7D5C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5C5Cu;
label_7d5c5c:
    // 0x7d5c5c: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x7d5c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x7d5c60: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x7d5c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_7d5c64:
    // 0x7d5c64: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D5C64u;
    {
        const bool branch_taken_0x7d5c64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5c64) {
            ctx->pc = 0x7D5C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5C64u;
            // 0x7d5c68: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5C7Cu;
            goto label_7d5c7c;
        }
    }
    ctx->pc = 0x7D5C6Cu;
    // 0x7d5c6c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D5C6Cu;
    SET_GPR_U32(ctx, 31, 0x7D5C74u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D5C6Cu, 0x7D5C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5C74u;
label_7d5c74:
    // 0x7d5c74: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x7d5c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x7d5c78: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x7d5c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_7d5c7c:
    // 0x7d5c7c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D5C7Cu;
    {
        const bool branch_taken_0x7d5c7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5c7c) {
            ctx->pc = 0x7D5C9Cu;
            goto label_7d5c9c;
        }
    }
    ctx->pc = 0x7D5C84u;
    // 0x7d5c84: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D5C84u;
    SET_GPR_U32(ctx, 31, 0x7D5C8Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D5C84u, 0x7D5C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5C8Cu;
label_7d5c8c:
    // 0x7d5c8c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x7d5c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x7d5c90: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x7d5c90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x7d5c94: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x7d5c94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x7d5c98: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x7d5c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_7d5c9c:
    // 0x7d5c9c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D5C9Cu;
    SET_GPR_U32(ctx, 31, 0x7D5CA4u);
    ctx->pc = 0x7D5CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5C9Cu;
    // 0x7d5ca0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D5C9Cu, 0x7D5CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5CA4u;
label_7d5ca4:
    // 0x7d5ca4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7d5ca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5ca8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7d5ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7d5cac: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7d5cacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7d5cb0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7d5cb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7d5cb4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7d5cb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7d5cb8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x7d5cb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d5cbc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x7d5cbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7d5cc0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x7d5cc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d5cc4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x7d5cc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d5cc8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x7d5cc8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d5ccc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7d5cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d5cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x7D5CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D5CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5CD0u;
        // 0x7d5cd4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D5CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D5CD8u;
}
