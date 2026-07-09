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

// Function: sub_0021EAF8
// Address: 0x21eaf8 - 0x21eb48
void sub_0021EAF8_0x21eaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021EAF8_0x21eaf8");
#endif

    switch (ctx->pc) {
        case 0x21eb28u: goto label_21eb28;
        default: break;
    }

    ctx->pc = 0x21eaf8u;

    // 0x21eaf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21eaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21eafc: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x21eafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x21eb00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21eb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x21eb04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21eb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21eb08: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21EB08u;
    {
        const bool branch_taken_0x21eb08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x21EB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EB08u;
        // 0x21eb0c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eb08) {
            ctx->pc = 0x21EB30u;
            goto label_21eb30;
        }
    }
    ctx->pc = 0x21EB10u;
    // 0x21eb10: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21eb10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21eb14: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21eb14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21eb18: 0x24a50eb0  addiu       $a1, $a1, 0xEB0
    ctx->pc = 0x21eb18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3760));
    // 0x21eb1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21eb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eb20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21EB20u;
    SET_GPR_U32(ctx, 31, 0x21EB28u);
    ctx->pc = 0x21EB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EB20u;
    // 0x21eb24: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21EB20u, 0x21EB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EB28u;
label_21eb28:
    // 0x21eb28: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21eb28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21eb2c: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x21eb2cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_21eb30:
    // 0x21eb30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21eb30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eb34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21eb34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21eb38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x21eb38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21eb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x21EB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EB3Cu;
        // 0x21eb40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EB44u;
    // 0x21eb44: 0x0  nop
    ctx->pc = 0x21eb44u;
    // NOP
}
