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

// Function: FUN_001e19f8
// Address: 0x1e19f8 - 0x1e1a80
void FUN_001e19f8_0x1e19f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e19f8_0x1e19f8");
#endif

    switch (ctx->pc) {
        case 0x1e1a10u: goto label_1e1a10;
        case 0x1e1a20u: goto label_1e1a20;
        case 0x1e1a28u: goto label_1e1a28;
        case 0x1e1a3cu: goto label_1e1a3c;
        case 0x1e1a58u: goto label_1e1a58;
        case 0x1e1a68u: goto label_1e1a68;
        default: break;
    }

    ctx->pc = 0x1e19f8u;

    // 0x1e19f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e19f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e19fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e19fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1a00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1e1a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1e1a04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e1a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e1a08: 0xc078582  jal         func_1E1608
    ctx->pc = 0x1E1A08u;
    SET_GPR_U32(ctx, 31, 0x1E1A10u);
    ctx->pc = 0x1E1A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1A08u;
    // 0x1e1a0c: 0xa382d840  sb          $v0, -0x27C0($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957120), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1608u, 0x1E1A08u, 0x1E1A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1A10u;
label_1e1a10:
    // 0x1e1a10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1a10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1A14u;
    {
        const bool branch_taken_0x1e1a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1A14u;
        // 0x1e1a18: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1a14) {
            ctx->pc = 0x1E1A28u;
            goto label_1e1a28;
        }
    }
    ctx->pc = 0x1E1A1Cu;
    // 0x1e1a1c: 0x0  nop
    ctx->pc = 0x1e1a1cu;
    // NOP
label_1e1a20:
    // 0x1e1a20: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1E1A20u;
    SET_GPR_U32(ctx, 31, 0x1E1A28u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1E1A20u, 0x1E1A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1A28u;
label_1e1a28:
    // 0x1e1a28: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x1e1a28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x1e1a2c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E1A2Cu;
    {
        const bool branch_taken_0x1e1a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1A2Cu;
        // 0x1e1a30: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1a2c) {
            ctx->pc = 0x1E1A48u;
            goto label_1e1a48;
        }
    }
    ctx->pc = 0x1E1A34u;
    // 0x1e1a34: 0xc078dcc  jal         func_1E3730
    ctx->pc = 0x1E1A34u;
    SET_GPR_U32(ctx, 31, 0x1E1A3Cu);
    ctx->pc = 0x1E1A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1A34u;
    // 0x1e1a38: 0x27a50001  addiu       $a1, $sp, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3730u, 0x1E1A34u, 0x1E1A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1A3Cu;
label_1e1a3c:
    // 0x1e1a3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a40: 0x1200fff7  beqz        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E1A40u;
    {
        const bool branch_taken_0x1e1a40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1a40) {
            ctx->pc = 0x1E1A20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e1a20;
        }
    }
    ctx->pc = 0x1E1A48u;
label_1e1a48:
    // 0x1e1a48: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1A48u;
    {
        const bool branch_taken_0x1e1a48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1a48) {
            ctx->pc = 0x1E1A60u;
            goto label_1e1a60;
        }
    }
    ctx->pc = 0x1E1A50u;
    // 0x1e1a50: 0xc0785f6  jal         func_1E17D8
    ctx->pc = 0x1E1A50u;
    SET_GPR_U32(ctx, 31, 0x1E1A58u);
    ctx->pc = 0x1E17D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E17D8u, 0x1E1A50u, 0x1E1A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1A58u;
label_1e1a58:
    // 0x1e1a58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1A58u;
    {
        const bool branch_taken_0x1e1a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1A58u;
        // 0x1e1a5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1a58) {
            ctx->pc = 0x1E1A68u;
            goto label_1e1a68;
        }
    }
    ctx->pc = 0x1E1A60u;
label_1e1a60:
    // 0x1e1a60: 0xc0785f6  jal         func_1E17D8
    ctx->pc = 0x1E1A60u;
    SET_GPR_U32(ctx, 31, 0x1E1A68u);
    ctx->pc = 0x1E17D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E17D8u, 0x1E1A60u, 0x1E1A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1A68u;
label_1e1a68:
    // 0x1e1a68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e1a68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e1a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1a70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1e1a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1a74: 0xa380d840  sb          $zero, -0x27C0($gp)
    ctx->pc = 0x1e1a74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957120), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e1a78: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1A78u;
        // 0x1e1a7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1A80u;
}
