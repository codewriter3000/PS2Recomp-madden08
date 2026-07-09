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

// Function: sub_0035A0D8
// Address: 0x35a0d8 - 0x35a130
void sub_0035A0D8_0x35a0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035A0D8_0x35a0d8");
#endif

    switch (ctx->pc) {
        case 0x35a104u: goto label_35a104;
        case 0x35a118u: goto label_35a118;
        default: break;
    }

    ctx->pc = 0x35a0d8u;

    // 0x35a0d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35a0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35a0dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35a0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35a0e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35a0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35a0e4: 0x24429968  addiu       $v0, $v0, -0x6698
    ctx->pc = 0x35a0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941032));
    // 0x35a0e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35a0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35a0ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35a0ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35a0f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a0f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35a0f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35a0f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35a0f8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x35a0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x35a0fc: 0xc115cda  jal         func_457368
    ctx->pc = 0x35A0FCu;
    SET_GPR_U32(ctx, 31, 0x35A104u);
    ctx->pc = 0x35A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A0FCu;
    // 0x35a100: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x35A0FCu, 0x35A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A104u;
label_35a104:
    // 0x35a104: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x35a104u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x35a108: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35A108u;
    {
        const bool branch_taken_0x35a108 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A108u;
        // 0x35a10c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a108) {
            ctx->pc = 0x35A11Cu;
            goto label_35a11c;
        }
    }
    ctx->pc = 0x35A110u;
    // 0x35a110: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35A110u;
    SET_GPR_U32(ctx, 31, 0x35A118u);
    ctx->pc = 0x35A114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A110u;
    // 0x35a114: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35A110u, 0x35A118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A118u;
label_35a118:
    // 0x35a118: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35a118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35a11c:
    // 0x35a11c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35a11cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35a120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35a124: 0x3e00008  jr          $ra
    ctx->pc = 0x35A124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A124u;
        // 0x35a128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35A12Cu;
    // 0x35a12c: 0x0  nop
    ctx->pc = 0x35a12cu;
    // NOP
}
