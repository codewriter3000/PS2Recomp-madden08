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

// Function: FUN_00439368
// Address: 0x439368 - 0x4393b0
void FUN_00439368_0x439368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00439368_0x439368");
#endif

    switch (ctx->pc) {
        case 0x439378u: goto label_439378;
        case 0x43939cu: goto label_43939c;
        default: break;
    }

    ctx->pc = 0x439368u;

    // 0x439368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x439368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43936c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43936cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x439370: 0xc10e554  jal         func_439550
    ctx->pc = 0x439370u;
    SET_GPR_U32(ctx, 31, 0x439378u);
    ctx->pc = 0x439374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439370u;
    // 0x439374: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439550u, 0x439370u, 0x439378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439378u;
label_439378:
    // 0x439378: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x439378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43937c: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x43937Cu;
    {
        const bool branch_taken_0x43937c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x439380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43937Cu;
        // 0x439380: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43937c) {
            ctx->pc = 0x4393A4u;
            goto label_4393a4;
        }
    }
    ctx->pc = 0x439384u;
    // 0x439384: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x439384u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x439388: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x439388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43938c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x43938Cu;
    {
        const bool branch_taken_0x43938c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x439390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43938Cu;
        // 0x439390: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43938c) {
            ctx->pc = 0x4393A8u;
            goto label_4393a8;
        }
    }
    ctx->pc = 0x439394u;
    // 0x439394: 0xc10e498  jal         func_439260
    ctx->pc = 0x439394u;
    SET_GPR_U32(ctx, 31, 0x43939Cu);
    ctx->pc = 0x439260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439260u, 0x439394u, 0x43939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43939Cu;
label_43939c:
    // 0x43939c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43939cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4393a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4393a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_4393a4:
    // 0x4393a4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4393a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4393a8:
    // 0x4393a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4393A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4393ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4393A8u;
        // 0x4393ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4393A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4393B0u;
}
