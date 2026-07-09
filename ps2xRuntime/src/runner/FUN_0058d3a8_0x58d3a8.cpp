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

// Function: FUN_0058d3a8
// Address: 0x58d3a8 - 0x58d3f8
void FUN_0058d3a8_0x58d3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058d3a8_0x58d3a8");
#endif

    switch (ctx->pc) {
        case 0x58d3c0u: goto label_58d3c0;
        case 0x58d3e8u: goto label_58d3e8;
        default: break;
    }

    ctx->pc = 0x58d3a8u;

    // 0x58d3a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58d3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58d3ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58d3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58d3b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58d3b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58d3b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58d3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58d3b8: 0xc205f86  jal         func_817E18
    ctx->pc = 0x58D3B8u;
    SET_GPR_U32(ctx, 31, 0x58D3C0u);
    ctx->pc = 0x58D3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D3B8u;
    // 0x58d3bc: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x58D3B8u, 0x58D3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D3C0u;
label_58d3c0:
    // 0x58d3c0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x58d3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x58d3c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x58d3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x58d3c8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x58D3C8u;
    {
        const bool branch_taken_0x58d3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58d3c8) {
            ctx->pc = 0x58D3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D3C8u;
            // 0x58d3cc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D3ECu;
            goto label_58d3ec;
        }
    }
    ctx->pc = 0x58D3D0u;
    // 0x58d3d0: 0x8e0200b0  lw          $v0, 0xB0($s0)
    ctx->pc = 0x58d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x58d3d4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x58D3D4u;
    {
        const bool branch_taken_0x58d3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58d3d4) {
            ctx->pc = 0x58D3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58D3D4u;
            // 0x58d3d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58D3ECu;
            goto label_58d3ec;
        }
    }
    ctx->pc = 0x58D3DCu;
    // 0x58d3dc: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x58d3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x58d3e0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x58D3E0u;
    SET_GPR_U32(ctx, 31, 0x58D3E8u);
    ctx->pc = 0x58D3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D3E0u;
    // 0x58d3e4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x58D3E0u, 0x58D3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D3E8u;
label_58d3e8:
    // 0x58d3e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58d3e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_58d3ec:
    // 0x58d3ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58d3ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58d3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x58D3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D3F0u;
        // 0x58d3f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58D3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58D3F8u;
}
