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

// Function: FUN_00399ae8
// Address: 0x399ae8 - 0x399b28
void FUN_00399ae8_0x399ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399ae8_0x399ae8");
#endif

    switch (ctx->pc) {
        case 0x399b00u: goto label_399b00;
        case 0x399b0cu: goto label_399b0c;
        case 0x399b1cu: goto label_399b1c;
        default: break;
    }

    ctx->pc = 0x399ae8u;

    // 0x399ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x399aec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399af0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x399AF0u;
    {
        const bool branch_taken_0x399af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399AF0u;
        // 0x399af4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399af0) {
            ctx->pc = 0x399B14u;
            goto label_399b14;
        }
    }
    ctx->pc = 0x399AF8u;
    // 0x399af8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x399AF8u;
    SET_GPR_U32(ctx, 31, 0x399B00u);
    ctx->pc = 0x399AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399AF8u;
    // 0x399afc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399AF8u, 0x399B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399B00u;
label_399b00:
    // 0x399b00: 0x8f833740  lw          $v1, 0x3740($gp)
    ctx->pc = 0x399b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
    // 0x399b04: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x399B04u;
    SET_GPR_U32(ctx, 31, 0x399B0Cu);
    ctx->pc = 0x399B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399B04u;
    // 0x399b08: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399B04u, 0x399B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399B0Cu;
label_399b0c:
    // 0x399b0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x399B0Cu;
    {
        const bool branch_taken_0x399b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B0Cu;
        // 0x399b10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399b0c) {
            ctx->pc = 0x399B20u;
            goto label_399b20;
        }
    }
    ctx->pc = 0x399B14u;
label_399b14:
    // 0x399b14: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399B14u;
    SET_GPR_U32(ctx, 31, 0x399B1Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399B14u, 0x399B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399B1Cu;
label_399b1c:
    // 0x399b1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399b20:
    // 0x399b20: 0x3e00008  jr          $ra
    ctx->pc = 0x399B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B20u;
        // 0x399b24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399B28u;
}
