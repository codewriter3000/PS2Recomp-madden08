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

// Function: FUN_005b5a00
// Address: 0x5b5a00 - 0x5b5a78
void FUN_005b5a00_0x5b5a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b5a00_0x5b5a00");
#endif

    switch (ctx->pc) {
        case 0x5b5a28u: goto label_5b5a28;
        case 0x5b5a6cu: goto label_5b5a6c;
        default: break;
    }

    ctx->pc = 0x5b5a00u;

    // 0x5b5a00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b5a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b5a04: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x5b5a04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5a08: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x5b5a08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b5a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b5a10: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5b5a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5a14: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5b5a14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b5a18: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x5b5a18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b5a1c: 0x25270002  addiu       $a3, $t1, 0x2
    ctx->pc = 0x5b5a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x5b5a20: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x5b5a20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b5a24: 0x0  nop
    ctx->pc = 0x5b5a24u;
    // NOP
label_5b5a28:
    // 0x5b5a28: 0x2862003a  slti        $v0, $v1, 0x3A
    ctx->pc = 0x5b5a28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x5b5a2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B5A2Cu;
    {
        const bool branch_taken_0x5b5a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5A2Cu;
        // 0x5b5a30: 0x28620030  slti        $v0, $v1, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)48) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5a2c) {
            ctx->pc = 0x5B5A44u;
            goto label_5b5a44;
        }
    }
    ctx->pc = 0x5B5A34u;
    // 0x5b5a34: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B5A34u;
    {
        const bool branch_taken_0x5b5a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b5a34) {
            ctx->pc = 0x5B5A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5A34u;
            // 0x5b5a38: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5A48u;
            goto label_5b5a48;
        }
    }
    ctx->pc = 0x5B5A3Cu;
    // 0x5b5a3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5B5A3Cu;
    {
        const bool branch_taken_0x5b5a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5A3Cu;
        // 0x5b5a40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5a3c) {
            ctx->pc = 0x5B5A50u;
            goto label_5b5a50;
        }
    }
    ctx->pc = 0x5B5A44u;
label_5b5a44:
    // 0x5b5a44: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x5b5a44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_5b5a48:
    // 0x5b5a48: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x5b5a48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5b5a4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b5a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b5a50:
    // 0x5b5a50: 0x504afff5  beql        $v0, $t2, . + 4 + (-0xB << 2)
    ctx->pc = 0x5B5A50u;
    {
        const bool branch_taken_0x5b5a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x5b5a50) {
            ctx->pc = 0x5B5A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5A50u;
            // 0x5b5a54: 0x80e30000  lb          $v1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b5a28;
        }
    }
    ctx->pc = 0x5B5A58u;
    // 0x5b5a58: 0x106102b  sltu        $v0, $t0, $a2
    ctx->pc = 0x5b5a58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x5b5a5c: 0x25250002  addiu       $a1, $t1, 0x2
    ctx->pc = 0x5b5a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x5b5a60: 0x102300b  movn        $a2, $t0, $v0
    ctx->pc = 0x5b5a60u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 8));
    // 0x5b5a64: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x5B5A64u;
    SET_GPR_U32(ctx, 31, 0x5B5A6Cu);
    ctx->pc = 0x5B5A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5A64u;
    // 0x5b5a68: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5B5A64u, 0x5B5A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5A6Cu;
label_5b5a6c:
    // 0x5b5a6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b5a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b5a70: 0x3e00008  jr          $ra
    ctx->pc = 0x5B5A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B5A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5A70u;
        // 0x5b5a74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B5A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B5A78u;
}
