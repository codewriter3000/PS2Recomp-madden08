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

// Function: FUN_001c4520
// Address: 0x1c4520 - 0x1c45a0
void FUN_001c4520_0x1c4520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c4520_0x1c4520");
#endif

    switch (ctx->pc) {
        case 0x1c457cu: goto label_1c457c;
        default: break;
    }

    ctx->pc = 0x1c4520u;

    // 0x1c4520: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c4520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c4524: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c4524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c4528: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1c4528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1c452c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1c452cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4530: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C4530u;
    {
        const bool branch_taken_0x1c4530 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4530u;
        // 0x1c4534: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4530) {
            ctx->pc = 0x1C4548u;
            goto label_1c4548;
        }
    }
    ctx->pc = 0x1C4538u;
    // 0x1c4538: 0x56200014  bnel        $s1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C4538u;
    {
        const bool branch_taken_0x1c4538 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4538) {
            ctx->pc = 0x1C453Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C4538u;
            // 0x1c453c: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C458Cu;
            goto label_1c458c;
        }
    }
    ctx->pc = 0x1C4540u;
    // 0x1c4540: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C4540u;
    {
        const bool branch_taken_0x1c4540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4540u;
        // 0x1c4544: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4540) {
            ctx->pc = 0x1C4590u;
            goto label_1c4590;
        }
    }
    ctx->pc = 0x1C4548u;
label_1c4548:
    // 0x1c4548: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C4548u;
    {
        const bool branch_taken_0x1c4548 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4548u;
        // 0x1c454c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4548) {
            ctx->pc = 0x1C458Cu;
            goto label_1c458c;
        }
    }
    ctx->pc = 0x1C4550u;
    // 0x1c4550: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x1c4550u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x1c4554: 0x26103a10  addiu       $s0, $s0, 0x3A10
    ctx->pc = 0x1c4554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14864));
    // 0x1c4558: 0x8c44f1c8  lw          $a0, -0xE38($v0)
    ctx->pc = 0x1c4558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963656)));
    // 0x1c455c: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x1c455cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x883A60u));
    // 0x1c4560: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1c4560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1c4564: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x1c4564u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x883A20u));
    // 0x1c4568: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x1c4568u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c456c: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x1c456cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x883A30u));
    // 0x1c4570: 0x8e080030  lw          $t0, 0x30($s0)
    ctx->pc = 0x1c4570u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x883A40u));
    // 0x1c4574: 0xc06ad34  jal         func_1AB4D0
    ctx->pc = 0x1C4574u;
    SET_GPR_U32(ctx, 31, 0x1C457Cu);
    ctx->pc = 0x1C4578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4574u;
    // 0x1c4578: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB4D0u, 0x1C4574u, 0x1C457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C457Cu;
label_1c457c:
    // 0x1c457c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1c457cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4580: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c4580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4584: 0xae030060  sw          $v1, 0x60($s0)
    ctx->pc = 0x1c4584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 3));
    // 0x1c4588: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1c4588u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c458c:
    // 0x1c458c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1c458cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c4590:
    // 0x1c4590: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c4590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c4594: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c4594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4598: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4598u;
        // 0x1c459c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C45A0u;
}
