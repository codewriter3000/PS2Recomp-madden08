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

// Function: FUN_003b8a00
// Address: 0x3b8a00 - 0x3b8a40
void FUN_003b8a00_0x3b8a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8a00_0x3b8a00");
#endif

    switch (ctx->pc) {
        case 0x3b8a1cu: goto label_3b8a1c;
        case 0x3b8a24u: goto label_3b8a24;
        case 0x3b8a34u: goto label_3b8a34;
        default: break;
    }

    ctx->pc = 0x3b8a00u;

    // 0x3b8a00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8a04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8a08: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8A08u;
    {
        const bool branch_taken_0x3b8a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8A08u;
        // 0x3b8a0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8a08) {
            ctx->pc = 0x3B8A2Cu;
            goto label_3b8a2c;
        }
    }
    ctx->pc = 0x3B8A10u;
    // 0x3b8a10: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8a14: 0xc0ee980  jal         func_3BA600
    ctx->pc = 0x3B8A14u;
    SET_GPR_U32(ctx, 31, 0x3B8A1Cu);
    ctx->pc = 0x3B8A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8A14u;
    // 0x3b8a18: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BA600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BA600u, 0x3B8A14u, 0x3B8A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8A1Cu;
label_3b8a1c:
    // 0x3b8a1c: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8A1Cu;
    SET_GPR_U32(ctx, 31, 0x3B8A24u);
    ctx->pc = 0x3B8A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8A1Cu;
    // 0x3b8a20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8A1Cu, 0x3B8A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8A24u;
label_3b8a24:
    // 0x3b8a24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8A24u;
    {
        const bool branch_taken_0x3b8a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8A24u;
        // 0x3b8a28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8a24) {
            ctx->pc = 0x3B8A38u;
            goto label_3b8a38;
        }
    }
    ctx->pc = 0x3B8A2Cu;
label_3b8a2c:
    // 0x3b8a2c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8A2Cu;
    SET_GPR_U32(ctx, 31, 0x3B8A34u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8A2Cu, 0x3B8A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8A34u;
label_3b8a34:
    // 0x3b8a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8a38:
    // 0x3b8a38: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8A38u;
        // 0x3b8a3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8A40u;
}
