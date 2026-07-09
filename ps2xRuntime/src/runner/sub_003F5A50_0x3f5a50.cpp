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

// Function: sub_003F5A50
// Address: 0x3f5a50 - 0x3f5a98
void sub_003F5A50_0x3f5a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F5A50_0x3f5a50");
#endif

    switch (ctx->pc) {
        case 0x3f5a64u: goto label_3f5a64;
        case 0x3f5a74u: goto label_3f5a74;
        case 0x3f5a7cu: goto label_3f5a7c;
        case 0x3f5a84u: goto label_3f5a84;
        default: break;
    }

    ctx->pc = 0x3f5a50u;

    // 0x3f5a50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f5a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f5a54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f5a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f5a58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f5a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f5a5c: 0xc0fd186  jal         func_3F4618
    ctx->pc = 0x3F5A5Cu;
    SET_GPR_U32(ctx, 31, 0x3F5A64u);
    ctx->pc = 0x3F5A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5A5Cu;
    // 0x3f5a60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4618u, 0x3F5A5Cu, 0x3F5A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5A64u;
label_3f5a64:
    // 0x3f5a64: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F5A64u;
    {
        const bool branch_taken_0x3f5a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f5a64) {
            ctx->pc = 0x3F5A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F5A64u;
            // 0x3f5a68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F5A88u;
            goto label_3f5a88;
        }
    }
    ctx->pc = 0x3F5A6Cu;
    // 0x3f5a6c: 0xc0fe842  jal         func_3FA108
    ctx->pc = 0x3F5A6Cu;
    SET_GPR_U32(ctx, 31, 0x3F5A74u);
    ctx->pc = 0x3F5A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5A6Cu;
    // 0x3f5a70: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA108u, 0x3F5A6Cu, 0x3F5A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5A74u;
label_3f5a74:
    // 0x3f5a74: 0xc0fd1ac  jal         func_3F46B0
    ctx->pc = 0x3F5A74u;
    SET_GPR_U32(ctx, 31, 0x3F5A7Cu);
    ctx->pc = 0x3F5A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5A74u;
    // 0x3f5a78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F46B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F46B0u, 0x3F5A74u, 0x3F5A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5A7Cu;
label_3f5a7c:
    // 0x3f5a7c: 0xc0fd198  jal         func_3F4660
    ctx->pc = 0x3F5A7Cu;
    SET_GPR_U32(ctx, 31, 0x3F5A84u);
    ctx->pc = 0x3F5A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5A7Cu;
    // 0x3f5a80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4660u, 0x3F5A7Cu, 0x3F5A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5A84u;
label_3f5a84:
    // 0x3f5a84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f5a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3f5a88:
    // 0x3f5a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f5a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f5a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F5A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F5A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5A8Cu;
        // 0x3f5a90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F5A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F5A94u;
    // 0x3f5a94: 0x0  nop
    ctx->pc = 0x3f5a94u;
    // NOP
}
