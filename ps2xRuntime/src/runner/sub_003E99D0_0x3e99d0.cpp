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

// Function: sub_003E99D0
// Address: 0x3e99d0 - 0x3e9a80
void sub_003E99D0_0x3e99d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E99D0_0x3e99d0");
#endif

    switch (ctx->pc) {
        case 0x3e9a00u: goto label_3e9a00;
        case 0x3e9a18u: goto label_3e9a18;
        case 0x3e9a20u: goto label_3e9a20;
        default: break;
    }

    ctx->pc = 0x3e99d0u;

    // 0x3e99d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3e99d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3e99d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3e99d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3e99d8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3e99d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3e99dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3e99dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e99e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3e99e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3e99e4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3e99e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e99e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3e99e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3e99ec: 0x1240001b  beqz        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x3E99ECu;
    {
        const bool branch_taken_0x3e99ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E99F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E99ECu;
        // 0x3e99f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e99ec) {
            ctx->pc = 0x3E9A5Cu;
            goto label_3e9a5c;
        }
    }
    ctx->pc = 0x3E99F4u;
    // 0x3e99f4: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3e99f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3e99f8: 0xc0f9ad4  jal         func_3E6B50
    ctx->pc = 0x3E99F8u;
    SET_GPR_U32(ctx, 31, 0x3E9A00u);
    ctx->pc = 0x3E99FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E99F8u;
    // 0x3e99fc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B50u, 0x3E99F8u, 0x3E9A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9A00u;
label_3e9a00:
    // 0x3e9a00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3e9a00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9a04: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x3e9a04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x3e9a08: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3E9A08u;
    {
        const bool branch_taken_0x3e9a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9A08u;
        // 0x3e9a0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9a08) {
            ctx->pc = 0x3E9A60u;
            goto label_3e9a60;
        }
    }
    ctx->pc = 0x3E9A10u;
    // 0x3e9a10: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3e9a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3e9a14: 0x0  nop
    ctx->pc = 0x3e9a14u;
    // NOP
label_3e9a18:
    // 0x3e9a18: 0xc0f9aee  jal         func_3E6BB8
    ctx->pc = 0x3E9A18u;
    SET_GPR_U32(ctx, 31, 0x3E9A20u);
    ctx->pc = 0x3E9A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9A18u;
    // 0x3e9a1c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6BB8u, 0x3E9A18u, 0x3E9A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9A20u;
label_3e9a20:
    // 0x3e9a20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3e9a20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9a24: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3E9A24u;
    {
        const bool branch_taken_0x3e9a24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9A24u;
        // 0x3e9a28: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9a24) {
            ctx->pc = 0x3E9A50u;
            goto label_3e9a50;
        }
    }
    ctx->pc = 0x3E9A2Cu;
    // 0x3e9a2c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x3e9a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3e9a30: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x3e9a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x3e9a34: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E9A34u;
    {
        const bool branch_taken_0x3e9a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e9a34) {
            ctx->pc = 0x3E9A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9A34u;
            // 0x3e9a38: 0x211102a  slt         $v0, $s0, $s1 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9A54u;
            goto label_3e9a54;
        }
    }
    ctx->pc = 0x3E9A3Cu;
    // 0x3e9a3c: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E9A3Cu;
    {
        const bool branch_taken_0x3e9a3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9A3Cu;
        // 0x3e9a40: 0x34820001  ori         $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9a3c) {
            ctx->pc = 0x3E9A48u;
            goto label_3e9a48;
        }
    }
    ctx->pc = 0x3E9A44u;
    // 0x3e9a44: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x3e9a44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_3e9a48:
    // 0x3e9a48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3E9A48u;
    {
        const bool branch_taken_0x3e9a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9A48u;
        // 0x3e9a4c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9a48) {
            ctx->pc = 0x3E9A60u;
            goto label_3e9a60;
        }
    }
    ctx->pc = 0x3E9A50u;
label_3e9a50:
    // 0x3e9a50: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x3e9a50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_3e9a54:
    // 0x3e9a54: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x3E9A54u;
    {
        const bool branch_taken_0x3e9a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e9a54) {
            ctx->pc = 0x3E9A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9A54u;
            // 0x3e9a58: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9A18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e9a18;
        }
    }
    ctx->pc = 0x3E9A5Cu;
label_3e9a5c:
    // 0x3e9a5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e9a5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e9a60:
    // 0x3e9a60: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3e9a60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e9a64: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3e9a64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e9a68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3e9a68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e9a6c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3e9a6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e9a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e9a74: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9A74u;
        // 0x3e9a78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9A7Cu;
    // 0x3e9a7c: 0x0  nop
    ctx->pc = 0x3e9a7cu;
    // NOP
}
