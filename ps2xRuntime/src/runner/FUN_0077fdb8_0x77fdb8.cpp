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

// Function: FUN_0077fdb8
// Address: 0x77fdb8 - 0x77fe18
void FUN_0077fdb8_0x77fdb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077fdb8_0x77fdb8");
#endif

    switch (ctx->pc) {
        case 0x77fdd4u: goto label_77fdd4;
        case 0x77fddcu: goto label_77fddc;
        case 0x77fde4u: goto label_77fde4;
        case 0x77fdecu: goto label_77fdec;
        case 0x77fdf4u: goto label_77fdf4;
        case 0x77fdfcu: goto label_77fdfc;
        case 0x77fe04u: goto label_77fe04;
        default: break;
    }

    ctx->pc = 0x77fdb8u;

    // 0x77fdb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x77fdb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x77fdbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x77fdbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x77fdc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x77fdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x77fdc4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x77fdc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fdc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77fdc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77fdcc: 0xc1dfb00  jal         func_77EC00
    ctx->pc = 0x77FDCCu;
    SET_GPR_U32(ctx, 31, 0x77FDD4u);
    ctx->pc = 0x77FDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FDCCu;
    // 0x77fdd0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77EC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77EC00u, 0x77FDCCu, 0x77FDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FDD4u;
label_77fdd4:
    // 0x77fdd4: 0xc1dfc22  jal         func_77F088
    ctx->pc = 0x77FDD4u;
    SET_GPR_U32(ctx, 31, 0x77FDDCu);
    ctx->pc = 0x77F088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77F088u, 0x77FDD4u, 0x77FDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FDDCu;
label_77fddc:
    // 0x77fddc: 0xc1dfe04  jal         func_77F810
    ctx->pc = 0x77FDDCu;
    SET_GPR_U32(ctx, 31, 0x77FDE4u);
    ctx->pc = 0x77F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77F810u, 0x77FDDCu, 0x77FDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FDE4u;
label_77fde4:
    // 0x77fde4: 0xc1dfb66  jal         func_77ED98
    ctx->pc = 0x77FDE4u;
    SET_GPR_U32(ctx, 31, 0x77FDECu);
    ctx->pc = 0x77FDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FDE4u;
    // 0x77fde8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77ED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77ED98u, 0x77FDE4u, 0x77FDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FDECu;
label_77fdec:
    // 0x77fdec: 0xc1dfa40  jal         func_77E900
    ctx->pc = 0x77FDECu;
    SET_GPR_U32(ctx, 31, 0x77FDF4u);
    ctx->pc = 0x77FDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FDECu;
    // 0x77fdf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77E900u, 0x77FDECu, 0x77FDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FDF4u;
label_77fdf4:
    // 0x77fdf4: 0xc1dff1e  jal         func_77FC78
    ctx->pc = 0x77FDF4u;
    SET_GPR_U32(ctx, 31, 0x77FDFCu);
    ctx->pc = 0x77FC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77FC78u, 0x77FDF4u, 0x77FDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FDFCu;
label_77fdfc:
    // 0x77fdfc: 0xc1fdada  jal         func_7F6B68
    ctx->pc = 0x77FDFCu;
    SET_GPR_U32(ctx, 31, 0x77FE04u);
    ctx->pc = 0x77FE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FDFCu;
    // 0x77fe00: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6B68u, 0x77FDFCu, 0x77FE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FE04u;
label_77fe04:
    // 0x77fe04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x77fe04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77fe08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x77fe08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77fe0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77fe0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77fe10: 0x3e00008  jr          $ra
    ctx->pc = 0x77FE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77FE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FE10u;
        // 0x77fe14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77FE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77FE18u;
}
