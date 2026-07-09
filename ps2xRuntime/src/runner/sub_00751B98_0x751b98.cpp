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

// Function: sub_00751B98
// Address: 0x751b98 - 0x751d10
void sub_00751B98_0x751b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00751B98_0x751b98");
#endif

    switch (ctx->pc) {
        case 0x751c18u: goto label_751c18;
        case 0x751c20u: goto label_751c20;
        case 0x751c54u: goto label_751c54;
        case 0x751c90u: goto label_751c90;
        case 0x751c98u: goto label_751c98;
        case 0x751cd8u: goto label_751cd8;
        case 0x751ce0u: goto label_751ce0;
        case 0x751cfcu: goto label_751cfc;
        default: break;
    }

    ctx->pc = 0x751b98u;

label_751b98:
    // 0x751b98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x751b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x751b9c: 0x8f85cfa4  lw          $a1, -0x305C($gp)
    ctx->pc = 0x751b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954916)));
    // 0x751ba0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x751ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x751ba4: 0x8f82cfa0  lw          $v0, -0x3060($gp)
    ctx->pc = 0x751ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954912)));
    // 0x751ba8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x751ba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751bac: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x751BACu;
    {
        const bool branch_taken_0x751bac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x751BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751BACu;
        // 0x751bb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751bac) {
            ctx->pc = 0x751BBCu;
            goto label_751bbc;
        }
    }
    ctx->pc = 0x751BB4u;
    // 0x751bb4: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x751BB4u;
    {
        const bool branch_taken_0x751bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751BB4u;
        // 0x751bb8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751bb4) {
            ctx->pc = 0x751CFCu;
            goto label_751cfc;
        }
    }
    ctx->pc = 0x751BBCu;
label_751bbc:
    // 0x751bbc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x751bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x751bc0: 0x8cc62d30  lw          $a2, 0x2D30($a2)
    ctx->pc = 0x751bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912D30u));
    // 0x751bc4: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x751BC4u;
    {
        const bool branch_taken_0x751bc4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x751BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751BC4u;
        // 0x751bc8: 0x8f8355c4  lw          $v1, 0x55C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21956)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751bc4) {
            ctx->pc = 0x751BD4u;
            goto label_751bd4;
        }
    }
    ctx->pc = 0x751BCCu;
    // 0x751bcc: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x751BCCu;
    {
        const bool branch_taken_0x751bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751BCCu;
        // 0x751bd0: 0x24a20008  addiu       $v0, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751bcc) {
            ctx->pc = 0x751CFCu;
            goto label_751cfc;
        }
    }
    ctx->pc = 0x751BD4u;
label_751bd4:
    // 0x751bd4: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x751bd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x751bd8: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x751BD8u;
    {
        const bool branch_taken_0x751bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x751bd8) {
            ctx->pc = 0x751BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x751BD8u;
            // 0x751bdc: 0x94a40004  lhu         $a0, 0x4($a1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x751C48u;
            goto label_751c48;
        }
    }
    ctx->pc = 0x751BE0u;
    // 0x751be0: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x751be0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x751be4: 0x8f84cfa8  lw          $a0, -0x3058($gp)
    ctx->pc = 0x751be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954920)));
    // 0x751be8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x751be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x751bec: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x751becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x751bf0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x751bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x751bf4: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x751bf4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x751bf8: 0x50800041  beql        $a0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x751BF8u;
    {
        const bool branch_taken_0x751bf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x751bf8) {
            ctx->pc = 0x751BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x751BF8u;
            // 0x751bfc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x751D00u;
            goto label_751d00;
        }
    }
    ctx->pc = 0x751C00u;
    // 0x751c00: 0x24a20008  addiu       $v0, $a1, 0x8
    ctx->pc = 0x751c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x751c04: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x751c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x751c08: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x751c08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x751c0c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x751C0Cu;
    {
        const bool branch_taken_0x751c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x751C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751C0Cu;
        // 0x751c10: 0x8f82cfa4  lw          $v0, -0x305C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954916)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751c0c) {
            ctx->pc = 0x751C40u;
            goto label_751c40;
        }
    }
    ctx->pc = 0x751C14u;
    // 0x751c14: 0x0  nop
    ctx->pc = 0x751c14u;
    // NOP
label_751c18:
    // 0x751c18: 0xc1d4680  jal         func_751A00
    ctx->pc = 0x751C18u;
    SET_GPR_U32(ctx, 31, 0x751C20u);
    ctx->pc = 0x751A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751A00u, 0x751C18u, 0x751C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751C20u;
label_751c20:
    // 0x751c20: 0x8f82cfa4  lw          $v0, -0x305C($gp)
    ctx->pc = 0x751c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954916)));
    // 0x751c24: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x751c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x751c28: 0x8c632d30  lw          $v1, 0x2D30($v1)
    ctx->pc = 0x751c28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D30u));
    // 0x751c2c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x751c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x751c30: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x751c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x751c34: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x751c34u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x751c38: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x751C38u;
    {
        const bool branch_taken_0x751c38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x751C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751C38u;
        // 0x751c3c: 0x8f82cfa4  lw          $v0, -0x305C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954916)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751c38) {
            ctx->pc = 0x751C18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_751c18;
        }
    }
    ctx->pc = 0x751C40u;
label_751c40:
    // 0x751c40: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x751C40u;
    {
        const bool branch_taken_0x751c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751C40u;
        // 0x751c44: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751c40) {
            ctx->pc = 0x751CFCu;
            goto label_751cfc;
        }
    }
    ctx->pc = 0x751C48u;
label_751c48:
    // 0x751c48: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x751c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x751c4c: 0xc1d465e  jal         func_751978
    ctx->pc = 0x751C4Cu;
    SET_GPR_U32(ctx, 31, 0x751C54u);
    ctx->pc = 0x751C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751C4Cu;
    // 0x751c50: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x751978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751978u, 0x751C4Cu, 0x751C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751C54u;
label_751c54:
    // 0x751c54: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x751c54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x751c58: 0x8c842d34  lw          $a0, 0x2D34($a0)
    ctx->pc = 0x751c58u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912D34u));
    // 0x751c5c: 0x94830006  lhu         $v1, 0x6($a0)
    ctx->pc = 0x751c5cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x751c60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x751c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x751c64: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x751c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x751c68: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x751c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x751c6c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x751c6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x751c70: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x751C70u;
    {
        const bool branch_taken_0x751c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x751c70) {
            ctx->pc = 0x751C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x751C70u;
            // 0x751c74: 0x8f83cfa4  lw          $v1, -0x305C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954916)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x751CE4u;
            goto label_751ce4;
        }
    }
    ctx->pc = 0x751C78u;
    // 0x751c78: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x751c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x751c7c: 0x8c422d30  lw          $v0, 0x2D30($v0)
    ctx->pc = 0x751c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D30u));
    // 0x751c80: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x751c80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x751c84: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x751C84u;
    {
        const bool branch_taken_0x751c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x751C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751C84u;
        // 0x751c88: 0x8f8355c4  lw          $v1, 0x55C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21956)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751c84) {
            ctx->pc = 0x751CC4u;
            goto label_751cc4;
        }
    }
    ctx->pc = 0x751C8Cu;
    // 0x751c8c: 0x0  nop
    ctx->pc = 0x751c8cu;
    // NOP
label_751c90:
    // 0x751c90: 0xc1d4680  jal         func_751A00
    ctx->pc = 0x751C90u;
    SET_GPR_U32(ctx, 31, 0x751C98u);
    ctx->pc = 0x751A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751A00u, 0x751C90u, 0x751C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751C98u;
label_751c98:
    // 0x751c98: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x751c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x751c9c: 0x8c422d34  lw          $v0, 0x2D34($v0)
    ctx->pc = 0x751c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D34u));
    // 0x751ca0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x751ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x751ca4: 0x8c842d30  lw          $a0, 0x2D30($a0)
    ctx->pc = 0x751ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912D30u));
    // 0x751ca8: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x751ca8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x751cac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x751cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x751cb0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x751cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x751cb4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x751cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x751cb8: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x751cb8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x751cbc: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x751CBCu;
    {
        const bool branch_taken_0x751cbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x751CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751CBCu;
        // 0x751cc0: 0x8f8355c4  lw          $v1, 0x55C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21956)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751cbc) {
            ctx->pc = 0x751C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_751c90;
        }
    }
    ctx->pc = 0x751CC4u;
label_751cc4:
    // 0x751cc4: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x751cc4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x751cc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x751cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x751ccc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x751CCCu;
    {
        const bool branch_taken_0x751ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751CCCu;
        // 0x751cd0: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751ccc) {
            ctx->pc = 0x751CFCu;
            goto label_751cfc;
        }
    }
    ctx->pc = 0x751CD4u;
    // 0x751cd4: 0x0  nop
    ctx->pc = 0x751cd4u;
    // NOP
label_751cd8:
    // 0x751cd8: 0xc1d4680  jal         func_751A00
    ctx->pc = 0x751CD8u;
    SET_GPR_U32(ctx, 31, 0x751CE0u);
    ctx->pc = 0x751A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751A00u, 0x751CD8u, 0x751CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751CE0u;
label_751ce0:
    // 0x751ce0: 0x8f83cfa4  lw          $v1, -0x305C($gp)
    ctx->pc = 0x751ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954916)));
label_751ce4:
    // 0x751ce4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x751ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x751ce8: 0x8c422d30  lw          $v0, 0x2D30($v0)
    ctx->pc = 0x751ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D30u));
    // 0x751cec: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x751CECu;
    {
        const bool branch_taken_0x751cec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x751cec) {
            ctx->pc = 0x751CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_751cd8;
        }
    }
    ctx->pc = 0x751CF4u;
    // 0x751cf4: 0xc1d46e6  jal         func_751B98
    ctx->pc = 0x751CF4u;
    SET_GPR_U32(ctx, 31, 0x751CFCu);
    ctx->pc = 0x751CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751CF4u;
    // 0x751cf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751B98u;
    goto label_751b98;
    ctx->pc = 0x751CFCu;
label_751cfc:
    // 0x751cfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x751cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_751d00:
    // 0x751d00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x751d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x751d04: 0x3e00008  jr          $ra
    ctx->pc = 0x751D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751D04u;
        // 0x751d08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751D0Cu;
    // 0x751d0c: 0x0  nop
    ctx->pc = 0x751d0cu;
    // NOP
}
