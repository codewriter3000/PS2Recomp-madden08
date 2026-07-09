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

// Function: FUN_0058dd10
// Address: 0x58dd10 - 0x58dd58
void FUN_0058dd10_0x58dd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058dd10_0x58dd10");
#endif

    switch (ctx->pc) {
        case 0x58dd4cu: goto label_58dd4c;
        default: break;
    }

    ctx->pc = 0x58dd10u;

    // 0x58dd10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58dd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58dd14: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x58dd14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x58dd18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58dd18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58dd1c: 0x27829690  addiu       $v0, $gp, -0x6970
    ctx->pc = 0x58dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940304));
    // 0x58dd20: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x58dd20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x58dd24: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x58dd24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x58dd28: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x58DD28u;
    {
        const bool branch_taken_0x58dd28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x58DD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DD28u;
        // 0x58dd2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58dd28) {
            ctx->pc = 0x58DD50u;
            goto label_58dd50;
        }
    }
    ctx->pc = 0x58DD30u;
    // 0x58dd30: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x58DD30u;
    {
        const bool branch_taken_0x58dd30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x58DD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DD30u;
        // 0x58dd34: 0xac8500b4  sw          $a1, 0xB4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58dd30) {
            ctx->pc = 0x58DD50u;
            goto label_58dd50;
        }
    }
    ctx->pc = 0x58DD38u;
    // 0x58dd38: 0x90a60b2c  lbu         $a2, 0xB2C($a1)
    ctx->pc = 0x58dd38u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2860)));
    // 0x58dd3c: 0x248400bc  addiu       $a0, $a0, 0xBC
    ctx->pc = 0x58dd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 188));
    // 0x58dd40: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x58dd40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x58dd44: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x58DD44u;
    SET_GPR_U32(ctx, 31, 0x58DD4Cu);
    ctx->pc = 0x58DD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58DD44u;
    // 0x58dd48: 0x24a56e10  addiu       $a1, $a1, 0x6E10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x58DD44u, 0x58DD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58DD4Cu;
label_58dd4c:
    // 0x58dd4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58dd4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_58dd50:
    // 0x58dd50: 0x3e00008  jr          $ra
    ctx->pc = 0x58DD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58DD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DD50u;
        // 0x58dd54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58DD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58DD58u;
}
