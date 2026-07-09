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

// Function: FUN_00386a60
// Address: 0x386a60 - 0x386b30
void FUN_00386a60_0x386a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386a60_0x386a60");
#endif

    switch (ctx->pc) {
        case 0x386a60u: goto label_386a60;
        case 0x386a64u: goto label_386a64;
        case 0x386a68u: goto label_386a68;
        case 0x386a6cu: goto label_386a6c;
        case 0x386a70u: goto label_386a70;
        case 0x386a74u: goto label_386a74;
        case 0x386a78u: goto label_386a78;
        case 0x386a7cu: goto label_386a7c;
        case 0x386a80u: goto label_386a80;
        case 0x386a84u: goto label_386a84;
        case 0x386a88u: goto label_386a88;
        case 0x386a8cu: goto label_386a8c;
        case 0x386a90u: goto label_386a90;
        case 0x386a94u: goto label_386a94;
        case 0x386a98u: goto label_386a98;
        case 0x386a9cu: goto label_386a9c;
        case 0x386aa0u: goto label_386aa0;
        case 0x386aa4u: goto label_386aa4;
        case 0x386aa8u: goto label_386aa8;
        case 0x386aacu: goto label_386aac;
        case 0x386ab0u: goto label_386ab0;
        case 0x386ab4u: goto label_386ab4;
        case 0x386ab8u: goto label_386ab8;
        case 0x386abcu: goto label_386abc;
        case 0x386ac0u: goto label_386ac0;
        case 0x386ac4u: goto label_386ac4;
        case 0x386ac8u: goto label_386ac8;
        case 0x386accu: goto label_386acc;
        case 0x386ad0u: goto label_386ad0;
        case 0x386ad4u: goto label_386ad4;
        case 0x386ad8u: goto label_386ad8;
        case 0x386adcu: goto label_386adc;
        case 0x386ae0u: goto label_386ae0;
        case 0x386ae4u: goto label_386ae4;
        case 0x386ae8u: goto label_386ae8;
        case 0x386aecu: goto label_386aec;
        case 0x386af0u: goto label_386af0;
        case 0x386af4u: goto label_386af4;
        case 0x386af8u: goto label_386af8;
        case 0x386afcu: goto label_386afc;
        case 0x386b00u: goto label_386b00;
        case 0x386b04u: goto label_386b04;
        case 0x386b08u: goto label_386b08;
        case 0x386b0cu: goto label_386b0c;
        case 0x386b10u: goto label_386b10;
        case 0x386b14u: goto label_386b14;
        case 0x386b18u: goto label_386b18;
        case 0x386b1cu: goto label_386b1c;
        case 0x386b20u: goto label_386b20;
        case 0x386b24u: goto label_386b24;
        case 0x386b28u: goto label_386b28;
        case 0x386b2cu: goto label_386b2c;
        default: break;
    }

    ctx->pc = 0x386a60u;

label_386a60:
    // 0x386a60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x386a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_386a64:
    // 0x386a64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x386a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_386a68:
    // 0x386a68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x386a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_386a6c:
    // 0x386a6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386a70:
    // 0x386a70: 0xc115ad6  jal         func_456B58
label_386a74:
    if (ctx->pc == 0x386A74u) {
        ctx->pc = 0x386A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386A70u;
        // 0x386a74: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386A78u;
        goto label_386a78;
    }
    ctx->pc = 0x386A70u;
    SET_GPR_U32(ctx, 31, 0x386A78u);
    ctx->pc = 0x386A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386A70u;
    // 0x386a74: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x386A70u, 0x386A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386A78u;
label_386a78:
    // 0x386a78: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x386a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_386a7c:
    // 0x386a7c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x386a7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_386a80:
    // 0x386a80: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x386a80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_386a84:
    // 0x386a84: 0xa0f809  jalr        $a1
label_386a88:
    if (ctx->pc == 0x386A88u) {
        ctx->pc = 0x386A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386A84u;
        // 0x386a88: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386A8Cu;
        goto label_386a8c;
    }
    ctx->pc = 0x386A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x386A8Cu);
        ctx->pc = 0x386A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386A84u;
        // 0x386a88: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386A84u, 0x386A8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386A8Cu;
label_386a8c:
    // 0x386a8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x386a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_386a90:
    // 0x386a90: 0x50a00022  beql        $a1, $zero, . + 4 + (0x22 << 2)
label_386a94:
    if (ctx->pc == 0x386A94u) {
        ctx->pc = 0x386A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386A90u;
        // 0x386a94: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386A98u;
        goto label_386a98;
    }
    ctx->pc = 0x386A90u;
    {
        const bool branch_taken_0x386a90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x386a90) {
            ctx->pc = 0x386A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x386A90u;
            // 0x386a94: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x386B1Cu;
            goto label_386b1c;
        }
    }
    ctx->pc = 0x386A98u;
label_386a98:
    // 0x386a98: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x386a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_386a9c:
    // 0x386a9c: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x386a9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_386aa0:
    // 0x386aa0: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x386aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_386aa4:
    // 0x386aa4: 0x40f809  jalr        $v0
label_386aa8:
    if (ctx->pc == 0x386AA8u) {
        ctx->pc = 0x386AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AA4u;
        // 0x386aa8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386AACu;
        goto label_386aac;
    }
    ctx->pc = 0x386AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x386AACu);
        ctx->pc = 0x386AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AA4u;
        // 0x386aa8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386AA4u, 0x386AACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386AACu;
label_386aac:
    // 0x386aac: 0xc117240  jal         func_45C900
label_386ab0:
    if (ctx->pc == 0x386AB0u) {
        ctx->pc = 0x386AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AACu;
        // 0x386ab0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386AB4u;
        goto label_386ab4;
    }
    ctx->pc = 0x386AACu;
    SET_GPR_U32(ctx, 31, 0x386AB4u);
    ctx->pc = 0x386AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386AACu;
    // 0x386ab0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C900u, 0x386AACu, 0x386AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386AB4u;
label_386ab4:
    // 0x386ab4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x386ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_386ab8:
    // 0x386ab8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x386ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_386abc:
    // 0x386abc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x386abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_386ac0:
    // 0x386ac0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x386ac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_386ac4:
    // 0x386ac4: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x386ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_386ac8:
    // 0x386ac8: 0xe0f809  jalr        $a3
label_386acc:
    if (ctx->pc == 0x386ACCu) {
        ctx->pc = 0x386ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AC8u;
        // 0x386acc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386AD0u;
        goto label_386ad0;
    }
    ctx->pc = 0x386AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x386AD0u);
        ctx->pc = 0x386ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AC8u;
        // 0x386acc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386AC8u, 0x386AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386AD0u;
label_386ad0:
    // 0x386ad0: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x386ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_386ad4:
    // 0x386ad4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_386ad8:
    if (ctx->pc == 0x386AD8u) {
        ctx->pc = 0x386AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AD4u;
        // 0x386ad8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386ADCu;
        goto label_386adc;
    }
    ctx->pc = 0x386AD4u;
    {
        const bool branch_taken_0x386ad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x386AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AD4u;
        // 0x386ad8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386ad4) {
            ctx->pc = 0x386AE8u;
            goto label_386ae8;
        }
    }
    ctx->pc = 0x386ADCu;
label_386adc:
    // 0x386adc: 0x28620060  slti        $v0, $v1, 0x60
    ctx->pc = 0x386adcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)96) ? 1 : 0);
label_386ae0:
    // 0x386ae0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_386ae4:
    if (ctx->pc == 0x386AE4u) {
        ctx->pc = 0x386AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AE0u;
        // 0x386ae4: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x386AE8u;
        goto label_386ae8;
    }
    ctx->pc = 0x386AE0u;
    {
        const bool branch_taken_0x386ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x386AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AE0u;
        // 0x386ae4: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x386ae0) {
            ctx->pc = 0x386AF0u;
            goto label_386af0;
        }
    }
    ctx->pc = 0x386AE8u;
label_386ae8:
    // 0x386ae8: 0x1000000c  b           . + 4 + (0xC << 2)
label_386aec:
    if (ctx->pc == 0x386AECu) {
        ctx->pc = 0x386AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AE8u;
        // 0x386aec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386AF0u;
        goto label_386af0;
    }
    ctx->pc = 0x386AE8u;
    {
        const bool branch_taken_0x386ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x386AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AE8u;
        // 0x386aec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386ae8) {
            ctx->pc = 0x386B1Cu;
            goto label_386b1c;
        }
    }
    ctx->pc = 0x386AF0u;
label_386af0:
    // 0x386af0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_386af4:
    if (ctx->pc == 0x386AF4u) {
        ctx->pc = 0x386AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AF0u;
        // 0x386af4: 0x24620004  addiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386AF8u;
        goto label_386af8;
    }
    ctx->pc = 0x386AF0u;
    {
        const bool branch_taken_0x386af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x386AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AF0u;
        // 0x386af4: 0x24620004  addiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386af0) {
            ctx->pc = 0x386B00u;
            goto label_386b00;
        }
    }
    ctx->pc = 0x386AF8u;
label_386af8:
    // 0x386af8: 0x10000008  b           . + 4 + (0x8 << 2)
label_386afc:
    if (ctx->pc == 0x386AFCu) {
        ctx->pc = 0x386AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AF8u;
        // 0x386afc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386B00u;
        goto label_386b00;
    }
    ctx->pc = 0x386AF8u;
    {
        const bool branch_taken_0x386af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x386AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386AF8u;
        // 0x386afc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386af8) {
            ctx->pc = 0x386B1Cu;
            goto label_386b1c;
        }
    }
    ctx->pc = 0x386B00u;
label_386b00:
    // 0x386b00: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x386b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_386b04:
    // 0x386b04: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x386b04u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_386b08:
    // 0x386b08: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_386b0c:
    if (ctx->pc == 0x386B0Cu) {
        ctx->pc = 0x386B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386B08u;
        // 0x386b0c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x386B10u;
        goto label_386b10;
    }
    ctx->pc = 0x386B08u;
    {
        const bool branch_taken_0x386b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x386b08) {
            ctx->pc = 0x386B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x386B08u;
            // 0x386b0c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x386B10u;
            goto label_386b10;
        }
    }
    ctx->pc = 0x386B10u;
label_386b10:
    // 0x386b10: 0x1012  mflo        $v0
    ctx->pc = 0x386b10u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_386b14:
    // 0x386b14: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x386b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_386b18:
    // 0x386b18: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x386b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_386b1c:
    // 0x386b1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x386b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_386b20:
    // 0x386b20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x386b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_386b24:
    // 0x386b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386b28:
    // 0x386b28: 0x3e00008  jr          $ra
label_386b2c:
    if (ctx->pc == 0x386B2Cu) {
        ctx->pc = 0x386B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386B28u;
        // 0x386b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386B30u;
        goto label_fallthrough_0x386b28;
    }
    ctx->pc = 0x386B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386B28u;
        // 0x386b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x386b28:
    ctx->pc = 0x386B30u;
}
