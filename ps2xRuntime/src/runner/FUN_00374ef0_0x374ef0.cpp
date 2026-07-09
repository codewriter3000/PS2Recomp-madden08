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

// Function: FUN_00374ef0
// Address: 0x374ef0 - 0x374f58
void FUN_00374ef0_0x374ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00374ef0_0x374ef0");
#endif

    switch (ctx->pc) {
        case 0x374f24u: goto label_374f24;
        case 0x374f30u: goto label_374f30;
        case 0x374f44u: goto label_374f44;
        default: break;
    }

    ctx->pc = 0x374ef0u;

    // 0x374ef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x374ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x374ef4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x374ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x374ef8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x374ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x374efc: 0x2442c7b8  addiu       $v0, $v0, -0x3848
    ctx->pc = 0x374efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952888));
    // 0x374f00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x374f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x374f04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x374f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374f08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x374f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x374f0c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x374f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x374f10: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x374f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x374f14: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x374F14u;
    {
        const bool branch_taken_0x374f14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x374F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374F14u;
        // 0x374f18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374f14) {
            ctx->pc = 0x374F24u;
            goto label_374f24;
        }
    }
    ctx->pc = 0x374F1Cu;
    // 0x374f1c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x374F1Cu;
    SET_GPR_U32(ctx, 31, 0x374F24u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x374F1Cu, 0x374F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374F24u;
label_374f24:
    // 0x374f24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x374f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374f28: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x374F28u;
    SET_GPR_U32(ctx, 31, 0x374F30u);
    ctx->pc = 0x374F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374F28u;
    // 0x374f2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x374F28u, 0x374F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374F30u;
label_374f30:
    // 0x374f30: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x374f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x374f34: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x374F34u;
    {
        const bool branch_taken_0x374f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x374f34) {
            ctx->pc = 0x374F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x374F34u;
            // 0x374f38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x374F48u;
            goto label_374f48;
        }
    }
    ctx->pc = 0x374F3Cu;
    // 0x374f3c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x374F3Cu;
    SET_GPR_U32(ctx, 31, 0x374F44u);
    ctx->pc = 0x374F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374F3Cu;
    // 0x374f40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x374F3Cu, 0x374F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374F44u;
label_374f44:
    // 0x374f44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x374f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_374f48:
    // 0x374f48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x374f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x374f4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x374f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x374f50: 0x3e00008  jr          $ra
    ctx->pc = 0x374F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374F50u;
        // 0x374f54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374F58u;
}
