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

// Function: sub_0022AED8
// Address: 0x22aed8 - 0x22af30
void sub_0022AED8_0x22aed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022AED8_0x22aed8");
#endif

    switch (ctx->pc) {
        case 0x22aeecu: goto label_22aeec;
        case 0x22af10u: goto label_22af10;
        default: break;
    }

    ctx->pc = 0x22aed8u;

    // 0x22aed8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22aed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22aedc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22aedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22aee0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22aee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22aee4: 0xc08ab4e  jal         func_22AD38
    ctx->pc = 0x22AEE4u;
    SET_GPR_U32(ctx, 31, 0x22AEECu);
    ctx->pc = 0x22AEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AEE4u;
    // 0x22aee8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AD38u, 0x22AEE4u, 0x22AEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AEECu;
label_22aeec:
    // 0x22aeec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22AEECu;
    {
        const bool branch_taken_0x22aeec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AEECu;
        // 0x22aef0: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aeec) {
            ctx->pc = 0x22AF18u;
            goto label_22af18;
        }
    }
    ctx->pc = 0x22AEF4u;
    // 0x22aef4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22aef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x22aef8: 0x24a56760  addiu       $a1, $a1, 0x6760
    ctx->pc = 0x22aef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26464));
    // 0x22aefc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22aefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22af00: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22af00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22af04: 0x24070032  addiu       $a3, $zero, 0x32
    ctx->pc = 0x22af04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x22af08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22AF08u;
    SET_GPR_U32(ctx, 31, 0x22AF10u);
    ctx->pc = 0x22AF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AF08u;
    // 0x22af0c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22AF08u, 0x22AF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AF10u;
label_22af10:
    // 0x22af10: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x22af10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22af14: 0x2c700001  sltiu       $s0, $v1, 0x1
    ctx->pc = 0x22af14u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_22af18:
    // 0x22af18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22af18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22af1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22af1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22af20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22af20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22af24: 0x3e00008  jr          $ra
    ctx->pc = 0x22AF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AF24u;
        // 0x22af28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AF2Cu;
    // 0x22af2c: 0x0  nop
    ctx->pc = 0x22af2cu;
    // NOP
}
