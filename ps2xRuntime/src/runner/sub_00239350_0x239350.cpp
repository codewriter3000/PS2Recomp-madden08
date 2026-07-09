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

// Function: sub_00239350
// Address: 0x239350 - 0x2393b0
void sub_00239350_0x239350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239350_0x239350");
#endif

    switch (ctx->pc) {
        case 0x239398u: goto label_239398;
        default: break;
    }

    ctx->pc = 0x239350u;

    // 0x239350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x239350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x239354: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x239354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x239358: 0x90632e84  lbu         $v1, 0x2E84($v1)
    ctx->pc = 0x239358u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x912E84u));
    // 0x23935c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23935cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x239360: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x239360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x239364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239368: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x239368u;
    {
        const bool branch_taken_0x239368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x23936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239368u;
        // 0x23936c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239368) {
            ctx->pc = 0x239398u;
            goto label_239398;
        }
    }
    ctx->pc = 0x239370u;
    // 0x239370: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x239370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x239374: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x239374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x239378: 0x8c632e88  lw          $v1, 0x2E88($v1)
    ctx->pc = 0x239378u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912E88u));
    // 0x23937c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x23937cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x239380: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x239380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x239384: 0x90500020  lbu         $s0, 0x20($v0)
    ctx->pc = 0x239384u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x239388: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x239388u;
    {
        const bool branch_taken_0x239388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x239388) {
            ctx->pc = 0x23938Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239388u;
            // 0x23938c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23939Cu;
            goto label_23939c;
        }
    }
    ctx->pc = 0x239390u;
    // 0x239390: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x239390u;
    SET_GPR_U32(ctx, 31, 0x239398u);
    ctx->pc = 0x239394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239390u;
    // 0x239394: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x239390u, 0x239398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239398u;
label_239398:
    // 0x239398: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x239398u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23939c:
    // 0x23939c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23939cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2393a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2393a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2393a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2393A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2393A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2393A4u;
        // 0x2393a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2393A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2393ACu;
    // 0x2393ac: 0x0  nop
    ctx->pc = 0x2393acu;
    // NOP
}
