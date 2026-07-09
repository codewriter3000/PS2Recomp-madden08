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

// Function: sub_0025B3D8
// Address: 0x25b3d8 - 0x25b438
void sub_0025B3D8_0x25b3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B3D8_0x25b3d8");
#endif

    switch (ctx->pc) {
        case 0x25b3e8u: goto label_25b3e8;
        case 0x25b3f8u: goto label_25b3f8;
        case 0x25b400u: goto label_25b400;
        case 0x25b408u: goto label_25b408;
        case 0x25b428u: goto label_25b428;
        default: break;
    }

    ctx->pc = 0x25b3d8u;

    // 0x25b3d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25b3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25b3dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b3dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b3e0: 0xc099a96  jal         func_266A58
    ctx->pc = 0x25B3E0u;
    SET_GPR_U32(ctx, 31, 0x25B3E8u);
    ctx->pc = 0x266A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A58u, 0x25B3E0u, 0x25B3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B3E8u;
label_25b3e8:
    // 0x25b3e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B3E8u;
    {
        const bool branch_taken_0x25b3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b3e8) {
            ctx->pc = 0x25B3F8u;
            goto label_25b3f8;
        }
    }
    ctx->pc = 0x25B3F0u;
    // 0x25b3f0: 0xc0996b6  jal         func_265AD8
    ctx->pc = 0x25B3F0u;
    SET_GPR_U32(ctx, 31, 0x25B3F8u);
    ctx->pc = 0x265AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265AD8u, 0x25B3F0u, 0x25B3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B3F8u;
label_25b3f8:
    // 0x25b3f8: 0xc063144  jal         func_18C510
    ctx->pc = 0x25B3F8u;
    SET_GPR_U32(ctx, 31, 0x25B400u);
    ctx->pc = 0x18C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C510u, 0x25B3F8u, 0x25B400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B400u;
label_25b400:
    // 0x25b400: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x25B400u;
    SET_GPR_U32(ctx, 31, 0x25B408u);
    ctx->pc = 0x25B404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B400u;
    // 0x25b404: 0x8f84e7d8  lw          $a0, -0x1828($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x25B400u, 0x25B408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B408u;
label_25b408:
    // 0x25b408: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25b408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x25b40c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x25b40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x25b410: 0x8c435010  lw          $v1, 0x5010($v0)
    ctx->pc = 0x25b410u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885010u));
    // 0x25b414: 0x24455010  addiu       $a1, $v0, 0x5010
    ctx->pc = 0x25b414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20496));
    // 0x25b418: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B418u;
    {
        const bool branch_taken_0x25b418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B418u;
        // 0x25b41c: 0xaf84e7dc  sw          $a0, -0x1824($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294961116), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b418) {
            ctx->pc = 0x25B428u;
            goto label_25b428;
        }
    }
    ctx->pc = 0x25B420u;
    // 0x25b420: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x25B420u;
    SET_GPR_U32(ctx, 31, 0x25B428u);
    ctx->pc = 0x25B424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B420u;
    // 0x25b424: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x25B420u, 0x25B428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B428u;
label_25b428:
    // 0x25b428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b42c: 0x3e00008  jr          $ra
    ctx->pc = 0x25B42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B42Cu;
        // 0x25b430: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B434u;
    // 0x25b434: 0x0  nop
    ctx->pc = 0x25b434u;
    // NOP
}
