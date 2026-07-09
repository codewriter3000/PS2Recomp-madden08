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

// Function: FUN_006efc20
// Address: 0x6efc20 - 0x6efc78
void FUN_006efc20_0x6efc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006efc20_0x6efc20");
#endif

    switch (ctx->pc) {
        case 0x6efc44u: goto label_6efc44;
        case 0x6efc5cu: goto label_6efc5c;
        default: break;
    }

    ctx->pc = 0x6efc20u;

    // 0x6efc20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6efc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6efc24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6efc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6efc28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6efc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6efc2c: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6efc2cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6efc30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6efc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6efc34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6efc34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efc38: 0x261000f8  addiu       $s0, $s0, 0xF8
    ctx->pc = 0x6efc38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 248));
    // 0x6efc3c: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6EFC3Cu;
    SET_GPR_U32(ctx, 31, 0x6EFC44u);
    ctx->pc = 0x6EFC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFC3Cu;
    // 0x6efc40: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6EFC3Cu, 0x6EFC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFC44u;
label_6efc44:
    // 0x6efc44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6efc44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efc48: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6efc48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efc4c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6efc4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efc50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6efc50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efc54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EFC54u;
    SET_GPR_U32(ctx, 31, 0x6EFC5Cu);
    ctx->pc = 0x6EFC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFC54u;
    // 0x6efc58: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EFC54u, 0x6EFC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFC5Cu;
label_6efc5c:
    // 0x6efc5c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6efc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6efc60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6efc60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6efc64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6efc64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6efc68: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6efc68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6efc6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6efc6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6efc70: 0x3e00008  jr          $ra
    ctx->pc = 0x6EFC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EFC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFC70u;
        // 0x6efc74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EFC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EFC78u;
}
