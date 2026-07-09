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

// Function: FUN_0026e7a8
// Address: 0x26e7a8 - 0x26e9b8
void FUN_0026e7a8_0x26e7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026e7a8_0x26e7a8");
#endif

    ctx->pc = 0x26e7a8u;

    // 0x26e7a8: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x26e7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x26e7ac: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x26e7acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x26e7b0: 0x1082007e  beq         $a0, $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x26E7B0u;
    {
        const bool branch_taken_0x26e7b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E7B0u;
        // 0x26e7b4: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e7b0) {
            ctx->pc = 0x26E9ACu;
            goto label_26e9ac;
        }
    }
    ctx->pc = 0x26E7B8u;
    // 0x26e7b8: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x26E7B8u;
    {
        const bool branch_taken_0x26e7b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E7B8u;
        // 0x26e7bc: 0x3c027266  lui         $v0, 0x7266 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29286 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e7b8) {
            ctx->pc = 0x26E868u;
            goto label_26e868;
        }
    }
    ctx->pc = 0x26E7C0u;
    // 0x26e7c0: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x26e7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
    // 0x26e7c4: 0x34426367  ori         $v0, $v0, 0x6367
    ctx->pc = 0x26e7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25447);
    // 0x26e7c8: 0x10820066  beq         $a0, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x26E7C8u;
    {
        const bool branch_taken_0x26e7c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E7C8u;
        // 0x26e7cc: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e7c8) {
            ctx->pc = 0x26E964u;
            goto label_26e964;
        }
    }
    ctx->pc = 0x26E7D0u;
    // 0x26e7d0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x26E7D0u;
    {
        const bool branch_taken_0x26e7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E7D0u;
        // 0x26e7d4: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e7d0) {
            ctx->pc = 0x26E81Cu;
            goto label_26e81c;
        }
    }
    ctx->pc = 0x26E7D8u;
    // 0x26e7d8: 0x3c026174  lui         $v0, 0x6174
    ctx->pc = 0x26e7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24948 << 16));
    // 0x26e7dc: 0x34426467  ori         $v0, $v0, 0x6467
    ctx->pc = 0x26e7dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25703);
    // 0x26e7e0: 0x10820063  beq         $a0, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x26E7E0u;
    {
        const bool branch_taken_0x26e7e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E7E0u;
        // 0x26e7e4: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e7e0) {
            ctx->pc = 0x26E970u;
            goto label_26e970;
        }
    }
    ctx->pc = 0x26E7E8u;
    // 0x26e7e8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26E7E8u;
    {
        const bool branch_taken_0x26e7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E7E8u;
        // 0x26e7ec: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e7e8) {
            ctx->pc = 0x26E808u;
            goto label_26e808;
        }
    }
    ctx->pc = 0x26E7F0u;
    // 0x26e7f0: 0x3c026163  lui         $v0, 0x6163
    ctx->pc = 0x26e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
    // 0x26e7f4: 0x34426367  ori         $v0, $v0, 0x6367
    ctx->pc = 0x26e7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25447);
    // 0x26e7f8: 0x10820058  beq         $a0, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x26E7F8u;
    {
        const bool branch_taken_0x26e7f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E7F8u;
        // 0x26e7fc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e7f8) {
            ctx->pc = 0x26E95Cu;
            goto label_26e95c;
        }
    }
    ctx->pc = 0x26E800u;
    // 0x26e800: 0x3e00008  jr          $ra
    ctx->pc = 0x26E800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E808u;
label_26e808:
    // 0x26e808: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x26e808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x26e80c: 0x10820047  beq         $a0, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x26E80Cu;
    {
        const bool branch_taken_0x26e80c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E80Cu;
        // 0x26e810: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e80c) {
            ctx->pc = 0x26E92Cu;
            goto label_26e92c;
        }
    }
    ctx->pc = 0x26E814u;
    // 0x26e814: 0x3e00008  jr          $ra
    ctx->pc = 0x26E814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E81Cu;
label_26e81c:
    // 0x26e81c: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x26e81cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x26e820: 0x1082003a  beq         $a0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x26E820u;
    {
        const bool branch_taken_0x26e820 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E820u;
        // 0x26e824: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e820) {
            ctx->pc = 0x26E90Cu;
            goto label_26e90c;
        }
    }
    ctx->pc = 0x26E828u;
    // 0x26e828: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26E828u;
    {
        const bool branch_taken_0x26e828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E828u;
        // 0x26e82c: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e828) {
            ctx->pc = 0x26E848u;
            goto label_26e848;
        }
    }
    ctx->pc = 0x26E830u;
    // 0x26e830: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x26e830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
    // 0x26e834: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x26e834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x26e838: 0x10820043  beq         $a0, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x26E838u;
    {
        const bool branch_taken_0x26e838 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E838u;
        // 0x26e83c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e838) {
            ctx->pc = 0x26E948u;
            goto label_26e948;
        }
    }
    ctx->pc = 0x26E840u;
    // 0x26e840: 0x3e00008  jr          $ra
    ctx->pc = 0x26E840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E848u;
label_26e848:
    // 0x26e848: 0x34426367  ori         $v0, $v0, 0x6367
    ctx->pc = 0x26e848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25447);
    // 0x26e84c: 0x10820040  beq         $a0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x26E84Cu;
    {
        const bool branch_taken_0x26e84c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E84Cu;
        // 0x26e850: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e84c) {
            ctx->pc = 0x26E950u;
            goto label_26e950;
        }
    }
    ctx->pc = 0x26E854u;
    // 0x26e854: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x26e854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x26e858: 0x10820036  beq         $a0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x26E858u;
    {
        const bool branch_taken_0x26e858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E858u;
        // 0x26e85c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e858) {
            ctx->pc = 0x26E934u;
            goto label_26e934;
        }
    }
    ctx->pc = 0x26E860u;
    // 0x26e860: 0x3e00008  jr          $ra
    ctx->pc = 0x26E860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E868u;
label_26e868:
    // 0x26e868: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x26e868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x26e86c: 0x10820049  beq         $a0, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x26E86Cu;
    {
        const bool branch_taken_0x26e86c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E86Cu;
        // 0x26e870: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e86c) {
            ctx->pc = 0x26E994u;
            goto label_26e994;
        }
    }
    ctx->pc = 0x26E874u;
    // 0x26e874: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x26E874u;
    {
        const bool branch_taken_0x26e874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E874u;
        // 0x26e878: 0x3c027461  lui         $v0, 0x7461 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e874) {
            ctx->pc = 0x26E8C0u;
            goto label_26e8c0;
        }
    }
    ctx->pc = 0x26E87Cu;
    // 0x26e87c: 0x3c026d63  lui         $v0, 0x6D63
    ctx->pc = 0x26e87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28003 << 16));
    // 0x26e880: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x26e880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x26e884: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x26E884u;
    {
        const bool branch_taken_0x26e884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E884u;
        // 0x26e888: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e884) {
            ctx->pc = 0x26E920u;
            goto label_26e920;
        }
    }
    ctx->pc = 0x26E88Cu;
    // 0x26e88c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26E88Cu;
    {
        const bool branch_taken_0x26e88c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E88Cu;
        // 0x26e890: 0x3c026e69  lui         $v0, 0x6E69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e88c) {
            ctx->pc = 0x26E8ACu;
            goto label_26e8ac;
        }
    }
    ctx->pc = 0x26E894u;
    // 0x26e894: 0x3c026b73  lui         $v0, 0x6B73
    ctx->pc = 0x26e894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27507 << 16));
    // 0x26e898: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x26e898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x26e89c: 0x10820037  beq         $a0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x26E89Cu;
    {
        const bool branch_taken_0x26e89c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E89Cu;
        // 0x26e8a0: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e89c) {
            ctx->pc = 0x26E97Cu;
            goto label_26e97c;
        }
    }
    ctx->pc = 0x26E8A4u;
    // 0x26e8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x26E8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E8ACu;
label_26e8ac:
    // 0x26e8ac: 0x34427367  ori         $v0, $v0, 0x7367
    ctx->pc = 0x26e8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29543);
    // 0x26e8b0: 0x10820034  beq         $a0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x26E8B0u;
    {
        const bool branch_taken_0x26e8b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E8B0u;
        // 0x26e8b4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e8b0) {
            ctx->pc = 0x26E984u;
            goto label_26e984;
        }
    }
    ctx->pc = 0x26E8B8u;
    // 0x26e8b8: 0x3e00008  jr          $ra
    ctx->pc = 0x26E8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E8C0u;
label_26e8c0:
    // 0x26e8c0: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x26e8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x26e8c4: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x26E8C4u;
    {
        const bool branch_taken_0x26e8c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E8C4u;
        // 0x26e8c8: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e8c4) {
            ctx->pc = 0x26E93Cu;
            goto label_26e93c;
        }
    }
    ctx->pc = 0x26E8CCu;
    // 0x26e8cc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26E8CCu;
    {
        const bool branch_taken_0x26e8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E8CCu;
        // 0x26e8d0: 0x3c027466  lui         $v0, 0x7466 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29798 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e8cc) {
            ctx->pc = 0x26E8ECu;
            goto label_26e8ec;
        }
    }
    ctx->pc = 0x26E8D4u;
    // 0x26e8d4: 0x3c027461  lui         $v0, 0x7461
    ctx->pc = 0x26e8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
    // 0x26e8d8: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x26e8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x26e8dc: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x26E8DCu;
    {
        const bool branch_taken_0x26e8dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E8DCu;
        // 0x26e8e0: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e8dc) {
            ctx->pc = 0x26E918u;
            goto label_26e918;
        }
    }
    ctx->pc = 0x26E8E4u;
    // 0x26e8e4: 0x3e00008  jr          $ra
    ctx->pc = 0x26E8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E8ECu;
label_26e8ec:
    // 0x26e8ec: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x26e8ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x26e8f0: 0x1082002b  beq         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x26E8F0u;
    {
        const bool branch_taken_0x26e8f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E8F0u;
        // 0x26e8f4: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e8f0) {
            ctx->pc = 0x26E9A0u;
            goto label_26e9a0;
        }
    }
    ctx->pc = 0x26E8F8u;
    // 0x26e8f8: 0x34427367  ori         $v0, $v0, 0x7367
    ctx->pc = 0x26e8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29543);
    // 0x26e8fc: 0x10820023  beq         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x26E8FCu;
    {
        const bool branch_taken_0x26e8fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E8FCu;
        // 0x26e900: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e8fc) {
            ctx->pc = 0x26E98Cu;
            goto label_26e98c;
        }
    }
    ctx->pc = 0x26E904u;
    // 0x26e904: 0x3e00008  jr          $ra
    ctx->pc = 0x26E904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E90Cu;
label_26e90c:
    // 0x26e90c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26e90cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26e910: 0x3e00008  jr          $ra
    ctx->pc = 0x26E910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E910u;
        // 0x26e914: 0xac45125c  sw          $a1, 0x125C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4700), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E918u;
label_26e918:
    // 0x26e918: 0x3e00008  jr          $ra
    ctx->pc = 0x26E918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E918u;
        // 0x26e91c: 0xac451254  sw          $a1, 0x1254($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4692), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E920u;
label_26e920:
    // 0x26e920: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26e920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26e924: 0x3e00008  jr          $ra
    ctx->pc = 0x26E924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E924u;
        // 0x26e928: 0xac451250  sw          $a1, 0x1250($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4688), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E92Cu;
label_26e92c:
    // 0x26e92c: 0x3e00008  jr          $ra
    ctx->pc = 0x26E92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E92Cu;
        // 0x26e930: 0xac451258  sw          $a1, 0x1258($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4696), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E934u;
label_26e934:
    // 0x26e934: 0x3e00008  jr          $ra
    ctx->pc = 0x26E934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E934u;
        // 0x26e938: 0xac451268  sw          $a1, 0x1268($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4712), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E93Cu;
label_26e93c:
    // 0x26e93c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26e93cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26e940: 0x3e00008  jr          $ra
    ctx->pc = 0x26E940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E940u;
        // 0x26e944: 0xac451260  sw          $a1, 0x1260($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4704), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E948u;
label_26e948:
    // 0x26e948: 0x3e00008  jr          $ra
    ctx->pc = 0x26E948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E948u;
        // 0x26e94c: 0xac451264  sw          $a1, 0x1264($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4708), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E950u;
label_26e950:
    // 0x26e950: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26e950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26e954: 0x3e00008  jr          $ra
    ctx->pc = 0x26E954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E954u;
        // 0x26e958: 0xac451274  sw          $a1, 0x1274($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4724), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E95Cu;
label_26e95c:
    // 0x26e95c: 0x3e00008  jr          $ra
    ctx->pc = 0x26E95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E95Cu;
        // 0x26e960: 0xac45126c  sw          $a1, 0x126C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4716), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E964u;
label_26e964:
    // 0x26e964: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26e964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26e968: 0x3e00008  jr          $ra
    ctx->pc = 0x26E968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E968u;
        // 0x26e96c: 0xac451270  sw          $a1, 0x1270($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4720), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E970u;
label_26e970:
    // 0x26e970: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26e970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26e974: 0x3e00008  jr          $ra
    ctx->pc = 0x26E974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E974u;
        // 0x26e978: 0xac451278  sw          $a1, 0x1278($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4728), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E97Cu;
label_26e97c:
    // 0x26e97c: 0x3e00008  jr          $ra
    ctx->pc = 0x26E97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E97Cu;
        // 0x26e980: 0xac45127c  sw          $a1, 0x127C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4732), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E984u;
label_26e984:
    // 0x26e984: 0x3e00008  jr          $ra
    ctx->pc = 0x26E984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E984u;
        // 0x26e988: 0xac451280  sw          $a1, 0x1280($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4736), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E98Cu;
label_26e98c:
    // 0x26e98c: 0x3e00008  jr          $ra
    ctx->pc = 0x26E98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E98Cu;
        // 0x26e990: 0xac451284  sw          $a1, 0x1284($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4740), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E994u;
label_26e994:
    // 0x26e994: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26e994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26e998: 0x3e00008  jr          $ra
    ctx->pc = 0x26E998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E998u;
        // 0x26e99c: 0xac45128c  sw          $a1, 0x128C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4748), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E9A0u;
label_26e9a0:
    // 0x26e9a0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26e9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26e9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x26E9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E9A4u;
        // 0x26e9a8: 0xac451290  sw          $a1, 0x1290($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4752), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E9ACu;
label_26e9ac:
    // 0x26e9ac: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26e9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26e9b0: 0x3e00008  jr          $ra
    ctx->pc = 0x26E9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E9B0u;
        // 0x26e9b4: 0xac451288  sw          $a1, 0x1288($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4744), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E9B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E9B8u;
}
