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

// Function: FUN_003d6600
// Address: 0x3d6600 - 0x3d6638
void FUN_003d6600_0x3d6600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d6600_0x3d6600");
#endif

    switch (ctx->pc) {
        case 0x3d662cu: goto label_3d662c;
        default: break;
    }

    ctx->pc = 0x3d6600u;

    // 0x3d6600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d6600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d6604: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3d6604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6608: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D6608u;
    {
        const bool branch_taken_0x3d6608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6608u;
        // 0x3d660c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6608) {
            ctx->pc = 0x3D6618u;
            goto label_3d6618;
        }
    }
    ctx->pc = 0x3D6610u;
    // 0x3d6610: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D6610u;
    {
        const bool branch_taken_0x3d6610 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D6614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6610u;
        // 0x3d6614: 0x24a40104  addiu       $a0, $a1, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6610) {
            ctx->pc = 0x3D6620u;
            goto label_3d6620;
        }
    }
    ctx->pc = 0x3D6618u;
label_3d6618:
    // 0x3d6618: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3D6618u;
    {
        const bool branch_taken_0x3d6618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6618u;
        // 0x3d661c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6618) {
            ctx->pc = 0x3D662Cu;
            goto label_3d662c;
        }
    }
    ctx->pc = 0x3D6620u;
label_3d6620:
    // 0x3d6620: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d6620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6624: 0xc0f68d4  jal         func_3DA350
    ctx->pc = 0x3D6624u;
    SET_GPR_U32(ctx, 31, 0x3D662Cu);
    ctx->pc = 0x3D6628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6624u;
    // 0x3d6628: 0x244519e8  addiu       $a1, $v0, 0x19E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA350u, 0x3D6624u, 0x3D662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D662Cu;
label_3d662c:
    // 0x3d662c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d662cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d6630: 0x3e00008  jr          $ra
    ctx->pc = 0x3D6630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D6634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6630u;
        // 0x3d6634: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D6630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D6638u;
}
