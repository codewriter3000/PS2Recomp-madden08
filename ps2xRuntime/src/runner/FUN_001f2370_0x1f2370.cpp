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

// Function: FUN_001f2370
// Address: 0x1f2370 - 0x1f23b8
void FUN_001f2370_0x1f2370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f2370_0x1f2370");
#endif

    switch (ctx->pc) {
        case 0x1f2384u: goto label_1f2384;
        case 0x1f23a4u: goto label_1f23a4;
        default: break;
    }

    ctx->pc = 0x1f2370u;

    // 0x1f2370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f2370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f2374: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f2374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f2378: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f2378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f237c: 0xc07c900  jal         func_1F2400
    ctx->pc = 0x1F237Cu;
    SET_GPR_U32(ctx, 31, 0x1F2384u);
    ctx->pc = 0x1F2380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F237Cu;
    // 0x1f2380: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2400u, 0x1F237Cu, 0x1F2384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2384u;
label_1f2384:
    // 0x1f2384: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f2384u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2388: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F2388u;
    {
        const bool branch_taken_0x1f2388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2388u;
        // 0x1f238c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2388) {
            ctx->pc = 0x1F23ACu;
            goto label_1f23ac;
        }
    }
    ctx->pc = 0x1F2390u;
    // 0x1f2390: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1f2390u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2394: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2394u;
    {
        const bool branch_taken_0x1f2394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2394u;
        // 0x1f2398: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2394) {
            ctx->pc = 0x1F23B0u;
            goto label_1f23b0;
        }
    }
    ctx->pc = 0x1F239Cu;
    // 0x1f239c: 0xc07c61e  jal         func_1F1878
    ctx->pc = 0x1F239Cu;
    SET_GPR_U32(ctx, 31, 0x1F23A4u);
    ctx->pc = 0x1F1878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1878u, 0x1F239Cu, 0x1F23A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F23A4u;
label_1f23a4:
    // 0x1f23a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f23a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f23a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f23a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1f23ac:
    // 0x1f23ac: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f23acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1f23b0:
    // 0x1f23b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F23B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F23B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F23B0u;
        // 0x1f23b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F23B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F23B8u;
}
