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

// Function: sub_007E4818
// Address: 0x7e4818 - 0x7e48a8
void sub_007E4818_0x7e4818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E4818_0x7e4818");
#endif

    switch (ctx->pc) {
        case 0x7e4854u: goto label_7e4854;
        case 0x7e4894u: goto label_7e4894;
        default: break;
    }

    ctx->pc = 0x7e4818u;

    // 0x7e4818: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e4818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e481c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7e481cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4820: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7e4820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7e4824: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x7e4824u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4828: 0x30abffff  andi        $t3, $a1, 0xFFFF
    ctx->pc = 0x7e4828u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e482c: 0x30ccffff  andi        $t4, $a2, 0xFFFF
    ctx->pc = 0x7e482cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7e4830: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7e4830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e4834: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7e4834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7e4838: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E4838u;
    {
        const bool branch_taken_0x7e4838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4838u;
        // 0x7e483c: 0x30e800ff  andi        $t0, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4838) {
            ctx->pc = 0x7E485Cu;
            goto label_7e485c;
        }
    }
    ctx->pc = 0x7E4840u;
    // 0x7e4840: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x7e4840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4844: 0x180302d  daddu       $a2, $t4, $zero
    ctx->pc = 0x7e4844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4848: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x7e4848u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e484c: 0xc1f9184  jal         func_7E4610
    ctx->pc = 0x7E484Cu;
    SET_GPR_U32(ctx, 31, 0x7E4854u);
    ctx->pc = 0x7E4850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E484Cu;
    // 0x7e4850: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4610u, 0x7E484Cu, 0x7E4854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4854u;
label_7e4854:
    // 0x7e4854: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7E4854u;
    {
        const bool branch_taken_0x7e4854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4854u;
        // 0x7e4858: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4854) {
            ctx->pc = 0x7E489Cu;
            goto label_7e489c;
        }
    }
    ctx->pc = 0x7E485Cu;
label_7e485c:
    // 0x7e485c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7e485cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7e4860: 0xb2400  sll         $a0, $t3, 16
    ctx->pc = 0x7e4860u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x7e4864: 0xc2c00  sll         $a1, $t4, 16
    ctx->pc = 0x7e4864u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x7e4868: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x7e4868u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e486c: 0xa7a20006  sh          $v0, 0x6($sp)
    ctx->pc = 0x7e486cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x7e4870: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7e4870u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x7e4874: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x7e4874u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7e4878: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7e4878u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7e487c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x7e487cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4880: 0xa7ab0000  sh          $t3, 0x0($sp)
    ctx->pc = 0x7e4880u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 11));
    // 0x7e4884: 0xa7ac0002  sh          $t4, 0x2($sp)
    ctx->pc = 0x7e4884u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x7e4888: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e4888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e488c: 0xc1fa49a  jal         func_7E9268
    ctx->pc = 0x7E488Cu;
    SET_GPR_U32(ctx, 31, 0x7E4894u);
    ctx->pc = 0x7E4890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E488Cu;
    // 0x7e4890: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E488Cu, 0x7E4894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4894u;
label_7e4894:
    // 0x7e4894: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e4894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e4898: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7e4898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7e489c:
    // 0x7e489c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E489Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E48A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E489Cu;
        // 0x7e48a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E489Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E48A4u;
    // 0x7e48a4: 0x0  nop
    ctx->pc = 0x7e48a4u;
    // NOP
}
