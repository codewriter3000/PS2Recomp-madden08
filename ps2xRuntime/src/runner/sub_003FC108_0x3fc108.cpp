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

// Function: sub_003FC108
// Address: 0x3fc108 - 0x3fc150
void sub_003FC108_0x3fc108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FC108_0x3fc108");
#endif

    switch (ctx->pc) {
        case 0x3fc130u: goto label_3fc130;
        default: break;
    }

    ctx->pc = 0x3fc108u;

    // 0x3fc108: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3fc108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3fc10c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3fc10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3fc110: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3fc110u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc114: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3fc114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3fc118: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fc118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc11c: 0x3c05726d  lui         $a1, 0x726D
    ctx->pc = 0x3fc11cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29293 << 16));
    // 0x3fc120: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fc120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fc124: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3fc124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc128: 0xc0ff07c  jal         func_3FC1F0
    ctx->pc = 0x3FC128u;
    SET_GPR_U32(ctx, 31, 0x3FC130u);
    ctx->pc = 0x3FC12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC128u;
    // 0x3fc12c: 0x34a5736b  ori         $a1, $a1, 0x736B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29547);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC1F0u, 0x3FC128u, 0x3FC130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC130u;
label_3fc130:
    // 0x3fc130: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x3fc130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3fc134: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3fc134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fc138: 0xac71002c  sw          $s1, 0x2C($v1)
    ctx->pc = 0x3fc138u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 17));
    // 0x3fc13c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3fc13cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fc140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fc140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fc144: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC144u;
        // 0x3fc148: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC14Cu;
    // 0x3fc14c: 0x0  nop
    ctx->pc = 0x3fc14cu;
    // NOP
}
