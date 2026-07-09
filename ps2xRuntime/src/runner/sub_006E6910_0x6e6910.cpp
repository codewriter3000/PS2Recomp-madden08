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

// Function: sub_006E6910
// Address: 0x6e6910 - 0x6e6958
void sub_006E6910_0x6e6910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E6910_0x6e6910");
#endif

    ctx->pc = 0x6e6910u;

    // 0x6e6910: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6e6910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6914: 0x61602  srl         $v0, $a2, 24
    ctx->pc = 0x6e6914u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 24));
    // 0x6e6918: 0x61c02  srl         $v1, $a2, 16
    ctx->pc = 0x6e6918u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    // 0x6e691c: 0x30c5ff00  andi        $a1, $a2, 0xFF00
    ctx->pc = 0x6e691cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65280);
    // 0x6e6920: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x6e6920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x6e6924: 0x2c420028  sltiu       $v0, $v0, 0x28
    ctx->pc = 0x6e6924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x6e6928: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E6928u;
    {
        const bool branch_taken_0x6e6928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6928u;
        // 0x6e692c: 0x52a02  srl         $a1, $a1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6928) {
            ctx->pc = 0x6E694Cu;
            goto label_6e694c;
        }
    }
    ctx->pc = 0x6E6930u;
    // 0x6e6930: 0x2c620028  sltiu       $v0, $v1, 0x28
    ctx->pc = 0x6e6930u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x6e6934: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E6934u;
    {
        const bool branch_taken_0x6e6934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6934u;
        // 0x6e6938: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6934) {
            ctx->pc = 0x6E694Cu;
            goto label_6e694c;
        }
    }
    ctx->pc = 0x6E693Cu;
    // 0x6e693c: 0x3c062828  lui         $a2, 0x2828
    ctx->pc = 0x6e693cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)10280 << 16));
    // 0x6e6940: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x6e6940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x6e6944: 0x34c62800  ori         $a2, $a2, 0x2800
    ctx->pc = 0x6e6944u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)10240);
    // 0x6e6948: 0x82300b  movn        $a2, $a0, $v0
    ctx->pc = 0x6e6948u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
label_6e694c:
    // 0x6e694c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E694Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E6950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E694Cu;
        // 0x6e6950: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E694Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E6954u;
    // 0x6e6954: 0x0  nop
    ctx->pc = 0x6e6954u;
    // NOP
}
