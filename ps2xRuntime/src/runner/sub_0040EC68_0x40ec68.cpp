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

// Function: sub_0040EC68
// Address: 0x40ec68 - 0x40ecb8
void sub_0040EC68_0x40ec68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040EC68_0x40ec68");
#endif

    switch (ctx->pc) {
        case 0x40eca0u: goto label_40eca0;
        default: break;
    }

    ctx->pc = 0x40ec68u;

    // 0x40ec68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40ec68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40ec6c: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40ec6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40ec70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40ec70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40ec74: 0x8c620108  lw          $v0, 0x108($v1)
    ctx->pc = 0x40ec74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 264)));
    // 0x40ec78: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40EC78u;
    {
        const bool branch_taken_0x40ec78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EC78u;
        // 0x40ec7c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ec78) {
            ctx->pc = 0x40EC8Cu;
            goto label_40ec8c;
        }
    }
    ctx->pc = 0x40EC80u;
    // 0x40ec80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40ec80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ec84: 0xa06200ee  sb          $v0, 0xEE($v1)
    ctx->pc = 0x40ec84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 238), (uint8_t)GPR_U32(ctx, 2));
    // 0x40ec88: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40ec88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
label_40ec8c:
    // 0x40ec8c: 0x904300ee  lbu         $v1, 0xEE($v0)
    ctx->pc = 0x40ec8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 238)));
    // 0x40ec90: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x40EC90u;
    {
        const bool branch_taken_0x40ec90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x40EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EC90u;
        // 0x40ec94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ec90) {
            ctx->pc = 0x40ECACu;
            goto label_40ecac;
        }
    }
    ctx->pc = 0x40EC98u;
    // 0x40ec98: 0xc1031d4  jal         func_40C750
    ctx->pc = 0x40EC98u;
    SET_GPR_U32(ctx, 31, 0x40ECA0u);
    ctx->pc = 0x40C750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40C750u, 0x40EC98u, 0x40ECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ECA0u;
label_40eca0:
    // 0x40eca0: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40eca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40eca4: 0xa06200ee  sb          $v0, 0xEE($v1)
    ctx->pc = 0x40eca4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 238), (uint8_t)GPR_U32(ctx, 2));
    // 0x40eca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40eca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_40ecac:
    // 0x40ecac: 0x3e00008  jr          $ra
    ctx->pc = 0x40ECACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40ECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40ECACu;
        // 0x40ecb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40ECACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40ECB4u;
    // 0x40ecb4: 0x0  nop
    ctx->pc = 0x40ecb4u;
    // NOP
}
