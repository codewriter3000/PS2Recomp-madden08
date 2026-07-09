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

// Function: sub_0032B548
// Address: 0x32b548 - 0x32b5b8
void sub_0032B548_0x32b548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032B548_0x32b548");
#endif

    switch (ctx->pc) {
        case 0x32b57cu: goto label_32b57c;
        case 0x32b594u: goto label_32b594;
        default: break;
    }

    ctx->pc = 0x32b548u;

    // 0x32b548: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32b548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32b54c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32b54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32b550: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x32b550u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x32b554: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32b554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32b558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32b558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32b55c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32b55cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b560: 0x8e222f50  lw          $v0, 0x2F50($s1)
    ctx->pc = 0x32b560u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x892F50u));
    // 0x32b564: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x32b564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32b568: 0x8c620194  lw          $v0, 0x194($v1)
    ctx->pc = 0x32b568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 404)));
    // 0x32b56c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32B56Cu;
    {
        const bool branch_taken_0x32b56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B56Cu;
        // 0x32b570: 0x24640194  addiu       $a0, $v1, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b56c) {
            ctx->pc = 0x32B57Cu;
            goto label_32b57c;
        }
    }
    ctx->pc = 0x32B574u;
    // 0x32b574: 0xc0cbc62  jal         func_32F188
    ctx->pc = 0x32B574u;
    SET_GPR_U32(ctx, 31, 0x32B57Cu);
    ctx->pc = 0x32F188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F188u, 0x32B574u, 0x32B57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B57Cu;
label_32b57c:
    // 0x32b57c: 0x8e222f50  lw          $v0, 0x2F50($s1)
    ctx->pc = 0x32b57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12112)));
    // 0x32b580: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32b580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b584: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32b584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b588: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x32b588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32b58c: 0xc0cbc42  jal         func_32F108
    ctx->pc = 0x32B58Cu;
    SET_GPR_U32(ctx, 31, 0x32B594u);
    ctx->pc = 0x32B590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B58Cu;
    // 0x32b590: 0x24840194  addiu       $a0, $a0, 0x194 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 404));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32F108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F108u, 0x32B58Cu, 0x32B594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B594u;
label_32b594:
    // 0x32b594: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32b594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32b598: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32b598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32b59c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32b59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32b5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x32B5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B5A0u;
        // 0x32b5a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B5A8u;
    // 0x32b5a8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32b5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32b5ac: 0x0  nop
    ctx->pc = 0x32b5acu;
    // NOP
    // 0x32b5b0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32b5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32b5b4: 0x0  nop
    ctx->pc = 0x32b5b4u;
    // NOP
}
