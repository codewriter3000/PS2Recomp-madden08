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

// Function: FUN_0057fad0
// Address: 0x57fad0 - 0x57fb40
void FUN_0057fad0_0x57fad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057fad0_0x57fad0");
#endif

    switch (ctx->pc) {
        case 0x57faf8u: goto label_57faf8;
        case 0x57fb34u: goto label_57fb34;
        default: break;
    }

    ctx->pc = 0x57fad0u;

    // 0x57fad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57fad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57fad4: 0x8f8393b0  lw          $v1, -0x6C50($gp)
    ctx->pc = 0x57fad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57fad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57fad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57fadc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57fadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fae0: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x57fae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x57fae4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x57FAE4u;
    {
        const bool branch_taken_0x57fae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FAE4u;
        // 0x57fae8: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fae4) {
            ctx->pc = 0x57FB14u;
            goto label_57fb14;
        }
    }
    ctx->pc = 0x57FAECu;
    // 0x57faec: 0x24c30064  addiu       $v1, $a2, 0x64
    ctx->pc = 0x57faecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 100));
    // 0x57faf0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x57faf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x57faf4: 0x0  nop
    ctx->pc = 0x57faf4u;
    // NOP
label_57faf8:
    // 0x57faf8: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x57faf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x57fafc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57FAFCu;
    {
        const bool branch_taken_0x57fafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FAFCu;
        // 0x57fb00: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fafc) {
            ctx->pc = 0x57FB18u;
            goto label_57fb18;
        }
    }
    ctx->pc = 0x57FB04u;
    // 0x57fb04: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x57fb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x57fb08: 0x0  nop
    ctx->pc = 0x57fb08u;
    // NOP
    // 0x57fb0c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x57FB0Cu;
    {
        const bool branch_taken_0x57fb0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57fb0c) {
            ctx->pc = 0x57FB10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57FB0Cu;
            // 0x57fb10: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57FAF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57faf8;
        }
    }
    ctx->pc = 0x57FB14u;
label_57fb14:
    // 0x57fb14: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x57fb14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_57fb18:
    // 0x57fb18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57FB18u;
    {
        const bool branch_taken_0x57fb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FB18u;
        // 0x57fb1c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fb18) {
            ctx->pc = 0x57FB2Cu;
            goto label_57fb2c;
        }
    }
    ctx->pc = 0x57FB20u;
    // 0x57fb20: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x57fb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x57fb24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x57FB24u;
    {
        const bool branch_taken_0x57fb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FB24u;
        // 0x57fb28: 0xac440064  sw          $a0, 0x64($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fb24) {
            ctx->pc = 0x57FB34u;
            goto label_57fb34;
        }
    }
    ctx->pc = 0x57FB2Cu;
label_57fb2c:
    // 0x57fb2c: 0xc160296  jal         func_580A58
    ctx->pc = 0x57FB2Cu;
    SET_GPR_U32(ctx, 31, 0x57FB34u);
    ctx->pc = 0x580A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580A58u, 0x57FB2Cu, 0x57FB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FB34u;
label_57fb34:
    // 0x57fb34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57fb34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57fb38: 0x3e00008  jr          $ra
    ctx->pc = 0x57FB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FB38u;
        // 0x57fb3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57FB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57FB40u;
}
