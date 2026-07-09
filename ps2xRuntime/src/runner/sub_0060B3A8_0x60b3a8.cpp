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

// Function: sub_0060B3A8
// Address: 0x60b3a8 - 0x60b440
void sub_0060B3A8_0x60b3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060B3A8_0x60b3a8");
#endif

    switch (ctx->pc) {
        case 0x60b3c8u: goto label_60b3c8;
        case 0x60b3d8u: goto label_60b3d8;
        case 0x60b3fcu: goto label_60b3fc;
        case 0x60b404u: goto label_60b404;
        case 0x60b418u: goto label_60b418;
        case 0x60b424u: goto label_60b424;
        default: break;
    }

    ctx->pc = 0x60b3a8u;

    // 0x60b3a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x60b3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x60b3ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60b3acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b3b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x60b3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x60b3b4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x60b3b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x60b3b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x60b3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b3bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60b3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60b3c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x60B3C0u;
    SET_GPR_U32(ctx, 31, 0x60B3C8u);
    ctx->pc = 0x60B3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B3C0u;
    // 0x60b3c4: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x60B3C0u, 0x60B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B3C8u;
label_60b3c8:
    // 0x60b3c8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x60b3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x60b3cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60b3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b3d0: 0x26030018  addiu       $v1, $s0, 0x18
    ctx->pc = 0x60b3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x60b3d4: 0x0  nop
    ctx->pc = 0x60b3d4u;
    // NOP
label_60b3d8:
    // 0x60b3d8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x60b3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x60b3dc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x60b3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x60b3e0: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x60b3e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x60b3e4: 0x0  nop
    ctx->pc = 0x60b3e4u;
    // NOP
    // 0x60b3e8: 0x0  nop
    ctx->pc = 0x60b3e8u;
    // NOP
    // 0x60b3ec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x60B3ECu;
    {
        const bool branch_taken_0x60b3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60B3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B3ECu;
        // 0x60b3f0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b3ec) {
            ctx->pc = 0x60B3D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60b3d8;
        }
    }
    ctx->pc = 0x60B3F4u;
    // 0x60b3f4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60B3F4u;
    SET_GPR_U32(ctx, 31, 0x60B3FCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60B3F4u, 0x60B3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B3FCu;
label_60b3fc:
    // 0x60b3fc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x60B3FCu;
    SET_GPR_U32(ctx, 31, 0x60B404u);
    ctx->pc = 0x60B400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B3FCu;
    // 0x60b400: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x60B3FCu, 0x60B404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B404u;
label_60b404:
    // 0x60b404: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x60b404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x60b408: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x60B408u;
    {
        const bool branch_taken_0x60b408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x60b408) {
            ctx->pc = 0x60B40Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60B408u;
            // 0x60b40c: 0xa2000024  sb          $zero, 0x24($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60B42Cu;
            goto label_60b42c;
        }
    }
    ctx->pc = 0x60B410u;
    // 0x60b410: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x60B410u;
    SET_GPR_U32(ctx, 31, 0x60B418u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x60B410u, 0x60B418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B418u;
label_60b418:
    // 0x60b418: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60b418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b41c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x60B41Cu;
    SET_GPR_U32(ctx, 31, 0x60B424u);
    ctx->pc = 0x60B420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B41Cu;
    // 0x60b420: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x60B41Cu, 0x60B424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B424u;
label_60b424:
    // 0x60b424: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x60B424u;
    {
        const bool branch_taken_0x60b424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B424u;
        // 0x60b428: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b424) {
            ctx->pc = 0x60B430u;
            goto label_60b430;
        }
    }
    ctx->pc = 0x60B42Cu;
label_60b42c:
    // 0x60b42c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x60b42cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_60b430:
    // 0x60b430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60b430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60b434: 0x3e00008  jr          $ra
    ctx->pc = 0x60B434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B434u;
        // 0x60b438: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60B434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60B43Cu;
    // 0x60b43c: 0x0  nop
    ctx->pc = 0x60b43cu;
    // NOP
}
