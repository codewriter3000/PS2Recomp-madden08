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

// Function: sub_002D79F8
// Address: 0x2d79f8 - 0x2d7a60
void sub_002D79F8_0x2d79f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D79F8_0x2d79f8");
#endif

    switch (ctx->pc) {
        case 0x2d7a2cu: goto label_2d7a2c;
        case 0x2d7a34u: goto label_2d7a34;
        case 0x2d7a4cu: goto label_2d7a4c;
        default: break;
    }

    ctx->pc = 0x2d79f8u;

    // 0x2d79f8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2d79f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x2d79fc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d79fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d7a00: 0xdc621640  ld          $v0, 0x1640($v1)
    ctx->pc = 0x2d7a00u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x891640u));
    // 0x2d7a04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d7a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d7a08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2d7a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2d7a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d7a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d7a10: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2d7a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2d7a14: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2d7a14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2d7a18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D7A18u;
    {
        const bool branch_taken_0x2d7a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7A18u;
        // 0x2d7a1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7a18) {
            ctx->pc = 0x2D7A2Cu;
            goto label_2d7a2c;
        }
    }
    ctx->pc = 0x2D7A20u;
    // 0x2d7a20: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d7a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d7a24: 0xc0c1688  jal         func_305A20
    ctx->pc = 0x2D7A24u;
    SET_GPR_U32(ctx, 31, 0x2D7A2Cu);
    ctx->pc = 0x2D7A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7A24u;
    // 0x2d7a28: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305A20u, 0x2D7A24u, 0x2D7A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7A2Cu;
label_2d7a2c:
    // 0x2d7a2c: 0xc0b5dd4  jal         func_2D7750
    ctx->pc = 0x2D7A2Cu;
    SET_GPR_U32(ctx, 31, 0x2D7A34u);
    ctx->pc = 0x2D7A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7A2Cu;
    // 0x2d7a30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D7750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7750u, 0x2D7A2Cu, 0x2D7A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7A34u;
label_2d7a34:
    // 0x2d7a34: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2d7a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2d7a38: 0x8c43336c  lw          $v1, 0x336C($v0)
    ctx->pc = 0x2d7a38u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91336Cu));
    // 0x2d7a3c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D7A3Cu;
    {
        const bool branch_taken_0x2d7a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7A3Cu;
        // 0x2d7a40: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7a3c) {
            ctx->pc = 0x2D7A50u;
            goto label_2d7a50;
        }
    }
    ctx->pc = 0x2D7A44u;
    // 0x2d7a44: 0xc0c16aa  jal         func_305AA8
    ctx->pc = 0x2D7A44u;
    SET_GPR_U32(ctx, 31, 0x2D7A4Cu);
    ctx->pc = 0x305AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305AA8u, 0x2D7A44u, 0x2D7A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7A4Cu;
label_2d7a4c:
    // 0x2d7a4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d7a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d7a50:
    // 0x2d7a50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d7a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d7a54: 0x3e00008  jr          $ra
    ctx->pc = 0x2D7A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D7A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7A54u;
        // 0x2d7a58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D7A5Cu;
    // 0x2d7a5c: 0x0  nop
    ctx->pc = 0x2d7a5cu;
    // NOP
}
