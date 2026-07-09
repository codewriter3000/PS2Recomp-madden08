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

// Function: FUN_003c7480
// Address: 0x3c7480 - 0x3c74ec
void FUN_003c7480_0x3c7480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c7480_0x3c7480");
#endif

    switch (ctx->pc) {
        case 0x3c74a0u: goto label_3c74a0;
        case 0x3c74acu: goto label_3c74ac;
        case 0x3c74b8u: goto label_3c74b8;
        case 0x3c74d0u: goto label_3c74d0;
        case 0x3c74d8u: goto label_3c74d8;
        default: break;
    }

    ctx->pc = 0x3c7480u;

    // 0x3c7480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c7480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c7484: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c7484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c7488: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c7488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c748c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c748cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c7490: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3C7490u;
    {
        const bool branch_taken_0x3c7490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7490u;
        // 0x3c7494: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7490) {
            ctx->pc = 0x3C74D0u;
            goto label_3c74d0;
        }
    }
    ctx->pc = 0x3C7498u;
    // 0x3c7498: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C7498u;
    SET_GPR_U32(ctx, 31, 0x3C74A0u);
    ctx->pc = 0x3C749Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7498u;
    // 0x3c749c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C7498u, 0x3C74A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C74A0u;
label_3c74a0:
    // 0x3c74a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c74a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c74a4: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C74A4u;
    SET_GPR_U32(ctx, 31, 0x3C74ACu);
    ctx->pc = 0x3C74A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C74A4u;
    // 0x3c74a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C74A4u, 0x3C74ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C74ACu;
label_3c74ac:
    // 0x3c74ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c74acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c74b0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C74B0u;
    SET_GPR_U32(ctx, 31, 0x3C74B8u);
    ctx->pc = 0x3C74B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C74B0u;
    // 0x3c74b4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C74B0u, 0x3C74B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C74B8u;
label_3c74b8:
    // 0x3c74b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c74b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c74bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c74bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c74c0: 0x8f824d08  lw          $v0, 0x4D08($gp)
    ctx->pc = 0x3c74c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19720)));
    // 0x3c74c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3c74c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c74c8: 0xc0f2ae4  jal         func_3CAB90
    ctx->pc = 0x3C74C8u;
    SET_GPR_U32(ctx, 31, 0x3C74D0u);
    ctx->pc = 0x3C74CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C74C8u;
    // 0x3c74cc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CAB90u, 0x3C74C8u, 0x3C74D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C74D0u;
label_3c74d0:
    // 0x3c74d0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C74D0u;
    SET_GPR_U32(ctx, 31, 0x3C74D8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C74D0u, 0x3C74D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C74D8u;
label_3c74d8:
    // 0x3c74d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c74d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c74dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c74dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c74e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c74e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c74e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3C74E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C74E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C74E4u;
        // 0x3c74e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C74E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C74ECu;
}
