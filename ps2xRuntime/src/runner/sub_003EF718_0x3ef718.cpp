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

// Function: sub_003EF718
// Address: 0x3ef718 - 0x3ef768
void sub_003EF718_0x3ef718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EF718_0x3ef718");
#endif

    ctx->pc = 0x3ef718u;

    // 0x3ef718: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x3ef718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x3ef71c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3ef71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3ef720: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3EF720u;
    {
        const bool branch_taken_0x3ef720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF720u;
        // 0x3ef724: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef720) {
            ctx->pc = 0x3EF75Cu;
            goto label_3ef75c;
        }
    }
    ctx->pc = 0x3EF728u;
    // 0x3ef728: 0x4a00005  bltz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EF728u;
    {
        const bool branch_taken_0x3ef728 = (GPR_S32(ctx, 5) < 0);
        if (branch_taken_0x3ef728) {
            ctx->pc = 0x3EF740u;
            goto label_3ef740;
        }
    }
    ctx->pc = 0x3EF730u;
    // 0x3ef730: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x3ef730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x3ef734: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x3ef734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ef738: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF738u;
    {
        const bool branch_taken_0x3ef738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EF73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF738u;
        // 0x3ef73c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef738) {
            ctx->pc = 0x3EF748u;
            goto label_3ef748;
        }
    }
    ctx->pc = 0x3EF740u;
label_3ef740:
    // 0x3ef740: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF740u;
        // 0x3ef744: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF748u;
label_3ef748:
    // 0x3ef748: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x3ef748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x3ef74c: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x3ef74cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3ef750: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ef750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3ef754: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF754u;
        // 0x3ef758: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF75Cu;
label_3ef75c:
    // 0x3ef75c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF764u;
    // 0x3ef764: 0x0  nop
    ctx->pc = 0x3ef764u;
    // NOP
}
