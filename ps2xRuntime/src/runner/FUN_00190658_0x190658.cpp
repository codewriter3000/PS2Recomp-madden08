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

// Function: FUN_00190658
// Address: 0x190658 - 0x1906e0
void FUN_00190658_0x190658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00190658_0x190658");
#endif

    switch (ctx->pc) {
        case 0x19067cu: goto label_19067c;
        case 0x190698u: goto label_190698;
        case 0x1906b0u: goto label_1906b0;
        case 0x1906ccu: goto label_1906cc;
        default: break;
    }

    ctx->pc = 0x190658u;

    // 0x190658: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x190658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19065c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x19065cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x190660: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x190660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x190664: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x190664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190668: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x190668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19066c: 0x8f84d6c0  lw          $a0, -0x2940($gp)
    ctx->pc = 0x19066cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956736)));
    // 0x190670: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x190670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x190674: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x190674u;
    SET_GPR_U32(ctx, 31, 0x19067Cu);
    ctx->pc = 0x190678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190674u;
    // 0x190678: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x190674u, 0x19067Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19067Cu;
label_19067c:
    // 0x19067c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x19067cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190680: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190684: 0x8f86d6c0  lw          $a2, -0x2940($gp)
    ctx->pc = 0x190684u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956736)));
    // 0x190688: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x190688u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19068c: 0x24a543f0  addiu       $a1, $a1, 0x43F0
    ctx->pc = 0x19068cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17392));
    // 0x190690: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190690u;
    SET_GPR_U32(ctx, 31, 0x190698u);
    ctx->pc = 0x190694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190690u;
    // 0x190694: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190690u, 0x190698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190698u;
label_190698:
    // 0x190698: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x190698u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19069c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19069cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1906a0: 0x8f86d6c4  lw          $a2, -0x293C($gp)
    ctx->pc = 0x1906a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956740)));
    // 0x1906a4: 0x24a54428  addiu       $a1, $a1, 0x4428
    ctx->pc = 0x1906a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17448));
    // 0x1906a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1906A8u;
    SET_GPR_U32(ctx, 31, 0x1906B0u);
    ctx->pc = 0x1906ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1906A8u;
    // 0x1906ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1906A8u, 0x1906B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1906B0u;
label_1906b0:
    // 0x1906b0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1906b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1906b4: 0x8f86d6c4  lw          $a2, -0x293C($gp)
    ctx->pc = 0x1906b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956740)));
    // 0x1906b8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1906b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1906bc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1906bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1906c0: 0x24a54450  addiu       $a1, $a1, 0x4450
    ctx->pc = 0x1906c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17488));
    // 0x1906c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1906C4u;
    SET_GPR_U32(ctx, 31, 0x1906CCu);
    ctx->pc = 0x1906C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1906C4u;
    // 0x1906c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1906C4u, 0x1906CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1906CCu;
label_1906cc:
    // 0x1906cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1906ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1906d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1906d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1906d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1906d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1906d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1906D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1906DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1906D8u;
        // 0x1906dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1906D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1906E0u;
}
