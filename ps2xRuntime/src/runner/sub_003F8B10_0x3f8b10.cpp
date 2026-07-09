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

// Function: sub_003F8B10
// Address: 0x3f8b10 - 0x3f8b40
void sub_003F8B10_0x3f8b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F8B10_0x3f8b10");
#endif

    switch (ctx->pc) {
        case 0x3f8b24u: goto label_3f8b24;
        default: break;
    }

    ctx->pc = 0x3f8b10u;

    // 0x3f8b10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f8b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f8b14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f8b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f8b18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f8b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f8b1c: 0xc0fd9fc  jal         func_3F67F0
    ctx->pc = 0x3F8B1Cu;
    SET_GPR_U32(ctx, 31, 0x3F8B24u);
    ctx->pc = 0x3F8B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8B1Cu;
    // 0x3f8b20: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F67F0u, 0x3F8B1Cu, 0x3F8B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8B24u;
label_3f8b24:
    // 0x3f8b24: 0x202182a  slt         $v1, $s0, $v0
    ctx->pc = 0x3f8b24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3f8b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f8b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f8b2c: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x3f8b2cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x3f8b30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f8b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f8b34: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8B34u;
        // 0x3f8b38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8B3Cu;
    // 0x3f8b3c: 0x0  nop
    ctx->pc = 0x3f8b3cu;
    // NOP
}
