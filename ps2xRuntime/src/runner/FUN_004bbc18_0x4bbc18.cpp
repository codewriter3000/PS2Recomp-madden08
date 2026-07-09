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

// Function: FUN_004bbc18
// Address: 0x4bbc18 - 0x4bbe18
void FUN_004bbc18_0x4bbc18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bbc18_0x4bbc18");
#endif

    switch (ctx->pc) {
        case 0x4bbc50u: goto label_4bbc50;
        case 0x4bbc60u: goto label_4bbc60;
        case 0x4bbc70u: goto label_4bbc70;
        case 0x4bbc84u: goto label_4bbc84;
        case 0x4bbca0u: goto label_4bbca0;
        case 0x4bbcc0u: goto label_4bbcc0;
        case 0x4bbcdcu: goto label_4bbcdc;
        case 0x4bbcf8u: goto label_4bbcf8;
        case 0x4bbd14u: goto label_4bbd14;
        case 0x4bbd30u: goto label_4bbd30;
        case 0x4bbd4cu: goto label_4bbd4c;
        case 0x4bbd5cu: goto label_4bbd5c;
        case 0x4bbd7cu: goto label_4bbd7c;
        case 0x4bbd8cu: goto label_4bbd8c;
        case 0x4bbdb4u: goto label_4bbdb4;
        case 0x4bbdccu: goto label_4bbdcc;
        case 0x4bbddcu: goto label_4bbddc;
        case 0x4bbdecu: goto label_4bbdec;
        case 0x4bbdf8u: goto label_4bbdf8;
        default: break;
    }

    ctx->pc = 0x4bbc18u;

    // 0x4bbc18: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4bbc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4bbc1c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4bbc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4bbc20: 0x8c636a44  lw          $v1, 0x6A44($v1)
    ctx->pc = 0x4bbc20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906A44u));
    // 0x4bbc24: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4bbc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4bbc28: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4bbc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4bbc2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bbc2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbc30: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4bbc30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4bbc34: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4bbc34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4bbc38: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4bbc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4bbc3c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4bbc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4bbc40: 0x14510012  bne         $v0, $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BBC40u;
    {
        const bool branch_taken_0x4bbc40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4BBC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBC40u;
        // 0x4bbc44: 0x26330150  addiu       $s3, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbc40) {
            ctx->pc = 0x4BBC8Cu;
            goto label_4bbc8c;
        }
    }
    ctx->pc = 0x4BBC48u;
    // 0x4bbc48: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4BBC48u;
    SET_GPR_U32(ctx, 31, 0x4BBC50u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4BBC48u, 0x4BBC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBC50u;
label_4bbc50:
    // 0x4bbc50: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4BBC50u;
    {
        const bool branch_taken_0x4bbc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bbc50) {
            ctx->pc = 0x4BBC54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BBC50u;
            // 0x4bbc54: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BBC90u;
            goto label_4bbc90;
        }
    }
    ctx->pc = 0x4BBC58u;
    // 0x4bbc58: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4BBC58u;
    SET_GPR_U32(ctx, 31, 0x4BBC60u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4BBC58u, 0x4BBC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBC60u;
label_4bbc60:
    // 0x4bbc60: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x4bbc60u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4bbc64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4bbc64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbc68: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x4BBC68u;
    SET_GPR_U32(ctx, 31, 0x4BBC70u);
    ctx->pc = 0x4BBC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBC68u;
    // 0x4bbc6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x4BBC68u, 0x4BBC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBC70u;
label_4bbc70:
    // 0x4bbc70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4bbc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bbc74: 0x10430061  beq         $v0, $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x4BBC74u;
    {
        const bool branch_taken_0x4bbc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BBC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBC74u;
        // 0x4bbc78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbc74) {
            ctx->pc = 0x4BBDFCu;
            goto label_4bbdfc;
        }
    }
    ctx->pc = 0x4BBC7Cu;
    // 0x4bbc7c: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4BBC7Cu;
    SET_GPR_U32(ctx, 31, 0x4BBC84u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4BBC7Cu, 0x4BBC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBC84u;
label_4bbc84:
    // 0x4bbc84: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x4BBC84u;
    {
        const bool branch_taken_0x4bbc84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BBC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBC84u;
        // 0x4bbc88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbc84) {
            ctx->pc = 0x4BBDFCu;
            goto label_4bbdfc;
        }
    }
    ctx->pc = 0x4BBC8Cu;
label_4bbc8c:
    // 0x4bbc8c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bbc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4bbc90:
    // 0x4bbc90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bbc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbc94: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x4bbc94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x4bbc98: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BBC98u;
    SET_GPR_U32(ctx, 31, 0x4BBCA0u);
    ctx->pc = 0x4BBC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBC98u;
    // 0x4bbc9c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BBC98u, 0x4BBCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBCA0u;
label_4bbca0:
    // 0x4bbca0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4bbca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbca4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4bbca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bbca8: 0x16420046  bne         $s2, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x4BBCA8u;
    {
        const bool branch_taken_0x4bbca8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BBCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBCA8u;
        // 0x4bbcac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbca8) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBCB0u;
    // 0x4bbcb0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bbcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bbcb4: 0x24060062  addiu       $a2, $zero, 0x62
    ctx->pc = 0x4bbcb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x4bbcb8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BBCB8u;
    SET_GPR_U32(ctx, 31, 0x4BBCC0u);
    ctx->pc = 0x4BBCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBCB8u;
    // 0x4bbcbc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BBCB8u, 0x4BBCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBCC0u;
label_4bbcc0:
    // 0x4bbcc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bbcc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbcc4: 0x1612003f  bne         $s0, $s2, . + 4 + (0x3F << 2)
    ctx->pc = 0x4BBCC4u;
    {
        const bool branch_taken_0x4bbcc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x4BBCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBCC4u;
        // 0x4bbcc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbcc4) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBCCCu;
    // 0x4bbccc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bbcccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bbcd0: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x4bbcd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x4bbcd4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BBCD4u;
    SET_GPR_U32(ctx, 31, 0x4BBCDCu);
    ctx->pc = 0x4BBCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBCD4u;
    // 0x4bbcd8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BBCD4u, 0x4BBCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBCDCu;
label_4bbcdc:
    // 0x4bbcdc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4bbcdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbce0: 0x16500038  bne         $s2, $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x4BBCE0u;
    {
        const bool branch_taken_0x4bbce0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x4BBCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBCE0u;
        // 0x4bbce4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbce0) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBCE8u;
    // 0x4bbce8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bbce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bbcec: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x4bbcecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4bbcf0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BBCF0u;
    SET_GPR_U32(ctx, 31, 0x4BBCF8u);
    ctx->pc = 0x4BBCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBCF0u;
    // 0x4bbcf4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BBCF0u, 0x4BBCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBCF8u;
label_4bbcf8:
    // 0x4bbcf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bbcf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbcfc: 0x16120031  bne         $s0, $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x4BBCFCu;
    {
        const bool branch_taken_0x4bbcfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x4BBD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBCFCu;
        // 0x4bbd00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbcfc) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBD04u;
    // 0x4bbd04: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bbd04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bbd08: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x4bbd08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x4bbd0c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BBD0Cu;
    SET_GPR_U32(ctx, 31, 0x4BBD14u);
    ctx->pc = 0x4BBD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBD0Cu;
    // 0x4bbd10: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BBD0Cu, 0x4BBD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBD14u;
label_4bbd14:
    // 0x4bbd14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4bbd14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbd18: 0x1650002a  bne         $s2, $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4BBD18u;
    {
        const bool branch_taken_0x4bbd18 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x4BBD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBD18u;
        // 0x4bbd1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbd18) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBD20u;
    // 0x4bbd20: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bbd20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bbd24: 0x24060043  addiu       $a2, $zero, 0x43
    ctx->pc = 0x4bbd24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x4bbd28: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BBD28u;
    SET_GPR_U32(ctx, 31, 0x4BBD30u);
    ctx->pc = 0x4BBD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBD28u;
    // 0x4bbd2c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BBD28u, 0x4BBD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBD30u;
label_4bbd30:
    // 0x4bbd30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bbd30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbd34: 0x16120023  bne         $s0, $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x4BBD34u;
    {
        const bool branch_taken_0x4bbd34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x4BBD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBD34u;
        // 0x4bbd38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbd34) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBD3Cu;
    // 0x4bbd3c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bbd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bbd40: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x4bbd40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x4bbd44: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BBD44u;
    SET_GPR_U32(ctx, 31, 0x4BBD4Cu);
    ctx->pc = 0x4BBD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBD44u;
    // 0x4bbd48: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BBD44u, 0x4BBD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBD4Cu;
label_4bbd4c:
    // 0x4bbd4c: 0x1450001d  bne         $v0, $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4BBD4Cu;
    {
        const bool branch_taken_0x4bbd4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4bbd4c) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBD54u;
    // 0x4bbd54: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BBD54u;
    SET_GPR_U32(ctx, 31, 0x4BBD5Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BBD54u, 0x4BBD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBD5Cu;
label_4bbd5c:
    // 0x4bbd5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4bbd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bbd60: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4BBD60u;
    {
        const bool branch_taken_0x4bbd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4bbd60) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBD68u;
    // 0x4bbd68: 0x92620004  lbu         $v0, 0x4($s3)
    ctx->pc = 0x4bbd68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4bbd6c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4BBD6Cu;
    {
        const bool branch_taken_0x4bbd6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bbd6c) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBD74u;
    // 0x4bbd74: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4BBD74u;
    SET_GPR_U32(ctx, 31, 0x4BBD7Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4BBD74u, 0x4BBD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBD7Cu;
label_4bbd7c:
    // 0x4bbd7c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BBD7Cu;
    {
        const bool branch_taken_0x4bbd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bbd7c) {
            ctx->pc = 0x4BBD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BBD7Cu;
            // 0x4bbd80: 0x92230b30  lbu         $v1, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BBD94u;
            goto label_4bbd94;
        }
    }
    ctx->pc = 0x4BBD84u;
    // 0x4bbd84: 0xc151b24  jal         func_546C90
    ctx->pc = 0x4BBD84u;
    SET_GPR_U32(ctx, 31, 0x4BBD8Cu);
    ctx->pc = 0x4BBD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBD84u;
    // 0x4bbd88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546C90u, 0x4BBD84u, 0x4BBD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBD8Cu;
label_4bbd8c:
    // 0x4bbd8c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4BBD8Cu;
    {
        const bool branch_taken_0x4bbd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bbd8c) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBD94u;
label_4bbd94:
    // 0x4bbd94: 0x2462ffed  addiu       $v0, $v1, -0x13
    ctx->pc = 0x4bbd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967277));
    // 0x4bbd98: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4bbd98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4bbd9c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BBD9Cu;
    {
        const bool branch_taken_0x4bbd9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BBDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBD9Cu;
        // 0x4bbda0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbd9c) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBDA4u;
    // 0x4bbda4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BBDA4u;
    {
        const bool branch_taken_0x4bbda4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bbda4) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBDACu;
    // 0x4bbdac: 0xc151eb8  jal         func_547AE0
    ctx->pc = 0x4BBDACu;
    SET_GPR_U32(ctx, 31, 0x4BBDB4u);
    ctx->pc = 0x4BBDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBDACu;
    // 0x4bbdb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547AE0u, 0x4BBDACu, 0x4BBDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBDB4u;
label_4bbdb4:
    // 0x4bbdb4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4bbdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4bbdb8: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x4bbdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x4bbdbc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4bbdbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4bbdc0: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4bbdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
label_4bbdc4:
    // 0x4bbdc4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4BBDC4u;
    SET_GPR_U32(ctx, 31, 0x4BBDCCu);
    ctx->pc = 0x4BBDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBDC4u;
    // 0x4bbdc8: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4BBDC4u, 0x4BBDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBDCCu;
label_4bbdcc:
    // 0x4bbdcc: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4BBDCCu;
    {
        const bool branch_taken_0x4bbdcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BBDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBDCCu;
        // 0x4bbdd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbdcc) {
            ctx->pc = 0x4BBDFCu;
            goto label_4bbdfc;
        }
    }
    ctx->pc = 0x4BBDD4u;
    // 0x4bbdd4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4BBDD4u;
    SET_GPR_U32(ctx, 31, 0x4BBDDCu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4BBDD4u, 0x4BBDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBDDCu;
label_4bbddc:
    // 0x4bbddc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BBDDCu;
    {
        const bool branch_taken_0x4bbddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BBDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBDDCu;
        // 0x4bbde0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbddc) {
            ctx->pc = 0x4BBDF8u;
            goto label_4bbdf8;
        }
    }
    ctx->pc = 0x4BBDE4u;
    // 0x4bbde4: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4BBDE4u;
    SET_GPR_U32(ctx, 31, 0x4BBDECu);
    ctx->pc = 0x4BBDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBDE4u;
    // 0x4bbde8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4BBDE4u, 0x4BBDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBDECu;
label_4bbdec:
    // 0x4bbdec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bbdecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbdf0: 0xc15203c  jal         func_5480F0
    ctx->pc = 0x4BBDF0u;
    SET_GPR_U32(ctx, 31, 0x4BBDF8u);
    ctx->pc = 0x4BBDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBDF0u;
    // 0x4bbdf4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5480F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5480F0u, 0x4BBDF0u, 0x4BBDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBDF8u;
label_4bbdf8:
    // 0x4bbdf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bbdf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bbdfc:
    // 0x4bbdfc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4bbdfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4bbe00: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4bbe00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4bbe04: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4bbe04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4bbe08: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4bbe08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4bbe0c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4bbe0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4bbe10: 0x3e00008  jr          $ra
    ctx->pc = 0x4BBE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BBE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBE10u;
        // 0x4bbe14: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BBE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BBE18u;
}
