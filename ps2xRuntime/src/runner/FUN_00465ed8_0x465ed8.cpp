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

// Function: FUN_00465ed8
// Address: 0x465ed8 - 0x465f40
void FUN_00465ed8_0x465ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00465ed8_0x465ed8");
#endif

    switch (ctx->pc) {
        case 0x465f10u: goto label_465f10;
        case 0x465f2cu: goto label_465f2c;
        default: break;
    }

    ctx->pc = 0x465ed8u;

    // 0x465ed8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x465ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x465edc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x465edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x465ee0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x465ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x465ee4: 0x24424598  addiu       $v0, $v0, 0x4598
    ctx->pc = 0x465ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17816));
    // 0x465ee8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x465ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x465eec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x465eecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465ef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x465ef4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x465ef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465ef8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x465ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x465efc: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x465efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x465f00: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x465f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x465f04: 0x8c450024  lw          $a1, 0x24($v0)
    ctx->pc = 0x465f04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x465f08: 0xc115e5a  jal         func_457968
    ctx->pc = 0x465F08u;
    SET_GPR_U32(ctx, 31, 0x465F10u);
    ctx->pc = 0x465F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465F08u;
    // 0x465f0c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457968u, 0x465F08u, 0x465F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465F10u;
label_465f10:
    // 0x465f10: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x465f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x465f14: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x465f14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x465f18: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x465f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
    // 0x465f1c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x465F1Cu;
    {
        const bool branch_taken_0x465f1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x465F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465F1Cu;
        // 0x465f20: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465f1c) {
            ctx->pc = 0x465F2Cu;
            goto label_465f2c;
        }
    }
    ctx->pc = 0x465F24u;
    // 0x465f24: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x465F24u;
    SET_GPR_U32(ctx, 31, 0x465F2Cu);
    ctx->pc = 0x465F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465F24u;
    // 0x465f28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x465F24u, 0x465F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465F2Cu;
label_465f2c:
    // 0x465f2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x465f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x465f30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x465f30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x465f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x465f38: 0x3e00008  jr          $ra
    ctx->pc = 0x465F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465F38u;
        // 0x465f3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465F40u;
}
