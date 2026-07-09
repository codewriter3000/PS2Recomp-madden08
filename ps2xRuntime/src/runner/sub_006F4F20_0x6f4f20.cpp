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

// Function: sub_006F4F20
// Address: 0x6f4f20 - 0x6f4f80
void sub_006F4F20_0x6f4f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F4F20_0x6f4f20");
#endif

    switch (ctx->pc) {
        case 0x6f4f44u: goto label_6f4f44;
        case 0x6f4f64u: goto label_6f4f64;
        default: break;
    }

    ctx->pc = 0x6f4f20u;

    // 0x6f4f20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6f4f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6f4f24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6f4f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6f4f28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6f4f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6f4f2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6f4f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4f30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6f4f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6f4f34: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x6f4f34u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6f4f38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f4f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f4f3c: 0xc1bd3a8  jal         func_6F4EA0
    ctx->pc = 0x6F4F3Cu;
    SET_GPR_U32(ctx, 31, 0x6F4F44u);
    ctx->pc = 0x6F4F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4F3Cu;
    // 0x6f4f40: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4EA0u, 0x6F4F3Cu, 0x6F4F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4F44u;
label_6f4f44:
    // 0x6f4f44: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f4f44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f4f48: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6f4f48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4f4c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6f4f4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4f50: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6f4f50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4f54: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6f4f54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4f58: 0x24a51bc0  addiu       $a1, $a1, 0x1BC0
    ctx->pc = 0x6f4f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7104));
    // 0x6f4f5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F4F5Cu;
    SET_GPR_U32(ctx, 31, 0x6F4F64u);
    ctx->pc = 0x6F4F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4F5Cu;
    // 0x6f4f60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F4F5Cu, 0x6F4F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4F64u;
label_6f4f64:
    // 0x6f4f64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6f4f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f4f68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6f4f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f4f6c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6f4f6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f4f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f4f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4f74: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4F74u;
        // 0x6f4f78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4F7Cu;
    // 0x6f4f7c: 0x0  nop
    ctx->pc = 0x6f4f7cu;
    // NOP
}
