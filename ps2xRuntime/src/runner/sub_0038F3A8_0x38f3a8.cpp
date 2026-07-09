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

// Function: sub_0038F3A8
// Address: 0x38f3a8 - 0x38f440
void sub_0038F3A8_0x38f3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038F3A8_0x38f3a8");
#endif

    switch (ctx->pc) {
        case 0x38f3a8u: goto label_38f3a8;
        case 0x38f3acu: goto label_38f3ac;
        case 0x38f3b0u: goto label_38f3b0;
        case 0x38f3b4u: goto label_38f3b4;
        case 0x38f3b8u: goto label_38f3b8;
        case 0x38f3bcu: goto label_38f3bc;
        case 0x38f3c0u: goto label_38f3c0;
        case 0x38f3c4u: goto label_38f3c4;
        case 0x38f3c8u: goto label_38f3c8;
        case 0x38f3ccu: goto label_38f3cc;
        case 0x38f3d0u: goto label_38f3d0;
        case 0x38f3d4u: goto label_38f3d4;
        case 0x38f3d8u: goto label_38f3d8;
        case 0x38f3dcu: goto label_38f3dc;
        case 0x38f3e0u: goto label_38f3e0;
        case 0x38f3e4u: goto label_38f3e4;
        case 0x38f3e8u: goto label_38f3e8;
        case 0x38f3ecu: goto label_38f3ec;
        case 0x38f3f0u: goto label_38f3f0;
        case 0x38f3f4u: goto label_38f3f4;
        case 0x38f3f8u: goto label_38f3f8;
        case 0x38f3fcu: goto label_38f3fc;
        case 0x38f400u: goto label_38f400;
        case 0x38f404u: goto label_38f404;
        case 0x38f408u: goto label_38f408;
        case 0x38f40cu: goto label_38f40c;
        case 0x38f410u: goto label_38f410;
        case 0x38f414u: goto label_38f414;
        case 0x38f418u: goto label_38f418;
        case 0x38f41cu: goto label_38f41c;
        case 0x38f420u: goto label_38f420;
        case 0x38f424u: goto label_38f424;
        case 0x38f428u: goto label_38f428;
        case 0x38f42cu: goto label_38f42c;
        case 0x38f430u: goto label_38f430;
        case 0x38f434u: goto label_38f434;
        case 0x38f438u: goto label_38f438;
        case 0x38f43cu: goto label_38f43c;
        default: break;
    }

    ctx->pc = 0x38f3a8u;

label_38f3a8:
    // 0x38f3a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x38f3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_38f3ac:
    // 0x38f3ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x38f3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_38f3b0:
    // 0x38f3b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38f3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_38f3b4:
    // 0x38f3b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x38f3b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38f3b8:
    // 0x38f3b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x38f3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_38f3bc:
    // 0x38f3bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38f3bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38f3c0:
    // 0x38f3c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x38f3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_38f3c4:
    // 0x38f3c4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x38f3c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38f3c8:
    // 0x38f3c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38f3cc:
    // 0x38f3cc: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x38f3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_38f3d0:
    // 0x38f3d0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_38f3d4:
    if (ctx->pc == 0x38F3D4u) {
        ctx->pc = 0x38F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F3D0u;
        // 0x38f3d4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F3D8u;
        goto label_38f3d8;
    }
    ctx->pc = 0x38F3D0u;
    {
        const bool branch_taken_0x38f3d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F3D0u;
        // 0x38f3d4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f3d0) {
            ctx->pc = 0x38F420u;
            goto label_38f420;
        }
    }
    ctx->pc = 0x38F3D8u;
label_38f3d8:
    // 0x38f3d8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x38f3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_38f3dc:
    // 0x38f3dc: 0x0  nop
    ctx->pc = 0x38f3dcu;
    // NOP
label_38f3e0:
    // 0x38f3e0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x38f3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_38f3e4:
    // 0x38f3e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38f3e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38f3e8:
    // 0x38f3e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x38f3e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38f3ec:
    // 0x38f3ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x38f3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_38f3f0:
    // 0x38f3f0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x38f3f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38f3f4:
    // 0x38f3f4: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x38f3f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38f3f8:
    // 0x38f3f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x38f3f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_38f3fc:
    // 0x38f3fc: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x38f3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_38f400:
    // 0x38f400: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x38f400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_38f404:
    // 0x38f404: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x38f404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_38f408:
    // 0x38f408: 0x60f809  jalr        $v1
label_38f40c:
    if (ctx->pc == 0x38F40Cu) {
        ctx->pc = 0x38F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F408u;
        // 0x38f40c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F410u;
        goto label_38f410;
    }
    ctx->pc = 0x38F408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38F410u);
        ctx->pc = 0x38F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F408u;
        // 0x38f40c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F408u, 0x38F410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F410u;
label_38f410:
    // 0x38f410: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x38f410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_38f414:
    // 0x38f414: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x38f414u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_38f418:
    // 0x38f418: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
label_38f41c:
    if (ctx->pc == 0x38F41Cu) {
        ctx->pc = 0x38F41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F418u;
        // 0x38f41c: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F420u;
        goto label_38f420;
    }
    ctx->pc = 0x38F418u;
    {
        const bool branch_taken_0x38f418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38f418) {
            ctx->pc = 0x38F41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38F418u;
            // 0x38f41c: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38F3E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38f3e0;
        }
    }
    ctx->pc = 0x38F420u;
label_38f420:
    // 0x38f420: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x38f420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38f424:
    // 0x38f424: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x38f424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38f428:
    // 0x38f428: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x38f428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38f42c:
    // 0x38f42c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x38f42cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38f430:
    // 0x38f430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38f434:
    // 0x38f434: 0x3e00008  jr          $ra
label_38f438:
    if (ctx->pc == 0x38F438u) {
        ctx->pc = 0x38F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F434u;
        // 0x38f438: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F43Cu;
        goto label_38f43c;
    }
    ctx->pc = 0x38F434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F434u;
        // 0x38f438: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F43Cu;
label_38f43c:
    // 0x38f43c: 0x0  nop
    ctx->pc = 0x38f43cu;
    // NOP
}
