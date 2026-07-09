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

// Function: sub_00691600
// Address: 0x691600 - 0x6916b8
void sub_00691600_0x691600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00691600_0x691600");
#endif

    switch (ctx->pc) {
        case 0x69163cu: goto label_69163c;
        case 0x691660u: goto label_691660;
        default: break;
    }

    ctx->pc = 0x691600u;

    // 0x691600: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x691600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x691604: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x691604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x691608: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x691608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x69160c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x69160cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x691610: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x691610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x691614: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x691614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691618: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x691618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x69161c: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x69161Cu;
    {
        const bool branch_taken_0x69161c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x691620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69161Cu;
        // 0x691620: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69161c) {
            ctx->pc = 0x691644u;
            goto label_691644;
        }
    }
    ctx->pc = 0x691624u;
    // 0x691624: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x691624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x691628: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x691628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x69162c: 0x1482001c  bne         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x69162Cu;
    {
        const bool branch_taken_0x69162c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x691630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69162Cu;
        // 0x691630: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69162c) {
            ctx->pc = 0x6916A0u;
            goto label_6916a0;
        }
    }
    ctx->pc = 0x691634u;
    // 0x691634: 0xc1bdbf2  jal         func_6F6FC8
    ctx->pc = 0x691634u;
    SET_GPR_U32(ctx, 31, 0x69163Cu);
    ctx->pc = 0x6F6FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6FC8u, 0x691634u, 0x69163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69163Cu;
label_69163c:
    // 0x69163c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x69163Cu;
    {
        const bool branch_taken_0x69163c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69163Cu;
        // 0x691640: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69163c) {
            ctx->pc = 0x69169Cu;
            goto label_69169c;
        }
    }
    ctx->pc = 0x691644u;
label_691644:
    // 0x691644: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x691644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x691648: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x691648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69164c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x69164cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x691650: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x691650u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x691654: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x691654u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x691658: 0xc1bdbb6  jal         func_6F6ED8
    ctx->pc = 0x691658u;
    SET_GPR_U32(ctx, 31, 0x691660u);
    ctx->pc = 0x69165Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691658u;
    // 0x69165c: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6ED8u, 0x691658u, 0x691660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691660u;
label_691660:
    // 0x691660: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x691660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x691664: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x691664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x691668: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x691668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x69166c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x69166cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x691670: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x691670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x691674: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x691674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x691678: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x691678u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x69167c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x69167cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x691680: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x691680u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x691684: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x691684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x691688: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x691688u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x69168c: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x69168cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x691690: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x691690u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x691694: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x691694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x691698: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x691698u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_69169c:
    // 0x69169c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69169cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6916a0:
    // 0x6916a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6916a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6916a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6916a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6916a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6916a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6916ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6916ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6916B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6916ACu;
        // 0x6916b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6916ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6916B4u;
    // 0x6916b4: 0x0  nop
    ctx->pc = 0x6916b4u;
    // NOP
}
