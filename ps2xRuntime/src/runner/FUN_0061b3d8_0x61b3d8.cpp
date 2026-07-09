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

// Function: FUN_0061b3d8
// Address: 0x61b3d8 - 0x61b428
void FUN_0061b3d8_0x61b3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061b3d8_0x61b3d8");
#endif

    switch (ctx->pc) {
        case 0x61b40cu: goto label_61b40c;
        case 0x61b418u: goto label_61b418;
        default: break;
    }

    ctx->pc = 0x61b3d8u;

    // 0x61b3d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x61b3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61b3dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61b3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61b3e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61b3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61b3e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61b3e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b3e8: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x61b3e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x61b3ec: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x61B3ECu;
    {
        const bool branch_taken_0x61b3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61b3ec) {
            ctx->pc = 0x61B3F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61B3ECu;
            // 0x61b3f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61B41Cu;
            goto label_61b41c;
        }
    }
    ctx->pc = 0x61B3F4u;
    // 0x61b3f4: 0x92020015  lbu         $v0, 0x15($s0)
    ctx->pc = 0x61b3f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x61b3f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61B3F8u;
    {
        const bool branch_taken_0x61b3f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B3F8u;
        // 0x61b3fc: 0xa2000014  sb          $zero, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b3f8) {
            ctx->pc = 0x61B410u;
            goto label_61b410;
        }
    }
    ctx->pc = 0x61B400u;
    // 0x61b400: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x61b400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x61b404: 0xc19f7d2  jal         func_67DF48
    ctx->pc = 0x61B404u;
    SET_GPR_U32(ctx, 31, 0x61B40Cu);
    ctx->pc = 0x61B408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B404u;
    // 0x61b408: 0x240505dc  addiu       $a1, $zero, 0x5DC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DF48u, 0x61B404u, 0x61B40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B40Cu;
label_61b40c:
    // 0x61b40c: 0xa2000015  sb          $zero, 0x15($s0)
    ctx->pc = 0x61b40cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
label_61b410:
    // 0x61b410: 0xc1c0f2c  jal         func_703CB0
    ctx->pc = 0x61B410u;
    SET_GPR_U32(ctx, 31, 0x61B418u);
    ctx->pc = 0x703CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CB0u, 0x61B410u, 0x61B418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B418u;
label_61b418:
    // 0x61b418: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61b418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_61b41c:
    // 0x61b41c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61b41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61b420: 0x3e00008  jr          $ra
    ctx->pc = 0x61B420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B420u;
        // 0x61b424: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61B420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61B428u;
}
