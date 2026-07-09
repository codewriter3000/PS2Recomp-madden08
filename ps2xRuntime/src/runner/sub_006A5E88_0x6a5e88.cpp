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

// Function: sub_006A5E88
// Address: 0x6a5e88 - 0x6a5f00
void sub_006A5E88_0x6a5e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A5E88_0x6a5e88");
#endif

    switch (ctx->pc) {
        case 0x6a5eb8u: goto label_6a5eb8;
        default: break;
    }

    ctx->pc = 0x6a5e88u;

    // 0x6a5e88: 0x8f88b3e0  lw          $t0, -0x4C20($gp)
    ctx->pc = 0x6a5e88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947808)));
    // 0x6a5e8c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x6a5e8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6a5e90: 0x11000018  beqz        $t0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6A5E90u;
    {
        const bool branch_taken_0x6a5e90 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5E90u;
        // 0x6a5e94: 0x9387b3e4  lbu         $a3, -0x4C1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947812)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5e90) {
            ctx->pc = 0x6A5EF4u;
            goto label_6a5ef4;
        }
    }
    ctx->pc = 0x6A5E98u;
    // 0x6a5e98: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x6a5e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x6a5e9c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6a5e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6a5ea0: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x6a5ea0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6a5ea4: 0x10e30013  beq         $a3, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6A5EA4u;
    {
        const bool branch_taken_0x6a5ea4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x6A5EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5EA4u;
        // 0x6a5ea8: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5ea4) {
            ctx->pc = 0x6A5EF4u;
            goto label_6a5ef4;
        }
    }
    ctx->pc = 0x6A5EACu;
    // 0x6a5eac: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x6a5eacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a5eb0: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x6a5eb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6a5eb4: 0xe91018  mult        $v0, $a3, $t1
    ctx->pc = 0x6a5eb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6a5eb8:
    // 0x6a5eb8: 0x4a1821  addu        $v1, $v0, $t2
    ctx->pc = 0x6a5eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x6a5ebc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6a5ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a5ec0: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A5EC0u;
    {
        const bool branch_taken_0x6a5ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6A5EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5EC0u;
        // 0x6a5ec4: 0x24e2ffff  addiu       $v0, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5ec0) {
            ctx->pc = 0x6A5EE8u;
            goto label_6a5ee8;
        }
    }
    ctx->pc = 0x6A5EC8u;
    // 0x6a5ec8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6a5ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6a5ecc: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A5ECCu;
    {
        const bool branch_taken_0x6a5ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x6A5ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5ECCu;
        // 0x6a5ed0: 0x24e2ffff  addiu       $v0, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5ecc) {
            ctx->pc = 0x6A5EE8u;
            goto label_6a5ee8;
        }
    }
    ctx->pc = 0x6A5ED4u;
    // 0x6a5ed4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6a5ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6a5ed8: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A5ED8u;
    {
        const bool branch_taken_0x6a5ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x6A5EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5ED8u;
        // 0x6a5edc: 0x24e2ffff  addiu       $v0, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5ed8) {
            ctx->pc = 0x6A5EE8u;
            goto label_6a5ee8;
        }
    }
    ctx->pc = 0x6A5EE0u;
    // 0x6a5ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A5EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5EE0u;
        // 0x6a5ee4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5EE8u;
label_6a5ee8:
    // 0x6a5ee8: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x6a5ee8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6a5eec: 0x14e8fff2  bne         $a3, $t0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6A5EECu;
    {
        const bool branch_taken_0x6a5eec = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        ctx->pc = 0x6A5EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5EECu;
        // 0x6a5ef0: 0xe91018  mult        $v0, $a3, $t1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5eec) {
            ctx->pc = 0x6A5EB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a5eb8;
        }
    }
    ctx->pc = 0x6A5EF4u;
label_6a5ef4:
    // 0x6a5ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A5EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5EF4u;
        // 0x6a5ef8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5EFCu;
    // 0x6a5efc: 0x0  nop
    ctx->pc = 0x6a5efcu;
    // NOP
}
