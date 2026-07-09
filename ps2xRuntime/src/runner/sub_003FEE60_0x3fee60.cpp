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

// Function: sub_003FEE60
// Address: 0x3fee60 - 0x3ff2d8
void sub_003FEE60_0x3fee60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FEE60_0x3fee60");
#endif

    switch (ctx->pc) {
        case 0x3feec4u: goto label_3feec4;
        case 0x3feee0u: goto label_3feee0;
        case 0x3feef8u: goto label_3feef8;
        case 0x3fef34u: goto label_3fef34;
        case 0x3fef50u: goto label_3fef50;
        case 0x3fef60u: goto label_3fef60;
        case 0x3fef74u: goto label_3fef74;
        case 0x3fefb4u: goto label_3fefb4;
        case 0x3fefd4u: goto label_3fefd4;
        case 0x3fefe8u: goto label_3fefe8;
        case 0x3ff000u: goto label_3ff000;
        case 0x3ff01cu: goto label_3ff01c;
        case 0x3ff044u: goto label_3ff044;
        case 0x3ff058u: goto label_3ff058;
        case 0x3ff080u: goto label_3ff080;
        case 0x3ff094u: goto label_3ff094;
        case 0x3ff0acu: goto label_3ff0ac;
        case 0x3ff0ccu: goto label_3ff0cc;
        case 0x3ff0ecu: goto label_3ff0ec;
        case 0x3ff110u: goto label_3ff110;
        case 0x3ff144u: goto label_3ff144;
        case 0x3ff160u: goto label_3ff160;
        case 0x3ff17cu: goto label_3ff17c;
        case 0x3ff184u: goto label_3ff184;
        case 0x3ff1a0u: goto label_3ff1a0;
        case 0x3ff1bcu: goto label_3ff1bc;
        case 0x3ff1c8u: goto label_3ff1c8;
        case 0x3ff214u: goto label_3ff214;
        case 0x3ff234u: goto label_3ff234;
        case 0x3ff248u: goto label_3ff248;
        case 0x3ff25cu: goto label_3ff25c;
        case 0x3ff2a0u: goto label_3ff2a0;
        case 0x3ff2a8u: goto label_3ff2a8;
        case 0x3ff2c4u: goto label_3ff2c4;
        default: break;
    }

    ctx->pc = 0x3fee60u;

label_3fee60:
    // 0x3fee60: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x3fee60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x3fee64: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x3fee64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x3fee68: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x3fee68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x3fee6c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3fee6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fee70: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x3fee70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x3fee74: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x3fee74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x3fee78: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x3fee78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x3fee7c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x3fee7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x3fee80: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3fee80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3fee84: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x3fee84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3fee88: 0x104000d1  beqz        $v0, . + 4 + (0xD1 << 2)
    ctx->pc = 0x3FEE88u;
    {
        const bool branch_taken_0x3fee88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FEE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEE88u;
        // 0x3fee8c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fee88) {
            ctx->pc = 0x3FF1D0u;
            goto label_3ff1d0;
        }
    }
    ctx->pc = 0x3FEE90u;
    // 0x3fee90: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3fee90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3fee94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3fee94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3fee98: 0x244228c0  addiu       $v0, $v0, 0x28C0
    ctx->pc = 0x3fee98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10432));
    // 0x3fee9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3fee9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3feea0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3feea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3feea4: 0x800008  jr          $a0
    ctx->pc = 0x3FEEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3FEEACu: goto label_3feeac;
            case 0x3FEF7Cu: goto label_3fef7c;
            case 0x3FEFDCu: goto label_3fefdc;
            case 0x3FF024u: goto label_3ff024;
            case 0x3FF130u: goto label_3ff130;
            case 0x3FF14Cu: goto label_3ff14c;
            case 0x3FF168u: goto label_3ff168;
            case 0x3FF1A8u: goto label_3ff1a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FEEA4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3FEEACu;
label_3feeac:
    // 0x3feeac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3feeacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3feeb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3feeb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3feeb4: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3feeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x3feeb8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3feeb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3feebc: 0xc0ffaea  jal         func_3FEBA8
    ctx->pc = 0x3FEEBCu;
    SET_GPR_U32(ctx, 31, 0x3FEEC4u);
    ctx->pc = 0x3FEEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEEBCu;
    // 0x3feec0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FEBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FEBA8u, 0x3FEEBCu, 0x3FEEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEEC4u;
label_3feec4:
    // 0x3feec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3feec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3feec8: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3FEEC8u;
    {
        const bool branch_taken_0x3feec8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3feec8) {
            ctx->pc = 0x3FEECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FEEC8u;
            // 0x3feecc: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FEEE8u;
            goto label_3feee8;
        }
    }
    ctx->pc = 0x3FEED0u;
    // 0x3feed0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3feed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3feed4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3feed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3feed8: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3FEED8u;
    SET_GPR_U32(ctx, 31, 0x3FEEE0u);
    ctx->pc = 0x3FEEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEED8u;
    // 0x3feedc: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3FEED8u, 0x3FEEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEEE0u;
label_3feee0:
    // 0x3feee0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x3FEEE0u;
    {
        const bool branch_taken_0x3feee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FEEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEEE0u;
        // 0x3feee4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3feee0) {
            ctx->pc = 0x3FEF60u;
            goto label_3fef60;
        }
    }
    ctx->pc = 0x3FEEE8u;
label_3feee8:
    // 0x3feee8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x3feee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3feeec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3feeecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3feef0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FEEF0u;
    SET_GPR_U32(ctx, 31, 0x3FEEF8u);
    ctx->pc = 0x3FEEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEEF0u;
    // 0x3feef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FEEF0u, 0x3FEEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEEF8u;
label_3feef8:
    // 0x3feef8: 0x8e48000c  lw          $t0, 0xC($s2)
    ctx->pc = 0x3feef8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3feefc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3feefcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fef00: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x3fef00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3fef04: 0x24c628a8  addiu       $a2, $a2, 0x28A8
    ctx->pc = 0x3fef04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10408));
    // 0x3fef08: 0x310b00ff  andi        $t3, $t0, 0xFF
    ctx->pc = 0x3fef08u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x3fef0c: 0x84c02  srl         $t1, $t0, 16
    ctx->pc = 0x3fef0cu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x3fef10: 0x85202  srl         $t2, $t0, 8
    ctx->pc = 0x3fef10u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 8), 8));
    // 0x3fef14: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x3fef14u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x3fef18: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x3fef18u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x3fef1c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3fef1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3fef20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fef20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fef24: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x3fef24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3fef28: 0x2667042c  addiu       $a3, $s3, 0x42C
    ctx->pc = 0x3fef28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 1068));
    // 0x3fef2c: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3FEF2Cu;
    SET_GPR_U32(ctx, 31, 0x3FEF34u);
    ctx->pc = 0x3FEF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEF2Cu;
    // 0x3fef30: 0x84602  srl         $t0, $t0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 8), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3FEF2Cu, 0x3FEF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEF34u;
label_3fef34:
    // 0x3fef34: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x3fef34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3fef38: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3fef38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
    // 0x3fef3c: 0x8e460018  lw          $a2, 0x18($s2)
    ctx->pc = 0x3fef3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x3fef40: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3fef40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x3fef44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fef44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fef48: 0xc0fe524  jal         func_3F9490
    ctx->pc = 0x3FEF48u;
    SET_GPR_U32(ctx, 31, 0x3FEF50u);
    ctx->pc = 0x3FEF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEF48u;
    // 0x3fef4c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9490u, 0x3FEF48u, 0x3FEF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEF50u;
label_3fef50:
    // 0x3fef50: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x3fef50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3fef54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fef54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fef58: 0xc0fe3d6  jal         func_3F8F58
    ctx->pc = 0x3FEF58u;
    SET_GPR_U32(ctx, 31, 0x3FEF60u);
    ctx->pc = 0x3FEF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEF58u;
    // 0x3fef5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8F58u, 0x3FEF58u, 0x3FEF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEF60u;
label_3fef60:
    // 0x3fef60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3fef60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fef64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3fef64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fef68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fef68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fef6c: 0xc0ff91c  jal         func_3FE470
    ctx->pc = 0x3FEF6Cu;
    SET_GPR_U32(ctx, 31, 0x3FEF74u);
    ctx->pc = 0x3FEF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEF6Cu;
    // 0x3fef70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE470u, 0x3FEF6Cu, 0x3FEF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEF74u;
label_3fef74:
    // 0x3fef74: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x3FEF74u;
    {
        const bool branch_taken_0x3fef74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FEF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEF74u;
        // 0x3fef78: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fef74) {
            ctx->pc = 0x3FF1DCu;
            goto label_3ff1dc;
        }
    }
    ctx->pc = 0x3FEF7Cu;
label_3fef7c:
    // 0x3fef7c: 0x9642001e  lhu         $v0, 0x1E($s2)
    ctx->pc = 0x3fef7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 30)));
    // 0x3fef80: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3fef80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3fef84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FEF84u;
    {
        const bool branch_taken_0x3fef84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEF84u;
        // 0x3fef88: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fef84) {
            ctx->pc = 0x3FEF9Cu;
            goto label_3fef9c;
        }
    }
    ctx->pc = 0x3FEF8Cu;
    // 0x3fef8c: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x3fef8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x3fef90: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3fef90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x3fef94: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x3FEF94u;
    {
        const bool branch_taken_0x3fef94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FEF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEF94u;
        // 0x3fef98: 0xae430014  sw          $v1, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fef94) {
            ctx->pc = 0x3FF1D8u;
            goto label_3ff1d8;
        }
    }
    ctx->pc = 0x3FEF9Cu;
label_3fef9c:
    // 0x3fef9c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x3fef9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3fefa0: 0x3c05626f  lui         $a1, 0x626F
    ctx->pc = 0x3fefa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25199 << 16));
    // 0x3fefa4: 0x34a56479  ori         $a1, $a1, 0x6479
    ctx->pc = 0x3fefa4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25721);
    // 0x3fefa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fefa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fefac: 0xc0fe560  jal         func_3F9580
    ctx->pc = 0x3FEFACu;
    SET_GPR_U32(ctx, 31, 0x3FEFB4u);
    ctx->pc = 0x3FEFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEFACu;
    // 0x3fefb0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x3FEFACu, 0x3FEFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEFB4u;
label_3fefb4:
    // 0x3fefb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3fefb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fefb8: 0x6200003  bltz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FEFB8u;
    {
        const bool branch_taken_0x3fefb8 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x3FEFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEFB8u;
        // 0x3fefbc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fefb8) {
            ctx->pc = 0x3FEFC8u;
            goto label_3fefc8;
        }
    }
    ctx->pc = 0x3FEFC0u;
    // 0x3fefc0: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x3FEFC0u;
    {
        const bool branch_taken_0x3fefc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FEFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEFC0u;
        // 0x3fefc4: 0xae510014  sw          $s1, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fefc0) {
            ctx->pc = 0x3FF1D4u;
            goto label_3ff1d4;
        }
    }
    ctx->pc = 0x3FEFC8u;
label_3fefc8:
    // 0x3fefc8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3fefc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fefcc: 0xc0ffb1c  jal         func_3FEC70
    ctx->pc = 0x3FEFCCu;
    SET_GPR_U32(ctx, 31, 0x3FEFD4u);
    ctx->pc = 0x3FEFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEFCCu;
    // 0x3fefd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FEC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FEC70u, 0x3FEFCCu, 0x3FEFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEFD4u;
label_3fefd4:
    // 0x3fefd4: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x3FEFD4u;
    {
        const bool branch_taken_0x3fefd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FEFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEFD4u;
        // 0x3fefd8: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fefd4) {
            ctx->pc = 0x3FF1DCu;
            goto label_3ff1dc;
        }
    }
    ctx->pc = 0x3FEFDCu;
label_3fefdc:
    // 0x3fefdc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3fefdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fefe0: 0xc0ffb1c  jal         func_3FEC70
    ctx->pc = 0x3FEFE0u;
    SET_GPR_U32(ctx, 31, 0x3FEFE8u);
    ctx->pc = 0x3FEFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEFE0u;
    // 0x3fefe4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FEC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FEC70u, 0x3FEFE0u, 0x3FEFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEFE8u;
label_3fefe8:
    // 0x3fefe8: 0x440007b  bltz        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x3FEFE8u;
    {
        const bool branch_taken_0x3fefe8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3FEFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEFE8u;
        // 0x3fefec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fefe8) {
            ctx->pc = 0x3FF1D8u;
            goto label_3ff1d8;
        }
    }
    ctx->pc = 0x3FEFF0u;
    // 0x3feff0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3feff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3feff4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3feff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3feff8: 0xc0ff91c  jal         func_3FE470
    ctx->pc = 0x3FEFF8u;
    SET_GPR_U32(ctx, 31, 0x3FF000u);
    ctx->pc = 0x3FEFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEFF8u;
    // 0x3feffc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE470u, 0x3FEFF8u, 0x3FF000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF000u;
label_3ff000:
    // 0x3ff000: 0x9642001e  lhu         $v0, 0x1E($s2)
    ctx->pc = 0x3ff000u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 30)));
    // 0x3ff004: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3ff004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3ff008: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x3FF008u;
    {
        const bool branch_taken_0x3ff008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF008u;
        // 0x3ff00c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff008) {
            ctx->pc = 0x3FF1D4u;
            goto label_3ff1d4;
        }
    }
    ctx->pc = 0x3FF010u;
    // 0x3ff010: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ff010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff014: 0xc0ffa70  jal         func_3FE9C0
    ctx->pc = 0x3FF014u;
    SET_GPR_U32(ctx, 31, 0x3FF01Cu);
    ctx->pc = 0x3FF018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF014u;
    // 0x3ff018: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE9C0u, 0x3FF014u, 0x3FF01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF01Cu;
label_3ff01c:
    // 0x3ff01c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x3FF01Cu;
    {
        const bool branch_taken_0x3ff01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF01Cu;
        // 0x3ff020: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff01c) {
            ctx->pc = 0x3FF1D4u;
            goto label_3ff1d4;
        }
    }
    ctx->pc = 0x3FF024u;
label_3ff024:
    // 0x3ff024: 0x9642001e  lhu         $v0, 0x1E($s2)
    ctx->pc = 0x3ff024u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 30)));
    // 0x3ff028: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3ff028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3ff02c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3FF02Cu;
    {
        const bool branch_taken_0x3ff02c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF02Cu;
        // 0x3ff030: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff02c) {
            ctx->pc = 0x3FF04Cu;
            goto label_3ff04c;
        }
    }
    ctx->pc = 0x3FF034u;
    // 0x3ff034: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x3ff034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x3ff038: 0x8e470024  lw          $a3, 0x24($s2)
    ctx->pc = 0x3ff038u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x3ff03c: 0xc0ff91c  jal         func_3FE470
    ctx->pc = 0x3FF03Cu;
    SET_GPR_U32(ctx, 31, 0x3FF044u);
    ctx->pc = 0x3FF040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF03Cu;
    // 0x3ff040: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE470u, 0x3FF03Cu, 0x3FF044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF044u;
label_3ff044:
    // 0x3ff044: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x3FF044u;
    {
        const bool branch_taken_0x3ff044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF044u;
        // 0x3ff048: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff044) {
            ctx->pc = 0x3FF1D4u;
            goto label_3ff1d4;
        }
    }
    ctx->pc = 0x3FF04Cu;
label_3ff04c:
    // 0x3ff04c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3FF04Cu;
    {
        const bool branch_taken_0x3ff04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF04Cu;
        // 0x3ff050: 0x2674002c  addiu       $s4, $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff04c) {
            ctx->pc = 0x3FF0B8u;
            goto label_3ff0b8;
        }
    }
    ctx->pc = 0x3FF054u;
    // 0x3ff054: 0x0  nop
    ctx->pc = 0x3ff054u;
    // NOP
label_3ff058:
    // 0x3ff058: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3ff058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3ff05c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3FF05Cu;
    {
        const bool branch_taken_0x3ff05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF05Cu;
        // 0x3ff060: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff05c) {
            ctx->pc = 0x3FF09Cu;
            goto label_3ff09c;
        }
    }
    ctx->pc = 0x3FF064u;
    // 0x3ff064: 0x8e500020  lw          $s0, 0x20($s2)
    ctx->pc = 0x3ff064u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x3ff068: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x3ff068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x3ff06c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ff06cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff070: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3ff070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff074: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3ff074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff078: 0xc0ffad2  jal         func_3FEB48
    ctx->pc = 0x3FF078u;
    SET_GPR_U32(ctx, 31, 0x3FF080u);
    ctx->pc = 0x3FF07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF078u;
    // 0x3ff07c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FEB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FEB48u, 0x3FF078u, 0x3FF080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF080u;
label_3ff080:
    // 0x3ff080: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ff080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff084: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ff084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff088: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ff088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff08c: 0xc0ff91c  jal         func_3FE470
    ctx->pc = 0x3FF08Cu;
    SET_GPR_U32(ctx, 31, 0x3FF094u);
    ctx->pc = 0x3FF090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF08Cu;
    // 0x3ff090: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE470u, 0x3FF08Cu, 0x3FF094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF094u;
label_3ff094:
    // 0x3ff094: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3FF094u;
    {
        const bool branch_taken_0x3ff094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF094u;
        // 0x3ff098: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff094) {
            ctx->pc = 0x3FF0B0u;
            goto label_3ff0b0;
        }
    }
    ctx->pc = 0x3FF09Cu;
label_3ff09c:
    // 0x3ff09c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ff09cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff0a0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3ff0a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff0a4: 0xc0ff91c  jal         func_3FE470
    ctx->pc = 0x3FF0A4u;
    SET_GPR_U32(ctx, 31, 0x3FF0ACu);
    ctx->pc = 0x3FF0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF0A4u;
    // 0x3ff0a8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE470u, 0x3FF0A4u, 0x3FF0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF0ACu;
label_3ff0ac:
    // 0x3ff0ac: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x3ff0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_3ff0b0:
    // 0x3ff0b0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x3ff0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x3ff0b4: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x3ff0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
label_3ff0b8:
    // 0x3ff0b8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x3ff0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3ff0bc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3ff0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff0c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3ff0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ff0c4: 0xc0fe402  jal         func_3F9008
    ctx->pc = 0x3FF0C4u;
    SET_GPR_U32(ctx, 31, 0x3FF0CCu);
    ctx->pc = 0x3FF0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF0C4u;
    // 0x3ff0c8: 0x24070400  addiu       $a3, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9008u, 0x3FF0C4u, 0x3FF0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF0CCu;
label_3ff0cc:
    // 0x3ff0cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ff0ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff0d0: 0x5e20ffe1  bgtzl       $s1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x3FF0D0u;
    {
        const bool branch_taken_0x3ff0d0 = (GPR_S32(ctx, 17) > 0);
        if (branch_taken_0x3ff0d0) {
            ctx->pc = 0x3FF0D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF0D0u;
            // 0x3ff0d4: 0x9642001e  lhu         $v0, 0x1E($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 30)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ff058;
        }
    }
    ctx->pc = 0x3FF0D8u;
    // 0x3ff0d8: 0x6210008  bgez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FF0D8u;
    {
        const bool branch_taken_0x3ff0d8 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x3FF0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF0D8u;
        // 0x3ff0dc: 0x3c05646f  lui         $a1, 0x646F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25711 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff0d8) {
            ctx->pc = 0x3FF0FCu;
            goto label_3ff0fc;
        }
    }
    ctx->pc = 0x3FF0E0u;
    // 0x3ff0e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ff0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff0e4: 0xc0ffb1c  jal         func_3FEC70
    ctx->pc = 0x3FF0E4u;
    SET_GPR_U32(ctx, 31, 0x3FF0ECu);
    ctx->pc = 0x3FF0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF0E4u;
    // 0x3ff0e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FEC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FEC70u, 0x3FF0E4u, 0x3FF0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF0ECu;
label_3ff0ec:
    // 0x3ff0ec: 0x1840003a  blez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x3FF0ECu;
    {
        const bool branch_taken_0x3ff0ec = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3FF0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF0ECu;
        // 0x3ff0f0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff0ec) {
            ctx->pc = 0x3FF1D8u;
            goto label_3ff1d8;
        }
    }
    ctx->pc = 0x3FF0F4u;
    // 0x3ff0f4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x3FF0F4u;
    {
        const bool branch_taken_0x3ff0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF0F4u;
        // 0x3ff0f8: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff0f4) {
            ctx->pc = 0x3FF1D8u;
            goto label_3ff1d8;
        }
    }
    ctx->pc = 0x3FF0FCu;
label_3ff0fc:
    // 0x3ff0fc: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x3ff0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3ff100: 0x34a56e65  ori         $a1, $a1, 0x6E65
    ctx->pc = 0x3ff100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28261);
    // 0x3ff104: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ff104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff108: 0xc0fe560  jal         func_3F9580
    ctx->pc = 0x3FF108u;
    SET_GPR_U32(ctx, 31, 0x3FF110u);
    ctx->pc = 0x3FF10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF108u;
    // 0x3ff10c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x3FF108u, 0x3FF110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF110u;
label_3ff110:
    // 0x3ff110: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x3FF110u;
    {
        const bool branch_taken_0x3ff110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF110u;
        // 0x3ff114: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff110) {
            ctx->pc = 0x3FF1DCu;
            goto label_3ff1dc;
        }
    }
    ctx->pc = 0x3FF118u;
    // 0x3ff118: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x3ff118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x3ff11c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3ff11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x3ff120: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x3FF120u;
    {
        const bool branch_taken_0x3ff120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FF124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF120u;
        // 0x3ff124: 0x7bb100d0  lq          $s1, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff120) {
            ctx->pc = 0x3FF1E0u;
            goto label_3ff1e0;
        }
    }
    ctx->pc = 0x3FF128u;
    // 0x3ff128: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x3FF128u;
    {
        const bool branch_taken_0x3ff128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF128u;
        // 0x3ff12c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff128) {
            ctx->pc = 0x3FF1D4u;
            goto label_3ff1d4;
        }
    }
    ctx->pc = 0x3FF130u;
label_3ff130:
    // 0x3ff130: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x3ff130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x3ff134: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ff134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff138: 0x8e470024  lw          $a3, 0x24($s2)
    ctx->pc = 0x3ff138u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x3ff13c: 0xc0ff91c  jal         func_3FE470
    ctx->pc = 0x3FF13Cu;
    SET_GPR_U32(ctx, 31, 0x3FF144u);
    ctx->pc = 0x3FF140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF13Cu;
    // 0x3ff140: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE470u, 0x3FF13Cu, 0x3FF144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF144u;
label_3ff144:
    // 0x3ff144: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x3FF144u;
    {
        const bool branch_taken_0x3ff144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF144u;
        // 0x3ff148: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff144) {
            ctx->pc = 0x3FF1D4u;
            goto label_3ff1d4;
        }
    }
    ctx->pc = 0x3FF14Cu;
label_3ff14c:
    // 0x3ff14c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ff14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff150: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ff150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff154: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ff154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff158: 0xc0ff91c  jal         func_3FE470
    ctx->pc = 0x3FF158u;
    SET_GPR_U32(ctx, 31, 0x3FF160u);
    ctx->pc = 0x3FF15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF158u;
    // 0x3ff15c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE470u, 0x3FF158u, 0x3FF160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF160u;
label_3ff160:
    // 0x3ff160: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3FF160u;
    {
        const bool branch_taken_0x3ff160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF160u;
        // 0x3ff164: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff160) {
            ctx->pc = 0x3FF1D4u;
            goto label_3ff1d4;
        }
    }
    ctx->pc = 0x3FF168u;
label_3ff168:
    // 0x3ff168: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ff168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff16c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ff16cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff170: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ff170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff174: 0xc0ff91c  jal         func_3FE470
    ctx->pc = 0x3FF174u;
    SET_GPR_U32(ctx, 31, 0x3FF17Cu);
    ctx->pc = 0x3FF178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF174u;
    // 0x3ff178: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE470u, 0x3FF174u, 0x3FF17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF17Cu;
label_3ff17c:
    // 0x3ff17c: 0xc0fe50a  jal         func_3F9428
    ctx->pc = 0x3FF17Cu;
    SET_GPR_U32(ctx, 31, 0x3FF184u);
    ctx->pc = 0x3FF180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF17Cu;
    // 0x3ff180: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9428u, 0x3FF17Cu, 0x3FF184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF184u;
label_3ff184:
    // 0x3ff184: 0x9642001e  lhu         $v0, 0x1E($s2)
    ctx->pc = 0x3ff184u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 30)));
    // 0x3ff188: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3ff188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3ff18c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3FF18Cu;
    {
        const bool branch_taken_0x3ff18c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF18Cu;
        // 0x3ff190: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff18c) {
            ctx->pc = 0x3FF1D0u;
            goto label_3ff1d0;
        }
    }
    ctx->pc = 0x3FF194u;
    // 0x3ff194: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x3ff194u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3ff198: 0xc0ff988  jal         func_3FE620
    ctx->pc = 0x3FF198u;
    SET_GPR_U32(ctx, 31, 0x3FF1A0u);
    ctx->pc = 0x3FF19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF198u;
    // 0x3ff19c: 0x8e460010  lw          $a2, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE620u, 0x3FF198u, 0x3FF1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF1A0u;
label_3ff1a0:
    // 0x3ff1a0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3FF1A0u;
    {
        const bool branch_taken_0x3ff1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF1A0u;
        // 0x3ff1a4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff1a0) {
            ctx->pc = 0x3FF1D4u;
            goto label_3ff1d4;
        }
    }
    ctx->pc = 0x3FF1A8u;
label_3ff1a8:
    // 0x3ff1a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ff1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff1ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ff1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff1b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ff1b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff1b4: 0xc0ff91c  jal         func_3FE470
    ctx->pc = 0x3FF1B4u;
    SET_GPR_U32(ctx, 31, 0x3FF1BCu);
    ctx->pc = 0x3FF1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF1B4u;
    // 0x3ff1b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE470u, 0x3FF1B4u, 0x3FF1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF1BCu;
label_3ff1bc:
    // 0x3ff1bc: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x3ff1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3ff1c0: 0xc0ff940  jal         func_3FE500
    ctx->pc = 0x3FF1C0u;
    SET_GPR_U32(ctx, 31, 0x3FF1C8u);
    ctx->pc = 0x3FF1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF1C0u;
    // 0x3ff1c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE500u, 0x3FF1C0u, 0x3FF1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF1C8u;
label_3ff1c8:
    // 0x3ff1c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3FF1C8u;
    {
        const bool branch_taken_0x3ff1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF1C8u;
        // 0x3ff1cc: 0xae600010  sw          $zero, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff1c8) {
            ctx->pc = 0x3FF1D8u;
            goto label_3ff1d8;
        }
    }
    ctx->pc = 0x3FF1D0u;
label_3ff1d0:
    // 0x3ff1d0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x3ff1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3ff1d4:
    // 0x3ff1d4: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3ff1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_3ff1d8:
    // 0x3ff1d8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x3ff1d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3ff1dc:
    // 0x3ff1dc: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x3ff1dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3ff1e0:
    // 0x3ff1e0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x3ff1e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3ff1e4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x3ff1e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3ff1e8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x3ff1e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3ff1ec: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3ff1ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3ff1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3FF1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FF1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF1F0u;
        // 0x3ff1f4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FF1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FF1F8u;
    // 0x3ff1f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ff1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ff1fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ff1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ff200: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ff200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ff204: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ff204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ff208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ff20c: 0xc0fe586  jal         func_3F9618
    ctx->pc = 0x3FF20Cu;
    SET_GPR_U32(ctx, 31, 0x3FF214u);
    ctx->pc = 0x3FF210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF20Cu;
    // 0x3ff210: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9618u, 0x3FF20Cu, 0x3FF214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF214u;
label_3ff214:
    // 0x3ff214: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3ff214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3ff218: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x3FF218u;
    {
        const bool branch_taken_0x3ff218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF218u;
        // 0x3ff21c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff218) {
            ctx->pc = 0x3FF2C8u;
            goto label_3ff2c8;
        }
    }
    ctx->pc = 0x3FF220u;
    // 0x3ff220: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3ff220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3ff224: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x3FF224u;
    {
        const bool branch_taken_0x3ff224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ff224) {
            ctx->pc = 0x3FF228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF224u;
            // 0x3ff228: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF280u;
            goto label_3ff280;
        }
    }
    ctx->pc = 0x3FF22Cu;
    // 0x3ff22c: 0xc0ff93e  jal         func_3FE4F8
    ctx->pc = 0x3FF22Cu;
    SET_GPR_U32(ctx, 31, 0x3FF234u);
    ctx->pc = 0x3FF230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF22Cu;
    // 0x3ff230: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE4F8u, 0x3FF22Cu, 0x3FF234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF234u;
label_3ff234:
    // 0x3ff234: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3ff234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3ff238: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3FF238u;
    {
        const bool branch_taken_0x3ff238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ff238) {
            ctx->pc = 0x3FF23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF238u;
            // 0x3ff23c: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF26Cu;
            goto label_3ff26c;
        }
    }
    ctx->pc = 0x3FF240u;
    // 0x3ff240: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x3ff240u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3ff244: 0x0  nop
    ctx->pc = 0x3ff244u;
    // NOP
label_3ff248:
    // 0x3ff248: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3FF248u;
    {
        const bool branch_taken_0x3ff248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF248u;
        // 0x3ff24c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff248) {
            ctx->pc = 0x3FF268u;
            goto label_3ff268;
        }
    }
    ctx->pc = 0x3FF250u;
    // 0x3ff250: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ff250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff254: 0xc0ffaea  jal         func_3FEBA8
    ctx->pc = 0x3FF254u;
    SET_GPR_U32(ctx, 31, 0x3FF25Cu);
    ctx->pc = 0x3FF258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF254u;
    // 0x3ff258: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FEBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FEBA8u, 0x3FF254u, 0x3FF25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF25Cu;
label_3ff25c:
    // 0x3ff25c: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3FF25Cu;
    {
        const bool branch_taken_0x3ff25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ff25c) {
            ctx->pc = 0x3FF260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF25Cu;
            // 0x3ff260: 0x8e10002c  lw          $s0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ff248;
        }
    }
    ctx->pc = 0x3FF264u;
    // 0x3ff264: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x3ff264u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
label_3ff268:
    // 0x3ff268: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3ff268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3ff26c:
    // 0x3ff26c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FF26Cu;
    {
        const bool branch_taken_0x3ff26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ff26c) {
            ctx->pc = 0x3FF270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF26Cu;
            // 0x3ff270: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF280u;
            goto label_3ff280;
        }
    }
    ctx->pc = 0x3FF274u;
    // 0x3ff274: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3ff274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3ff278: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x3ff278u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x3ff27c: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x3ff27cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3ff280:
    // 0x3ff280: 0x9602001e  lhu         $v0, 0x1E($s0)
    ctx->pc = 0x3ff280u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x3ff284: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3ff284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3ff288: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3FF288u;
    {
        const bool branch_taken_0x3ff288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF288u;
        // 0x3ff28c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff288) {
            ctx->pc = 0x3FF2BCu;
            goto label_3ff2bc;
        }
    }
    ctx->pc = 0x3FF290u;
    // 0x3ff290: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x3FF290u;
    {
        const bool branch_taken_0x3ff290 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ff290) {
            ctx->pc = 0x3FF294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF290u;
            // 0x3ff294: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF2C8u;
            goto label_3ff2c8;
        }
    }
    ctx->pc = 0x3FF298u;
    // 0x3ff298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ff298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff29c: 0x0  nop
    ctx->pc = 0x3ff29cu;
    // NOP
label_3ff2a0:
    // 0x3ff2a0: 0xc0ffb98  jal         func_3FEE60
    ctx->pc = 0x3FF2A0u;
    SET_GPR_U32(ctx, 31, 0x3FF2A8u);
    ctx->pc = 0x3FF2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF2A0u;
    // 0x3ff2a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FEE60u;
    goto label_3fee60;
    ctx->pc = 0x3FF2A8u;
label_3ff2a8:
    // 0x3ff2a8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3ff2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3ff2ac: 0x1440fffc  bnez        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3FF2ACu;
    {
        const bool branch_taken_0x3ff2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FF2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF2ACu;
        // 0x3ff2b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff2ac) {
            ctx->pc = 0x3FF2A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ff2a0;
        }
    }
    ctx->pc = 0x3FF2B4u;
    // 0x3ff2b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3FF2B4u;
    {
        const bool branch_taken_0x3ff2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF2B4u;
        // 0x3ff2b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff2b4) {
            ctx->pc = 0x3FF2C8u;
            goto label_3ff2c8;
        }
    }
    ctx->pc = 0x3FF2BCu;
label_3ff2bc:
    // 0x3ff2bc: 0xc0ffb98  jal         func_3FEE60
    ctx->pc = 0x3FF2BCu;
    SET_GPR_U32(ctx, 31, 0x3FF2C4u);
    ctx->pc = 0x3FF2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF2BCu;
    // 0x3ff2c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FEE60u;
    goto label_3fee60;
    ctx->pc = 0x3FF2C4u;
label_3ff2c4:
    // 0x3ff2c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ff2c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ff2c8:
    // 0x3ff2c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ff2c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ff2cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ff2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ff2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3FF2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FF2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF2D0u;
        // 0x3ff2d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FF2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FF2D8u;
}
