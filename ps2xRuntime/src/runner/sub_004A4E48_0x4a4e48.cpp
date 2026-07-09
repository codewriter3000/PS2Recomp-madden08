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

// Function: sub_004A4E48
// Address: 0x4a4e48 - 0x4a4e90
void sub_004A4E48_0x4a4e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A4E48_0x4a4e48");
#endif

    ctx->pc = 0x4a4e48u;

    // 0x4a4e48: 0x24020248  addiu       $v0, $zero, 0x248
    ctx->pc = 0x4a4e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
    // 0x4a4e4c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4a4e4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a4e50: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x4a4e50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4a4e54: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a4e54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a4e58: 0x8ca52704  lw          $a1, 0x2704($a1)
    ctx->pc = 0x4a4e58u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912704u));
    // 0x4a4e5c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4a4e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4a4e60: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4a4e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4a4e64: 0x24840124  addiu       $a0, $a0, 0x124
    ctx->pc = 0x4a4e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 292));
    // 0x4a4e68: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x4a4e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x4a4e6c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x4a4e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4a4e70: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A4E70u;
    {
        const bool branch_taken_0x4a4e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4A4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4E70u;
        // 0x4a4e74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4e70) {
            ctx->pc = 0x4A4E84u;
            goto label_4a4e84;
        }
    }
    ctx->pc = 0x4A4E78u;
    // 0x4a4e78: 0x8ca2023c  lw          $v0, 0x23C($a1)
    ctx->pc = 0x4a4e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 572)));
    // 0x4a4e7c: 0x3842000f  xori        $v0, $v0, 0xF
    ctx->pc = 0x4a4e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)15);
    // 0x4a4e80: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x4a4e80u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4a4e84:
    // 0x4a4e84: 0x3e00008  jr          $ra
    ctx->pc = 0x4A4E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A4E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4E84u;
        // 0x4a4e88: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A4E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A4E8Cu;
    // 0x4a4e8c: 0x0  nop
    ctx->pc = 0x4a4e8cu;
    // NOP
}
