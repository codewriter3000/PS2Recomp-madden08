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

// Function: sub_007A76F8
// Address: 0x7a76f8 - 0x7a7740
void sub_007A76F8_0x7a76f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A76F8_0x7a76f8");
#endif

    switch (ctx->pc) {
        case 0x7a770cu: goto label_7a770c;
        case 0x7a771cu: goto label_7a771c;
        case 0x7a7724u: goto label_7a7724;
        default: break;
    }

    ctx->pc = 0x7a76f8u;

    // 0x7a76f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7a76f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7a76fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7a76fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7a7700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a7700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a7704: 0xc1e9fb2  jal         func_7A7EC8
    ctx->pc = 0x7A7704u;
    SET_GPR_U32(ctx, 31, 0x7A770Cu);
    ctx->pc = 0x7A7708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7704u;
    // 0x7a7708: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7EC8u, 0x7A7704u, 0x7A770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A770Cu;
label_7a770c:
    // 0x7a770c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A770Cu;
    {
        const bool branch_taken_0x7a770c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A770Cu;
        // 0x7a7710: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a770c) {
            ctx->pc = 0x7A771Cu;
            goto label_7a771c;
        }
    }
    ctx->pc = 0x7A7714u;
    // 0x7a7714: 0xc1eb042  jal         func_7AC108
    ctx->pc = 0x7A7714u;
    SET_GPR_U32(ctx, 31, 0x7A771Cu);
    ctx->pc = 0x7A7718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7714u;
    // 0x7a7718: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC108u, 0x7A7714u, 0x7A771Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A771Cu;
label_7a771c:
    // 0x7a771c: 0xc1e99ea  jal         func_7A67A8
    ctx->pc = 0x7A771Cu;
    SET_GPR_U32(ctx, 31, 0x7A7724u);
    ctx->pc = 0x7A7720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A771Cu;
    // 0x7a7720: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A67A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A67A8u, 0x7A771Cu, 0x7A7724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7724u;
label_7a7724:
    // 0x7a7724: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7a7724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a7728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a7728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a772c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A772Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A772Cu;
        // 0x7a7730: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A772Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7734u;
    // 0x7a7734: 0x0  nop
    ctx->pc = 0x7a7734u;
    // NOP
    // 0x7a7738: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7a7738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7a773c: 0x0  nop
    ctx->pc = 0x7a773cu;
    // NOP
}
