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

// Function: sub_00776A20
// Address: 0x776a20 - 0x776aa8
void sub_00776A20_0x776a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00776A20_0x776a20");
#endif

    switch (ctx->pc) {
        case 0x776a58u: goto label_776a58;
        case 0x776a7cu: goto label_776a7c;
        default: break;
    }

    ctx->pc = 0x776a20u;

    // 0x776a20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x776a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x776a24: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x776a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x776a28: 0x2442e5b0  addiu       $v0, $v0, -0x1A50
    ctx->pc = 0x776a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960560));
    // 0x776a2c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x776a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x776a30: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x776a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x776a34: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x776a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x776a38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x776a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x776a3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x776a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776a40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x776a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x776a44: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x776a44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x776a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x776a4c: 0x2473be00  addiu       $s3, $v1, -0x4200
    ctx->pc = 0x776a4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950400));
    // 0x776a50: 0x2451f800  addiu       $s1, $v0, -0x800
    ctx->pc = 0x776a50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965248));
    // 0x776a54: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x776a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_776a58:
    // 0x776a58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x776a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776a5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x776a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776a60: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x776a60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x776a64: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x776a64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x776a68: 0x26520080  addiu       $s2, $s2, 0x80
    ctx->pc = 0x776a68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x776a6c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x776A6Cu;
    {
        const bool branch_taken_0x776a6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x776A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776A6Cu;
        // 0x776a70: 0x26310080  addiu       $s1, $s1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776a6c) {
            ctx->pc = 0x776A7Cu;
            goto label_776a7c;
        }
    }
    ctx->pc = 0x776A74u;
    // 0x776a74: 0xc1dda76  jal         func_7769D8
    ctx->pc = 0x776A74u;
    SET_GPR_U32(ctx, 31, 0x776A7Cu);
    ctx->pc = 0x7769D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7769D8u, 0x776A74u, 0x776A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776A7Cu;
label_776a7c:
    // 0x776a7c: 0x2e02010f  sltiu       $v0, $s0, 0x10F
    ctx->pc = 0x776a7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)271) ? 1 : 0);
    // 0x776a80: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x776A80u;
    {
        const bool branch_taken_0x776a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x776a80) {
            ctx->pc = 0x776A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x776A80u;
            // 0x776a84: 0x2131021  addu        $v0, $s0, $s3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x776A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_776a58;
        }
    }
    ctx->pc = 0x776A88u;
    // 0x776a88: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x776a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x776a8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x776a8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x776a90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x776a90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x776a94: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x776a94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x776a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x776a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x776a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x776A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x776AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776A9Cu;
        // 0x776aa0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x776AA4u;
    // 0x776aa4: 0x0  nop
    ctx->pc = 0x776aa4u;
    // NOP
}
