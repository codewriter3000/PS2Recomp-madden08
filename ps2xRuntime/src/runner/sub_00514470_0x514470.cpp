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

// Function: sub_00514470
// Address: 0x514470 - 0x514538
void sub_00514470_0x514470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00514470_0x514470");
#endif

    switch (ctx->pc) {
        case 0x51448cu: goto label_51448c;
        case 0x5144acu: goto label_5144ac;
        case 0x514518u: goto label_514518;
        default: break;
    }

    ctx->pc = 0x514470u;

    // 0x514470: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x514470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x514474: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x514474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x514478: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x514478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x51447c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51447cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x514480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x514484: 0xc187e88  jal         func_61FA20
    ctx->pc = 0x514484u;
    SET_GPR_U32(ctx, 31, 0x51448Cu);
    ctx->pc = 0x514488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514484u;
    // 0x514488: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61FA20u, 0x514484u, 0x51448Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51448Cu;
label_51448c:
    // 0x51448c: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x51448Cu;
    {
        const bool branch_taken_0x51448c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x514490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51448Cu;
        // 0x514490: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51448c) {
            ctx->pc = 0x514520u;
            goto label_514520;
        }
    }
    ctx->pc = 0x514494u;
    // 0x514494: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x514494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x514498: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x514498u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x51449c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x51449Cu;
    {
        const bool branch_taken_0x51449c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5144A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51449Cu;
        // 0x5144a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51449c) {
            ctx->pc = 0x5144B4u;
            goto label_5144b4;
        }
    }
    ctx->pc = 0x5144A4u;
    // 0x5144a4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5144A4u;
    SET_GPR_U32(ctx, 31, 0x5144ACu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5144A4u, 0x5144ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5144ACu;
label_5144ac:
    // 0x5144ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5144ACu;
    {
        const bool branch_taken_0x5144ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5144B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5144ACu;
        // 0x5144b0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5144ac) {
            ctx->pc = 0x5144B8u;
            goto label_5144b8;
        }
    }
    ctx->pc = 0x5144B4u;
label_5144b4:
    // 0x5144b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5144b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5144b8:
    // 0x5144b8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5144B8u;
    {
        const bool branch_taken_0x5144b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5144BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5144B8u;
        // 0x5144bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5144b8) {
            ctx->pc = 0x514520u;
            goto label_514520;
        }
    }
    ctx->pc = 0x5144C0u;
    // 0x5144c0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x5144c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x5144c4: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5144c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x5144c8: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x5144C8u;
    {
        const bool branch_taken_0x5144c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5144CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5144C8u;
        // 0x5144cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5144c8) {
            ctx->pc = 0x514520u;
            goto label_514520;
        }
    }
    ctx->pc = 0x5144D0u;
    // 0x5144d0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5144d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5144d4: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5144d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5144d8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5144D8u;
    {
        const bool branch_taken_0x5144d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5144DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5144D8u;
        // 0x5144dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5144d8) {
            ctx->pc = 0x5144E8u;
            goto label_5144e8;
        }
    }
    ctx->pc = 0x5144E0u;
    // 0x5144e0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5144e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5144e4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5144e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5144e8:
    // 0x5144e8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5144E8u;
    {
        const bool branch_taken_0x5144e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5144ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5144E8u;
        // 0x5144ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5144e8) {
            ctx->pc = 0x514520u;
            goto label_514520;
        }
    }
    ctx->pc = 0x5144F0u;
    // 0x5144f0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x5144f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5144f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5144f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5144f8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5144F8u;
    {
        const bool branch_taken_0x5144f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5144FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5144F8u;
        // 0x5144fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5144f8) {
            ctx->pc = 0x514520u;
            goto label_514520;
        }
    }
    ctx->pc = 0x514500u;
    // 0x514500: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x514500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x514504: 0x90820f79  lbu         $v0, 0xF79($a0)
    ctx->pc = 0x514504u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3961)));
    // 0x514508: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x514508u;
    {
        const bool branch_taken_0x514508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514508u;
        // 0x51450c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514508) {
            ctx->pc = 0x514520u;
            goto label_514520;
        }
    }
    ctx->pc = 0x514510u;
    // 0x514510: 0xc15ffbe  jal         func_57FEF8
    ctx->pc = 0x514510u;
    SET_GPR_U32(ctx, 31, 0x514518u);
    ctx->pc = 0x514514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514510u;
    // 0x514514: 0x90840f7c  lbu         $a0, 0xF7C($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57FEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FEF8u, 0x514510u, 0x514518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514518u;
label_514518:
    // 0x514518: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x514518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51451c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x51451cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_514520:
    // 0x514520: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x514520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x514524: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x514524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x514528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x514528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51452c: 0x3e00008  jr          $ra
    ctx->pc = 0x51452Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x514530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51452Cu;
        // 0x514530: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51452Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x514534u;
    // 0x514534: 0x0  nop
    ctx->pc = 0x514534u;
    // NOP
}
