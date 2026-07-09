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

// Function: sub_00309A70
// Address: 0x309a70 - 0x309ba8
void sub_00309A70_0x309a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309A70_0x309a70");
#endif

    switch (ctx->pc) {
        case 0x309a70u: goto label_309a70;
        case 0x309a74u: goto label_309a74;
        case 0x309a78u: goto label_309a78;
        case 0x309a7cu: goto label_309a7c;
        case 0x309a80u: goto label_309a80;
        case 0x309a84u: goto label_309a84;
        case 0x309a88u: goto label_309a88;
        case 0x309a8cu: goto label_309a8c;
        case 0x309a90u: goto label_309a90;
        case 0x309a94u: goto label_309a94;
        case 0x309a98u: goto label_309a98;
        case 0x309a9cu: goto label_309a9c;
        case 0x309aa0u: goto label_309aa0;
        case 0x309aa4u: goto label_309aa4;
        case 0x309aa8u: goto label_309aa8;
        case 0x309aacu: goto label_309aac;
        case 0x309ab0u: goto label_309ab0;
        case 0x309ab4u: goto label_309ab4;
        case 0x309ab8u: goto label_309ab8;
        case 0x309abcu: goto label_309abc;
        case 0x309ac0u: goto label_309ac0;
        case 0x309ac4u: goto label_309ac4;
        case 0x309ac8u: goto label_309ac8;
        case 0x309accu: goto label_309acc;
        case 0x309ad0u: goto label_309ad0;
        case 0x309ad4u: goto label_309ad4;
        case 0x309ad8u: goto label_309ad8;
        case 0x309adcu: goto label_309adc;
        case 0x309ae0u: goto label_309ae0;
        case 0x309ae4u: goto label_309ae4;
        case 0x309ae8u: goto label_309ae8;
        case 0x309aecu: goto label_309aec;
        case 0x309af0u: goto label_309af0;
        case 0x309af4u: goto label_309af4;
        case 0x309af8u: goto label_309af8;
        case 0x309afcu: goto label_309afc;
        case 0x309b00u: goto label_309b00;
        case 0x309b04u: goto label_309b04;
        case 0x309b08u: goto label_309b08;
        case 0x309b0cu: goto label_309b0c;
        case 0x309b10u: goto label_309b10;
        case 0x309b14u: goto label_309b14;
        case 0x309b18u: goto label_309b18;
        case 0x309b1cu: goto label_309b1c;
        case 0x309b20u: goto label_309b20;
        case 0x309b24u: goto label_309b24;
        case 0x309b28u: goto label_309b28;
        case 0x309b2cu: goto label_309b2c;
        case 0x309b30u: goto label_309b30;
        case 0x309b34u: goto label_309b34;
        case 0x309b38u: goto label_309b38;
        case 0x309b3cu: goto label_309b3c;
        case 0x309b40u: goto label_309b40;
        case 0x309b44u: goto label_309b44;
        case 0x309b48u: goto label_309b48;
        case 0x309b4cu: goto label_309b4c;
        case 0x309b50u: goto label_309b50;
        case 0x309b54u: goto label_309b54;
        case 0x309b58u: goto label_309b58;
        case 0x309b5cu: goto label_309b5c;
        case 0x309b60u: goto label_309b60;
        case 0x309b64u: goto label_309b64;
        case 0x309b68u: goto label_309b68;
        case 0x309b6cu: goto label_309b6c;
        case 0x309b70u: goto label_309b70;
        case 0x309b74u: goto label_309b74;
        case 0x309b78u: goto label_309b78;
        case 0x309b7cu: goto label_309b7c;
        case 0x309b80u: goto label_309b80;
        case 0x309b84u: goto label_309b84;
        case 0x309b88u: goto label_309b88;
        case 0x309b8cu: goto label_309b8c;
        case 0x309b90u: goto label_309b90;
        case 0x309b94u: goto label_309b94;
        case 0x309b98u: goto label_309b98;
        case 0x309b9cu: goto label_309b9c;
        case 0x309ba0u: goto label_309ba0;
        case 0x309ba4u: goto label_309ba4;
        default: break;
    }

    ctx->pc = 0x309a70u;

label_309a70:
    // 0x309a70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x309a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_309a74:
    // 0x309a74: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x309a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_309a78:
    // 0x309a78: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x309a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_309a7c:
    // 0x309a7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x309a7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_309a80:
    // 0x309a80: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x309a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_309a84:
    // 0x309a84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x309a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_309a88:
    // 0x309a88: 0x10000007  b           . + 4 + (0x7 << 2)
label_309a8c:
    if (ctx->pc == 0x309A8Cu) {
        ctx->pc = 0x309A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A88u;
        // 0x309a8c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309A90u;
        goto label_309a90;
    }
    ctx->pc = 0x309A88u;
    {
        const bool branch_taken_0x309a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A88u;
        // 0x309a8c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309a88) {
            ctx->pc = 0x309AA8u;
            goto label_309aa8;
        }
    }
    ctx->pc = 0x309A90u;
label_309a90:
    // 0x309a90: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x309a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_309a94:
    // 0x309a94: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x309a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_309a98:
    // 0x309a98: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x309a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_309a9c:
    // 0x309a9c: 0x50650006  beql        $v1, $a1, . + 4 + (0x6 << 2)
label_309aa0:
    if (ctx->pc == 0x309AA0u) {
        ctx->pc = 0x309AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309A9Cu;
        // 0x309aa0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309AA4u;
        goto label_309aa4;
    }
    ctx->pc = 0x309A9Cu;
    {
        const bool branch_taken_0x309a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x309a9c) {
            ctx->pc = 0x309AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309A9Cu;
            // 0x309aa0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309AB8u;
            goto label_309ab8;
        }
    }
    ctx->pc = 0x309AA4u;
label_309aa4:
    // 0x309aa4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x309aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_309aa8:
    // 0x309aa8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x309aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_309aac:
    // 0x309aac: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_309ab0:
    if (ctx->pc == 0x309AB0u) {
        ctx->pc = 0x309AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309AACu;
        // 0x309ab0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309AB4u;
        goto label_309ab4;
    }
    ctx->pc = 0x309AACu;
    {
        const bool branch_taken_0x309aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x309AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309AACu;
        // 0x309ab0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309aac) {
            ctx->pc = 0x309A90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_309a90;
        }
    }
    ctx->pc = 0x309AB4u;
label_309ab4:
    // 0x309ab4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x309ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_309ab8:
    // 0x309ab8: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x309ab8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_309abc:
    // 0x309abc: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
label_309ac0:
    if (ctx->pc == 0x309AC0u) {
        ctx->pc = 0x309AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309ABCu;
        // 0x309ac0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309AC4u;
        goto label_309ac4;
    }
    ctx->pc = 0x309ABCu;
    {
        const bool branch_taken_0x309abc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x309AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309ABCu;
        // 0x309ac0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309abc) {
            ctx->pc = 0x309B8Cu;
            goto label_309b8c;
        }
    }
    ctx->pc = 0x309AC4u;
label_309ac4:
    // 0x309ac4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x309ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_309ac8:
    // 0x309ac8: 0x16020010  bne         $s0, $v0, . + 4 + (0x10 << 2)
label_309acc:
    if (ctx->pc == 0x309ACCu) {
        ctx->pc = 0x309ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309AC8u;
        // 0x309acc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309AD0u;
        goto label_309ad0;
    }
    ctx->pc = 0x309AC8u;
    {
        const bool branch_taken_0x309ac8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x309ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309AC8u;
        // 0x309acc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309ac8) {
            ctx->pc = 0x309B0Cu;
            goto label_309b0c;
        }
    }
    ctx->pc = 0x309AD0u;
label_309ad0:
    // 0x309ad0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x309ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_309ad4:
    // 0x309ad4: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_309ad8:
    if (ctx->pc == 0x309AD8u) {
        ctx->pc = 0x309AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309AD4u;
        // 0x309ad8: 0x8e120004  lw          $s2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309ADCu;
        goto label_309adc;
    }
    ctx->pc = 0x309AD4u;
    {
        const bool branch_taken_0x309ad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x309AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309AD4u;
        // 0x309ad8: 0x8e120004  lw          $s2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309ad4) {
            ctx->pc = 0x309AF4u;
            goto label_309af4;
        }
    }
    ctx->pc = 0x309ADCu;
label_309adc:
    // 0x309adc: 0xc0c2716  jal         func_309C58
label_309ae0:
    if (ctx->pc == 0x309AE0u) {
        ctx->pc = 0x309AE4u;
        goto label_309ae4;
    }
    ctx->pc = 0x309ADCu;
    SET_GPR_U32(ctx, 31, 0x309AE4u);
    ctx->pc = 0x309C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C58u, 0x309ADCu, 0x309AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309AE4u;
label_309ae4:
    // 0x309ae4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_309ae8:
    if (ctx->pc == 0x309AE8u) {
        ctx->pc = 0x309AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309AE4u;
        // 0x309ae8: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309AECu;
        goto label_309aec;
    }
    ctx->pc = 0x309AE4u;
    {
        const bool branch_taken_0x309ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x309AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309AE4u;
        // 0x309ae8: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309ae4) {
            ctx->pc = 0x309AF8u;
            goto label_309af8;
        }
    }
    ctx->pc = 0x309AECu;
label_309aec:
    // 0x309aec: 0xc0c271a  jal         func_309C68
label_309af0:
    if (ctx->pc == 0x309AF0u) {
        ctx->pc = 0x309AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309AECu;
        // 0x309af0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309AF4u;
        goto label_309af4;
    }
    ctx->pc = 0x309AECu;
    SET_GPR_U32(ctx, 31, 0x309AF4u);
    ctx->pc = 0x309AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309AECu;
    // 0x309af0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C68u, 0x309AECu, 0x309AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309AF4u;
label_309af4:
    // 0x309af4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x309af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_309af8:
    // 0x309af8: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x309af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_309afc:
    // 0x309afc: 0x40f809  jalr        $v0
label_309b00:
    if (ctx->pc == 0x309B00u) {
        ctx->pc = 0x309B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309AFCu;
        // 0x309b00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309B04u;
        goto label_309b04;
    }
    ctx->pc = 0x309AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x309B04u);
        ctx->pc = 0x309B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309AFCu;
        // 0x309b00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309AFCu, 0x309B04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x309B04u;
label_309b04:
    // 0x309b04: 0x10000021  b           . + 4 + (0x21 << 2)
label_309b08:
    if (ctx->pc == 0x309B08u) {
        ctx->pc = 0x309B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B04u;
        // 0x309b08: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309B0Cu;
        goto label_309b0c;
    }
    ctx->pc = 0x309B04u;
    {
        const bool branch_taken_0x309b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B04u;
        // 0x309b08: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309b04) {
            ctx->pc = 0x309B8Cu;
            goto label_309b8c;
        }
    }
    ctx->pc = 0x309B0Cu;
label_309b0c:
    // 0x309b0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x309b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_309b10:
    // 0x309b10: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
label_309b14:
    if (ctx->pc == 0x309B14u) {
        ctx->pc = 0x309B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B10u;
        // 0x309b14: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309B18u;
        goto label_309b18;
    }
    ctx->pc = 0x309B10u;
    {
        const bool branch_taken_0x309b10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x309b10) {
            ctx->pc = 0x309B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309B10u;
            // 0x309b14: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309B44u;
            goto label_309b44;
        }
    }
    ctx->pc = 0x309B18u;
label_309b18:
    // 0x309b18: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x309b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_309b1c:
    // 0x309b1c: 0x50500009  beql        $v0, $s0, . + 4 + (0x9 << 2)
label_309b20:
    if (ctx->pc == 0x309B20u) {
        ctx->pc = 0x309B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B1Cu;
        // 0x309b20: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309B24u;
        goto label_309b24;
    }
    ctx->pc = 0x309B1Cu;
    {
        const bool branch_taken_0x309b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x309b1c) {
            ctx->pc = 0x309B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309B1Cu;
            // 0x309b20: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309B44u;
            goto label_309b44;
        }
    }
    ctx->pc = 0x309B24u;
label_309b24:
    // 0x309b24: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x309b24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_309b28:
    // 0x309b28: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_309b2c:
    if (ctx->pc == 0x309B2Cu) {
        ctx->pc = 0x309B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B28u;
        // 0x309b2c: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309B30u;
        goto label_309b30;
    }
    ctx->pc = 0x309B28u;
    {
        const bool branch_taken_0x309b28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x309b28) {
            ctx->pc = 0x309B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309B28u;
            // 0x309b2c: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309B44u;
            goto label_309b44;
        }
    }
    ctx->pc = 0x309B30u;
label_309b30:
    // 0x309b30: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x309b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_309b34:
    // 0x309b34: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x309b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_309b38:
    // 0x309b38: 0x5462fffb  bnel        $v1, $v0, . + 4 + (-0x5 << 2)
label_309b3c:
    if (ctx->pc == 0x309B3Cu) {
        ctx->pc = 0x309B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B38u;
        // 0x309b3c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309B40u;
        goto label_309b40;
    }
    ctx->pc = 0x309B38u;
    {
        const bool branch_taken_0x309b38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x309b38) {
            ctx->pc = 0x309B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309B38u;
            // 0x309b3c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309B28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_309b28;
        }
    }
    ctx->pc = 0x309B40u;
label_309b40:
    // 0x309b40: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x309b40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_309b44:
    // 0x309b44: 0x52000012  beql        $s0, $zero, . + 4 + (0x12 << 2)
label_309b48:
    if (ctx->pc == 0x309B48u) {
        ctx->pc = 0x309B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B44u;
        // 0x309b48: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309B4Cu;
        goto label_309b4c;
    }
    ctx->pc = 0x309B44u;
    {
        const bool branch_taken_0x309b44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x309b44) {
            ctx->pc = 0x309B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309B44u;
            // 0x309b48: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309B90u;
            goto label_309b90;
        }
    }
    ctx->pc = 0x309B4Cu;
label_309b4c:
    // 0x309b4c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x309b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_309b50:
    // 0x309b50: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_309b54:
    if (ctx->pc == 0x309B54u) {
        ctx->pc = 0x309B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B50u;
        // 0x309b54: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309B58u;
        goto label_309b58;
    }
    ctx->pc = 0x309B50u;
    {
        const bool branch_taken_0x309b50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x309B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B50u;
        // 0x309b54: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309b50) {
            ctx->pc = 0x309B8Cu;
            goto label_309b8c;
        }
    }
    ctx->pc = 0x309B58u;
label_309b58:
    // 0x309b58: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x309b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_309b5c:
    // 0x309b5c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_309b60:
    if (ctx->pc == 0x309B60u) {
        ctx->pc = 0x309B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B5Cu;
        // 0x309b60: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309B64u;
        goto label_309b64;
    }
    ctx->pc = 0x309B5Cu;
    {
        const bool branch_taken_0x309b5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x309B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B5Cu;
        // 0x309b60: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309b5c) {
            ctx->pc = 0x309B80u;
            goto label_309b80;
        }
    }
    ctx->pc = 0x309B64u;
label_309b64:
    // 0x309b64: 0xc0c2716  jal         func_309C58
label_309b68:
    if (ctx->pc == 0x309B68u) {
        ctx->pc = 0x309B6Cu;
        goto label_309b6c;
    }
    ctx->pc = 0x309B64u;
    SET_GPR_U32(ctx, 31, 0x309B6Cu);
    ctx->pc = 0x309C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C58u, 0x309B64u, 0x309B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309B6Cu;
label_309b6c:
    // 0x309b6c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_309b70:
    if (ctx->pc == 0x309B70u) {
        ctx->pc = 0x309B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B6Cu;
        // 0x309b70: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309B74u;
        goto label_309b74;
    }
    ctx->pc = 0x309B6Cu;
    {
        const bool branch_taken_0x309b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x309B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B6Cu;
        // 0x309b70: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309b6c) {
            ctx->pc = 0x309B80u;
            goto label_309b80;
        }
    }
    ctx->pc = 0x309B74u;
label_309b74:
    // 0x309b74: 0xc0c271a  jal         func_309C68
label_309b78:
    if (ctx->pc == 0x309B78u) {
        ctx->pc = 0x309B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B74u;
        // 0x309b78: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309B7Cu;
        goto label_309b7c;
    }
    ctx->pc = 0x309B74u;
    SET_GPR_U32(ctx, 31, 0x309B7Cu);
    ctx->pc = 0x309B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309B74u;
    // 0x309b78: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C68u, 0x309B74u, 0x309B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309B7Cu;
label_309b7c:
    // 0x309b7c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x309b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_309b80:
    // 0x309b80: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x309b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_309b84:
    // 0x309b84: 0x40f809  jalr        $v0
label_309b88:
    if (ctx->pc == 0x309B88u) {
        ctx->pc = 0x309B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B84u;
        // 0x309b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309B8Cu;
        goto label_309b8c;
    }
    ctx->pc = 0x309B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x309B8Cu);
        ctx->pc = 0x309B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B84u;
        // 0x309b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309B84u, 0x309B8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x309B8Cu;
label_309b8c:
    // 0x309b8c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x309b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_309b90:
    // 0x309b90: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x309b90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_309b94:
    // 0x309b94: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x309b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_309b98:
    // 0x309b98: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x309b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_309b9c:
    // 0x309b9c: 0x3e00008  jr          $ra
label_309ba0:
    if (ctx->pc == 0x309BA0u) {
        ctx->pc = 0x309BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B9Cu;
        // 0x309ba0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309BA4u;
        goto label_309ba4;
    }
    ctx->pc = 0x309B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x309BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309B9Cu;
        // 0x309ba0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309BA4u;
label_309ba4:
    // 0x309ba4: 0x0  nop
    ctx->pc = 0x309ba4u;
    // NOP
}
