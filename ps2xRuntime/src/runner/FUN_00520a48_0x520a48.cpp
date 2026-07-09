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

// Function: FUN_00520a48
// Address: 0x520a48 - 0x520a90
void FUN_00520a48_0x520a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00520a48_0x520a48");
#endif

    switch (ctx->pc) {
        case 0x520a5cu: goto label_520a5c;
        case 0x520a78u: goto label_520a78;
        case 0x520a80u: goto label_520a80;
        default: break;
    }

    ctx->pc = 0x520a48u;

    // 0x520a48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x520a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x520a4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520a50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520a54: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x520A54u;
    SET_GPR_U32(ctx, 31, 0x520A5Cu);
    ctx->pc = 0x520A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520A54u;
    // 0x520a58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x520A54u, 0x520A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520A5Cu;
label_520a5c:
    // 0x520a5c: 0x56020009  bnel        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x520A5Cu;
    {
        const bool branch_taken_0x520a5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x520a5c) {
            ctx->pc = 0x520A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520A5Cu;
            // 0x520a60: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x520A84u;
            goto label_520a84;
        }
    }
    ctx->pc = 0x520A64u;
    // 0x520a64: 0x8e0200a8  lw          $v0, 0xA8($s0)
    ctx->pc = 0x520a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x520a68: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x520A68u;
    {
        const bool branch_taken_0x520a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x520a68) {
            ctx->pc = 0x520A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520A68u;
            // 0x520a6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x520A84u;
            goto label_520a84;
        }
    }
    ctx->pc = 0x520A70u;
    // 0x520a70: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x520A70u;
    SET_GPR_U32(ctx, 31, 0x520A78u);
    ctx->pc = 0x520A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520A70u;
    // 0x520a74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x520A70u, 0x520A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520A78u;
label_520a78:
    // 0x520a78: 0xc12f1e2  jal         func_4BC788
    ctx->pc = 0x520A78u;
    SET_GPR_U32(ctx, 31, 0x520A80u);
    ctx->pc = 0x520A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520A78u;
    // 0x520a7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC788u, 0x520A78u, 0x520A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520A80u;
label_520a80:
    // 0x520a80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_520a84:
    // 0x520a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520a88: 0x3e00008  jr          $ra
    ctx->pc = 0x520A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520A88u;
        // 0x520a8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520A90u;
}
