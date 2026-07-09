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

// Function: sub_003B9F08
// Address: 0x3b9f08 - 0x3b9f58
void sub_003B9F08_0x3b9f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B9F08_0x3b9f08");
#endif

    switch (ctx->pc) {
        case 0x3b9f2cu: goto label_3b9f2c;
        case 0x3b9f3cu: goto label_3b9f3c;
        default: break;
    }

    ctx->pc = 0x3b9f08u;

    // 0x3b9f08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b9f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b9f0c: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3b9f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3b9f10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b9f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b9f14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b9f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b9f18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b9f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b9f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b9f20: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x3b9f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x3b9f24: 0xc0ed5d2  jal         func_3B5748
    ctx->pc = 0x3B9F24u;
    SET_GPR_U32(ctx, 31, 0x3B9F2Cu);
    ctx->pc = 0x3B9F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9F24u;
    // 0x3b9f28: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B5748u, 0x3B9F24u, 0x3B9F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9F2Cu;
label_3b9f2c:
    // 0x3b9f2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b9f2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9f30: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3b9f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3b9f34: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B9F34u;
    SET_GPR_U32(ctx, 31, 0x3B9F3Cu);
    ctx->pc = 0x3B9F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9F34u;
    // 0x3b9f38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B9F34u, 0x3B9F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9F3Cu;
label_3b9f3c:
    // 0x3b9f3c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3b9f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
    // 0x3b9f40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b9f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b9f44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b9f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b9f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9F4Cu;
        // 0x3b9f50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9F54u;
    // 0x3b9f54: 0x0  nop
    ctx->pc = 0x3b9f54u;
    // NOP
}
