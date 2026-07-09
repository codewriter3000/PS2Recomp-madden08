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

// Function: sub_00556A58
// Address: 0x556a58 - 0x556ab8
void sub_00556A58_0x556a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00556A58_0x556a58");
#endif

    switch (ctx->pc) {
        case 0x556a6cu: goto label_556a6c;
        case 0x556a88u: goto label_556a88;
        case 0x556aa8u: goto label_556aa8;
        default: break;
    }

    ctx->pc = 0x556a58u;

    // 0x556a58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x556a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x556a5c: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x556a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
    // 0x556a60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x556a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x556a64: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x556A64u;
    SET_GPR_U32(ctx, 31, 0x556A6Cu);
    ctx->pc = 0x556A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556A64u;
    // 0x556a68: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x556A64u, 0x556A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556A6Cu;
label_556a6c:
    // 0x556a6c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x556A6Cu;
    {
        const bool branch_taken_0x556a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x556A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556A6Cu;
        // 0x556a70: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556a6c) {
            ctx->pc = 0x556A90u;
            goto label_556a90;
        }
    }
    ctx->pc = 0x556A74u;
    // 0x556a74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x556a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x556a78: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x556a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x556a7c: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x556a7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x556a80: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x556A80u;
    SET_GPR_U32(ctx, 31, 0x556A88u);
    ctx->pc = 0x556A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556A80u;
    // 0x556a84: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x556A80u, 0x556A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556A88u;
label_556a88:
    // 0x556a88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x556A88u;
    {
        const bool branch_taken_0x556a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x556A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556A88u;
        // 0x556a8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556a88) {
            ctx->pc = 0x556AACu;
            goto label_556aac;
        }
    }
    ctx->pc = 0x556A90u;
label_556a90:
    // 0x556a90: 0x3c0600a0  lui         $a2, 0xA0
    ctx->pc = 0x556a90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)160 << 16));
    // 0x556a94: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x556a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x556a98: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x556a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x556a9c: 0x34c6a0a0  ori         $a2, $a2, 0xA0A0
    ctx->pc = 0x556a9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)41120);
    // 0x556aa0: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x556AA0u;
    SET_GPR_U32(ctx, 31, 0x556AA8u);
    ctx->pc = 0x556AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556AA0u;
    // 0x556aa4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x556AA0u, 0x556AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556AA8u;
label_556aa8:
    // 0x556aa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x556aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_556aac:
    // 0x556aac: 0x3e00008  jr          $ra
    ctx->pc = 0x556AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x556AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556AACu;
        // 0x556ab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x556AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x556AB4u;
    // 0x556ab4: 0x0  nop
    ctx->pc = 0x556ab4u;
    // NOP
}
