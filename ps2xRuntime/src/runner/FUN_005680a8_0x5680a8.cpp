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

// Function: FUN_005680a8
// Address: 0x5680a8 - 0x5681d0
void FUN_005680a8_0x5680a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005680a8_0x5680a8");
#endif

    switch (ctx->pc) {
        case 0x5680c0u: goto label_5680c0;
        case 0x5680d8u: goto label_5680d8;
        case 0x5680e8u: goto label_5680e8;
        case 0x56810cu: goto label_56810c;
        case 0x568120u: goto label_568120;
        case 0x56812cu: goto label_56812c;
        case 0x56813cu: goto label_56813c;
        case 0x568158u: goto label_568158;
        case 0x568160u: goto label_568160;
        case 0x568180u: goto label_568180;
        case 0x568190u: goto label_568190;
        case 0x56819cu: goto label_56819c;
        case 0x5681acu: goto label_5681ac;
        case 0x5681b4u: goto label_5681b4;
        case 0x5681bcu: goto label_5681bc;
        default: break;
    }

    ctx->pc = 0x5680a8u;

    // 0x5680a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5680a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5680ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5680acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5680b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5680b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5680b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5680b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5680b8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5680B8u;
    SET_GPR_U32(ctx, 31, 0x5680C0u);
    ctx->pc = 0x5680BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5680B8u;
    // 0x5680bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5680B8u, 0x5680C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5680C0u;
label_5680c0:
    // 0x5680c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5680c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5680c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5680c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5680c8: 0x5602003d  bnel        $s0, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x5680C8u;
    {
        const bool branch_taken_0x5680c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5680c8) {
            ctx->pc = 0x5680CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5680C8u;
            // 0x5680cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5681C0u;
            goto label_5681c0;
        }
    }
    ctx->pc = 0x5680D0u;
    // 0x5680d0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5680D0u;
    SET_GPR_U32(ctx, 31, 0x5680D8u);
    ctx->pc = 0x5680D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5680D0u;
    // 0x5680d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5680D0u, 0x5680D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5680D8u;
label_5680d8:
    // 0x5680d8: 0x14500039  bne         $v0, $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5680D8u;
    {
        const bool branch_taken_0x5680d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5680DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5680D8u;
        // 0x5680dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5680d8) {
            ctx->pc = 0x5681C0u;
            goto label_5681c0;
        }
    }
    ctx->pc = 0x5680E0u;
    // 0x5680e0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5680E0u;
    SET_GPR_U32(ctx, 31, 0x5680E8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5680E0u, 0x5680E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5680E8u;
label_5680e8:
    // 0x5680e8: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5680E8u;
    {
        const bool branch_taken_0x5680e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5680ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5680E8u;
        // 0x5680ec: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5680e8) {
            ctx->pc = 0x568168u;
            goto label_568168;
        }
    }
    ctx->pc = 0x5680F0u;
    // 0x5680f0: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x5680f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x5680f4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x5680f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x5680f8: 0x8c44024c  lw          $a0, 0x24C($v0)
    ctx->pc = 0x5680f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 588)));
    // 0x5680fc: 0x5090001b  beql        $a0, $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5680FCu;
    {
        const bool branch_taken_0x5680fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x5680fc) {
            ctx->pc = 0x568100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5680FCu;
            // 0x568100: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56816Cu;
            goto label_56816c;
        }
    }
    ctx->pc = 0x568104u;
    // 0x568104: 0xc149318  jal         func_524C60
    ctx->pc = 0x568104u;
    SET_GPR_U32(ctx, 31, 0x56810Cu);
    ctx->pc = 0x524C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524C60u, 0x568104u, 0x56810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56810Cu;
label_56810c:
    // 0x56810c: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x56810Cu;
    {
        const bool branch_taken_0x56810c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56810c) {
            ctx->pc = 0x568110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56810Cu;
            // 0x568110: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5681C0u;
            goto label_5681c0;
        }
    }
    ctx->pc = 0x568114u;
    // 0x568114: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x568114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x568118: 0xc149396  jal         func_524E58
    ctx->pc = 0x568118u;
    SET_GPR_U32(ctx, 31, 0x568120u);
    ctx->pc = 0x56811Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568118u;
    // 0x56811c: 0x8c44024c  lw          $a0, 0x24C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524E58u, 0x568118u, 0x568120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568120u;
label_568120:
    // 0x568120: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x568120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x568124: 0xc147480  jal         func_51D200
    ctx->pc = 0x568124u;
    SET_GPR_U32(ctx, 31, 0x56812Cu);
    ctx->pc = 0x568128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568124u;
    // 0x568128: 0xac50024c  sw          $s0, 0x24C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 588), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x568124u, 0x56812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56812Cu;
label_56812c:
    // 0x56812c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x56812Cu;
    {
        const bool branch_taken_0x56812c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56812Cu;
        // 0x568130: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56812c) {
            ctx->pc = 0x5681C0u;
            goto label_5681c0;
        }
    }
    ctx->pc = 0x568134u;
    // 0x568134: 0xc147480  jal         func_51D200
    ctx->pc = 0x568134u;
    SET_GPR_U32(ctx, 31, 0x56813Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x568134u, 0x56813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56813Cu;
label_56813c:
    // 0x56813c: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x56813cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x568140: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x568140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x568144: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x568144u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x568148: 0x1444001d  bne         $v0, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x568148u;
    {
        const bool branch_taken_0x568148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x56814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568148u;
        // 0x56814c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568148) {
            ctx->pc = 0x5681C0u;
            goto label_5681c0;
        }
    }
    ctx->pc = 0x568150u;
    // 0x568150: 0xc147480  jal         func_51D200
    ctx->pc = 0x568150u;
    SET_GPR_U32(ctx, 31, 0x568158u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x568150u, 0x568158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568158u;
label_568158:
    // 0x568158: 0xc13b0a4  jal         func_4EC290
    ctx->pc = 0x568158u;
    SET_GPR_U32(ctx, 31, 0x568160u);
    ctx->pc = 0x56815Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568158u;
    // 0x56815c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EC290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EC290u, 0x568158u, 0x568160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568160u;
label_568160:
    // 0x568160: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x568160u;
    {
        const bool branch_taken_0x568160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x568164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568160u;
        // 0x568164: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568160) {
            ctx->pc = 0x5681C0u;
            goto label_5681c0;
        }
    }
    ctx->pc = 0x568168u;
label_568168:
    // 0x568168: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x568168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56816c:
    // 0x56816c: 0x9043029a  lbu         $v1, 0x29A($v0)
    ctx->pc = 0x56816cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 666)));
    // 0x568170: 0x10640013  beq         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x568170u;
    {
        const bool branch_taken_0x568170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x568174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568170u;
        // 0x568174: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568170) {
            ctx->pc = 0x5681C0u;
            goto label_5681c0;
        }
    }
    ctx->pc = 0x568178u;
    // 0x568178: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x568178u;
    SET_GPR_U32(ctx, 31, 0x568180u);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x568178u, 0x568180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568180u;
label_568180:
    // 0x568180: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x568180u;
    {
        const bool branch_taken_0x568180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568180u;
        // 0x568184: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568180) {
            ctx->pc = 0x5681C0u;
            goto label_5681c0;
        }
    }
    ctx->pc = 0x568188u;
    // 0x568188: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x568188u;
    SET_GPR_U32(ctx, 31, 0x568190u);
    ctx->pc = 0x56818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568188u;
    // 0x56818c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x568188u, 0x568190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568190u;
label_568190:
    // 0x568190: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x568190u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568194: 0xc15bf6e  jal         func_56FDB8
    ctx->pc = 0x568194u;
    SET_GPR_U32(ctx, 31, 0x56819Cu);
    ctx->pc = 0x568198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568194u;
    // 0x568198: 0x8e3000a0  lw          $s0, 0xA0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56FDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56FDB8u, 0x568194u, 0x56819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56819Cu;
label_56819c:
    // 0x56819c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56819Cu;
    {
        const bool branch_taken_0x56819c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x56819c) {
            ctx->pc = 0x5681ACu;
            goto label_5681ac;
        }
    }
    ctx->pc = 0x5681A4u;
    // 0x5681a4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5681A4u;
    SET_GPR_U32(ctx, 31, 0x5681ACu);
    ctx->pc = 0x5681A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5681A4u;
    // 0x5681a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5681A4u, 0x5681ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5681ACu;
label_5681ac:
    // 0x5681ac: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x5681ACu;
    SET_GPR_U32(ctx, 31, 0x5681B4u);
    ctx->pc = 0x5681B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5681ACu;
    // 0x5681b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x5681ACu, 0x5681B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5681B4u;
label_5681b4:
    // 0x5681b4: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x5681B4u;
    SET_GPR_U32(ctx, 31, 0x5681BCu);
    ctx->pc = 0x5681B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5681B4u;
    // 0x5681b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x5681B4u, 0x5681BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5681BCu;
label_5681bc:
    // 0x5681bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5681bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5681c0:
    // 0x5681c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5681c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5681c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5681c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5681c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5681C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5681CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5681C8u;
        // 0x5681cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5681C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5681D0u;
}
