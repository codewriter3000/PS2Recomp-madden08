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

// Function: sub_0061A3B0
// Address: 0x61a3b0 - 0x61a428
void sub_0061A3B0_0x61a3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061A3B0_0x61a3b0");
#endif

    switch (ctx->pc) {
        case 0x61a3c0u: goto label_61a3c0;
        default: break;
    }

    ctx->pc = 0x61a3b0u;

    // 0x61a3b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61a3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61a3b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61a3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61a3b8: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61A3B8u;
    SET_GPR_U32(ctx, 31, 0x61A3C0u);
    ctx->pc = 0x61A3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A3B8u;
    // 0x61a3bc: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61A3B8u, 0x61A3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A3C0u;
label_61a3c0:
    // 0x61a3c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61a3c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a3c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61a3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61a3c8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x61A3C8u;
    {
        const bool branch_taken_0x61a3c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61a3c8) {
            ctx->pc = 0x61A40Cu;
            goto label_61a40c;
        }
    }
    ctx->pc = 0x61A3D0u;
    // 0x61a3d0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x61A3D0u;
    {
        const bool branch_taken_0x61a3d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A3D0u;
        // 0x61a3d4: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a3d0) {
            ctx->pc = 0x61A3E8u;
            goto label_61a3e8;
        }
    }
    ctx->pc = 0x61A3D8u;
    // 0x61a3d8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x61A3D8u;
    {
        const bool branch_taken_0x61a3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61a3d8) {
            ctx->pc = 0x61A40Cu;
            goto label_61a40c;
        }
    }
    ctx->pc = 0x61A3E0u;
    // 0x61a3e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x61A3E0u;
    {
        const bool branch_taken_0x61a3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61a3e0) {
            ctx->pc = 0x61A3FCu;
            goto label_61a3fc;
        }
    }
    ctx->pc = 0x61A3E8u;
label_61a3e8:
    // 0x61a3e8: 0x3c01bd4c  lui         $at, 0xBD4C
    ctx->pc = 0x61a3e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48460 << 16));
    // 0x61a3ec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61a3ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61a3f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a3f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a3f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x61A3F4u;
    {
        const bool branch_taken_0x61a3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A3F4u;
        // 0x61a3f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a3f4) {
            ctx->pc = 0x61A41Cu;
            goto label_61a41c;
        }
    }
    ctx->pc = 0x61A3FCu;
label_61a3fc:
    // 0x61a3fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61a3fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61a400: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a400u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a404: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x61A404u;
    {
        const bool branch_taken_0x61a404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A404u;
        // 0x61a408: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a404) {
            ctx->pc = 0x61A41Cu;
            goto label_61a41c;
        }
    }
    ctx->pc = 0x61A40Cu;
label_61a40c:
    // 0x61a40c: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x61a40cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x61a410: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61a410u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61a414: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61a418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61a41c:
    // 0x61a41c: 0x3e00008  jr          $ra
    ctx->pc = 0x61A41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61A420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A41Cu;
        // 0x61a420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61A41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61A424u;
    // 0x61a424: 0x0  nop
    ctx->pc = 0x61a424u;
    // NOP
}
