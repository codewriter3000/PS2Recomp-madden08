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

// Function: FUN_0040ced0
// Address: 0x40ced0 - 0x40cf40
void FUN_0040ced0_0x40ced0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040ced0_0x40ced0");
#endif

    switch (ctx->pc) {
        case 0x40cee0u: goto label_40cee0;
        case 0x40cef0u: goto label_40cef0;
        case 0x40cef8u: goto label_40cef8;
        case 0x40cf00u: goto label_40cf00;
        case 0x40cf14u: goto label_40cf14;
        case 0x40cf1cu: goto label_40cf1c;
        case 0x40cf2cu: goto label_40cf2c;
        case 0x40cf34u: goto label_40cf34;
        default: break;
    }

    ctx->pc = 0x40ced0u;

    // 0x40ced0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40ced0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40ced4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40ced4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40ced8: 0xc1c5800  jal         func_716000
    ctx->pc = 0x40CED8u;
    SET_GPR_U32(ctx, 31, 0x40CEE0u);
    ctx->pc = 0x40CEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CED8u;
    // 0x40cedc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x40CED8u, 0x40CEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CEE0u;
label_40cee0:
    // 0x40cee0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40CEE0u;
    {
        const bool branch_taken_0x40cee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40cee0) {
            ctx->pc = 0x40CEF8u;
            goto label_40cef8;
        }
    }
    ctx->pc = 0x40CEE8u;
    // 0x40cee8: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x40CEE8u;
    SET_GPR_U32(ctx, 31, 0x40CEF0u);
    ctx->pc = 0x40CEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CEE8u;
    // 0x40ceec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x40CEE8u, 0x40CEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CEF0u;
label_40cef0:
    // 0x40cef0: 0xc1f7264  jal         func_7DC990
    ctx->pc = 0x40CEF0u;
    SET_GPR_U32(ctx, 31, 0x40CEF8u);
    ctx->pc = 0x40CEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CEF0u;
    // 0x40cef4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC990u, 0x40CEF0u, 0x40CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CEF8u;
label_40cef8:
    // 0x40cef8: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x40CEF8u;
    SET_GPR_U32(ctx, 31, 0x40CF00u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x40CEF8u, 0x40CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CF00u;
label_40cf00:
    // 0x40cf00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40cf00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cf04: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x40cf04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x40cf08: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x40cf08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x40cf0c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x40CF0Cu;
    SET_GPR_U32(ctx, 31, 0x40CF14u);
    ctx->pc = 0x40CF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CF0Cu;
    // 0x40cf10: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x40CF0Cu, 0x40CF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CF14u;
label_40cf14:
    // 0x40cf14: 0xc1c5800  jal         func_716000
    ctx->pc = 0x40CF14u;
    SET_GPR_U32(ctx, 31, 0x40CF1Cu);
    ctx->pc = 0x40CF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CF14u;
    // 0x40cf18: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x40CF14u, 0x40CF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CF1Cu;
label_40cf1c:
    // 0x40cf1c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40CF1Cu;
    {
        const bool branch_taken_0x40cf1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CF1Cu;
        // 0x40cf20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40cf1c) {
            ctx->pc = 0x40CF38u;
            goto label_40cf38;
        }
    }
    ctx->pc = 0x40CF24u;
    // 0x40cf24: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x40CF24u;
    SET_GPR_U32(ctx, 31, 0x40CF2Cu);
    ctx->pc = 0x40CF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CF24u;
    // 0x40cf28: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x40CF24u, 0x40CF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CF2Cu;
label_40cf2c:
    // 0x40cf2c: 0xc1f7264  jal         func_7DC990
    ctx->pc = 0x40CF2Cu;
    SET_GPR_U32(ctx, 31, 0x40CF34u);
    ctx->pc = 0x40CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CF2Cu;
    // 0x40cf30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC990u, 0x40CF2Cu, 0x40CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CF34u;
label_40cf34:
    // 0x40cf34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40cf34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_40cf38:
    // 0x40cf38: 0x3e00008  jr          $ra
    ctx->pc = 0x40CF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CF38u;
        // 0x40cf3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40CF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40CF40u;
}
