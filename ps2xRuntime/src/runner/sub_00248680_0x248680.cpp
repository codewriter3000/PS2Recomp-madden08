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

// Function: sub_00248680
// Address: 0x248680 - 0x248708
void sub_00248680_0x248680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248680_0x248680");
#endif

    switch (ctx->pc) {
        case 0x2486dcu: goto label_2486dc;
        case 0x2486f8u: goto label_2486f8;
        default: break;
    }

    ctx->pc = 0x248680u;

    // 0x248680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x248684: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x248684u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x248688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24868c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x24868cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x248690: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248694: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x248694u;
    {
        const bool branch_taken_0x248694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x248698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248694u;
        // 0x248698: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248694) {
            ctx->pc = 0x2486D0u;
            goto label_2486d0;
        }
    }
    ctx->pc = 0x24869Cu;
    // 0x24869c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x24869cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2486a0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2486A0u;
    {
        const bool branch_taken_0x2486a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2486a0) {
            ctx->pc = 0x2486A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2486A0u;
            // 0x2486a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2486B8u;
            goto label_2486b8;
        }
    }
    ctx->pc = 0x2486A8u;
    // 0x2486a8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2486A8u;
    {
        const bool branch_taken_0x2486a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2486ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2486A8u;
        // 0x2486ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2486a8) {
            ctx->pc = 0x2486C8u;
            goto label_2486c8;
        }
    }
    ctx->pc = 0x2486B0u;
    // 0x2486b0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2486B0u;
    {
        const bool branch_taken_0x2486b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2486b0) {
            ctx->pc = 0x2486FCu;
            goto label_2486fc;
        }
    }
    ctx->pc = 0x2486B8u;
label_2486b8:
    // 0x2486b8: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2486B8u;
    {
        const bool branch_taken_0x2486b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2486BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2486B8u;
        // 0x2486bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2486b8) {
            ctx->pc = 0x2486E4u;
            goto label_2486e4;
        }
    }
    ctx->pc = 0x2486C0u;
    // 0x2486c0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2486C0u;
    {
        const bool branch_taken_0x2486c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2486c0) {
            ctx->pc = 0x2486FCu;
            goto label_2486fc;
        }
    }
    ctx->pc = 0x2486C8u;
label_2486c8:
    // 0x2486c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2486C8u;
    {
        const bool branch_taken_0x2486c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2486CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2486C8u;
        // 0x2486cc: 0x8f84e334  lw          $a0, -0x1CCC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959924)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2486c8) {
            ctx->pc = 0x2486D4u;
            goto label_2486d4;
        }
    }
    ctx->pc = 0x2486D0u;
label_2486d0:
    // 0x2486d0: 0x8f84e340  lw          $a0, -0x1CC0($gp)
    ctx->pc = 0x2486d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959936)));
label_2486d4:
    // 0x2486d4: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2486D4u;
    SET_GPR_U32(ctx, 31, 0x2486DCu);
    ctx->pc = 0x2486D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2486D4u;
    // 0x2486d8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2486D4u, 0x2486DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2486DCu;
label_2486dc:
    // 0x2486dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2486DCu;
    {
        const bool branch_taken_0x2486dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2486E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2486DCu;
        // 0x2486e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2486dc) {
            ctx->pc = 0x2486FCu;
            goto label_2486fc;
        }
    }
    ctx->pc = 0x2486E4u;
label_2486e4:
    // 0x2486e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2486e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2486e8: 0x8f86e350  lw          $a2, -0x1CB0($gp)
    ctx->pc = 0x2486e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959952)));
    // 0x2486ec: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2486ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2486f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2486F0u;
    SET_GPR_U32(ctx, 31, 0x2486F8u);
    ctx->pc = 0x2486F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2486F0u;
    // 0x2486f4: 0x24a5ba70  addiu       $a1, $a1, -0x4590 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2486F0u, 0x2486F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2486F8u;
label_2486f8:
    // 0x2486f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2486f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2486fc:
    // 0x2486fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2486FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2486FCu;
        // 0x248700: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2486FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248704u;
    // 0x248704: 0x0  nop
    ctx->pc = 0x248704u;
    // NOP
}
