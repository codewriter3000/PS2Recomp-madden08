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

// Function: sub_00416D68
// Address: 0x416d68 - 0x416dc0
void sub_00416D68_0x416d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416D68_0x416d68");
#endif

    switch (ctx->pc) {
        case 0x416d88u: goto label_416d88;
        case 0x416d90u: goto label_416d90;
        case 0x416d9cu: goto label_416d9c;
        default: break;
    }

    ctx->pc = 0x416d68u;

    // 0x416d68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x416d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x416d6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x416d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x416d70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x416d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x416d74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x416d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x416d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x416d7c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x416d7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x416d80: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x416d80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x416d84: 0x0  nop
    ctx->pc = 0x416d84u;
    // NOP
label_416d88:
    // 0x416d88: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x416D88u;
    SET_GPR_U32(ctx, 31, 0x416D90u);
    ctx->pc = 0x416D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416D88u;
    // 0x416d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x416D88u, 0x416D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416D90u;
label_416d90:
    // 0x416d90: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x416d90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x416d94: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x416D94u;
    SET_GPR_U32(ctx, 31, 0x416D9Cu);
    ctx->pc = 0x416D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416D94u;
    // 0x416d98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x416D94u, 0x416D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416D9Cu;
label_416d9c:
    // 0x416d9c: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x416d9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x416da0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x416DA0u;
    {
        const bool branch_taken_0x416da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x416DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416DA0u;
        // 0x416da4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x416da0) {
            ctx->pc = 0x416D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_416d88;
        }
    }
    ctx->pc = 0x416DA8u;
    // 0x416da8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x416da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x416dac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x416dacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x416db0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x416db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x416db4: 0x3e00008  jr          $ra
    ctx->pc = 0x416DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416DB4u;
        // 0x416db8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x416DBCu;
    // 0x416dbc: 0x0  nop
    ctx->pc = 0x416dbcu;
    // NOP
}
