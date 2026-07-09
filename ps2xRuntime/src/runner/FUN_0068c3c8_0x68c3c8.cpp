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

// Function: FUN_0068c3c8
// Address: 0x68c3c8 - 0x68c438
void FUN_0068c3c8_0x68c3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068c3c8_0x68c3c8");
#endif

    switch (ctx->pc) {
        case 0x68c3e4u: goto label_68c3e4;
        case 0x68c40cu: goto label_68c40c;
        case 0x68c424u: goto label_68c424;
        default: break;
    }

    ctx->pc = 0x68c3c8u;

    // 0x68c3c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68c3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68c3cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68c3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68c3d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68c3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68c3d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68c3d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c3d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68c3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68c3dc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68C3DCu;
    SET_GPR_U32(ctx, 31, 0x68C3E4u);
    ctx->pc = 0x68C3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C3DCu;
    // 0x68c3e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68C3DCu, 0x68C3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C3E4u;
label_68c3e4:
    // 0x68c3e4: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x68c3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x68c3e8: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x68C3E8u;
    {
        const bool branch_taken_0x68c3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x68C3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C3E8u;
        // 0x68c3ec: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c3e8) {
            ctx->pc = 0x68C424u;
            goto label_68c424;
        }
    }
    ctx->pc = 0x68C3F0u;
    // 0x68c3f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68c3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c3f4: 0x24a5c9c8  addiu       $a1, $a1, -0x3638
    ctx->pc = 0x68c3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953416));
    // 0x68c3f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68c3f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c3fc: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x68c3fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x68c400: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x68c400u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x68c404: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68C404u;
    SET_GPR_U32(ctx, 31, 0x68C40Cu);
    ctx->pc = 0x68C408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C404u;
    // 0x68c408: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68C404u, 0x68C40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C40Cu;
label_68c40c:
    // 0x68c40c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68c40cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c410: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x68c410u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68c414: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x68c414u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x68c418: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x68c418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c41c: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x68C41Cu;
    SET_GPR_U32(ctx, 31, 0x68C424u);
    ctx->pc = 0x68C420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C41Cu;
    // 0x68c420: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x68C41Cu, 0x68C424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C424u;
label_68c424:
    // 0x68c424: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68c424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68c428: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68c428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68c42c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68c42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68c430: 0x3e00008  jr          $ra
    ctx->pc = 0x68C430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C430u;
        // 0x68c434: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68C430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68C438u;
}
