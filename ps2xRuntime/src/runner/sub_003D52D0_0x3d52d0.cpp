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

// Function: sub_003D52D0
// Address: 0x3d52d0 - 0x3d5340
void sub_003D52D0_0x3d52d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D52D0_0x3d52d0");
#endif

    switch (ctx->pc) {
        case 0x3d5310u: goto label_3d5310;
        case 0x3d5330u: goto label_3d5330;
        default: break;
    }

    ctx->pc = 0x3d52d0u;

    // 0x3d52d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3d52d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3d52d4: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x3d52d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x3d52d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3d52d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3d52dc: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x3d52dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x3d52e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D52E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D52E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D52E0u;
        // 0x3d52e4: 0xac820028  sw          $v0, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D52E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D52E8u;
    // 0x3d52e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d52e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3d52ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d52ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3d52f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d52f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d52f4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3d52f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x3d52f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3D52F8u;
    {
        const bool branch_taken_0x3d52f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D52FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D52F8u;
        // 0x3d52fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d52f8) {
            ctx->pc = 0x3D5310u;
            goto label_3d5310;
        }
    }
    ctx->pc = 0x3D5300u;
    // 0x3d5300: 0x8ca60010  lw          $a2, 0x10($a1)
    ctx->pc = 0x3d5300u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3d5304: 0x260407d0  addiu       $a0, $s0, 0x7D0
    ctx->pc = 0x3d5304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2000));
    // 0x3d5308: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x3D5308u;
    SET_GPR_U32(ctx, 31, 0x3D5310u);
    ctx->pc = 0x3D530Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5308u;
    // 0x3d530c: 0x24051004  addiu       $a1, $zero, 0x1004 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3D5308u, 0x3D5310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5310u;
label_3d5310:
    // 0x3d5310: 0x3c07636f  lui         $a3, 0x636F
    ctx->pc = 0x3d5310u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25455 << 16));
    // 0x3d5314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d5314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5318: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d5318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d531c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3d531cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3d5320: 0x34e76e6e  ori         $a3, $a3, 0x6E6E
    ctx->pc = 0x3d5320u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)28270);
    // 0x3d5324: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d5324u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5328: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D5328u;
    SET_GPR_U32(ctx, 31, 0x3D5330u);
    ctx->pc = 0x3D532Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5328u;
    // 0x3d532c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D5328u, 0x3D5330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5330u;
label_3d5330:
    // 0x3d5330: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d5330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d5334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d5334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d5338: 0x3e00008  jr          $ra
    ctx->pc = 0x3D5338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5338u;
        // 0x3d533c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D5340u;
}
