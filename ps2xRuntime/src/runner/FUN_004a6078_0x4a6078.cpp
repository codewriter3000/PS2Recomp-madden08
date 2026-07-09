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

// Function: FUN_004a6078
// Address: 0x4a6078 - 0x4a60c0
void FUN_004a6078_0x4a6078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6078_0x4a6078");
#endif

    ctx->pc = 0x4a6078u;

    // 0x4a6078: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a6078u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a607c: 0x8ca52704  lw          $a1, 0x2704($a1)
    ctx->pc = 0x4a607cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912704u));
    // 0x4a6080: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x4a6080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a6084: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x4A6084u;
    {
        const bool branch_taken_0x4a6084 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6084u;
        // 0x4a6088: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6084) {
            ctx->pc = 0x4A60B8u;
            goto label_4a60b8;
        }
    }
    ctx->pc = 0x4A608Cu;
    // 0x4a608c: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x4a608cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a6090: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A6090u;
    {
        const bool branch_taken_0x4a6090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6090u;
        // 0x4a6094: 0x24020248  addiu       $v0, $zero, 0x248 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6090) {
            ctx->pc = 0x4A60B8u;
            goto label_4a60b8;
        }
    }
    ctx->pc = 0x4A6098u;
    // 0x4a6098: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4a6098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4a609c: 0x623018  mult        $a2, $v1, $v0
    ctx->pc = 0x4a609cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x4a60a0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4a60a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4a60a4: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x4a60a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x4a60a8: 0x8c430124  lw          $v1, 0x124($v0)
    ctx->pc = 0x4a60a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 292)));
    // 0x4a60ac: 0x10640002  beq         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4A60ACu;
    {
        const bool branch_taken_0x4a60ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4A60B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A60ACu;
        // 0x4a60b0: 0x24c20124  addiu       $v0, $a2, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a60ac) {
            ctx->pc = 0x4A60B8u;
            goto label_4a60b8;
        }
    }
    ctx->pc = 0x4A60B4u;
    // 0x4a60b4: 0xa23821  addu        $a3, $a1, $v0
    ctx->pc = 0x4a60b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_4a60b8:
    // 0x4a60b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4A60B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A60BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A60B8u;
        // 0x4a60bc: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A60B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A60C0u;
}
