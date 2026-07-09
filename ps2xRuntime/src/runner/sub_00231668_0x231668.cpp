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

// Function: sub_00231668
// Address: 0x231668 - 0x2316f0
void sub_00231668_0x231668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231668_0x231668");
#endif

    switch (ctx->pc) {
        case 0x2316d8u: goto label_2316d8;
        default: break;
    }

    ctx->pc = 0x231668u;

    // 0x231668: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x231668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23166c: 0x8f82dcac  lw          $v0, -0x2354($gp)
    ctx->pc = 0x23166cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958252)));
    // 0x231670: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x231670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x231674: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x231674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231678: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x231678u;
    {
        const bool branch_taken_0x231678 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x23167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231678u;
        // 0x23167c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231678) {
            ctx->pc = 0x231698u;
            goto label_231698;
        }
    }
    ctx->pc = 0x231680u;
    // 0x231680: 0x8f82dcb0  lw          $v0, -0x2350($gp)
    ctx->pc = 0x231680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958256)));
    // 0x231684: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x231684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231688: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x231688u;
    {
        const bool branch_taken_0x231688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x23168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231688u;
        // 0x23168c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231688) {
            ctx->pc = 0x2316BCu;
            goto label_2316bc;
        }
    }
    ctx->pc = 0x231690u;
    // 0x231690: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x231690u;
    {
        const bool branch_taken_0x231690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231690u;
        // 0x231694: 0xaf83dcb0  sw          $v1, -0x2350($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958256), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231690) {
            ctx->pc = 0x2316D0u;
            goto label_2316d0;
        }
    }
    ctx->pc = 0x231698u;
label_231698:
    // 0x231698: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x231698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23169c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x23169cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2316a0: 0x244295b0  addiu       $v0, $v0, -0x6A50
    ctx->pc = 0x2316a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940080));
    // 0x2316a4: 0x3c03534f  lui         $v1, 0x534F
    ctx->pc = 0x2316a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21327 << 16));
    // 0x2316a8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2316a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2316ac: 0x34635050  ori         $v1, $v1, 0x5050
    ctx->pc = 0x2316acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20560);
    // 0x2316b0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2316b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2316b4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2316B4u;
    {
        const bool branch_taken_0x2316b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2316B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2316B4u;
        // 0x2316b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2316b4) {
            ctx->pc = 0x2316C8u;
            goto label_2316c8;
        }
    }
    ctx->pc = 0x2316BCu;
label_2316bc:
    // 0x2316bc: 0xaf80dcb0  sw          $zero, -0x2350($gp)
    ctx->pc = 0x2316bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958256), GPR_U32(ctx, 0));
    // 0x2316c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2316C0u;
    {
        const bool branch_taken_0x2316c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2316C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2316C0u;
        // 0x2316c4: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2316c0) {
            ctx->pc = 0x2316D0u;
            goto label_2316d0;
        }
    }
    ctx->pc = 0x2316C8u;
label_2316c8:
    // 0x2316c8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2316c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2316cc: 0xaf82dcb0  sw          $v0, -0x2350($gp)
    ctx->pc = 0x2316ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958256), GPR_U32(ctx, 2));
label_2316d0:
    // 0x2316d0: 0xc08c688  jal         func_231A20
    ctx->pc = 0x2316D0u;
    SET_GPR_U32(ctx, 31, 0x2316D8u);
    ctx->pc = 0x2316D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2316D0u;
    // 0x2316d4: 0xaf85dcac  sw          $a1, -0x2354($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958252), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231A20u, 0x2316D0u, 0x2316D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2316D8u;
label_2316d8:
    // 0x2316d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2316d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2316dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2316dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2316e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2316e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2316e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2316E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2316E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2316E4u;
        // 0x2316e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2316E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2316ECu;
    // 0x2316ec: 0x0  nop
    ctx->pc = 0x2316ecu;
    // NOP
}
