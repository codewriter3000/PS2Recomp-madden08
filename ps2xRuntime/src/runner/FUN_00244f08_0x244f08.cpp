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

// Function: FUN_00244f08
// Address: 0x244f08 - 0x244f60
void FUN_00244f08_0x244f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00244f08_0x244f08");
#endif

    switch (ctx->pc) {
        case 0x244f30u: goto label_244f30;
        default: break;
    }

    ctx->pc = 0x244f08u;

    // 0x244f08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x244f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x244f0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x244f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x244f10: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x244f10u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x244f14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x244f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x244f18: 0x8e024c68  lw          $v0, 0x4C68($s0)
    ctx->pc = 0x244f18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884C68u));
    // 0x244f1c: 0x26114c68  addiu       $s1, $s0, 0x4C68
    ctx->pc = 0x244f1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 19560));
    // 0x244f20: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x244F20u;
    {
        const bool branch_taken_0x244f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x244F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244F20u;
        // 0x244f24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244f20) {
            ctx->pc = 0x244F4Cu;
            goto label_244f4c;
        }
    }
    ctx->pc = 0x244F28u;
    // 0x244f28: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x244F28u;
    SET_GPR_U32(ctx, 31, 0x244F30u);
    ctx->pc = 0x244F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244F28u;
    // 0x244f2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x244F28u, 0x244F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244F30u;
label_244f30:
    // 0x244f30: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x244f30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x244f34: 0xae004c68  sw          $zero, 0x4C68($s0)
    ctx->pc = 0x244f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19560), GPR_U32(ctx, 0));
    // 0x244f38: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x244f38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x244f3c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x244f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x244f40: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x244f40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x244f44: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x244f44u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x244f48: 0xa780e286  sh          $zero, -0x1D7A($gp)
    ctx->pc = 0x244f48u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959750), (uint16_t)GPR_U32(ctx, 0));
label_244f4c:
    // 0x244f4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x244f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244f50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x244f50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244f58: 0x3e00008  jr          $ra
    ctx->pc = 0x244F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244F58u;
        // 0x244f5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244F60u;
}
