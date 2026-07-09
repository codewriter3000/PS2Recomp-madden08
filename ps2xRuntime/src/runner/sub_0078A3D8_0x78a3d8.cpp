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

// Function: sub_0078A3D8
// Address: 0x78a3d8 - 0x78a418
void sub_0078A3D8_0x78a3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078A3D8_0x78a3d8");
#endif

    switch (ctx->pc) {
        case 0x78a40cu: goto label_78a40c;
        default: break;
    }

    ctx->pc = 0x78a3d8u;

label_78a3d8:
    // 0x78a3d8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x78a3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x78a3dc: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78A3DCu;
    {
        const bool branch_taken_0x78a3dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x78a3dc) {
            ctx->pc = 0x78A3F0u;
            goto label_78a3f0;
        }
    }
    ctx->pc = 0x78A3E4u;
    // 0x78a3e4: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x78A3E4u;
    {
        const bool branch_taken_0x78a3e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A3E4u;
        // 0x78a3e8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a3e4) {
            ctx->pc = 0x78A3F0u;
            goto label_78a3f0;
        }
    }
    ctx->pc = 0x78A3ECu;
    // 0x78a3ec: 0xac404c88  sw          $zero, 0x4C88($v0)
    ctx->pc = 0x78a3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 19592), GPR_U32(ctx, 0));
label_78a3f0:
    // 0x78a3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x78A3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A3F8u;
    // 0x78a3f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78a3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78a3fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x78a3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78a400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78a400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78a404: 0xc1e28f6  jal         func_78A3D8
    ctx->pc = 0x78A404u;
    SET_GPR_U32(ctx, 31, 0x78A40Cu);
    ctx->pc = 0x78A408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A404u;
    // 0x78a408: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A3D8u;
    goto label_78a3d8;
    ctx->pc = 0x78A40Cu;
label_78a40c:
    // 0x78a40c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78a40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78a410: 0x3e00008  jr          $ra
    ctx->pc = 0x78A410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A410u;
        // 0x78a414: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A418u;
}
