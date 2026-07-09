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

// Function: sub_00814000
// Address: 0x814000 - 0x814120
void sub_00814000_0x814000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00814000_0x814000");
#endif

    switch (ctx->pc) {
        case 0x814030u: goto label_814030;
        case 0x814058u: goto label_814058;
        case 0x814078u: goto label_814078;
        case 0x81408cu: goto label_81408c;
        case 0x8140c0u: goto label_8140c0;
        case 0x8140d4u: goto label_8140d4;
        default: break;
    }

    ctx->pc = 0x814000u;

    // 0x814000: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x814000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x814004: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x814004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x814008: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x814008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x81400c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x81400cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814010: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x814010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x814014: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x814014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x814018: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x814018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x81401c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81401cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x814020: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x814020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x814024: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x814024u;
    {
        const bool branch_taken_0x814024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x814028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814024u;
        // 0x814028: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814024) {
            ctx->pc = 0x814100u;
            goto label_814100;
        }
    }
    ctx->pc = 0x81402Cu;
    // 0x81402c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x81402cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_814030:
    // 0x814030: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x814030u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x814034: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x814034u;
    {
        const bool branch_taken_0x814034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x814038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814034u;
        // 0x814038: 0x26540080  addiu       $s4, $s2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814034) {
            ctx->pc = 0x8140ECu;
            goto label_8140ec;
        }
    }
    ctx->pc = 0x81403Cu;
    // 0x81403c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x81403cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x814040: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x814040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x814044: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x814044u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x814048: 0x50900005  beql        $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x814048u;
    {
        const bool branch_taken_0x814048 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x814048) {
            ctx->pc = 0x81404Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x814048u;
            // 0x81404c: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x814060u;
            goto label_814060;
        }
    }
    ctx->pc = 0x814050u;
    // 0x814050: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x814050u;
    SET_GPR_U32(ctx, 31, 0x814058u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x814050u, 0x814058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814058u;
label_814058:
    // 0x814058: 0xae500010  sw          $s0, 0x10($s2)
    ctx->pc = 0x814058u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 16));
    // 0x81405c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x81405cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_814060:
    // 0x814060: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x814060u;
    {
        const bool branch_taken_0x814060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x814064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814060u;
        // 0x814064: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814060) {
            ctx->pc = 0x8140A4u;
            goto label_8140a4;
        }
    }
    ctx->pc = 0x814068u;
    // 0x814068: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x814068u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x81406c: 0x26500014  addiu       $s0, $s2, 0x14
    ctx->pc = 0x81406cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x814070: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x814070u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x814074: 0x0  nop
    ctx->pc = 0x814074u;
    // NOP
label_814078:
    // 0x814078: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x814078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x81407c: 0x50910005  beql        $a0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x81407Cu;
    {
        const bool branch_taken_0x81407c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x81407c) {
            ctx->pc = 0x814080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81407Cu;
            // 0x814080: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x814094u;
            goto label_814094;
        }
    }
    ctx->pc = 0x814084u;
    // 0x814084: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x814084u;
    SET_GPR_U32(ctx, 31, 0x81408Cu);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x814084u, 0x81408Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81408Cu;
label_81408c:
    // 0x81408c: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x81408cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x814090: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x814090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_814094:
    // 0x814094: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x814094u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x814098: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x814098u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x81409c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x81409Cu;
    {
        const bool branch_taken_0x81409c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8140A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81409Cu;
        // 0x8140a0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81409c) {
            ctx->pc = 0x814078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_814078;
        }
    }
    ctx->pc = 0x8140A4u;
label_8140a4:
    // 0x8140a4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x8140a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x8140a8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x8140A8u;
    {
        const bool branch_taken_0x8140a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8140ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8140A8u;
        // 0x8140ac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8140a8) {
            ctx->pc = 0x8140ECu;
            goto label_8140ec;
        }
    }
    ctx->pc = 0x8140B0u;
    // 0x8140b0: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x8140b0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x8140b4: 0x26500074  addiu       $s0, $s2, 0x74
    ctx->pc = 0x8140b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    // 0x8140b8: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x8140b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x8140bc: 0x0  nop
    ctx->pc = 0x8140bcu;
    // NOP
label_8140c0:
    // 0x8140c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x8140c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8140c4: 0x50910005  beql        $a0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8140C4u;
    {
        const bool branch_taken_0x8140c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x8140c4) {
            ctx->pc = 0x8140C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8140C4u;
            // 0x8140c8: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8140DCu;
            goto label_8140dc;
        }
    }
    ctx->pc = 0x8140CCu;
    // 0x8140cc: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x8140CCu;
    SET_GPR_U32(ctx, 31, 0x8140D4u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x8140CCu, 0x8140D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8140D4u;
label_8140d4:
    // 0x8140d4: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x8140d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x8140d8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x8140d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_8140dc:
    // 0x8140dc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x8140dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x8140e0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x8140e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8140e4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x8140E4u;
    {
        const bool branch_taken_0x8140e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8140E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8140E4u;
        // 0x8140e8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8140e4) {
            ctx->pc = 0x8140C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8140c0;
        }
    }
    ctx->pc = 0x8140ECu;
label_8140ec:
    // 0x8140ec: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x8140ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8140f0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8140f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8140f4: 0x5440ffce  bnel        $v0, $zero, . + 4 + (-0x32 << 2)
    ctx->pc = 0x8140F4u;
    {
        const bool branch_taken_0x8140f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8140f4) {
            ctx->pc = 0x8140F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8140F4u;
            // 0x8140f8: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x814030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_814030;
        }
    }
    ctx->pc = 0x8140FCu;
    // 0x8140fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x8140fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_814100:
    // 0x814100: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x814100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x814104: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x814104u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x814108: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x814108u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81410c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x81410cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x814110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x814110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x814114: 0x3e00008  jr          $ra
    ctx->pc = 0x814114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814114u;
        // 0x814118: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81411Cu;
    // 0x81411c: 0x0  nop
    ctx->pc = 0x81411cu;
    // NOP
}
