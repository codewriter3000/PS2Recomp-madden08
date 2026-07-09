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

// Function: sub_005ED398
// Address: 0x5ed398 - 0x5ed448
void sub_005ED398_0x5ed398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ED398_0x5ed398");
#endif

    switch (ctx->pc) {
        case 0x5ed3b0u: goto label_5ed3b0;
        case 0x5ed3c4u: goto label_5ed3c4;
        case 0x5ed3d4u: goto label_5ed3d4;
        case 0x5ed3e4u: goto label_5ed3e4;
        case 0x5ed400u: goto label_5ed400;
        case 0x5ed41cu: goto label_5ed41c;
        default: break;
    }

    ctx->pc = 0x5ed398u;

    // 0x5ed398: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5ed398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5ed39c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5ed39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5ed3a0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5ed3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5ed3a4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5ed3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5ed3a8: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5ED3A8u;
    SET_GPR_U32(ctx, 31, 0x5ED3B0u);
    ctx->pc = 0x5ED3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED3A8u;
    // 0x5ed3ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5ED3A8u, 0x5ED3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED3B0u;
label_5ed3b0:
    // 0x5ed3b0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5ED3B0u;
    {
        const bool branch_taken_0x5ed3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ED3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED3B0u;
        // 0x5ed3b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed3b0) {
            ctx->pc = 0x5ED430u;
            goto label_5ed430;
        }
    }
    ctx->pc = 0x5ED3B8u;
    // 0x5ed3b8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x5ed3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x5ed3bc: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5ED3BCu;
    SET_GPR_U32(ctx, 31, 0x5ED3C4u);
    ctx->pc = 0x5ED3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED3BCu;
    // 0x5ed3c0: 0x2411001c  addiu       $s1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5ED3BCu, 0x5ED3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED3C4u;
label_5ed3c4:
    // 0x5ed3c4: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x5ed3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x5ed3c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ed3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed3cc: 0xc17b34c  jal         func_5ECD30
    ctx->pc = 0x5ED3CCu;
    SET_GPR_U32(ctx, 31, 0x5ED3D4u);
    ctx->pc = 0x5ED3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED3CCu;
    // 0x5ed3d0: 0x26060074  addiu       $a2, $s0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ECD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ECD30u, 0x5ED3CCu, 0x5ED3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED3D4u;
label_5ed3d4:
    // 0x5ed3d4: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x5ed3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x5ed3d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ed3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed3dc: 0xc17b34c  jal         func_5ECD30
    ctx->pc = 0x5ED3DCu;
    SET_GPR_U32(ctx, 31, 0x5ED3E4u);
    ctx->pc = 0x5ED3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED3DCu;
    // 0x5ed3e0: 0x26060084  addiu       $a2, $s0, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ECD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ECD30u, 0x5ED3DCu, 0x5ED3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED3E4u;
label_5ed3e4:
    // 0x5ed3e4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x5ed3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x5ed3e8: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x5ed3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x5ed3ec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5ed3ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ed3f0: 0x10710003  beq         $v1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5ED3F0u;
    {
        const bool branch_taken_0x5ed3f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x5ED3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED3F0u;
        // 0x5ed3f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed3f0) {
            ctx->pc = 0x5ED400u;
            goto label_5ed400;
        }
    }
    ctx->pc = 0x5ED3F8u;
    // 0x5ed3f8: 0xc151888  jal         func_546220
    ctx->pc = 0x5ED3F8u;
    SET_GPR_U32(ctx, 31, 0x5ED400u);
    ctx->pc = 0x5ED3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED3F8u;
    // 0x5ed3fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x5ED3F8u, 0x5ED400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED400u;
label_5ed400:
    // 0x5ed400: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x5ed400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x5ed404: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x5ed404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x5ed408: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5ed408u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ed40c: 0x10710003  beq         $v1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5ED40Cu;
    {
        const bool branch_taken_0x5ed40c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x5ED410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED40Cu;
        // 0x5ed410: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed40c) {
            ctx->pc = 0x5ED41Cu;
            goto label_5ed41c;
        }
    }
    ctx->pc = 0x5ED414u;
    // 0x5ed414: 0xc151888  jal         func_546220
    ctx->pc = 0x5ED414u;
    SET_GPR_U32(ctx, 31, 0x5ED41Cu);
    ctx->pc = 0x5ED418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED414u;
    // 0x5ed418: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x5ED414u, 0x5ED41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED41Cu;
label_5ed41c:
    // 0x5ed41c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x5ed41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x5ed420: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ed420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ed424: 0xa0440215  sb          $a0, 0x215($v0)
    ctx->pc = 0x5ed424u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 533), (uint8_t)GPR_U32(ctx, 4));
    // 0x5ed428: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x5ed428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x5ed42c: 0xa0640215  sb          $a0, 0x215($v1)
    ctx->pc = 0x5ed42cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 533), (uint8_t)GPR_U32(ctx, 4));
label_5ed430:
    // 0x5ed430: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5ed430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ed434: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5ed434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ed438: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5ed438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ed43c: 0x3e00008  jr          $ra
    ctx->pc = 0x5ED43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ED440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED43Cu;
        // 0x5ed440: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ED43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ED444u;
    // 0x5ed444: 0x0  nop
    ctx->pc = 0x5ed444u;
    // NOP
}
