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

// Function: FUN_0027aac0
// Address: 0x27aac0 - 0x27ab18
void FUN_0027aac0_0x27aac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027aac0_0x27aac0");
#endif

    switch (ctx->pc) {
        case 0x27aaf4u: goto label_27aaf4;
        case 0x27ab0cu: goto label_27ab0c;
        default: break;
    }

    ctx->pc = 0x27aac0u;

    // 0x27aac0: 0x8f82f15c  lw          $v0, -0xEA4($gp)
    ctx->pc = 0x27aac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963548)));
    // 0x27aac4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27aac4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27aac8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x27aac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x27aacc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27aaccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27aad0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x27aad0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27aad4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x27AAD4u;
    {
        const bool branch_taken_0x27aad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AAD4u;
        // 0x27aad8: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27aad4) {
            ctx->pc = 0x27AAFCu;
            goto label_27aafc;
        }
    }
    ctx->pc = 0x27AADCu;
    // 0x27aadc: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x27aadcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27aae0: 0x8f82f174  lw          $v0, -0xE8C($gp)
    ctx->pc = 0x27aae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963572)));
    // 0x27aae4: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x27aae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x27aae8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x27aae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27aaec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27AAECu;
    SET_GPR_U32(ctx, 31, 0x27AAF4u);
    ctx->pc = 0x27AAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AAECu;
    // 0x27aaf0: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27AAECu, 0x27AAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AAF4u;
label_27aaf4:
    // 0x27aaf4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x27AAF4u;
    {
        const bool branch_taken_0x27aaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AAF4u;
        // 0x27aaf8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27aaf4) {
            ctx->pc = 0x27AB10u;
            goto label_27ab10;
        }
    }
    ctx->pc = 0x27AAFCu;
label_27aafc:
    // 0x27aafc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x27aafcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x27ab00: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x27ab00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ab04: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27AB04u;
    SET_GPR_U32(ctx, 31, 0x27AB0Cu);
    ctx->pc = 0x27AB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AB04u;
    // 0x27ab08: 0x24a5c700  addiu       $a1, $a1, -0x3900 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27AB04u, 0x27AB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AB0Cu;
label_27ab0c:
    // 0x27ab0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27ab0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_27ab10:
    // 0x27ab10: 0x3e00008  jr          $ra
    ctx->pc = 0x27AB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AB10u;
        // 0x27ab14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27AB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27AB18u;
}
