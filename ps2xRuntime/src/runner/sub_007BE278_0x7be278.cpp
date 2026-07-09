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

// Function: sub_007BE278
// Address: 0x7be278 - 0x7be2c8
void sub_007BE278_0x7be278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BE278_0x7be278");
#endif

    switch (ctx->pc) {
        case 0x7be294u: goto label_7be294;
        case 0x7be2a0u: goto label_7be2a0;
        default: break;
    }

    ctx->pc = 0x7be278u;

    // 0x7be278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7be278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7be27c: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7be27cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7be280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7be280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7be284: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7be284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7be288: 0x24a57e30  addiu       $a1, $a1, 0x7E30
    ctx->pc = 0x7be288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32304));
    // 0x7be28c: 0xc1ecbaa  jal         func_7B2EA8
    ctx->pc = 0x7BE28Cu;
    SET_GPR_U32(ctx, 31, 0x7BE294u);
    ctx->pc = 0x7BE290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE28Cu;
    // 0x7be290: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EA8u, 0x7BE28Cu, 0x7BE294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE294u;
label_7be294:
    // 0x7be294: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7be294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7be298: 0x3463a000  ori         $v1, $v1, 0xA000
    ctx->pc = 0x7be298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
    // 0x7be29c: 0x0  nop
    ctx->pc = 0x7be29cu;
    // NOP
label_7be2a0:
    // 0x7be2a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7be2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x7be2a4: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7be2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7be2a8: 0x0  nop
    ctx->pc = 0x7be2a8u;
    // NOP
    // 0x7be2ac: 0x0  nop
    ctx->pc = 0x7be2acu;
    // NOP
    // 0x7be2b0: 0x0  nop
    ctx->pc = 0x7be2b0u;
    // NOP
    // 0x7be2b4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BE2B4u;
    {
        const bool branch_taken_0x7be2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BE2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE2B4u;
        // 0x7be2b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be2b4) {
            ctx->pc = 0x7BE2A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7be2a0;
        }
    }
    ctx->pc = 0x7BE2BCu;
    // 0x7be2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7BE2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BE2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE2BCu;
        // 0x7be2c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BE2C4u;
    // 0x7be2c4: 0x0  nop
    ctx->pc = 0x7be2c4u;
    // NOP
}
