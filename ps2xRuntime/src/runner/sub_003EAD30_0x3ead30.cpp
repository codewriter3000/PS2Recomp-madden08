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

// Function: sub_003EAD30
// Address: 0x3ead30 - 0x3ead78
void sub_003EAD30_0x3ead30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EAD30_0x3ead30");
#endif

    ctx->pc = 0x3ead30u;

    // 0x3ead30: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3ead30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3ead34: 0x3c020442  lui         $v0, 0x442
    ctx->pc = 0x3ead34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1090 << 16));
    // 0x3ead38: 0x34428c08  ori         $v0, $v0, 0x8C08
    ctx->pc = 0x3ead38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35848);
    // 0x3ead3c: 0x3c030400  lui         $v1, 0x400
    ctx->pc = 0x3ead3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
    // 0x3ead40: 0x8c8500e4  lw          $a1, 0xE4($a0)
    ctx->pc = 0x3ead40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 228)));
    // 0x3ead44: 0xa23024  and         $a2, $a1, $v0
    ctx->pc = 0x3ead44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x3ead48: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x3ead48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x3ead4c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EAD4Cu;
    {
        const bool branch_taken_0x3ead4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ead4c) {
            ctx->pc = 0x3EAD64u;
            goto label_3ead64;
        }
    }
    ctx->pc = 0x3EAD54u;
    // 0x3ead54: 0x3c02fbbd  lui         $v0, 0xFBBD
    ctx->pc = 0x3ead54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64445 << 16));
    // 0x3ead58: 0x344273f7  ori         $v0, $v0, 0x73F7
    ctx->pc = 0x3ead58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29687);
    // 0x3ead5c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x3ead5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x3ead60: 0xac8200e4  sw          $v0, 0xE4($a0)
    ctx->pc = 0x3ead60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 2));
label_3ead64:
    // 0x3ead64: 0x3e00008  jr          $ra
    ctx->pc = 0x3EAD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EAD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAD64u;
        // 0x3ead68: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EAD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EAD6Cu;
    // 0x3ead6c: 0x0  nop
    ctx->pc = 0x3ead6cu;
    // NOP
    // 0x3ead70: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ead70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ead74: 0x0  nop
    ctx->pc = 0x3ead74u;
    // NOP
}
