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

// Function: FUN_007f6430
// Address: 0x7f6430 - 0x7f6470
void FUN_007f6430_0x7f6430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f6430_0x7f6430");
#endif

    switch (ctx->pc) {
        case 0x7f6454u: goto label_7f6454;
        default: break;
    }

    ctx->pc = 0x7f6430u;

    // 0x7f6430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f6430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f6434: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f6434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f6438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f6438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f643c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f643cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6440: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x7f6440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7f6444: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F6444u;
    {
        const bool branch_taken_0x7f6444 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6444u;
        // 0x7f6448: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6444) {
            ctx->pc = 0x7F6458u;
            goto label_7f6458;
        }
    }
    ctx->pc = 0x7F644Cu;
    // 0x7f644c: 0xc1fd770  jal         func_7F5DC0
    ctx->pc = 0x7F644Cu;
    SET_GPR_U32(ctx, 31, 0x7F6454u);
    ctx->pc = 0x7F5DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5DC0u, 0x7F644Cu, 0x7F6454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6454u;
label_7f6454:
    // 0x7f6454: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7f6454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7f6458:
    // 0x7f6458: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x7f6458u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x7f645c: 0xa6020010  sh          $v0, 0x10($s0)
    ctx->pc = 0x7f645cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f6460: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f6460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f6464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f6464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f6468: 0x3e00008  jr          $ra
    ctx->pc = 0x7F6468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6468u;
        // 0x7f646c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F6468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6470u;
}
