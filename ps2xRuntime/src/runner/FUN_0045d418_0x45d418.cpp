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

// Function: FUN_0045d418
// Address: 0x45d418 - 0x45d4d8
void FUN_0045d418_0x45d418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045d418_0x45d418");
#endif

    switch (ctx->pc) {
        case 0x45d448u: goto label_45d448;
        case 0x45d458u: goto label_45d458;
        case 0x45d464u: goto label_45d464;
        case 0x45d470u: goto label_45d470;
        case 0x45d484u: goto label_45d484;
        case 0x45d490u: goto label_45d490;
        case 0x45d4a4u: goto label_45d4a4;
        case 0x45d4b0u: goto label_45d4b0;
        case 0x45d4c4u: goto label_45d4c4;
        default: break;
    }

    ctx->pc = 0x45d418u;

    // 0x45d418: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45d418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45d41c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45d420: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45d420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45d424: 0x24425ee0  addiu       $v0, $v0, 0x5EE0
    ctx->pc = 0x45d424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24288));
    // 0x45d428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45d428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45d42c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45d42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45d430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45d434: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45d434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d438: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x45d438u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x45d43c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45d43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d440: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45D440u;
    SET_GPR_U32(ctx, 31, 0x45D448u);
    ctx->pc = 0x45D444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D440u;
    // 0x45d444: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45D440u, 0x45D448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D448u;
label_45d448:
    // 0x45d448: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45d448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45d44c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45d44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d450: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45D450u;
    SET_GPR_U32(ctx, 31, 0x45D458u);
    ctx->pc = 0x45D454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D450u;
    // 0x45d454: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45D450u, 0x45D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D458u;
label_45d458:
    // 0x45d458: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45d458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x45d45c: 0xc0f566c  jal         func_3D59B0
    ctx->pc = 0x45D45Cu;
    SET_GPR_U32(ctx, 31, 0x45D464u);
    ctx->pc = 0x45D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D45Cu;
    // 0x45d460: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D59B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D59B0u, 0x45D45Cu, 0x45D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D464u;
label_45d464:
    // 0x45d464: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x45d464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x45d468: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x45D468u;
    SET_GPR_U32(ctx, 31, 0x45D470u);
    ctx->pc = 0x45D46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D468u;
    // 0x45d46c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x45D468u, 0x45D470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D470u;
label_45d470:
    // 0x45d470: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x45d470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x45d474: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45D474u;
    {
        const bool branch_taken_0x45d474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45d474) {
            ctx->pc = 0x45D478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45D474u;
            // 0x45d478: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45D488u;
            goto label_45d488;
        }
    }
    ctx->pc = 0x45D47Cu;
    // 0x45d47c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45D47Cu;
    SET_GPR_U32(ctx, 31, 0x45D484u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45D47Cu, 0x45D484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D484u;
label_45d484:
    // 0x45d484: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x45d484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_45d488:
    // 0x45d488: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x45D488u;
    SET_GPR_U32(ctx, 31, 0x45D490u);
    ctx->pc = 0x45D48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D488u;
    // 0x45d48c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x45D488u, 0x45D490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D490u;
label_45d490:
    // 0x45d490: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45d490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45d494: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45D494u;
    {
        const bool branch_taken_0x45d494 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45d494) {
            ctx->pc = 0x45D498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45D494u;
            // 0x45d498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45D4A8u;
            goto label_45d4a8;
        }
    }
    ctx->pc = 0x45D49Cu;
    // 0x45d49c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45D49Cu;
    SET_GPR_U32(ctx, 31, 0x45D4A4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45D49Cu, 0x45D4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D4A4u;
label_45d4a4:
    // 0x45d4a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45d4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45d4a8:
    // 0x45d4a8: 0xc115d7a  jal         func_4575E8
    ctx->pc = 0x45D4A8u;
    SET_GPR_U32(ctx, 31, 0x45D4B0u);
    ctx->pc = 0x45D4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D4A8u;
    // 0x45d4ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x45D4A8u, 0x45D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D4B0u;
label_45d4b0:
    // 0x45d4b0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x45d4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x45d4b4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45D4B4u;
    {
        const bool branch_taken_0x45d4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45d4b4) {
            ctx->pc = 0x45D4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45D4B4u;
            // 0x45d4b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45D4C8u;
            goto label_45d4c8;
        }
    }
    ctx->pc = 0x45D4BCu;
    // 0x45d4bc: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x45D4BCu;
    SET_GPR_U32(ctx, 31, 0x45D4C4u);
    ctx->pc = 0x45D4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D4BCu;
    // 0x45d4c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45D4BCu, 0x45D4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D4C4u;
label_45d4c4:
    // 0x45d4c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45d4c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45d4c8:
    // 0x45d4c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45d4c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45d4cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45d4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45d4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x45D4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D4D0u;
        // 0x45d4d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45D4D8u;
}
