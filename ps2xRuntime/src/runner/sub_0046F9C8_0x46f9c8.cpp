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

// Function: sub_0046F9C8
// Address: 0x46f9c8 - 0x46fa00
void sub_0046F9C8_0x46f9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046F9C8_0x46f9c8");
#endif

    switch (ctx->pc) {
        case 0x46f9dcu: goto label_46f9dc;
        default: break;
    }

    ctx->pc = 0x46f9c8u;

    // 0x46f9c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46f9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46f9cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46f9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46f9d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46f9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46f9d4: 0xc11be70  jal         func_46F9C0
    ctx->pc = 0x46F9D4u;
    SET_GPR_U32(ctx, 31, 0x46F9DCu);
    ctx->pc = 0x46F9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F9D4u;
    // 0x46f9d8: 0x3090ffff  andi        $s0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C0u, 0x46F9D4u, 0x46F9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F9DCu;
label_46f9dc:
    // 0x46f9dc: 0x202182b  sltu        $v1, $s0, $v0
    ctx->pc = 0x46f9dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x46f9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46f9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f9e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x46f9e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x46f9e8: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x46f9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x46f9ec: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x46f9ecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x46f9f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46f9f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46f9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x46F9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F9F4u;
        // 0x46f9f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F9FCu;
    // 0x46f9fc: 0x0  nop
    ctx->pc = 0x46f9fcu;
    // NOP
}
