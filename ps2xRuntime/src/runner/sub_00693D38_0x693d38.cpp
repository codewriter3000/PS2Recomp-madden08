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

// Function: sub_00693D38
// Address: 0x693d38 - 0x693d98
void sub_00693D38_0x693d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00693D38_0x693d38");
#endif

    switch (ctx->pc) {
        case 0x693d60u: goto label_693d60;
        case 0x693d84u: goto label_693d84;
        default: break;
    }

    ctx->pc = 0x693d38u;

    // 0x693d38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x693d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x693d3c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x693d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x693d40: 0x8cc62928  lw          $a2, 0x2928($a2)
    ctx->pc = 0x693d40u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912928u));
    // 0x693d44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x693d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x693d48: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x693d48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x693d4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x693d4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693d50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x693d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x693d54: 0x24a58858  addiu       $a1, $a1, -0x77A8
    ctx->pc = 0x693d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936664));
    // 0x693d58: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x693D58u;
    SET_GPR_U32(ctx, 31, 0x693D60u);
    ctx->pc = 0x693D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693D58u;
    // 0x693d5c: 0x24c601fe  addiu       $a2, $a2, 0x1FE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 510));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x693D58u, 0x693D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693D60u;
label_693d60:
    // 0x693d60: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x693d60u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x693d64: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x693d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x693d68: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x693D68u;
    {
        const bool branch_taken_0x693d68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x693d68) {
            ctx->pc = 0x693D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x693D68u;
            // 0x693d6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x693D88u;
            goto label_693d88;
        }
    }
    ctx->pc = 0x693D70u;
    // 0x693d70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x693d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693d74: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x693d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x693d78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x693d78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693d7c: 0xc16d74c  jal         func_5B5D30
    ctx->pc = 0x693D7Cu;
    SET_GPR_U32(ctx, 31, 0x693D84u);
    ctx->pc = 0x693D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693D7Cu;
    // 0x693d80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5D30u, 0x693D7Cu, 0x693D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693D84u;
label_693d84:
    // 0x693d84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x693d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_693d88:
    // 0x693d88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x693d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x693d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x693D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693D8Cu;
        // 0x693d90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693D94u;
    // 0x693d94: 0x0  nop
    ctx->pc = 0x693d94u;
    // NOP
}
