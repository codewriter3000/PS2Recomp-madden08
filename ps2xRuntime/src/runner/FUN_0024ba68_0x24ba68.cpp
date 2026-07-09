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

// Function: FUN_0024ba68
// Address: 0x24ba68 - 0x24bd38
void FUN_0024ba68_0x24ba68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024ba68_0x24ba68");
#endif

    switch (ctx->pc) {
        case 0x24bab0u: goto label_24bab0;
        case 0x24bac0u: goto label_24bac0;
        case 0x24bad0u: goto label_24bad0;
        case 0x24bae0u: goto label_24bae0;
        case 0x24baf0u: goto label_24baf0;
        case 0x24bb00u: goto label_24bb00;
        case 0x24bb10u: goto label_24bb10;
        case 0x24bb2cu: goto label_24bb2c;
        case 0x24bb60u: goto label_24bb60;
        case 0x24bb70u: goto label_24bb70;
        case 0x24bbb4u: goto label_24bbb4;
        case 0x24bbd0u: goto label_24bbd0;
        case 0x24bbf0u: goto label_24bbf0;
        case 0x24bc24u: goto label_24bc24;
        case 0x24bc34u: goto label_24bc34;
        case 0x24bc44u: goto label_24bc44;
        case 0x24bc54u: goto label_24bc54;
        case 0x24bc64u: goto label_24bc64;
        case 0x24bc74u: goto label_24bc74;
        case 0x24bc84u: goto label_24bc84;
        case 0x24bc94u: goto label_24bc94;
        case 0x24bca4u: goto label_24bca4;
        case 0x24bcc0u: goto label_24bcc0;
        case 0x24bcdcu: goto label_24bcdc;
        case 0x24bcfcu: goto label_24bcfc;
        case 0x24bd1cu: goto label_24bd1c;
        default: break;
    }

    ctx->pc = 0x24ba68u;

    // 0x24ba68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ba68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24ba6c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x24ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x24ba70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24ba70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24ba74: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x24ba74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24ba78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24ba78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24ba7c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x24ba7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ba80: 0x2c620024  sltiu       $v0, $v1, 0x24
    ctx->pc = 0x24ba80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x24ba84: 0x104000a5  beqz        $v0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x24BA84u;
    {
        const bool branch_taken_0x24ba84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA84u;
        // 0x24ba88: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ba84) {
            ctx->pc = 0x24BD1Cu;
            goto label_24bd1c;
        }
    }
    ctx->pc = 0x24BA8Cu;
    // 0x24ba8c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24ba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24ba90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24ba90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24ba94: 0x244214a0  addiu       $v0, $v0, 0x14A0
    ctx->pc = 0x24ba94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5280));
    // 0x24ba98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24ba98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24ba9c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24ba9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24baa0: 0x800008  jr          $a0
    ctx->pc = 0x24BAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24BAA8u: goto label_24baa8;
            case 0x24BAB8u: goto label_24bab8;
            case 0x24BAC8u: goto label_24bac8;
            case 0x24BAD8u: goto label_24bad8;
            case 0x24BAE8u: goto label_24bae8;
            case 0x24BAF8u: goto label_24baf8;
            case 0x24BB08u: goto label_24bb08;
            case 0x24BB18u: goto label_24bb18;
            case 0x24BB34u: goto label_24bb34;
            case 0x24BB40u: goto label_24bb40;
            case 0x24BB4Cu: goto label_24bb4c;
            case 0x24BB68u: goto label_24bb68;
            case 0x24BB78u: goto label_24bb78;
            case 0x24BB84u: goto label_24bb84;
            case 0x24BB90u: goto label_24bb90;
            case 0x24BB9Cu: goto label_24bb9c;
            case 0x24BBBCu: goto label_24bbbc;
            case 0x24BBD8u: goto label_24bbd8;
            case 0x24BBF8u: goto label_24bbf8;
            case 0x24BC04u: goto label_24bc04;
            case 0x24BC10u: goto label_24bc10;
            case 0x24BC2Cu: goto label_24bc2c;
            case 0x24BC3Cu: goto label_24bc3c;
            case 0x24BC4Cu: goto label_24bc4c;
            case 0x24BC5Cu: goto label_24bc5c;
            case 0x24BC6Cu: goto label_24bc6c;
            case 0x24BC7Cu: goto label_24bc7c;
            case 0x24BC8Cu: goto label_24bc8c;
            case 0x24BC9Cu: goto label_24bc9c;
            case 0x24BCACu: goto label_24bcac;
            case 0x24BCC8u: goto label_24bcc8;
            case 0x24BCE4u: goto label_24bce4;
            case 0x24BD04u: goto label_24bd04;
            case 0x24BD1Cu: goto label_24bd1c;
            case 0x24BD24u: goto label_24bd24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BAA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24BAA8u;
label_24baa8:
    // 0x24baa8: 0xc09251c  jal         func_249470
    ctx->pc = 0x24BAA8u;
    SET_GPR_U32(ctx, 31, 0x24BAB0u);
    ctx->pc = 0x249470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249470u, 0x24BAA8u, 0x24BAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BAB0u;
label_24bab0:
    // 0x24bab0: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x24BAB0u;
    {
        const bool branch_taken_0x24bab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BAB0u;
        // 0x24bab4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bab0) {
            ctx->pc = 0x24BD28u;
            goto label_24bd28;
        }
    }
    ctx->pc = 0x24BAB8u;
label_24bab8:
    // 0x24bab8: 0xc092572  jal         func_2495C8
    ctx->pc = 0x24BAB8u;
    SET_GPR_U32(ctx, 31, 0x24BAC0u);
    ctx->pc = 0x2495C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2495C8u, 0x24BAB8u, 0x24BAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BAC0u;
label_24bac0:
    // 0x24bac0: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x24BAC0u;
    {
        const bool branch_taken_0x24bac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BAC0u;
        // 0x24bac4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bac0) {
            ctx->pc = 0x24BD28u;
            goto label_24bd28;
        }
    }
    ctx->pc = 0x24BAC8u;
label_24bac8:
    // 0x24bac8: 0xc09258c  jal         func_249630
    ctx->pc = 0x24BAC8u;
    SET_GPR_U32(ctx, 31, 0x24BAD0u);
    ctx->pc = 0x249630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249630u, 0x24BAC8u, 0x24BAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BAD0u;
label_24bad0:
    // 0x24bad0: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x24BAD0u;
    {
        const bool branch_taken_0x24bad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BAD0u;
        // 0x24bad4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bad0) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BAD8u;
label_24bad8:
    // 0x24bad8: 0xc09258e  jal         func_249638
    ctx->pc = 0x24BAD8u;
    SET_GPR_U32(ctx, 31, 0x24BAE0u);
    ctx->pc = 0x249638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249638u, 0x24BAD8u, 0x24BAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BAE0u;
label_24bae0:
    // 0x24bae0: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x24BAE0u;
    {
        const bool branch_taken_0x24bae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BAE0u;
        // 0x24bae4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bae0) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BAE8u;
label_24bae8:
    // 0x24bae8: 0xc092590  jal         func_249640
    ctx->pc = 0x24BAE8u;
    SET_GPR_U32(ctx, 31, 0x24BAF0u);
    ctx->pc = 0x249640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249640u, 0x24BAE8u, 0x24BAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BAF0u;
label_24baf0:
    // 0x24baf0: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x24BAF0u;
    {
        const bool branch_taken_0x24baf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BAF0u;
        // 0x24baf4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24baf0) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BAF8u;
label_24baf8:
    // 0x24baf8: 0xc092592  jal         func_249648
    ctx->pc = 0x24BAF8u;
    SET_GPR_U32(ctx, 31, 0x24BB00u);
    ctx->pc = 0x249648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249648u, 0x24BAF8u, 0x24BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB00u;
label_24bb00:
    // 0x24bb00: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x24BB00u;
    {
        const bool branch_taken_0x24bb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB00u;
        // 0x24bb04: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bb00) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BB08u;
label_24bb08:
    // 0x24bb08: 0xc092594  jal         func_249650
    ctx->pc = 0x24BB08u;
    SET_GPR_U32(ctx, 31, 0x24BB10u);
    ctx->pc = 0x24BB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BB08u;
    // 0x24bb0c: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249650u, 0x24BB08u, 0x24BB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB10u;
label_24bb10:
    // 0x24bb10: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x24BB10u;
    {
        const bool branch_taken_0x24bb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB10u;
        // 0x24bb14: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bb10) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BB18u;
label_24bb18:
    // 0x24bb18: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24bb18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24bb1c: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x24bb1cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24bb20: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x24bb20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24bb24: 0xc0925a6  jal         func_249698
    ctx->pc = 0x24BB24u;
    SET_GPR_U32(ctx, 31, 0x24BB2Cu);
    ctx->pc = 0x24BB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BB24u;
    // 0x24bb28: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249698u, 0x24BB24u, 0x24BB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB2Cu;
label_24bb2c:
    // 0x24bb2c: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x24BB2Cu;
    {
        const bool branch_taken_0x24bb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB2Cu;
        // 0x24bb30: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bb2c) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BB34u;
label_24bb34:
    // 0x24bb34: 0x9782e498  lhu         $v0, -0x1B68($gp)
    ctx->pc = 0x24bb34u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960280)));
    // 0x24bb38: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x24BB38u;
    {
        const bool branch_taken_0x24bb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB38u;
        // 0x24bb3c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bb38) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BB40u;
label_24bb40:
    // 0x24bb40: 0x9782e496  lhu         $v0, -0x1B6A($gp)
    ctx->pc = 0x24bb40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960278)));
    // 0x24bb44: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x24BB44u;
    {
        const bool branch_taken_0x24bb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB44u;
        // 0x24bb48: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bb44) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BB4Cu;
label_24bb4c:
    // 0x24bb4c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24bb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24bb50: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x24bb50u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24bb54: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x24bb54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24bb58: 0xc0925dc  jal         func_249770
    ctx->pc = 0x24BB58u;
    SET_GPR_U32(ctx, 31, 0x24BB60u);
    ctx->pc = 0x24BB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BB58u;
    // 0x24bb5c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249770u, 0x24BB58u, 0x24BB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB60u;
label_24bb60:
    // 0x24bb60: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x24BB60u;
    {
        const bool branch_taken_0x24bb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB60u;
        // 0x24bb64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bb60) {
            ctx->pc = 0x24BD28u;
            goto label_24bd28;
        }
    }
    ctx->pc = 0x24BB68u;
label_24bb68:
    // 0x24bb68: 0xc0925fc  jal         func_2497F0
    ctx->pc = 0x24BB68u;
    SET_GPR_U32(ctx, 31, 0x24BB70u);
    ctx->pc = 0x24BB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BB68u;
    // 0x24bb6c: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2497F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2497F0u, 0x24BB68u, 0x24BB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB70u;
label_24bb70:
    // 0x24bb70: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x24BB70u;
    {
        const bool branch_taken_0x24bb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB70u;
        // 0x24bb74: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bb70) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BB78u;
label_24bb78:
    // 0x24bb78: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24bb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24bb7c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x24BB7Cu;
    {
        const bool branch_taken_0x24bb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB7Cu;
        // 0x24bb80: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bb7c) {
            ctx->pc = 0x24BBA4u;
            goto label_24bba4;
        }
    }
    ctx->pc = 0x24BB84u;
label_24bb84:
    // 0x24bb84: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24bb88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24BB88u;
    {
        const bool branch_taken_0x24bb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB88u;
        // 0x24bb8c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bb88) {
            ctx->pc = 0x24BBA4u;
            goto label_24bba4;
        }
    }
    ctx->pc = 0x24BB90u;
label_24bb90:
    // 0x24bb90: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24bb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24bb94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24BB94u;
    {
        const bool branch_taken_0x24bb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB94u;
        // 0x24bb98: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bb94) {
            ctx->pc = 0x24BBA4u;
            goto label_24bba4;
        }
    }
    ctx->pc = 0x24BB9Cu;
label_24bb9c:
    // 0x24bb9c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24bb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24bba0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24bba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24bba4:
    // 0x24bba4: 0x95050000  lhu         $a1, 0x0($t0)
    ctx->pc = 0x24bba4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24bba8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x24bba8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24bbac: 0xc092618  jal         func_249860
    ctx->pc = 0x24BBACu;
    SET_GPR_U32(ctx, 31, 0x24BBB4u);
    ctx->pc = 0x24BBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BBACu;
    // 0x24bbb0: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249860u, 0x24BBACu, 0x24BBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BBB4u;
label_24bbb4:
    // 0x24bbb4: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x24BBB4u;
    {
        const bool branch_taken_0x24bbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BBB4u;
        // 0x24bbb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bbb4) {
            ctx->pc = 0x24BD28u;
            goto label_24bd28;
        }
    }
    ctx->pc = 0x24BBBCu;
label_24bbbc:
    // 0x24bbbc: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24bbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24bbc0: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x24bbc0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24bbc4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x24bbc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24bbc8: 0xc092754  jal         func_249D50
    ctx->pc = 0x24BBC8u;
    SET_GPR_U32(ctx, 31, 0x24BBD0u);
    ctx->pc = 0x24BBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BBC8u;
    // 0x24bbcc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249D50u, 0x24BBC8u, 0x24BBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BBD0u;
label_24bbd0:
    // 0x24bbd0: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x24BBD0u;
    {
        const bool branch_taken_0x24bbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BBD0u;
        // 0x24bbd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bbd0) {
            ctx->pc = 0x24BD28u;
            goto label_24bd28;
        }
    }
    ctx->pc = 0x24BBD8u;
label_24bbd8:
    // 0x24bbd8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x24bbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x24bbdc: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x24bbdcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24bbe0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x24bbe0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24bbe4: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x24bbe4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24bbe8: 0xc0926b8  jal         func_249AE0
    ctx->pc = 0x24BBE8u;
    SET_GPR_U32(ctx, 31, 0x24BBF0u);
    ctx->pc = 0x24BBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BBE8u;
    // 0x24bbec: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249AE0u, 0x24BBE8u, 0x24BBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BBF0u;
label_24bbf0:
    // 0x24bbf0: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x24BBF0u;
    {
        const bool branch_taken_0x24bbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BBF0u;
        // 0x24bbf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bbf0) {
            ctx->pc = 0x24BD28u;
            goto label_24bd28;
        }
    }
    ctx->pc = 0x24BBF8u;
label_24bbf8:
    // 0x24bbf8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x24bbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24bbfc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24BBFCu;
    {
        const bool branch_taken_0x24bbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BBFCu;
        // 0x24bc00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bbfc) {
            ctx->pc = 0x24BC18u;
            goto label_24bc18;
        }
    }
    ctx->pc = 0x24BC04u;
label_24bc04:
    // 0x24bc04: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24bc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24bc08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24BC08u;
    {
        const bool branch_taken_0x24bc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC08u;
        // 0x24bc0c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc08) {
            ctx->pc = 0x24BC18u;
            goto label_24bc18;
        }
    }
    ctx->pc = 0x24BC10u;
label_24bc10:
    // 0x24bc10: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24bc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24bc14: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24bc14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24bc18:
    // 0x24bc18: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x24bc18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24bc1c: 0xc092666  jal         func_249998
    ctx->pc = 0x24BC1Cu;
    SET_GPR_U32(ctx, 31, 0x24BC24u);
    ctx->pc = 0x24BC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BC1Cu;
    // 0x24bc20: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249998u, 0x24BC1Cu, 0x24BC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC24u;
label_24bc24:
    // 0x24bc24: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x24BC24u;
    {
        const bool branch_taken_0x24bc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC24u;
        // 0x24bc28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc24) {
            ctx->pc = 0x24BD28u;
            goto label_24bd28;
        }
    }
    ctx->pc = 0x24BC2Cu;
label_24bc2c:
    // 0x24bc2c: 0xc09276c  jal         func_249DB0
    ctx->pc = 0x24BC2Cu;
    SET_GPR_U32(ctx, 31, 0x24BC34u);
    ctx->pc = 0x249DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249DB0u, 0x24BC2Cu, 0x24BC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC34u;
label_24bc34:
    // 0x24bc34: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x24BC34u;
    {
        const bool branch_taken_0x24bc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC34u;
        // 0x24bc38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc34) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BC3Cu;
label_24bc3c:
    // 0x24bc3c: 0xc0927b8  jal         func_249EE0
    ctx->pc = 0x24BC3Cu;
    SET_GPR_U32(ctx, 31, 0x24BC44u);
    ctx->pc = 0x24BC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BC3Cu;
    // 0x24bc40: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249EE0u, 0x24BC3Cu, 0x24BC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC44u;
label_24bc44:
    // 0x24bc44: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x24BC44u;
    {
        const bool branch_taken_0x24bc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC44u;
        // 0x24bc48: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc44) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BC4Cu;
label_24bc4c:
    // 0x24bc4c: 0xc092822  jal         func_24A088
    ctx->pc = 0x24BC4Cu;
    SET_GPR_U32(ctx, 31, 0x24BC54u);
    ctx->pc = 0x24BC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BC4Cu;
    // 0x24bc50: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A088u, 0x24BC4Cu, 0x24BC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC54u;
label_24bc54:
    // 0x24bc54: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x24BC54u;
    {
        const bool branch_taken_0x24bc54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC54u;
        // 0x24bc58: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc54) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BC5Cu;
label_24bc5c:
    // 0x24bc5c: 0xc092dd0  jal         func_24B740
    ctx->pc = 0x24BC5Cu;
    SET_GPR_U32(ctx, 31, 0x24BC64u);
    ctx->pc = 0x24B740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B740u, 0x24BC5Cu, 0x24BC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC64u;
label_24bc64:
    // 0x24bc64: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x24BC64u;
    {
        const bool branch_taken_0x24bc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC64u;
        // 0x24bc68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc64) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BC6Cu;
label_24bc6c:
    // 0x24bc6c: 0xc092932  jal         func_24A4C8
    ctx->pc = 0x24BC6Cu;
    SET_GPR_U32(ctx, 31, 0x24BC74u);
    ctx->pc = 0x24A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A4C8u, 0x24BC6Cu, 0x24BC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC74u;
label_24bc74:
    // 0x24bc74: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x24BC74u;
    {
        const bool branch_taken_0x24bc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC74u;
        // 0x24bc78: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc74) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BC7Cu;
label_24bc7c:
    // 0x24bc7c: 0xc092934  jal         func_24A4D0
    ctx->pc = 0x24BC7Cu;
    SET_GPR_U32(ctx, 31, 0x24BC84u);
    ctx->pc = 0x24A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A4D0u, 0x24BC7Cu, 0x24BC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC84u;
label_24bc84:
    // 0x24bc84: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x24BC84u;
    {
        const bool branch_taken_0x24bc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC84u;
        // 0x24bc88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc84) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BC8Cu;
label_24bc8c:
    // 0x24bc8c: 0xc09297e  jal         func_24A5F8
    ctx->pc = 0x24BC8Cu;
    SET_GPR_U32(ctx, 31, 0x24BC94u);
    ctx->pc = 0x24BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BC8Cu;
    // 0x24bc90: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A5F8u, 0x24BC8Cu, 0x24BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC94u;
label_24bc94:
    // 0x24bc94: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x24BC94u;
    {
        const bool branch_taken_0x24bc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC94u;
        // 0x24bc98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc94) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BC9Cu;
label_24bc9c:
    // 0x24bc9c: 0xc092e34  jal         func_24B8D0
    ctx->pc = 0x24BC9Cu;
    SET_GPR_U32(ctx, 31, 0x24BCA4u);
    ctx->pc = 0x24B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B8D0u, 0x24BC9Cu, 0x24BCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BCA4u;
label_24bca4:
    // 0x24bca4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x24BCA4u;
    {
        const bool branch_taken_0x24bca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BCA4u;
        // 0x24bca8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bca4) {
            ctx->pc = 0x24BD24u;
            goto label_24bd24;
        }
    }
    ctx->pc = 0x24BCACu;
label_24bcac:
    // 0x24bcac: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x24bcacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x24bcb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24bcb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bcb4: 0x24844d00  addiu       $a0, $a0, 0x4D00
    ctx->pc = 0x24bcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19712));
    // 0x24bcb8: 0xc0988da  jal         func_262368
    ctx->pc = 0x24BCB8u;
    SET_GPR_U32(ctx, 31, 0x24BCC0u);
    ctx->pc = 0x24BCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BCB8u;
    // 0x24bcbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x24BCB8u, 0x24BCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BCC0u;
label_24bcc0:
    // 0x24bcc0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x24BCC0u;
    {
        const bool branch_taken_0x24bcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BCC0u;
        // 0x24bcc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bcc0) {
            ctx->pc = 0x24BD28u;
            goto label_24bd28;
        }
    }
    ctx->pc = 0x24BCC8u;
label_24bcc8:
    // 0x24bcc8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24bcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24bccc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x24bcccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24bcd0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x24bcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24bcd4: 0xc092d12  jal         func_24B448
    ctx->pc = 0x24BCD4u;
    SET_GPR_U32(ctx, 31, 0x24BCDCu);
    ctx->pc = 0x24BCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BCD4u;
    // 0x24bcd8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B448u, 0x24BCD4u, 0x24BCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BCDCu;
label_24bcdc:
    // 0x24bcdc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x24BCDCu;
    {
        const bool branch_taken_0x24bcdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BCDCu;
        // 0x24bce0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bcdc) {
            ctx->pc = 0x24BD28u;
            goto label_24bd28;
        }
    }
    ctx->pc = 0x24BCE4u;
label_24bce4:
    // 0x24bce4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24bce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24bce8: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x24bce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24bcec: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x24bcecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24bcf0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x24bcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24bcf4: 0xc092b0e  jal         func_24AC38
    ctx->pc = 0x24BCF4u;
    SET_GPR_U32(ctx, 31, 0x24BCFCu);
    ctx->pc = 0x24BCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BCF4u;
    // 0x24bcf8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24AC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24AC38u, 0x24BCF4u, 0x24BCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BCFCu;
label_24bcfc:
    // 0x24bcfc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x24BCFCu;
    {
        const bool branch_taken_0x24bcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BCFCu;
        // 0x24bd00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bcfc) {
            ctx->pc = 0x24BD28u;
            goto label_24bd28;
        }
    }
    ctx->pc = 0x24BD04u;
label_24bd04:
    // 0x24bd04: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24bd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24bd08: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24bd08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24bd0c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x24bd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24bd10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24bd10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd14: 0xc092d50  jal         func_24B540
    ctx->pc = 0x24BD14u;
    SET_GPR_U32(ctx, 31, 0x24BD1Cu);
    ctx->pc = 0x24BD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BD14u;
    // 0x24bd18: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B540u, 0x24BD14u, 0x24BD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BD1Cu;
label_24bd1c:
    // 0x24bd1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24BD1Cu;
    {
        const bool branch_taken_0x24bd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD1Cu;
        // 0x24bd20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bd1c) {
            ctx->pc = 0x24BD28u;
            goto label_24bd28;
        }
    }
    ctx->pc = 0x24BD24u;
label_24bd24:
    // 0x24bd24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24bd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24bd28:
    // 0x24bd28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24bd28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24bd2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24bd2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24bd30: 0x3e00008  jr          $ra
    ctx->pc = 0x24BD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD30u;
        // 0x24bd34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BD30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BD38u;
}
