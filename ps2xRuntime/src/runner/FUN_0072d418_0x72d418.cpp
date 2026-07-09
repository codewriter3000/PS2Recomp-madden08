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

// Function: FUN_0072d418
// Address: 0x72d418 - 0x72d4c8
void FUN_0072d418_0x72d418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072d418_0x72d418");
#endif

    switch (ctx->pc) {
        case 0x72d440u: goto label_72d440;
        default: break;
    }

    ctx->pc = 0x72d418u;

    // 0x72d418: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x72d418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x72d41c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x72d41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x72d420: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72d420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d424: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72d424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72d428: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x72d428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d42c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72d42cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72d430: 0x94870b1e  lhu         $a3, 0xB1E($a0)
    ctx->pc = 0x72d430u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x72d434: 0x24a591e0  addiu       $a1, $a1, -0x6E20
    ctx->pc = 0x72d434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939104));
    // 0x72d438: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72D438u;
    SET_GPR_U32(ctx, 31, 0x72D440u);
    ctx->pc = 0x72D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D438u;
    // 0x72d43c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72D438u, 0x72D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D440u;
label_72d440:
    // 0x72d440: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x72d440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d444: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x72d444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x72d448: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x72d448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x72d44c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x72d44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x72d450: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x72d450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d454: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D454u;
    {
        const bool branch_taken_0x72d454 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x72D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D454u;
        // 0x72d458: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d454) {
            ctx->pc = 0x72D464u;
            goto label_72d464;
        }
    }
    ctx->pc = 0x72D45Cu;
    // 0x72d45c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x72D45Cu;
    {
        const bool branch_taken_0x72d45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D45Cu;
        // 0x72d460: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d45c) {
            ctx->pc = 0x72D4B4u;
            goto label_72d4b4;
        }
    }
    ctx->pc = 0x72D464u;
label_72d464:
    // 0x72d464: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x72d464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x72d468: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D468u;
    {
        const bool branch_taken_0x72d468 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x72D46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D468u;
        // 0x72d46c: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d468) {
            ctx->pc = 0x72D478u;
            goto label_72d478;
        }
    }
    ctx->pc = 0x72D470u;
    // 0x72d470: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x72D470u;
    {
        const bool branch_taken_0x72d470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D470u;
        // 0x72d474: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d470) {
            ctx->pc = 0x72D4B4u;
            goto label_72d4b4;
        }
    }
    ctx->pc = 0x72D478u;
label_72d478:
    // 0x72d478: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D478u;
    {
        const bool branch_taken_0x72d478 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x72D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D478u;
        // 0x72d47c: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d478) {
            ctx->pc = 0x72D488u;
            goto label_72d488;
        }
    }
    ctx->pc = 0x72D480u;
    // 0x72d480: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x72D480u;
    {
        const bool branch_taken_0x72d480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D480u;
        // 0x72d484: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d480) {
            ctx->pc = 0x72D4B4u;
            goto label_72d4b4;
        }
    }
    ctx->pc = 0x72D488u;
label_72d488:
    // 0x72d488: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D488u;
    {
        const bool branch_taken_0x72d488 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x72D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D488u;
        // 0x72d48c: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d488) {
            ctx->pc = 0x72D498u;
            goto label_72d498;
        }
    }
    ctx->pc = 0x72D490u;
    // 0x72d490: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x72D490u;
    {
        const bool branch_taken_0x72d490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D490u;
        // 0x72d494: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d490) {
            ctx->pc = 0x72D4B4u;
            goto label_72d4b4;
        }
    }
    ctx->pc = 0x72D498u;
label_72d498:
    // 0x72d498: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D498u;
    {
        const bool branch_taken_0x72d498 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x72D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D498u;
        // 0x72d49c: 0x2c620037  sltiu       $v0, $v1, 0x37 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d498) {
            ctx->pc = 0x72D4A8u;
            goto label_72d4a8;
        }
    }
    ctx->pc = 0x72D4A0u;
    // 0x72d4a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72D4A0u;
    {
        const bool branch_taken_0x72d4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D4A0u;
        // 0x72d4a4: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d4a0) {
            ctx->pc = 0x72D4B4u;
            goto label_72d4b4;
        }
    }
    ctx->pc = 0x72D4A8u;
label_72d4a8:
    // 0x72d4a8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x72D4A8u;
    {
        const bool branch_taken_0x72d4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72d4a8) {
            ctx->pc = 0x72D4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72D4A8u;
            // 0x72d4ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72D4BCu;
            goto label_72d4bc;
        }
    }
    ctx->pc = 0x72D4B0u;
    // 0x72d4b0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x72d4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_72d4b4:
    // 0x72d4b4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72d4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72d4b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x72d4b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_72d4bc:
    // 0x72d4bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72d4bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72d4c0: 0x3e00008  jr          $ra
    ctx->pc = 0x72D4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72D4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D4C0u;
        // 0x72d4c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72D4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72D4C8u;
}
