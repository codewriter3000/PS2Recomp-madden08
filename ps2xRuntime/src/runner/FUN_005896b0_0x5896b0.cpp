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

// Function: FUN_005896b0
// Address: 0x5896b0 - 0x589748
void FUN_005896b0_0x5896b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005896b0_0x5896b0");
#endif

    switch (ctx->pc) {
        case 0x5896e0u: goto label_5896e0;
        default: break;
    }

    ctx->pc = 0x5896b0u;

    // 0x5896b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5896b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5896b4: 0x8f8395d8  lw          $v1, -0x6A28($gp)
    ctx->pc = 0x5896b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940120)));
    // 0x5896b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5896b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5896bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5896bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5896c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5896c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5896c4: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x5896C4u;
    {
        const bool branch_taken_0x5896c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5896C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5896C4u;
        // 0x5896c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5896c4) {
            ctx->pc = 0x589730u;
            goto label_589730;
        }
    }
    ctx->pc = 0x5896CCu;
    // 0x5896cc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5896ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5896d0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5896D0u;
    {
        const bool branch_taken_0x5896d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5896D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5896D0u;
        // 0x5896d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5896d0) {
            ctx->pc = 0x589734u;
            goto label_589734;
        }
    }
    ctx->pc = 0x5896D8u;
    // 0x5896d8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5896D8u;
    SET_GPR_U32(ctx, 31, 0x5896E0u);
    ctx->pc = 0x5896DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5896D8u;
    // 0x5896dc: 0x8c70000c  lw          $s0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5896D8u, 0x5896E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5896E0u;
label_5896e0:
    // 0x5896e0: 0x8f8395d8  lw          $v1, -0x6A28($gp)
    ctx->pc = 0x5896e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940120)));
    // 0x5896e4: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x5896e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5896e8: 0x14440012  bne         $v0, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5896E8u;
    {
        const bool branch_taken_0x5896e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5896ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5896E8u;
        // 0x5896ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5896e8) {
            ctx->pc = 0x589734u;
            goto label_589734;
        }
    }
    ctx->pc = 0x5896F0u;
    // 0x5896f0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5896f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5896f4: 0x8c4227d0  lw          $v0, 0x27D0($v0)
    ctx->pc = 0x5896f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9127D0u));
    // 0x5896f8: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5896F8u;
    {
        const bool branch_taken_0x5896f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5896FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5896F8u;
        // 0x5896fc: 0x8f825064  lw          $v0, 0x5064($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5896f8) {
            ctx->pc = 0x58970Cu;
            goto label_58970c;
        }
    }
    ctx->pc = 0x589700u;
    // 0x589700: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x589700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x589704: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x589704u;
    {
        const bool branch_taken_0x589704 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x589708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589704u;
        // 0x589708: 0x8f825064  lw          $v0, 0x5064($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589704) {
            ctx->pc = 0x589728u;
            goto label_589728;
        }
    }
    ctx->pc = 0x58970Cu;
label_58970c:
    // 0x58970c: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x58970Cu;
    {
        const bool branch_taken_0x58970c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x589710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58970Cu;
        // 0x589710: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58970c) {
            ctx->pc = 0x589720u;
            goto label_589720;
        }
    }
    ctx->pc = 0x589714u;
    // 0x589714: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x589714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x589718: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x589718u;
    {
        const bool branch_taken_0x589718 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x58971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589718u;
        // 0x58971c: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589718) {
            ctx->pc = 0x589728u;
            goto label_589728;
        }
    }
    ctx->pc = 0x589720u;
label_589720:
    // 0x589720: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x589720u;
    {
        const bool branch_taken_0x589720 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x589724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589720u;
        // 0x589724: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589720) {
            ctx->pc = 0x589734u;
            goto label_589734;
        }
    }
    ctx->pc = 0x589728u;
label_589728:
    // 0x589728: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x589728u;
    {
        const bool branch_taken_0x589728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589728u;
        // 0x58972c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589728) {
            ctx->pc = 0x589734u;
            goto label_589734;
        }
    }
    ctx->pc = 0x589730u;
label_589730:
    // 0x589730: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x589730u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_589734:
    // 0x589734: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x589734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x589738: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x589738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58973c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58973cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x589740: 0x3e00008  jr          $ra
    ctx->pc = 0x589740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x589744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589740u;
        // 0x589744: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x589740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x589748u;
}
