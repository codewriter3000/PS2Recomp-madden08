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

// Function: sub_0068D568
// Address: 0x68d568 - 0x68d5b8
void sub_0068D568_0x68d568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068D568_0x68d568");
#endif

    switch (ctx->pc) {
        case 0x68d58cu: goto label_68d58c;
        case 0x68d598u: goto label_68d598;
        case 0x68d5a4u: goto label_68d5a4;
        default: break;
    }

    ctx->pc = 0x68d568u;

    // 0x68d568: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68d568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68d56c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68d56cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68d570: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68d570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68d574: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68d574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d578: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x68d578u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x68d57c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x68d57cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68d580: 0x24a5cf78  addiu       $a1, $a1, -0x3088
    ctx->pc = 0x68d580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954872));
    // 0x68d584: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68D584u;
    SET_GPR_U32(ctx, 31, 0x68D58Cu);
    ctx->pc = 0x68D588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D584u;
    // 0x68d588: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68D584u, 0x68D58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D58Cu;
label_68d58c:
    // 0x68d58c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x68d58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x68d590: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x68D590u;
    SET_GPR_U32(ctx, 31, 0x68D598u);
    ctx->pc = 0x68D594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D590u;
    // 0x68d594: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x68D590u, 0x68D598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D598u;
label_68d598:
    // 0x68d598: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x68d598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x68d59c: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x68D59Cu;
    SET_GPR_U32(ctx, 31, 0x68D5A4u);
    ctx->pc = 0x68D5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D59Cu;
    // 0x68d5a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x68D59Cu, 0x68D5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D5A4u;
label_68d5a4:
    // 0x68d5a4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x68d5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d5a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68d5a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68d5ac: 0x3e00008  jr          $ra
    ctx->pc = 0x68D5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D5ACu;
        // 0x68d5b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D5B4u;
    // 0x68d5b4: 0x0  nop
    ctx->pc = 0x68d5b4u;
    // NOP
}
