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

// Function: FUN_0035feb0
// Address: 0x35feb0 - 0x35ff5c
void FUN_0035feb0_0x35feb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035feb0_0x35feb0");
#endif

    switch (ctx->pc) {
        case 0x35feb0u: goto label_35feb0;
        case 0x35feb4u: goto label_35feb4;
        case 0x35feb8u: goto label_35feb8;
        case 0x35febcu: goto label_35febc;
        case 0x35fec0u: goto label_35fec0;
        case 0x35fec4u: goto label_35fec4;
        case 0x35fec8u: goto label_35fec8;
        case 0x35feccu: goto label_35fecc;
        case 0x35fed0u: goto label_35fed0;
        case 0x35fed4u: goto label_35fed4;
        case 0x35fed8u: goto label_35fed8;
        case 0x35fedcu: goto label_35fedc;
        case 0x35fee0u: goto label_35fee0;
        case 0x35fee4u: goto label_35fee4;
        case 0x35fee8u: goto label_35fee8;
        case 0x35feecu: goto label_35feec;
        case 0x35fef0u: goto label_35fef0;
        case 0x35fef4u: goto label_35fef4;
        case 0x35fef8u: goto label_35fef8;
        case 0x35fefcu: goto label_35fefc;
        case 0x35ff00u: goto label_35ff00;
        case 0x35ff04u: goto label_35ff04;
        case 0x35ff08u: goto label_35ff08;
        case 0x35ff0cu: goto label_35ff0c;
        case 0x35ff10u: goto label_35ff10;
        case 0x35ff14u: goto label_35ff14;
        case 0x35ff18u: goto label_35ff18;
        case 0x35ff1cu: goto label_35ff1c;
        case 0x35ff20u: goto label_35ff20;
        case 0x35ff24u: goto label_35ff24;
        case 0x35ff28u: goto label_35ff28;
        case 0x35ff2cu: goto label_35ff2c;
        case 0x35ff30u: goto label_35ff30;
        case 0x35ff34u: goto label_35ff34;
        case 0x35ff38u: goto label_35ff38;
        case 0x35ff3cu: goto label_35ff3c;
        case 0x35ff40u: goto label_35ff40;
        case 0x35ff44u: goto label_35ff44;
        case 0x35ff48u: goto label_35ff48;
        case 0x35ff4cu: goto label_35ff4c;
        case 0x35ff50u: goto label_35ff50;
        case 0x35ff54u: goto label_35ff54;
        case 0x35ff58u: goto label_35ff58;
        default: break;
    }

    ctx->pc = 0x35feb0u;

label_35feb0:
    // 0x35feb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35feb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35feb4:
    // 0x35feb4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35feb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35feb8:
    // 0x35feb8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x35feb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_35febc:
    // 0x35febc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35febcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35fec0:
    // 0x35fec0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35fec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_35fec4:
    // 0x35fec4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x35fec4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35fec8:
    // 0x35fec8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35fec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_35fecc:
    // 0x35fecc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x35feccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_35fed0:
    // 0x35fed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35fed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35fed4:
    // 0x35fed4: 0x8e420050  lw          $v0, 0x50($s2)
    ctx->pc = 0x35fed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_35fed8:
    // 0x35fed8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_35fedc:
    if (ctx->pc == 0x35FEDCu) {
        ctx->pc = 0x35FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FED8u;
        // 0x35fedc: 0x8e53005c  lw          $s3, 0x5C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FEE0u;
        goto label_35fee0;
    }
    ctx->pc = 0x35FED8u;
    {
        const bool branch_taken_0x35fed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FED8u;
        // 0x35fedc: 0x8e53005c  lw          $s3, 0x5C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fed8) {
            ctx->pc = 0x35FEF4u;
            goto label_35fef4;
        }
    }
    ctx->pc = 0x35FEE0u;
label_35fee0:
    // 0x35fee0: 0x8e430048  lw          $v1, 0x48($s2)
    ctx->pc = 0x35fee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_35fee4:
    // 0x35fee4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_35fee8:
    if (ctx->pc == 0x35FEE8u) {
        ctx->pc = 0x35FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FEE4u;
        // 0x35fee8: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FEECu;
        goto label_35feec;
    }
    ctx->pc = 0x35FEE4u;
    {
        const bool branch_taken_0x35fee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x35FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FEE4u;
        // 0x35fee8: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fee4) {
            ctx->pc = 0x35FEF4u;
            goto label_35fef4;
        }
    }
    ctx->pc = 0x35FEECu;
label_35feec:
    // 0x35feec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x35feecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_35fef0:
    // 0x35fef0: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x35fef0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35fef4:
    // 0x35fef4: 0xc1171e8  jal         func_45C7A0
label_35fef8:
    if (ctx->pc == 0x35FEF8u) {
        ctx->pc = 0x35FEFCu;
        goto label_35fefc;
    }
    ctx->pc = 0x35FEF4u;
    SET_GPR_U32(ctx, 31, 0x35FEFCu);
    ctx->pc = 0x45C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C7A0u, 0x35FEF4u, 0x35FEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FEFCu;
label_35fefc:
    // 0x35fefc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35fefcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ff00:
    // 0x35ff00: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x35ff00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_35ff04:
    // 0x35ff04: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x35ff04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_35ff08:
    // 0x35ff08: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35ff08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35ff0c:
    // 0x35ff0c: 0x86050028  lh          $a1, 0x28($s0)
    ctx->pc = 0x35ff0cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_35ff10:
    // 0x35ff10: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35ff10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35ff14:
    // 0x35ff14: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x35ff14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_35ff18:
    // 0x35ff18: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x35ff18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_35ff1c:
    // 0x35ff1c: 0x40f809  jalr        $v0
label_35ff20:
    if (ctx->pc == 0x35FF20u) {
        ctx->pc = 0x35FF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF1Cu;
        // 0x35ff20: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FF24u;
        goto label_35ff24;
    }
    ctx->pc = 0x35FF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35FF24u);
        ctx->pc = 0x35FF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF1Cu;
        // 0x35ff20: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FF1Cu, 0x35FF24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FF24u;
label_35ff24:
    // 0x35ff24: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35ff24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35ff28:
    // 0x35ff28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35ff28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35ff2c:
    // 0x35ff2c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x35ff2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35ff30:
    // 0x35ff30: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x35ff30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35ff34:
    // 0x35ff34: 0x60f809  jalr        $v1
label_35ff38:
    if (ctx->pc == 0x35FF38u) {
        ctx->pc = 0x35FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF34u;
        // 0x35ff38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FF3Cu;
        goto label_35ff3c;
    }
    ctx->pc = 0x35FF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35FF3Cu);
        ctx->pc = 0x35FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF34u;
        // 0x35ff38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FF34u, 0x35FF3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FF3Cu;
label_35ff3c:
    // 0x35ff3c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35ff3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35ff40:
    // 0x35ff40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35ff40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35ff44:
    // 0x35ff44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35ff44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35ff48:
    // 0x35ff48: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x35ff48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35ff4c:
    // 0x35ff4c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x35ff4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35ff50:
    // 0x35ff50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35ff50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35ff54:
    // 0x35ff54: 0x3e00008  jr          $ra
label_35ff58:
    if (ctx->pc == 0x35FF58u) {
        ctx->pc = 0x35FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF54u;
        // 0x35ff58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FF5Cu;
        goto label_fallthrough_0x35ff54;
    }
    ctx->pc = 0x35FF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF54u;
        // 0x35ff58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35ff54:
    ctx->pc = 0x35FF5Cu;
}
