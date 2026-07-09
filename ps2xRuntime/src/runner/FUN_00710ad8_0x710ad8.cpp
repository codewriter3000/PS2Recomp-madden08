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

// Function: FUN_00710ad8
// Address: 0x710ad8 - 0x710b38
void FUN_00710ad8_0x710ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00710ad8_0x710ad8");
#endif

    switch (ctx->pc) {
        case 0x710b20u: goto label_710b20;
        case 0x710b2cu: goto label_710b2c;
        default: break;
    }

    ctx->pc = 0x710ad8u;

    // 0x710ad8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x710ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x710adc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x710adcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x710ae0: 0x8c628738  lw          $v0, -0x78C8($v1)
    ctx->pc = 0x710ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938738u));
    // 0x710ae4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x710AE4u;
    {
        const bool branch_taken_0x710ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x710AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710AE4u;
        // 0x710ae8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710ae4) {
            ctx->pc = 0x710AF4u;
            goto label_710af4;
        }
    }
    ctx->pc = 0x710AECu;
    // 0x710aec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x710aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x710af0: 0xac628738  sw          $v0, -0x78C8($v1)
    ctx->pc = 0x710af0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294936376), GPR_U32(ctx, 2));
label_710af4:
    // 0x710af4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710af8: 0x8c422bd0  lw          $v0, 0x2BD0($v0)
    ctx->pc = 0x710af8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BD0u));
    // 0x710afc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x710AFCu;
    {
        const bool branch_taken_0x710afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x710B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710AFCu;
        // 0x710b00: 0x9382cbcc  lbu         $v0, -0x3434($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710afc) {
            ctx->pc = 0x710B2Cu;
            goto label_710b2c;
        }
    }
    ctx->pc = 0x710B04u;
    // 0x710b04: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x710B04u;
    {
        const bool branch_taken_0x710b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x710B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710B04u;
        // 0x710b08: 0x8f84cbc8  lw          $a0, -0x3438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953928)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710b04) {
            ctx->pc = 0x710B2Cu;
            goto label_710b2c;
        }
    }
    ctx->pc = 0x710B0Cu;
    // 0x710b0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x710b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x710b10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x710b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710b14: 0xa382cbd4  sb          $v0, -0x342C($gp)
    ctx->pc = 0x710b14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953940), (uint8_t)GPR_U32(ctx, 2));
    // 0x710b18: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x710B18u;
    SET_GPR_U32(ctx, 31, 0x710B20u);
    ctx->pc = 0x710B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710B18u;
    // 0x710b1c: 0xa380cbcc  sb          $zero, -0x3434($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953932), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x710B18u, 0x710B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710B20u;
label_710b20:
    // 0x710b20: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x710b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x710b24: 0xc1f73e0  jal         func_7DCF80
    ctx->pc = 0x710B24u;
    SET_GPR_U32(ctx, 31, 0x710B2Cu);
    ctx->pc = 0x710B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710B24u;
    // 0x710b28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCF80u, 0x710B24u, 0x710B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710B2Cu;
label_710b2c:
    // 0x710b2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x710b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x710b30: 0x3e00008  jr          $ra
    ctx->pc = 0x710B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710B30u;
        // 0x710b34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710B38u;
}
