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

// Function: FUN_006f9610
// Address: 0x6f9610 - 0x6f96f4
void FUN_006f9610_0x6f9610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9610_0x6f9610");
#endif

    switch (ctx->pc) {
        case 0x6f9694u: goto label_6f9694;
        case 0x6f96bcu: goto label_6f96bc;
        default: break;
    }

    ctx->pc = 0x6f9610u;

    // 0x6f9610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f9610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f9614: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6f9618: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f9618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f961c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f961cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f9620: 0x2446db88  addiu       $a2, $v0, -0x2478
    ctx->pc = 0x6f9620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957960));
    // 0x6f9624: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f9624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f9628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f962c: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x6f962cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6f9630: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x6f9630u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6f9634: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6F9634u;
    {
        const bool branch_taken_0x6f9634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9634u;
        // 0x6f9638: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9634) {
            ctx->pc = 0x6F96DCu;
            goto label_6f96dc;
        }
    }
    ctx->pc = 0x6F963Cu;
    // 0x6f963c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f963cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f9640: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6f9640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6f9644: 0x24422e10  addiu       $v0, $v0, 0x2E10
    ctx->pc = 0x6f9644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11792));
    // 0x6f9648: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f964c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f964cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f9650: 0x800008  jr          $a0
    ctx->pc = 0x6F9650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F9658u: goto label_6f9658;
            case 0x6F9660u: goto label_6f9660;
            case 0x6F9668u: goto label_6f9668;
            case 0x6F9674u: goto label_6f9674;
            case 0x6F968Cu: goto label_6f968c;
            case 0x6F96D4u: goto label_6f96d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9650u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F9658u;
label_6f9658:
    // 0x6f9658: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6F9658u;
    {
        const bool branch_taken_0x6f9658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9658u;
        // 0x6f965c: 0x90c30004  lbu         $v1, 0x4($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9658) {
            ctx->pc = 0x6F96DCu;
            goto label_6f96dc;
        }
    }
    ctx->pc = 0x6F9660u;
label_6f9660:
    // 0x6f9660: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6F9660u;
    {
        const bool branch_taken_0x6f9660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9660u;
        // 0x6f9664: 0x90c30005  lbu         $v1, 0x5($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9660) {
            ctx->pc = 0x6F96DCu;
            goto label_6f96dc;
        }
    }
    ctx->pc = 0x6F9668u;
label_6f9668:
    // 0x6f9668: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f9668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f966c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6F966Cu;
    {
        const bool branch_taken_0x6f966c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F966Cu;
        // 0x6f9670: 0x8c4380e4  lw          $v1, -0x7F1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294934756)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f966c) {
            ctx->pc = 0x6F96DCu;
            goto label_6f96dc;
        }
    }
    ctx->pc = 0x6F9674u;
label_6f9674:
    // 0x6f9674: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f9674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f9678: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6f9678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6f967c: 0x244280e0  addiu       $v0, $v0, -0x7F20
    ctx->pc = 0x6f967cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934752));
    // 0x6f9680: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f9680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f9684: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6F9684u;
    {
        const bool branch_taken_0x6f9684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9684u;
        // 0x6f9688: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9684) {
            ctx->pc = 0x6F96DCu;
            goto label_6f96dc;
        }
    }
    ctx->pc = 0x6F968Cu;
label_6f968c:
    // 0x6f968c: 0xc126888  jal         func_49A220
    ctx->pc = 0x6F968Cu;
    SET_GPR_U32(ctx, 31, 0x6F9694u);
    ctx->pc = 0x6F9690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F968Cu;
    // 0x6f9690: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6F968Cu, 0x6F9694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9694u;
label_6f9694:
    // 0x6f9694: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6f9694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6f9698: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x6f9698u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6f969c: 0x246380e0  addiu       $v1, $v1, -0x7F20
    ctx->pc = 0x6f969cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934752));
    // 0x6f96a0: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x6f96a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x6f96a4: 0xa38021  addu        $s0, $a1, $v1
    ctx->pc = 0x6f96a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6f96a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6f96a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f96ac: 0x50440007  beql        $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F96ACu;
    {
        const bool branch_taken_0x6f96ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x6f96ac) {
            ctx->pc = 0x6F96B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F96ACu;
            // 0x6f96b0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F96CCu;
            goto label_6f96cc;
        }
    }
    ctx->pc = 0x6F96B4u;
    // 0x6f96b4: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6F96B4u;
    SET_GPR_U32(ctx, 31, 0x6F96BCu);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6F96B4u, 0x6F96BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F96BCu;
label_6f96bc:
    // 0x6f96bc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6f96bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f96c0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F96C0u;
    {
        const bool branch_taken_0x6f96c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6F96C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F96C0u;
        // 0x6f96c4: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f96c0) {
            ctx->pc = 0x6F96DCu;
            goto label_6f96dc;
        }
    }
    ctx->pc = 0x6F96C8u;
    // 0x6f96c8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6f96c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f96cc:
    // 0x6f96cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F96CCu;
    {
        const bool branch_taken_0x6f96cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F96D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F96CCu;
        // 0x6f96d0: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f96cc) {
            ctx->pc = 0x6F96DCu;
            goto label_6f96dc;
        }
    }
    ctx->pc = 0x6F96D4u;
label_6f96d4:
    // 0x6f96d4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f96d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f96d8: 0x8c4380e8  lw          $v1, -0x7F18($v0)
    ctx->pc = 0x6f96d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9380E8u));
label_6f96dc:
    // 0x6f96dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f96dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f96e0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6f96e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f96e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f96e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f96e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f96e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f96ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6F96ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F96F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F96ECu;
        // 0x6f96f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F96ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F96F4u;
}
