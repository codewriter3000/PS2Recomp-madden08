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

// Function: FUN_005e1e10
// Address: 0x5e1e10 - 0x5e1e80
void FUN_005e1e10_0x5e1e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e1e10_0x5e1e10");
#endif

    switch (ctx->pc) {
        case 0x5e1e20u: goto label_5e1e20;
        case 0x5e1e30u: goto label_5e1e30;
        case 0x5e1e44u: goto label_5e1e44;
        case 0x5e1e4cu: goto label_5e1e4c;
        case 0x5e1e54u: goto label_5e1e54;
        case 0x5e1e64u: goto label_5e1e64;
        case 0x5e1e6cu: goto label_5e1e6c;
        case 0x5e1e74u: goto label_5e1e74;
        default: break;
    }

    ctx->pc = 0x5e1e10u;

    // 0x5e1e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e1e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e1e14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e1e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e1e18: 0xc155f78  jal         func_557DE0
    ctx->pc = 0x5E1E18u;
    SET_GPR_U32(ctx, 31, 0x5E1E20u);
    ctx->pc = 0x557DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557DE0u, 0x5E1E18u, 0x5E1E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1E20u;
label_5e1e20:
    // 0x5e1e20: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5E1E20u;
    {
        const bool branch_taken_0x5e1e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e1e20) {
            ctx->pc = 0x5E1E5Cu;
            goto label_5e1e5c;
        }
    }
    ctx->pc = 0x5E1E28u;
    // 0x5e1e28: 0xc1570a8  jal         func_55C2A0
    ctx->pc = 0x5E1E28u;
    SET_GPR_U32(ctx, 31, 0x5E1E30u);
    ctx->pc = 0x55C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C2A0u, 0x5E1E28u, 0x5E1E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1E30u;
label_5e1e30:
    // 0x5e1e30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5e1e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e1e34: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E1E34u;
    {
        const bool branch_taken_0x5e1e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5e1e34) {
            ctx->pc = 0x5E1E5Cu;
            goto label_5e1e5c;
        }
    }
    ctx->pc = 0x5E1E3Cu;
    // 0x5e1e3c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5E1E3Cu;
    SET_GPR_U32(ctx, 31, 0x5E1E44u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5E1E3Cu, 0x5E1E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1E44u;
label_5e1e44:
    // 0x5e1e44: 0xc16a4c8  jal         func_5A9320
    ctx->pc = 0x5E1E44u;
    SET_GPR_U32(ctx, 31, 0x5E1E4Cu);
    ctx->pc = 0x5E1E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1E44u;
    // 0x5e1e48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9320u, 0x5E1E44u, 0x5E1E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1E4Cu;
label_5e1e4c:
    // 0x5e1e4c: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x5E1E4Cu;
    SET_GPR_U32(ctx, 31, 0x5E1E54u);
    ctx->pc = 0x5E1E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1E4Cu;
    // 0x5e1e50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x5E1E4Cu, 0x5E1E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1E54u;
label_5e1e54:
    // 0x5e1e54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5E1E54u;
    {
        const bool branch_taken_0x5e1e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1E54u;
        // 0x5e1e58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1e54) {
            ctx->pc = 0x5E1E78u;
            goto label_5e1e78;
        }
    }
    ctx->pc = 0x5E1E5Cu;
label_5e1e5c:
    // 0x5e1e5c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5E1E5Cu;
    SET_GPR_U32(ctx, 31, 0x5E1E64u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5E1E5Cu, 0x5E1E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1E64u;
label_5e1e64:
    // 0x5e1e64: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5E1E64u;
    SET_GPR_U32(ctx, 31, 0x5E1E6Cu);
    ctx->pc = 0x5E1E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1E64u;
    // 0x5e1e68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5E1E64u, 0x5E1E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1E6Cu;
label_5e1e6c:
    // 0x5e1e6c: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x5E1E6Cu;
    SET_GPR_U32(ctx, 31, 0x5E1E74u);
    ctx->pc = 0x5E1E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1E6Cu;
    // 0x5e1e70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x5E1E6Cu, 0x5E1E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1E74u;
label_5e1e74:
    // 0x5e1e74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e1e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5e1e78:
    // 0x5e1e78: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1E78u;
        // 0x5e1e7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1E80u;
}
