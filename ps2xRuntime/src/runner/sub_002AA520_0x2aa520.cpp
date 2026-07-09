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

// Function: sub_002AA520
// Address: 0x2aa520 - 0x2aa5a0
void sub_002AA520_0x2aa520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AA520_0x2aa520");
#endif

    switch (ctx->pc) {
        case 0x2aa548u: goto label_2aa548;
        case 0x2aa57cu: goto label_2aa57c;
        default: break;
    }

    ctx->pc = 0x2aa520u;

    // 0x2aa520: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2aa520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2aa524: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2aa524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2aa528: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2aa528u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2aa52c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2aa52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2aa530: 0x8e226180  lw          $v0, 0x6180($s1)
    ctx->pc = 0x2aa530u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886180u));
    // 0x2aa534: 0x26306180  addiu       $s0, $s1, 0x6180
    ctx->pc = 0x2aa534u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24960));
    // 0x2aa538: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AA538u;
    {
        const bool branch_taken_0x2aa538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA538u;
        // 0x2aa53c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa538) {
            ctx->pc = 0x2AA548u;
            goto label_2aa548;
        }
    }
    ctx->pc = 0x2AA540u;
    // 0x2aa540: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2AA540u;
    SET_GPR_U32(ctx, 31, 0x2AA548u);
    ctx->pc = 0x2AA544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA540u;
    // 0x2aa544: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2AA540u, 0x2AA548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA548u;
label_2aa548:
    // 0x2aa548: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2aa548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2aa54c: 0xae206180  sw          $zero, 0x6180($s1)
    ctx->pc = 0x2aa54cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24960), GPR_U32(ctx, 0));
    // 0x2aa550: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aa550u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aa554: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2aa554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2aa558: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2aa558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2aa55c: 0x24a5ecf0  addiu       $a1, $a1, -0x1310
    ctx->pc = 0x2aa55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962416));
    // 0x2aa560: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2aa560u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa564: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2aa564u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2aa568: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2aa568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2aa56c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2aa56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa570: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2aa570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa574: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AA574u;
    SET_GPR_U32(ctx, 31, 0x2AA57Cu);
    ctx->pc = 0x2AA578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA574u;
    // 0x2aa578: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AA574u, 0x2AA57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA57Cu;
label_2aa57c:
    // 0x2aa57c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AA57Cu;
    {
        const bool branch_taken_0x2aa57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AA580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA57Cu;
        // 0x2aa580: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa57c) {
            ctx->pc = 0x2AA58Cu;
            goto label_2aa58c;
        }
    }
    ctx->pc = 0x2AA584u;
    // 0x2aa584: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2aa584u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aa588: 0xaf8200dc  sw          $v0, 0xDC($gp)
    ctx->pc = 0x2aa588u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 220), GPR_U32(ctx, 2));
label_2aa58c:
    // 0x2aa58c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2aa58cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aa590: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2aa590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aa594: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA594u;
        // 0x2aa598: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA59Cu;
    // 0x2aa59c: 0x0  nop
    ctx->pc = 0x2aa59cu;
    // NOP
}
