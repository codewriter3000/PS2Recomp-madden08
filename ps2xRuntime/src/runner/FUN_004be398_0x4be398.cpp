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

// Function: FUN_004be398
// Address: 0x4be398 - 0x4be43c
void FUN_004be398_0x4be398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004be398_0x4be398");
#endif

    switch (ctx->pc) {
        case 0x4be3b0u: goto label_4be3b0;
        case 0x4be3d0u: goto label_4be3d0;
        case 0x4be3e0u: goto label_4be3e0;
        case 0x4be3ecu: goto label_4be3ec;
        case 0x4be41cu: goto label_4be41c;
        default: break;
    }

    ctx->pc = 0x4be398u;

    // 0x4be398: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4be398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4be39c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4be39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4be3a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4be3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4be3a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4be3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4be3a8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BE3A8u;
    SET_GPR_U32(ctx, 31, 0x4BE3B0u);
    ctx->pc = 0x4BE3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE3A8u;
    // 0x4be3ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BE3A8u, 0x4BE3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE3B0u;
label_4be3b0:
    // 0x4be3b0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4be3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4be3b4: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4BE3B4u;
    {
        const bool branch_taken_0x4be3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BE3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE3B4u;
        // 0x4be3b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be3b4) {
            ctx->pc = 0x4BE424u;
            goto label_4be424;
        }
    }
    ctx->pc = 0x4BE3BCu;
    // 0x4be3bc: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x4be3bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4be3c0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BE3C0u;
    {
        const bool branch_taken_0x4be3c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE3C0u;
        // 0x4be3c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be3c0) {
            ctx->pc = 0x4BE3D8u;
            goto label_4be3d8;
        }
    }
    ctx->pc = 0x4BE3C8u;
    // 0x4be3c8: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4BE3C8u;
    SET_GPR_U32(ctx, 31, 0x4BE3D0u);
    ctx->pc = 0x4BE3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE3C8u;
    // 0x4be3cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4BE3C8u, 0x4BE3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE3D0u;
label_4be3d0:
    // 0x4be3d0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4BE3D0u;
    {
        const bool branch_taken_0x4be3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE3D0u;
        // 0x4be3d4: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be3d0) {
            ctx->pc = 0x4BE41Cu;
            goto label_4be41c;
        }
    }
    ctx->pc = 0x4BE3D8u;
label_4be3d8:
    // 0x4be3d8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BE3D8u;
    SET_GPR_U32(ctx, 31, 0x4BE3E0u);
    ctx->pc = 0x4BE3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE3D8u;
    // 0x4be3dc: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BE3D8u, 0x4BE3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE3E0u;
label_4be3e0:
    // 0x4be3e0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x4be3e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4be3e4: 0xc12cc1c  jal         func_4B3070
    ctx->pc = 0x4BE3E4u;
    SET_GPR_U32(ctx, 31, 0x4BE3ECu);
    ctx->pc = 0x4BE3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE3E4u;
    // 0x4be3e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3070u, 0x4BE3E4u, 0x4BE3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE3ECu;
label_4be3ec:
    // 0x4be3ec: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BE3ECu;
    {
        const bool branch_taken_0x4be3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BE3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE3ECu;
        // 0x4be3f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be3ec) {
            ctx->pc = 0x4BE428u;
            goto label_4be428;
        }
    }
    ctx->pc = 0x4BE3F4u;
    // 0x4be3f4: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x4be3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4be3f8: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4BE3F8u;
    {
        const bool branch_taken_0x4be3f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE3F8u;
        // 0x4be3fc: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be3f8) {
            ctx->pc = 0x4BE41Cu;
            goto label_4be41c;
        }
    }
    ctx->pc = 0x4BE400u;
    // 0x4be400: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4be400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4be404: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4be404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4be408: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4be408u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4be40c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4be40cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4be410: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4be410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4be414: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BE414u;
    SET_GPR_U32(ctx, 31, 0x4BE41Cu);
    ctx->pc = 0x4BE418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE414u;
    // 0x4be418: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BE414u, 0x4BE41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE41Cu;
label_4be41c:
    // 0x4be41c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BE41Cu;
    {
        const bool branch_taken_0x4be41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE41Cu;
        // 0x4be420: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be41c) {
            ctx->pc = 0x4BE428u;
            goto label_4be428;
        }
    }
    ctx->pc = 0x4BE424u;
label_4be424:
    // 0x4be424: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4be424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4be428:
    // 0x4be428: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4be428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4be42c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4be42cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4be430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4be430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4be434: 0x3e00008  jr          $ra
    ctx->pc = 0x4BE434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE434u;
        // 0x4be438: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BE43Cu;
}
