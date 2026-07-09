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

// Function: FUN_005f8d10
// Address: 0x5f8d10 - 0x5f8d68
void FUN_005f8d10_0x5f8d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f8d10_0x5f8d10");
#endif

    switch (ctx->pc) {
        case 0x5f8d28u: goto label_5f8d28;
        case 0x5f8d30u: goto label_5f8d30;
        case 0x5f8d38u: goto label_5f8d38;
        case 0x5f8d40u: goto label_5f8d40;
        case 0x5f8d48u: goto label_5f8d48;
        case 0x5f8d50u: goto label_5f8d50;
        case 0x5f8d58u: goto label_5f8d58;
        default: break;
    }

    ctx->pc = 0x5f8d10u;

    // 0x5f8d10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5f8d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5f8d14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f8d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f8d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f8d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f8d1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f8d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8d20: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x5F8D20u;
    SET_GPR_U32(ctx, 31, 0x5F8D28u);
    ctx->pc = 0x5F8D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D20u;
    // 0x5f8d24: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x5F8D20u, 0x5F8D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D28u;
label_5f8d28:
    // 0x5f8d28: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5F8D28u;
    SET_GPR_U32(ctx, 31, 0x5F8D30u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5F8D28u, 0x5F8D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D30u;
label_5f8d30:
    // 0x5f8d30: 0xc1267b0  jal         func_499EC0
    ctx->pc = 0x5F8D30u;
    SET_GPR_U32(ctx, 31, 0x5F8D38u);
    ctx->pc = 0x5F8D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D30u;
    // 0x5f8d34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499EC0u, 0x5F8D30u, 0x5F8D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D38u;
label_5f8d38:
    // 0x5f8d38: 0xc124890  jal         func_492240
    ctx->pc = 0x5F8D38u;
    SET_GPR_U32(ctx, 31, 0x5F8D40u);
    ctx->pc = 0x5F8D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D38u;
    // 0x5f8d3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5F8D38u, 0x5F8D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D40u;
label_5f8d40:
    // 0x5f8d40: 0xc179ce2  jal         func_5E7388
    ctx->pc = 0x5F8D40u;
    SET_GPR_U32(ctx, 31, 0x5F8D48u);
    ctx->pc = 0x5F8D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D40u;
    // 0x5f8d44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7388u, 0x5F8D40u, 0x5F8D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D48u;
label_5f8d48:
    // 0x5f8d48: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F8D48u;
    SET_GPR_U32(ctx, 31, 0x5F8D50u);
    ctx->pc = 0x5F8D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D48u;
    // 0x5f8d4c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F8D48u, 0x5F8D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D50u;
label_5f8d50:
    // 0x5f8d50: 0xc17e090  jal         func_5F8240
    ctx->pc = 0x5F8D50u;
    SET_GPR_U32(ctx, 31, 0x5F8D58u);
    ctx->pc = 0x5F8D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8D50u;
    // 0x5f8d54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F8240u, 0x5F8D50u, 0x5F8D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8D58u;
label_5f8d58:
    // 0x5f8d58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f8d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f8d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f8d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f8d60: 0x3e00008  jr          $ra
    ctx->pc = 0x5F8D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F8D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8D60u;
        // 0x5f8d64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F8D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F8D68u;
}
