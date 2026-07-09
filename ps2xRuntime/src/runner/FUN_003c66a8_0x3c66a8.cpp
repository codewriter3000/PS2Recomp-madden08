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

// Function: FUN_003c66a8
// Address: 0x3c66a8 - 0x3c6724
void FUN_003c66a8_0x3c66a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c66a8_0x3c66a8");
#endif

    switch (ctx->pc) {
        case 0x3c66c8u: goto label_3c66c8;
        case 0x3c66d4u: goto label_3c66d4;
        case 0x3c66e0u: goto label_3c66e0;
        case 0x3c66f8u: goto label_3c66f8;
        case 0x3c6700u: goto label_3c6700;
        case 0x3c6710u: goto label_3c6710;
        default: break;
    }

    ctx->pc = 0x3c66a8u;

    // 0x3c66a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c66a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c66ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c66acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c66b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c66b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c66b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c66b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c66b8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3C66B8u;
    {
        const bool branch_taken_0x3c66b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C66BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C66B8u;
        // 0x3c66bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c66b8) {
            ctx->pc = 0x3C6708u;
            goto label_3c6708;
        }
    }
    ctx->pc = 0x3C66C0u;
    // 0x3c66c0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C66C0u;
    SET_GPR_U32(ctx, 31, 0x3C66C8u);
    ctx->pc = 0x3C66C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C66C0u;
    // 0x3c66c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C66C0u, 0x3C66C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C66C8u;
label_3c66c8:
    // 0x3c66c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c66c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c66cc: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C66CCu;
    SET_GPR_U32(ctx, 31, 0x3C66D4u);
    ctx->pc = 0x3C66D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C66CCu;
    // 0x3c66d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C66CCu, 0x3C66D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C66D4u;
label_3c66d4:
    // 0x3c66d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c66d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c66d8: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C66D8u;
    SET_GPR_U32(ctx, 31, 0x3C66E0u);
    ctx->pc = 0x3C66DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C66D8u;
    // 0x3c66dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C66D8u, 0x3C66E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C66E0u;
label_3c66e0:
    // 0x3c66e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c66e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c66e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c66e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c66e8: 0x8f824bdc  lw          $v0, 0x4BDC($gp)
    ctx->pc = 0x3c66e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19420)));
    // 0x3c66ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3c66ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c66f0: 0xc0f1dca  jal         func_3C7728
    ctx->pc = 0x3C66F0u;
    SET_GPR_U32(ctx, 31, 0x3C66F8u);
    ctx->pc = 0x3C66F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C66F0u;
    // 0x3c66f4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C7728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C7728u, 0x3C66F0u, 0x3C66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C66F8u;
label_3c66f8:
    // 0x3c66f8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3C66F8u;
    SET_GPR_U32(ctx, 31, 0x3C6700u);
    ctx->pc = 0x3C66FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C66F8u;
    // 0x3c66fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C66F8u, 0x3C6700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6700u;
label_3c6700:
    // 0x3c6700: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C6700u;
    {
        const bool branch_taken_0x3c6700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6700u;
        // 0x3c6704: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6700) {
            ctx->pc = 0x3C6714u;
            goto label_3c6714;
        }
    }
    ctx->pc = 0x3C6708u;
label_3c6708:
    // 0x3c6708: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6708u;
    SET_GPR_U32(ctx, 31, 0x3C6710u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6708u, 0x3C6710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6710u;
label_3c6710:
    // 0x3c6710: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c6710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c6714:
    // 0x3c6714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c6714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c6718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c671c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C671Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C671Cu;
        // 0x3c6720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C671Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6724u;
}
