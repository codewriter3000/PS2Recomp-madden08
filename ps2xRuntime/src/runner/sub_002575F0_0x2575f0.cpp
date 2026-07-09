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

// Function: sub_002575F0
// Address: 0x2575f0 - 0x2576d8
void sub_002575F0_0x2575f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002575F0_0x2575f0");
#endif

    switch (ctx->pc) {
        case 0x25763cu: goto label_25763c;
        case 0x25764cu: goto label_25764c;
        case 0x257674u: goto label_257674;
        case 0x2576b4u: goto label_2576b4;
        default: break;
    }

    ctx->pc = 0x2575f0u;

    // 0x2575f0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2575f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2575f4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2575f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2575f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2575f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2575fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2575fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x257600: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x257600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x257604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257608: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x257608u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25760c: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x25760cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x257610: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x257610u;
    {
        const bool branch_taken_0x257610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257610u;
        // 0x257614: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257610) {
            ctx->pc = 0x2576BCu;
            goto label_2576bc;
        }
    }
    ctx->pc = 0x257618u;
    // 0x257618: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x257618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25761c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25761cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x257620: 0x24425210  addiu       $v0, $v0, 0x5210
    ctx->pc = 0x257620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21008));
    // 0x257624: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x257624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x257628: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x257628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25762c: 0x800008  jr          $a0
    ctx->pc = 0x25762Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x257634u: goto label_257634;
            case 0x257644u: goto label_257644;
            case 0x257654u: goto label_257654;
            case 0x257660u: goto label_257660;
            case 0x25766Cu: goto label_25766c;
            case 0x25767Cu: goto label_25767c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25762Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x257634u;
label_257634:
    // 0x257634: 0xc095cca  jal         func_257328
    ctx->pc = 0x257634u;
    SET_GPR_U32(ctx, 31, 0x25763Cu);
    ctx->pc = 0x257328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257328u, 0x257634u, 0x25763Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25763Cu;
label_25763c:
    // 0x25763c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x25763Cu;
    {
        const bool branch_taken_0x25763c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25763Cu;
        // 0x257640: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25763c) {
            ctx->pc = 0x2576C4u;
            goto label_2576c4;
        }
    }
    ctx->pc = 0x257644u;
label_257644:
    // 0x257644: 0xc08a41a  jal         func_229068
    ctx->pc = 0x257644u;
    SET_GPR_U32(ctx, 31, 0x25764Cu);
    ctx->pc = 0x229068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229068u, 0x257644u, 0x25764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25764Cu;
label_25764c:
    // 0x25764c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x25764Cu;
    {
        const bool branch_taken_0x25764c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25764Cu;
        // 0x257650: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25764c) {
            ctx->pc = 0x2576C4u;
            goto label_2576c4;
        }
    }
    ctx->pc = 0x257654u;
label_257654:
    // 0x257654: 0x9382e74f  lbu         $v0, -0x18B1($gp)
    ctx->pc = 0x257654u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960975)));
    // 0x257658: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x257658u;
    {
        const bool branch_taken_0x257658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257658u;
        // 0x25765c: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257658) {
            ctx->pc = 0x2576C0u;
            goto label_2576c0;
        }
    }
    ctx->pc = 0x257660u;
label_257660:
    // 0x257660: 0x9382e750  lbu         $v0, -0x18B0($gp)
    ctx->pc = 0x257660u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960976)));
    // 0x257664: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x257664u;
    {
        const bool branch_taken_0x257664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257664u;
        // 0x257668: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257664) {
            ctx->pc = 0x2576C0u;
            goto label_2576c0;
        }
    }
    ctx->pc = 0x25766Cu;
label_25766c:
    // 0x25766c: 0xc095d70  jal         func_2575C0
    ctx->pc = 0x25766Cu;
    SET_GPR_U32(ctx, 31, 0x257674u);
    ctx->pc = 0x2575C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2575C0u, 0x25766Cu, 0x257674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257674u;
label_257674:
    // 0x257674: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x257674u;
    {
        const bool branch_taken_0x257674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257674u;
        // 0x257678: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257674) {
            ctx->pc = 0x2576C4u;
            goto label_2576c4;
        }
    }
    ctx->pc = 0x25767Cu;
label_25767c:
    // 0x25767c: 0x8d620008  lw          $v0, 0x8($t3)
    ctx->pc = 0x25767cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x257680: 0x8d69000c  lw          $t1, 0xC($t3)
    ctx->pc = 0x257680u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x257684: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x257684u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x257688: 0x8d630010  lw          $v1, 0x10($t3)
    ctx->pc = 0x257688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x25768c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x25768cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x257690: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x257690u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x257694: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x257694u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x257698: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x257698u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x25769c: 0x8d650004  lw          $a1, 0x4($t3)
    ctx->pc = 0x25769cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x2576a0: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x2576a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2576a4: 0x8c6a0004  lw          $t2, 0x4($v1)
    ctx->pc = 0x2576a4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2576a8: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x2576a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2576ac: 0xc095d4e  jal         func_257538
    ctx->pc = 0x2576ACu;
    SET_GPR_U32(ctx, 31, 0x2576B4u);
    ctx->pc = 0x2576B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2576ACu;
    // 0x2576b0: 0x8c690008  lw          $t1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257538u, 0x2576ACu, 0x2576B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2576B4u;
label_2576b4:
    // 0x2576b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2576B4u;
    {
        const bool branch_taken_0x2576b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2576B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576B4u;
        // 0x2576b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2576b4) {
            ctx->pc = 0x2576C4u;
            goto label_2576c4;
        }
    }
    ctx->pc = 0x2576BCu;
label_2576bc:
    // 0x2576bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2576bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2576c0:
    // 0x2576c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2576c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2576c4:
    // 0x2576c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2576c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2576c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2576c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2576cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2576CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2576D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2576CCu;
        // 0x2576d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2576CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2576D4u;
    // 0x2576d4: 0x0  nop
    ctx->pc = 0x2576d4u;
    // NOP
}
