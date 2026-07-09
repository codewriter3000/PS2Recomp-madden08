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

// Function: sub_004A60C0
// Address: 0x4a60c0 - 0x4a6108
void sub_004A60C0_0x4a60c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A60C0_0x4a60c0");
#endif

    ctx->pc = 0x4a60c0u;

    // 0x4a60c0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4a60c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a60c4: 0x2c820010  sltiu       $v0, $a0, 0x10
    ctx->pc = 0x4a60c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a60c8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4A60C8u;
    {
        const bool branch_taken_0x4a60c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A60CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A60C8u;
        // 0x4a60cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a60c8) {
            ctx->pc = 0x4A60FCu;
            goto label_4a60fc;
        }
    }
    ctx->pc = 0x4A60D0u;
    // 0x4a60d0: 0x24030248  addiu       $v1, $zero, 0x248
    ctx->pc = 0x4a60d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
    // 0x4a60d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4a60d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x4a60d8: 0x8cc62704  lw          $a2, 0x2704($a2)
    ctx->pc = 0x4a60d8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912704u));
    // 0x4a60dc: 0x832818  mult        $a1, $a0, $v1
    ctx->pc = 0x4a60dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4a60e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4a60e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4a60e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4a60e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4a60e8: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x4a60e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x4a60ec: 0x8c640124  lw          $a0, 0x124($v1)
    ctx->pc = 0x4a60ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 292)));
    // 0x4a60f0: 0x10820002  beq         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4A60F0u;
    {
        const bool branch_taken_0x4a60f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A60F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A60F0u;
        // 0x4a60f4: 0xa61021  addu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a60f0) {
            ctx->pc = 0x4A60FCu;
            goto label_4a60fc;
        }
    }
    ctx->pc = 0x4A60F8u;
    // 0x4a60f8: 0x24470300  addiu       $a3, $v0, 0x300
    ctx->pc = 0x4a60f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 768));
label_4a60fc:
    // 0x4a60fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A60FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A60FCu;
        // 0x4a6100: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A60FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6104u;
    // 0x4a6104: 0x0  nop
    ctx->pc = 0x4a6104u;
    // NOP
}
