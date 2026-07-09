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

// Function: sub_0034BA68
// Address: 0x34ba68 - 0x34bb20
void sub_0034BA68_0x34ba68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034BA68_0x34ba68");
#endif

    switch (ctx->pc) {
        case 0x34ba68u: goto label_34ba68;
        case 0x34ba6cu: goto label_34ba6c;
        case 0x34ba70u: goto label_34ba70;
        case 0x34ba74u: goto label_34ba74;
        case 0x34ba78u: goto label_34ba78;
        case 0x34ba7cu: goto label_34ba7c;
        case 0x34ba80u: goto label_34ba80;
        case 0x34ba84u: goto label_34ba84;
        case 0x34ba88u: goto label_34ba88;
        case 0x34ba8cu: goto label_34ba8c;
        case 0x34ba90u: goto label_34ba90;
        case 0x34ba94u: goto label_34ba94;
        case 0x34ba98u: goto label_34ba98;
        case 0x34ba9cu: goto label_34ba9c;
        case 0x34baa0u: goto label_34baa0;
        case 0x34baa4u: goto label_34baa4;
        case 0x34baa8u: goto label_34baa8;
        case 0x34baacu: goto label_34baac;
        case 0x34bab0u: goto label_34bab0;
        case 0x34bab4u: goto label_34bab4;
        case 0x34bab8u: goto label_34bab8;
        case 0x34babcu: goto label_34babc;
        case 0x34bac0u: goto label_34bac0;
        case 0x34bac4u: goto label_34bac4;
        case 0x34bac8u: goto label_34bac8;
        case 0x34baccu: goto label_34bacc;
        case 0x34bad0u: goto label_34bad0;
        case 0x34bad4u: goto label_34bad4;
        case 0x34bad8u: goto label_34bad8;
        case 0x34badcu: goto label_34badc;
        case 0x34bae0u: goto label_34bae0;
        case 0x34bae4u: goto label_34bae4;
        case 0x34bae8u: goto label_34bae8;
        case 0x34baecu: goto label_34baec;
        case 0x34baf0u: goto label_34baf0;
        case 0x34baf4u: goto label_34baf4;
        case 0x34baf8u: goto label_34baf8;
        case 0x34bafcu: goto label_34bafc;
        case 0x34bb00u: goto label_34bb00;
        case 0x34bb04u: goto label_34bb04;
        case 0x34bb08u: goto label_34bb08;
        case 0x34bb0cu: goto label_34bb0c;
        case 0x34bb10u: goto label_34bb10;
        case 0x34bb14u: goto label_34bb14;
        case 0x34bb18u: goto label_34bb18;
        case 0x34bb1cu: goto label_34bb1c;
        default: break;
    }

    ctx->pc = 0x34ba68u;

label_34ba68:
    // 0x34ba68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34ba68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34ba6c:
    // 0x34ba6c: 0x24840694  addiu       $a0, $a0, 0x694
    ctx->pc = 0x34ba6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1684));
label_34ba70:
    // 0x34ba70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34ba70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34ba74:
    // 0x34ba74: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x34ba74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_34ba78:
    // 0x34ba78: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x34ba78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ba7c:
    // 0x34ba7c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34ba7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34ba80:
    // 0x34ba80: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34ba80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34ba84:
    // 0x34ba84: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34ba84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34ba88:
    // 0x34ba88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ba88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34ba8c:
    // 0x34ba8c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x34ba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_34ba90:
    // 0x34ba90: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_34ba94:
    if (ctx->pc == 0x34BA94u) {
        ctx->pc = 0x34BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA90u;
        // 0x34ba94: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BA98u;
        goto label_34ba98;
    }
    ctx->pc = 0x34BA90u;
    {
        const bool branch_taken_0x34ba90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA90u;
        // 0x34ba94: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ba90) {
            ctx->pc = 0x34BAF8u;
            goto label_34baf8;
        }
    }
    ctx->pc = 0x34BA98u;
label_34ba98:
    // 0x34ba98: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34ba98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34ba9c:
    // 0x34ba9c: 0x8e900004  lw          $s0, 0x4($s4)
    ctx->pc = 0x34ba9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34baa0:
    // 0x34baa0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34baa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34baa4:
    // 0x34baa4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34baa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34baa8:
    // 0x34baa8: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x34baa8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_34baac:
    // 0x34baac: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x34baacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_34bab0:
    // 0x34bab0: 0xc116efa  jal         func_45BBE8
label_34bab4:
    if (ctx->pc == 0x34BAB4u) {
        ctx->pc = 0x34BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BAB0u;
        // 0x34bab4: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BAB8u;
        goto label_34bab8;
    }
    ctx->pc = 0x34BAB0u;
    SET_GPR_U32(ctx, 31, 0x34BAB8u);
    ctx->pc = 0x34BAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BAB0u;
    // 0x34bab4: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34BAB0u, 0x34BAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BAB8u;
label_34bab8:
    // 0x34bab8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34bab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34babc:
    // 0x34babc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34babcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34bac0:
    // 0x34bac0: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x34bac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34bac4:
    // 0x34bac4: 0xa0f809  jalr        $a1
label_34bac8:
    if (ctx->pc == 0x34BAC8u) {
        ctx->pc = 0x34BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BAC4u;
        // 0x34bac8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BACCu;
        goto label_34bacc;
    }
    ctx->pc = 0x34BAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34BACCu);
        ctx->pc = 0x34BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BAC4u;
        // 0x34bac8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BAC4u, 0x34BACCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BACCu;
label_34bacc:
    // 0x34bacc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34baccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34bad0:
    // 0x34bad0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34bad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34bad4:
    // 0x34bad4: 0x60f809  jalr        $v1
label_34bad8:
    if (ctx->pc == 0x34BAD8u) {
        ctx->pc = 0x34BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BAD4u;
        // 0x34bad8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BADCu;
        goto label_34badc;
    }
    ctx->pc = 0x34BAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34BADCu);
        ctx->pc = 0x34BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BAD4u;
        // 0x34bad8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BAD4u, 0x34BADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BADCu;
label_34badc:
    // 0x34badc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_34bae0:
    if (ctx->pc == 0x34BAE0u) {
        ctx->pc = 0x34BAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BADCu;
        // 0x34bae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BAE4u;
        goto label_34bae4;
    }
    ctx->pc = 0x34BADCu;
    {
        const bool branch_taken_0x34badc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34BAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BADCu;
        // 0x34bae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34badc) {
            ctx->pc = 0x34BAFCu;
            goto label_34bafc;
        }
    }
    ctx->pc = 0x34BAE4u;
label_34bae4:
    // 0x34bae4: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x34bae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_34bae8:
    // 0x34bae8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x34bae8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_34baec:
    // 0x34baec: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x34baecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34baf0:
    // 0x34baf0: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
label_34baf4:
    if (ctx->pc == 0x34BAF4u) {
        ctx->pc = 0x34BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BAF0u;
        // 0x34baf4: 0x8e900004  lw          $s0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BAF8u;
        goto label_34baf8;
    }
    ctx->pc = 0x34BAF0u;
    {
        const bool branch_taken_0x34baf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34baf0) {
            ctx->pc = 0x34BAF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34BAF0u;
            // 0x34baf4: 0x8e900004  lw          $s0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34BAA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34baa0;
        }
    }
    ctx->pc = 0x34BAF8u;
label_34baf8:
    // 0x34baf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34baf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34bafc:
    // 0x34bafc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34bafcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34bb00:
    // 0x34bb00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34bb00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34bb04:
    // 0x34bb04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34bb04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34bb08:
    // 0x34bb08: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34bb08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34bb0c:
    // 0x34bb0c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x34bb0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34bb10:
    // 0x34bb10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34bb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34bb14:
    // 0x34bb14: 0x3e00008  jr          $ra
label_34bb18:
    if (ctx->pc == 0x34BB18u) {
        ctx->pc = 0x34BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BB14u;
        // 0x34bb18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BB1Cu;
        goto label_34bb1c;
    }
    ctx->pc = 0x34BB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BB14u;
        // 0x34bb18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34BB1Cu;
label_34bb1c:
    // 0x34bb1c: 0x0  nop
    ctx->pc = 0x34bb1cu;
    // NOP
}
