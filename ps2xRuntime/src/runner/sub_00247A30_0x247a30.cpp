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

// Function: sub_00247A30
// Address: 0x247a30 - 0x247ac8
void sub_00247A30_0x247a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247A30_0x247a30");
#endif

    switch (ctx->pc) {
        case 0x247a50u: goto label_247a50;
        default: break;
    }

    ctx->pc = 0x247a30u;

    // 0x247a30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x247a34: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x247a34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247a38: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x247a3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x247a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247a40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x247a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x247a44: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x247a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
    // 0x247a48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247A48u;
    SET_GPR_U32(ctx, 31, 0x247A50u);
    ctx->pc = 0x247A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247A48u;
    // 0x247a4c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247A48u, 0x247A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247A50u;
label_247a50:
    // 0x247a50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x247a50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247a54: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x247A54u;
    {
        const bool branch_taken_0x247a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x247A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A54u;
        // 0x247a58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247a54) {
            ctx->pc = 0x247A78u;
            goto label_247a78;
        }
    }
    ctx->pc = 0x247A5Cu;
    // 0x247a5c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x247a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x247a60: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x247A60u;
    {
        const bool branch_taken_0x247a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x247A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A60u;
        // 0x247a64: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247a60) {
            ctx->pc = 0x247A78u;
            goto label_247a78;
        }
    }
    ctx->pc = 0x247A68u;
    // 0x247a68: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x247A68u;
    {
        const bool branch_taken_0x247a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x247A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A68u;
        // 0x247a6c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247a68) {
            ctx->pc = 0x247A78u;
            goto label_247a78;
        }
    }
    ctx->pc = 0x247A70u;
    // 0x247a70: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x247A70u;
    {
        const bool branch_taken_0x247a70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x247A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A70u;
        // 0x247a74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247a70) {
            ctx->pc = 0x247A80u;
            goto label_247a80;
        }
    }
    ctx->pc = 0x247A78u;
label_247a78:
    // 0x247a78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x247a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x247a7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x247a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_247a80:
    // 0x247a80: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x247A80u;
    {
        const bool branch_taken_0x247a80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x247A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A80u;
        // 0x247a84: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247a80) {
            ctx->pc = 0x247A94u;
            goto label_247a94;
        }
    }
    ctx->pc = 0x247A88u;
    // 0x247a88: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x247A88u;
    {
        const bool branch_taken_0x247a88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x247a88) {
            ctx->pc = 0x247A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247A88u;
            // 0x247a8c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247A90u;
            goto label_247a90;
        }
    }
    ctx->pc = 0x247A90u;
label_247a90:
    // 0x247a90: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x247a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_247a94:
    // 0x247a94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x247a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247a98: 0x3e00008  jr          $ra
    ctx->pc = 0x247A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A98u;
        // 0x247a9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247AA0u;
    // 0x247aa0: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x247aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x247aa4: 0x2c420019  sltiu       $v0, $v0, 0x19
    ctx->pc = 0x247aa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x247aa8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x247AA8u;
    {
        const bool branch_taken_0x247aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x247aa8) {
            ctx->pc = 0x247AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247AA8u;
            // 0x247aac: 0xaf86e324  sw          $a2, -0x1CDC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294959908), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247ABCu;
            goto label_247abc;
        }
    }
    ctx->pc = 0x247AB0u;
    // 0x247ab0: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x247ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x247ab4: 0x50c20001  beql        $a2, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x247AB4u;
    {
        const bool branch_taken_0x247ab4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x247ab4) {
            ctx->pc = 0x247AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247AB4u;
            // 0x247ab8: 0xaf86e324  sw          $a2, -0x1CDC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294959908), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247ABCu;
            goto label_247abc;
        }
    }
    ctx->pc = 0x247ABCu;
label_247abc:
    // 0x247abc: 0x3e00008  jr          $ra
    ctx->pc = 0x247ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247ABCu;
        // 0x247ac0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247AC4u;
    // 0x247ac4: 0x0  nop
    ctx->pc = 0x247ac4u;
    // NOP
}
