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

// Function: FUN_002b1af0
// Address: 0x2b1af0 - 0x2b1b30
void FUN_002b1af0_0x2b1af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b1af0_0x2b1af0");
#endif

    switch (ctx->pc) {
        case 0x2b1b04u: goto label_2b1b04;
        case 0x2b1b10u: goto label_2b1b10;
        default: break;
    }

    ctx->pc = 0x2b1af0u;

    // 0x2b1af0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b1af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b1af4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2b1af4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2b1af8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b1af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b1afc: 0xc0ac684  jal         func_2B1A10
    ctx->pc = 0x2B1AFCu;
    SET_GPR_U32(ctx, 31, 0x2B1B04u);
    ctx->pc = 0x2B1B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1AFCu;
    // 0x2b1b00: 0x248462b8  addiu       $a0, $a0, 0x62B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1A10u, 0x2B1AFCu, 0x2B1B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1B04u;
label_2b1b04:
    // 0x2b1b04: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2b1b04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2b1b08: 0xc0ac684  jal         func_2B1A10
    ctx->pc = 0x2B1B08u;
    SET_GPR_U32(ctx, 31, 0x2B1B10u);
    ctx->pc = 0x2B1B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1B08u;
    // 0x2b1b0c: 0x248462c8  addiu       $a0, $a0, 0x62C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1A10u, 0x2B1B08u, 0x2B1B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1B10u;
label_2b1b10:
    // 0x2b1b10: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2b1b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2b1b14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b1b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b1b18: 0xaf800224  sw          $zero, 0x224($gp)
    ctx->pc = 0x2b1b18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 548), GPR_U32(ctx, 0));
    // 0x2b1b1c: 0xaf820230  sw          $v0, 0x230($gp)
    ctx->pc = 0x2b1b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 560), GPR_U32(ctx, 2));
    // 0x2b1b20: 0xaf800228  sw          $zero, 0x228($gp)
    ctx->pc = 0x2b1b20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 552), GPR_U32(ctx, 0));
    // 0x2b1b24: 0xaf80022c  sw          $zero, 0x22C($gp)
    ctx->pc = 0x2b1b24u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 556), GPR_U32(ctx, 0));
    // 0x2b1b28: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1B28u;
        // 0x2b1b2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1B30u;
}
