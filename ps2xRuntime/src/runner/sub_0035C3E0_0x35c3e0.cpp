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

// Function: sub_0035C3E0
// Address: 0x35c3e0 - 0x35c460
void sub_0035C3E0_0x35c3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035C3E0_0x35c3e0");
#endif

    switch (ctx->pc) {
        case 0x35c410u: goto label_35c410;
        case 0x35c418u: goto label_35c418;
        case 0x35c438u: goto label_35c438;
        default: break;
    }

    ctx->pc = 0x35c3e0u;

    // 0x35c3e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35c3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x35c3e4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x35c3e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35c3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x35c3ec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35c3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x35c3f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x35c3f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35c3f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35c3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x35c3f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35c3f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35c3fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35c3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35c400: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35c400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x35c404: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x35c404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x35c408: 0x8c9100ac  lw          $s1, 0xAC($a0)
    ctx->pc = 0x35c408u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x35c40c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35c40cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c410:
    // 0x35c410: 0xc0d70e4  jal         func_35C390
    ctx->pc = 0x35C410u;
    SET_GPR_U32(ctx, 31, 0x35C418u);
    ctx->pc = 0x35C414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C410u;
    // 0x35c414: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C390u, 0x35C410u, 0x35C418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C418u;
label_35c418:
    // 0x35c418: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35c418u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x35c41c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x35c41cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x35c420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35c420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35c424: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35c424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35c428: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x35C428u;
    {
        const bool branch_taken_0x35c428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C428u;
        // 0x35c42c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c428) {
            ctx->pc = 0x35C438u;
            goto label_35c438;
        }
    }
    ctx->pc = 0x35C430u;
    // 0x35c430: 0xc0fa90c  jal         func_3EA430
    ctx->pc = 0x35C430u;
    SET_GPR_U32(ctx, 31, 0x35C438u);
    ctx->pc = 0x3EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA430u, 0x35C430u, 0x35C438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C438u;
label_35c438:
    // 0x35c438: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x35c438u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x35c43c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x35C43Cu;
    {
        const bool branch_taken_0x35c43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35C440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C43Cu;
        // 0x35c440: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c43c) {
            ctx->pc = 0x35C410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35c410;
        }
    }
    ctx->pc = 0x35C444u;
    // 0x35c444: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35c444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35c448: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35c448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35c44c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35c44cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35c450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35c450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35c454: 0x3e00008  jr          $ra
    ctx->pc = 0x35C454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35C458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C454u;
        // 0x35c458: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35C45Cu;
    // 0x35c45c: 0x0  nop
    ctx->pc = 0x35c45cu;
    // NOP
}
