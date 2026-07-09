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

// Function: FUN_007cd010
// Address: 0x7cd010 - 0x7cd0e0
void FUN_007cd010_0x7cd010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cd010_0x7cd010");
#endif

    switch (ctx->pc) {
        case 0x7cd064u: goto label_7cd064;
        case 0x7cd098u: goto label_7cd098;
        case 0x7cd0acu: goto label_7cd0ac;
        case 0x7cd0c0u: goto label_7cd0c0;
        default: break;
    }

    ctx->pc = 0x7cd010u;

    // 0x7cd010: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7cd010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7cd014: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7cd014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7cd018: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7cd018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7cd01c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7cd01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7cd020: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7cd020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd024: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7cd024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7cd028: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7cd028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd02c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7cd02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7cd030: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7cd030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd038: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7cd038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7cd03c: 0x8e13001c  lw          $s3, 0x1C($s0)
    ctx->pc = 0x7cd03cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7cd040: 0x12620004  beq         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CD040u;
    {
        const bool branch_taken_0x7cd040 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CD044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD040u;
        // 0x7cd044: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd040) {
            ctx->pc = 0x7CD054u;
            goto label_7cd054;
        }
    }
    ctx->pc = 0x7CD048u;
    // 0x7cd048: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x7cd048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7cd04c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7CD04Cu;
    {
        const bool branch_taken_0x7cd04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD04Cu;
        // 0x7cd050: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd04c) {
            ctx->pc = 0x7CD058u;
            goto label_7cd058;
        }
    }
    ctx->pc = 0x7CD054u;
label_7cd054:
    // 0x7cd054: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x7cd054u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7cd058:
    // 0x7cd058: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7cd058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cd05c: 0xc1ecddc  jal         func_7B3770
    ctx->pc = 0x7CD05Cu;
    SET_GPR_U32(ctx, 31, 0x7CD064u);
    ctx->pc = 0x7CD060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD05Cu;
    // 0x7cd060: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3770u, 0x7CD05Cu, 0x7CD064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD064u;
label_7cd064:
    // 0x7cd064: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7CD064u;
    {
        const bool branch_taken_0x7cd064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD064u;
        // 0x7cd068: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd064) {
            ctx->pc = 0x7CD0C0u;
            goto label_7cd0c0;
        }
    }
    ctx->pc = 0x7CD06Cu;
    // 0x7cd06c: 0x1242000c  beq         $s2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7CD06Cu;
    {
        const bool branch_taken_0x7cd06c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CD070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD06Cu;
        // 0x7cd070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd06c) {
            ctx->pc = 0x7CD0A0u;
            goto label_7cd0a0;
        }
    }
    ctx->pc = 0x7CD074u;
    // 0x7cd074: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CD074u;
    {
        const bool branch_taken_0x7cd074 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD074u;
        // 0x7cd078: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd074) {
            ctx->pc = 0x7CD08Cu;
            goto label_7cd08c;
        }
    }
    ctx->pc = 0x7CD07Cu;
    // 0x7cd07c: 0x1242000d  beq         $s2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7CD07Cu;
    {
        const bool branch_taken_0x7cd07c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CD080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD07Cu;
        // 0x7cd080: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd07c) {
            ctx->pc = 0x7CD0B4u;
            goto label_7cd0b4;
        }
    }
    ctx->pc = 0x7CD084u;
    // 0x7cd084: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7CD084u;
    {
        const bool branch_taken_0x7cd084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD084u;
        // 0x7cd088: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd084) {
            ctx->pc = 0x7CD0C4u;
            goto label_7cd0c4;
        }
    }
    ctx->pc = 0x7CD08Cu;
label_7cd08c:
    // 0x7cd08c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7cd08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd090: 0xc1f3384  jal         func_7CCE10
    ctx->pc = 0x7CD090u;
    SET_GPR_U32(ctx, 31, 0x7CD098u);
    ctx->pc = 0x7CD094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD090u;
    // 0x7cd094: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCE10u, 0x7CD090u, 0x7CD098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD098u;
label_7cd098:
    // 0x7cd098: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7CD098u;
    {
        const bool branch_taken_0x7cd098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD098u;
        // 0x7cd09c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd098) {
            ctx->pc = 0x7CD0C4u;
            goto label_7cd0c4;
        }
    }
    ctx->pc = 0x7CD0A0u;
label_7cd0a0:
    // 0x7cd0a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7cd0a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd0a4: 0xc1f33c4  jal         func_7CCF10
    ctx->pc = 0x7CD0A4u;
    SET_GPR_U32(ctx, 31, 0x7CD0ACu);
    ctx->pc = 0x7CD0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD0A4u;
    // 0x7cd0a8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCF10u, 0x7CD0A4u, 0x7CD0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD0ACu;
label_7cd0ac:
    // 0x7cd0ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7CD0ACu;
    {
        const bool branch_taken_0x7cd0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD0ACu;
        // 0x7cd0b0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd0ac) {
            ctx->pc = 0x7CD0C4u;
            goto label_7cd0c4;
        }
    }
    ctx->pc = 0x7CD0B4u;
label_7cd0b4:
    // 0x7cd0b4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7cd0b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd0b8: 0xc1f334c  jal         func_7CCD30
    ctx->pc = 0x7CD0B8u;
    SET_GPR_U32(ctx, 31, 0x7CD0C0u);
    ctx->pc = 0x7CD0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD0B8u;
    // 0x7cd0bc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCD30u, 0x7CD0B8u, 0x7CD0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD0C0u;
label_7cd0c0:
    // 0x7cd0c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7cd0c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7cd0c4:
    // 0x7cd0c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7cd0c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7cd0c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7cd0c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cd0cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7cd0ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cd0d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7cd0d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cd0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD0D8u;
        // 0x7cd0dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD0E0u;
}
