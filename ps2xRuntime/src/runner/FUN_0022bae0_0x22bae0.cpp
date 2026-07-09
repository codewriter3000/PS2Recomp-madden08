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

// Function: FUN_0022bae0
// Address: 0x22bae0 - 0x22bc68
void FUN_0022bae0_0x22bae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022bae0_0x22bae0");
#endif

    switch (ctx->pc) {
        case 0x22bb24u: goto label_22bb24;
        case 0x22bb38u: goto label_22bb38;
        case 0x22bb4cu: goto label_22bb4c;
        case 0x22bb60u: goto label_22bb60;
        case 0x22bb74u: goto label_22bb74;
        case 0x22bb88u: goto label_22bb88;
        case 0x22bb9cu: goto label_22bb9c;
        case 0x22bbb0u: goto label_22bbb0;
        case 0x22bbc4u: goto label_22bbc4;
        case 0x22bbd8u: goto label_22bbd8;
        case 0x22bbecu: goto label_22bbec;
        case 0x22bc00u: goto label_22bc00;
        case 0x22bc14u: goto label_22bc14;
        case 0x22bc28u: goto label_22bc28;
        case 0x22bc3cu: goto label_22bc3c;
        case 0x22bc50u: goto label_22bc50;
        default: break;
    }

    ctx->pc = 0x22bae0u;

    // 0x22bae0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x22bae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x22bae4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22bae4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22bae8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22bae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22baec: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x22baecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22baf0: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x22baf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x22baf4: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x22BAF4u;
    {
        const bool branch_taken_0x22baf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BAF4u;
        // 0x22baf8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22baf4) {
            ctx->pc = 0x22BC58u;
            goto label_22bc58;
        }
    }
    ctx->pc = 0x22BAFCu;
    // 0x22bafc: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22bafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22bb00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22bb00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22bb04: 0x244270c0  addiu       $v0, $v0, 0x70C0
    ctx->pc = 0x22bb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28864));
    // 0x22bb08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22bb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22bb0c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22bb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22bb10: 0x800008  jr          $a0
    ctx->pc = 0x22BB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22BB18u: goto label_22bb18;
            case 0x22BB2Cu: goto label_22bb2c;
            case 0x22BB40u: goto label_22bb40;
            case 0x22BB54u: goto label_22bb54;
            case 0x22BB68u: goto label_22bb68;
            case 0x22BB7Cu: goto label_22bb7c;
            case 0x22BB90u: goto label_22bb90;
            case 0x22BBA4u: goto label_22bba4;
            case 0x22BBB8u: goto label_22bbb8;
            case 0x22BBCCu: goto label_22bbcc;
            case 0x22BBE0u: goto label_22bbe0;
            case 0x22BBF4u: goto label_22bbf4;
            case 0x22BC08u: goto label_22bc08;
            case 0x22BC1Cu: goto label_22bc1c;
            case 0x22BC30u: goto label_22bc30;
            case 0x22BC44u: goto label_22bc44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BB10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22BB18u;
label_22bb18:
    // 0x22bb18: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bb18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bb1c: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BB1Cu;
    SET_GPR_U32(ctx, 31, 0x22BB24u);
    ctx->pc = 0x22BB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BB1Cu;
    // 0x22bb20: 0x34840001  ori         $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BB1Cu, 0x22BB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BB24u;
label_22bb24:
    // 0x22bb24: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x22BB24u;
    {
        const bool branch_taken_0x22bb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB24u;
        // 0x22bb28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bb24) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BB2Cu;
label_22bb2c:
    // 0x22bb2c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bb30: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BB30u;
    SET_GPR_U32(ctx, 31, 0x22BB38u);
    ctx->pc = 0x22BB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BB30u;
    // 0x22bb34: 0x34840002  ori         $a0, $a0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BB30u, 0x22BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BB38u;
label_22bb38:
    // 0x22bb38: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x22BB38u;
    {
        const bool branch_taken_0x22bb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB38u;
        // 0x22bb3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bb38) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BB40u;
label_22bb40:
    // 0x22bb40: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bb40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bb44: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BB44u;
    SET_GPR_U32(ctx, 31, 0x22BB4Cu);
    ctx->pc = 0x22BB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BB44u;
    // 0x22bb48: 0x34840015  ori         $a0, $a0, 0x15 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BB44u, 0x22BB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BB4Cu;
label_22bb4c:
    // 0x22bb4c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x22BB4Cu;
    {
        const bool branch_taken_0x22bb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB4Cu;
        // 0x22bb50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bb4c) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BB54u;
label_22bb54:
    // 0x22bb54: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bb54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bb58: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BB58u;
    SET_GPR_U32(ctx, 31, 0x22BB60u);
    ctx->pc = 0x22BB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BB58u;
    // 0x22bb5c: 0x34840007  ori         $a0, $a0, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BB58u, 0x22BB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BB60u;
label_22bb60:
    // 0x22bb60: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x22BB60u;
    {
        const bool branch_taken_0x22bb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB60u;
        // 0x22bb64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bb60) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BB68u;
label_22bb68:
    // 0x22bb68: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bb68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bb6c: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BB6Cu;
    SET_GPR_U32(ctx, 31, 0x22BB74u);
    ctx->pc = 0x22BB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BB6Cu;
    // 0x22bb70: 0x34840017  ori         $a0, $a0, 0x17 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BB6Cu, 0x22BB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BB74u;
label_22bb74:
    // 0x22bb74: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x22BB74u;
    {
        const bool branch_taken_0x22bb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB74u;
        // 0x22bb78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bb74) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BB7Cu;
label_22bb7c:
    // 0x22bb7c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bb80: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BB80u;
    SET_GPR_U32(ctx, 31, 0x22BB88u);
    ctx->pc = 0x22BB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BB80u;
    // 0x22bb84: 0x3484000f  ori         $a0, $a0, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BB80u, 0x22BB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BB88u;
label_22bb88:
    // 0x22bb88: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x22BB88u;
    {
        const bool branch_taken_0x22bb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB88u;
        // 0x22bb8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bb88) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BB90u;
label_22bb90:
    // 0x22bb90: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bb90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bb94: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BB94u;
    SET_GPR_U32(ctx, 31, 0x22BB9Cu);
    ctx->pc = 0x22BB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BB94u;
    // 0x22bb98: 0x34840016  ori         $a0, $a0, 0x16 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BB94u, 0x22BB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BB9Cu;
label_22bb9c:
    // 0x22bb9c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x22BB9Cu;
    {
        const bool branch_taken_0x22bb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BB9Cu;
        // 0x22bba0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bb9c) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BBA4u;
label_22bba4:
    // 0x22bba4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bba8: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BBA8u;
    SET_GPR_U32(ctx, 31, 0x22BBB0u);
    ctx->pc = 0x22BBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BBA8u;
    // 0x22bbac: 0x3484000a  ori         $a0, $a0, 0xA (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)10);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BBA8u, 0x22BBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BBB0u;
label_22bbb0:
    // 0x22bbb0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x22BBB0u;
    {
        const bool branch_taken_0x22bbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BBB0u;
        // 0x22bbb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bbb0) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BBB8u;
label_22bbb8:
    // 0x22bbb8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bbbc: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BBBCu;
    SET_GPR_U32(ctx, 31, 0x22BBC4u);
    ctx->pc = 0x22BBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BBBCu;
    // 0x22bbc0: 0x34840018  ori         $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BBBCu, 0x22BBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BBC4u;
label_22bbc4:
    // 0x22bbc4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x22BBC4u;
    {
        const bool branch_taken_0x22bbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BBC4u;
        // 0x22bbc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bbc4) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BBCCu;
label_22bbcc:
    // 0x22bbcc: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bbccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bbd0: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BBD0u;
    SET_GPR_U32(ctx, 31, 0x22BBD8u);
    ctx->pc = 0x22BBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BBD0u;
    // 0x22bbd4: 0x3484000b  ori         $a0, $a0, 0xB (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)11);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BBD0u, 0x22BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BBD8u;
label_22bbd8:
    // 0x22bbd8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x22BBD8u;
    {
        const bool branch_taken_0x22bbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BBD8u;
        // 0x22bbdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bbd8) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BBE0u;
label_22bbe0:
    // 0x22bbe0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bbe4: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BBE4u;
    SET_GPR_U32(ctx, 31, 0x22BBECu);
    ctx->pc = 0x22BBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BBE4u;
    // 0x22bbe8: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BBE4u, 0x22BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BBECu;
label_22bbec:
    // 0x22bbec: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x22BBECu;
    {
        const bool branch_taken_0x22bbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BBECu;
        // 0x22bbf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bbec) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BBF4u;
label_22bbf4:
    // 0x22bbf4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bbf8: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BBF8u;
    SET_GPR_U32(ctx, 31, 0x22BC00u);
    ctx->pc = 0x22BBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BBF8u;
    // 0x22bbfc: 0x34840012  ori         $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BBF8u, 0x22BC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BC00u;
label_22bc00:
    // 0x22bc00: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x22BC00u;
    {
        const bool branch_taken_0x22bc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC00u;
        // 0x22bc04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bc00) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BC08u;
label_22bc08:
    // 0x22bc08: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bc08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bc0c: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BC0Cu;
    SET_GPR_U32(ctx, 31, 0x22BC14u);
    ctx->pc = 0x22BC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BC0Cu;
    // 0x22bc10: 0x34840013  ori         $a0, $a0, 0x13 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BC0Cu, 0x22BC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BC14u;
label_22bc14:
    // 0x22bc14: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x22BC14u;
    {
        const bool branch_taken_0x22bc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC14u;
        // 0x22bc18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bc14) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BC1Cu;
label_22bc1c:
    // 0x22bc1c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bc20: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BC20u;
    SET_GPR_U32(ctx, 31, 0x22BC28u);
    ctx->pc = 0x22BC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BC20u;
    // 0x22bc24: 0x34840014  ori         $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BC20u, 0x22BC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BC28u;
label_22bc28:
    // 0x22bc28: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22BC28u;
    {
        const bool branch_taken_0x22bc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC28u;
        // 0x22bc2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bc28) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BC30u;
label_22bc30:
    // 0x22bc30: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bc30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bc34: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BC34u;
    SET_GPR_U32(ctx, 31, 0x22BC3Cu);
    ctx->pc = 0x22BC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BC34u;
    // 0x22bc38: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BC34u, 0x22BC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BC3Cu;
label_22bc3c:
    // 0x22bc3c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22BC3Cu;
    {
        const bool branch_taken_0x22bc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC3Cu;
        // 0x22bc40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bc3c) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BC44u;
label_22bc44:
    // 0x22bc44: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x22bc44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x22bc48: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x22BC48u;
    SET_GPR_U32(ctx, 31, 0x22BC50u);
    ctx->pc = 0x22BC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BC48u;
    // 0x22bc4c: 0x34840006  ori         $a0, $a0, 0x6 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x22BC48u, 0x22BC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BC50u;
label_22bc50:
    // 0x22bc50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22BC50u;
    {
        const bool branch_taken_0x22bc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC50u;
        // 0x22bc54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bc50) {
            ctx->pc = 0x22BC5Cu;
            goto label_22bc5c;
        }
    }
    ctx->pc = 0x22BC58u;
label_22bc58:
    // 0x22bc58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22bc58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22bc5c:
    // 0x22bc5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22bc5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22bc60: 0x3e00008  jr          $ra
    ctx->pc = 0x22BC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BC60u;
        // 0x22bc64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BC68u;
}
