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

// Function: FUN_003bf9f8
// Address: 0x3bf9f8 - 0x3bfa44
void FUN_003bf9f8_0x3bf9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bf9f8_0x3bf9f8");
#endif

    switch (ctx->pc) {
        case 0x3bfa10u: goto label_3bfa10;
        case 0x3bfa20u: goto label_3bfa20;
        case 0x3bfa28u: goto label_3bfa28;
        case 0x3bfa38u: goto label_3bfa38;
        default: break;
    }

    ctx->pc = 0x3bf9f8u;

    // 0x3bf9f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bf9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bf9fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bf9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3bfa00: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3BFA00u;
    {
        const bool branch_taken_0x3bfa00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA00u;
        // 0x3bfa04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfa00) {
            ctx->pc = 0x3BFA30u;
            goto label_3bfa30;
        }
    }
    ctx->pc = 0x3BFA08u;
    // 0x3bfa08: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3BFA08u;
    SET_GPR_U32(ctx, 31, 0x3BFA10u);
    ctx->pc = 0x3BFA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFA08u;
    // 0x3bfa0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFA08u, 0x3BFA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFA10u;
label_3bfa10:
    // 0x3bfa10: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3bfa10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bfa14: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfa14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
    // 0x3bfa18: 0xc0f02a6  jal         func_3C0A98
    ctx->pc = 0x3BFA18u;
    SET_GPR_U32(ctx, 31, 0x3BFA20u);
    ctx->pc = 0x3BFA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFA18u;
    // 0x3bfa1c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A98u, 0x3BFA18u, 0x3BFA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFA20u;
label_3bfa20:
    // 0x3bfa20: 0xc0efd74  jal         func_3BF5D0
    ctx->pc = 0x3BFA20u;
    SET_GPR_U32(ctx, 31, 0x3BFA28u);
    ctx->pc = 0x3BFA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFA20u;
    // 0x3bfa24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF5D0u, 0x3BFA20u, 0x3BFA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFA28u;
label_3bfa28:
    // 0x3bfa28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3BFA28u;
    {
        const bool branch_taken_0x3bfa28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA28u;
        // 0x3bfa2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfa28) {
            ctx->pc = 0x3BFA3Cu;
            goto label_3bfa3c;
        }
    }
    ctx->pc = 0x3BFA30u;
label_3bfa30:
    // 0x3bfa30: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3BFA30u;
    SET_GPR_U32(ctx, 31, 0x3BFA38u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFA30u, 0x3BFA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFA38u;
label_3bfa38:
    // 0x3bfa38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfa38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfa3c:
    // 0x3bfa3c: 0x3e00008  jr          $ra
    ctx->pc = 0x3BFA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA3Cu;
        // 0x3bfa40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFA44u;
}
