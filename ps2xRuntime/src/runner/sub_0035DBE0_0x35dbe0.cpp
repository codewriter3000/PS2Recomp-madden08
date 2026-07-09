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

// Function: sub_0035DBE0
// Address: 0x35dbe0 - 0x35dc70
void sub_0035DBE0_0x35dbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035DBE0_0x35dbe0");
#endif

    switch (ctx->pc) {
        case 0x35dbe0u: goto label_35dbe0;
        case 0x35dbe4u: goto label_35dbe4;
        case 0x35dbe8u: goto label_35dbe8;
        case 0x35dbecu: goto label_35dbec;
        case 0x35dbf0u: goto label_35dbf0;
        case 0x35dbf4u: goto label_35dbf4;
        case 0x35dbf8u: goto label_35dbf8;
        case 0x35dbfcu: goto label_35dbfc;
        case 0x35dc00u: goto label_35dc00;
        case 0x35dc04u: goto label_35dc04;
        case 0x35dc08u: goto label_35dc08;
        case 0x35dc0cu: goto label_35dc0c;
        case 0x35dc10u: goto label_35dc10;
        case 0x35dc14u: goto label_35dc14;
        case 0x35dc18u: goto label_35dc18;
        case 0x35dc1cu: goto label_35dc1c;
        case 0x35dc20u: goto label_35dc20;
        case 0x35dc24u: goto label_35dc24;
        case 0x35dc28u: goto label_35dc28;
        case 0x35dc2cu: goto label_35dc2c;
        case 0x35dc30u: goto label_35dc30;
        case 0x35dc34u: goto label_35dc34;
        case 0x35dc38u: goto label_35dc38;
        case 0x35dc3cu: goto label_35dc3c;
        case 0x35dc40u: goto label_35dc40;
        case 0x35dc44u: goto label_35dc44;
        case 0x35dc48u: goto label_35dc48;
        case 0x35dc4cu: goto label_35dc4c;
        case 0x35dc50u: goto label_35dc50;
        case 0x35dc54u: goto label_35dc54;
        case 0x35dc58u: goto label_35dc58;
        case 0x35dc5cu: goto label_35dc5c;
        case 0x35dc60u: goto label_35dc60;
        case 0x35dc64u: goto label_35dc64;
        case 0x35dc68u: goto label_35dc68;
        case 0x35dc6cu: goto label_35dc6c;
        default: break;
    }

    ctx->pc = 0x35dbe0u;

label_35dbe0:
    // 0x35dbe0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35dbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35dbe4:
    // 0x35dbe4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35dbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35dbe8:
    // 0x35dbe8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35dbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35dbec:
    // 0x35dbec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35dbecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35dbf0:
    // 0x35dbf0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35dbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35dbf4:
    // 0x35dbf4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35dbf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35dbf8:
    // 0x35dbf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35dbf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35dbfc:
    // 0x35dbfc: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x35dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_35dc00:
    // 0x35dc00: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_35dc04:
    if (ctx->pc == 0x35DC04u) {
        ctx->pc = 0x35DC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DC00u;
        // 0x35dc04: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DC08u;
        goto label_35dc08;
    }
    ctx->pc = 0x35DC00u;
    {
        const bool branch_taken_0x35dc00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35DC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DC00u;
        // 0x35dc04: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35dc00) {
            ctx->pc = 0x35DC50u;
            goto label_35dc50;
        }
    }
    ctx->pc = 0x35DC08u;
label_35dc08:
    // 0x35dc08: 0x8e510030  lw          $s1, 0x30($s2)
    ctx->pc = 0x35dc08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_35dc0c:
    // 0x35dc0c: 0x2646001c  addiu       $a2, $s2, 0x1C
    ctx->pc = 0x35dc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_35dc10:
    // 0x35dc10: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x35dc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_35dc14:
    // 0x35dc14: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x35dc14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_35dc18:
    // 0x35dc18: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35dc18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_35dc1c:
    // 0x35dc1c: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x35dc1cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_35dc20:
    // 0x35dc20: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35dc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35dc24:
    // 0x35dc24: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x35dc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_35dc28:
    // 0x35dc28: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x35dc28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_35dc2c:
    // 0x35dc2c: 0x40f809  jalr        $v0
label_35dc30:
    if (ctx->pc == 0x35DC30u) {
        ctx->pc = 0x35DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DC2Cu;
        // 0x35dc30: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DC34u;
        goto label_35dc34;
    }
    ctx->pc = 0x35DC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35DC34u);
        ctx->pc = 0x35DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DC2Cu;
        // 0x35dc30: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DC2Cu, 0x35DC34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DC34u;
label_35dc34:
    // 0x35dc34: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35dc34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35dc38:
    // 0x35dc38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35dc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35dc3c:
    // 0x35dc3c: 0x8e450034  lw          $a1, 0x34($s2)
    ctx->pc = 0x35dc3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_35dc40:
    // 0x35dc40: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35dc40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35dc44:
    // 0x35dc44: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x35dc44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35dc48:
    // 0x35dc48: 0x60f809  jalr        $v1
label_35dc4c:
    if (ctx->pc == 0x35DC4Cu) {
        ctx->pc = 0x35DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DC48u;
        // 0x35dc4c: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DC50u;
        goto label_35dc50;
    }
    ctx->pc = 0x35DC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35DC50u);
        ctx->pc = 0x35DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DC48u;
        // 0x35dc4c: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DC48u, 0x35DC50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DC50u;
label_35dc50:
    // 0x35dc50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35dc50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35dc54:
    // 0x35dc54: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35dc54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35dc58:
    // 0x35dc58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35dc58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35dc5c:
    // 0x35dc5c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35dc5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35dc60:
    // 0x35dc60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35dc60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35dc64:
    // 0x35dc64: 0x3e00008  jr          $ra
label_35dc68:
    if (ctx->pc == 0x35DC68u) {
        ctx->pc = 0x35DC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DC64u;
        // 0x35dc68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DC6Cu;
        goto label_35dc6c;
    }
    ctx->pc = 0x35DC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35DC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DC64u;
        // 0x35dc68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35DC6Cu;
label_35dc6c:
    // 0x35dc6c: 0x0  nop
    ctx->pc = 0x35dc6cu;
    // NOP
}
