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

// Function: FUN_005ae2f8
// Address: 0x5ae2f8 - 0x5ae3c0
void FUN_005ae2f8_0x5ae2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ae2f8_0x5ae2f8");
#endif

    switch (ctx->pc) {
        case 0x5ae318u: goto label_5ae318;
        case 0x5ae320u: goto label_5ae320;
        case 0x5ae328u: goto label_5ae328;
        case 0x5ae354u: goto label_5ae354;
        case 0x5ae39cu: goto label_5ae39c;
        case 0x5ae3acu: goto label_5ae3ac;
        default: break;
    }

    ctx->pc = 0x5ae2f8u;

    // 0x5ae2f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5ae2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5ae2fc: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5ae2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5ae300: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5ae300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5ae304: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5ae304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5ae308: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5ae308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae30c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ae30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ae310: 0xc16b75c  jal         func_5ADD70
    ctx->pc = 0x5AE310u;
    SET_GPR_U32(ctx, 31, 0x5AE318u);
    ctx->pc = 0x5AE314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE310u;
    // 0x5ae314: 0x58c03  sra         $s1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ADD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ADD70u, 0x5AE310u, 0x5AE318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE318u;
label_5ae318:
    // 0x5ae318: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5AE318u;
    SET_GPR_U32(ctx, 31, 0x5AE320u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5AE318u, 0x5AE320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE320u;
label_5ae320:
    // 0x5ae320: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5AE320u;
    SET_GPR_U32(ctx, 31, 0x5AE328u);
    ctx->pc = 0x5AE324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE320u;
    // 0x5ae324: 0xae020054  sw          $v0, 0x54($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5AE320u, 0x5AE328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE328u;
label_5ae328:
    // 0x5ae328: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5ae328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5ae32c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AE32Cu;
    {
        const bool branch_taken_0x5ae32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AE330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE32Cu;
        // 0x5ae330: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae32c) {
            ctx->pc = 0x5AE344u;
            goto label_5ae344;
        }
    }
    ctx->pc = 0x5AE334u;
    // 0x5ae334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ae334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ae338: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5ae338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5ae33c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ae33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5ae340: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5ae340u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
label_5ae344:
    // 0x5ae344: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AE344u;
    {
        const bool branch_taken_0x5ae344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE344u;
        // 0x5ae348: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae344) {
            ctx->pc = 0x5AE35Cu;
            goto label_5ae35c;
        }
    }
    ctx->pc = 0x5AE34Cu;
    // 0x5ae34c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5AE34Cu;
    SET_GPR_U32(ctx, 31, 0x5AE354u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5AE34Cu, 0x5AE354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE354u;
label_5ae354:
    // 0x5ae354: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5AE354u;
    {
        const bool branch_taken_0x5ae354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE354u;
        // 0x5ae358: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae354) {
            ctx->pc = 0x5AE360u;
            goto label_5ae360;
        }
    }
    ctx->pc = 0x5AE35Cu;
label_5ae35c:
    // 0x5ae35c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5ae35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5ae360:
    // 0x5ae360: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5AE360u;
    {
        const bool branch_taken_0x5ae360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ae360) {
            ctx->pc = 0x5AE364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AE360u;
            // 0x5ae364: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AE368u;
            goto label_5ae368;
        }
    }
    ctx->pc = 0x5AE368u;
label_5ae368:
    // 0x5ae368: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5ae368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ae36c: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5AE36Cu;
    {
        const bool branch_taken_0x5ae36c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AE370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE36Cu;
        // 0x5ae370: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae36c) {
            ctx->pc = 0x5AE3A4u;
            goto label_5ae3a4;
        }
    }
    ctx->pc = 0x5AE374u;
    // 0x5ae374: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AE374u;
    {
        const bool branch_taken_0x5ae374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ae374) {
            ctx->pc = 0x5AE378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AE374u;
            // 0x5ae378: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AE38Cu;
            goto label_5ae38c;
        }
    }
    ctx->pc = 0x5AE37Cu;
    // 0x5ae37c: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5AE37Cu;
    {
        const bool branch_taken_0x5ae37c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ae37c) {
            ctx->pc = 0x5AE3A4u;
            goto label_5ae3a4;
        }
    }
    ctx->pc = 0x5AE384u;
    // 0x5ae384: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5AE384u;
    {
        const bool branch_taken_0x5ae384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE384u;
        // 0x5ae388: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae384) {
            ctx->pc = 0x5AE3B0u;
            goto label_5ae3b0;
        }
    }
    ctx->pc = 0x5AE38Cu;
label_5ae38c:
    // 0x5ae38c: 0x56220008  bnel        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5AE38Cu;
    {
        const bool branch_taken_0x5ae38c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ae38c) {
            ctx->pc = 0x5AE390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AE38Cu;
            // 0x5ae390: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AE3B0u;
            goto label_5ae3b0;
        }
    }
    ctx->pc = 0x5AE394u;
    // 0x5ae394: 0xc16b69c  jal         func_5ADA70
    ctx->pc = 0x5AE394u;
    SET_GPR_U32(ctx, 31, 0x5AE39Cu);
    ctx->pc = 0x5AE398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE394u;
    // 0x5ae398: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ADA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ADA70u, 0x5AE394u, 0x5AE39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE39Cu;
label_5ae39c:
    // 0x5ae39c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5AE39Cu;
    {
        const bool branch_taken_0x5ae39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE39Cu;
        // 0x5ae3a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae39c) {
            ctx->pc = 0x5AE3B0u;
            goto label_5ae3b0;
        }
    }
    ctx->pc = 0x5AE3A4u;
label_5ae3a4:
    // 0x5ae3a4: 0xc16b6ec  jal         func_5ADBB0
    ctx->pc = 0x5AE3A4u;
    SET_GPR_U32(ctx, 31, 0x5AE3ACu);
    ctx->pc = 0x5AE3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE3A4u;
    // 0x5ae3a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ADBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ADBB0u, 0x5AE3A4u, 0x5AE3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE3ACu;
label_5ae3ac:
    // 0x5ae3ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5ae3acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5ae3b0:
    // 0x5ae3b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5ae3b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ae3b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ae3b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ae3b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5AE3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AE3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE3B8u;
        // 0x5ae3bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AE3C0u;
}
