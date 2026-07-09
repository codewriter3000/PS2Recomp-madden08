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

// Function: sub_005D9BF0
// Address: 0x5d9bf0 - 0x5d9c90
void sub_005D9BF0_0x5d9bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D9BF0_0x5d9bf0");
#endif

    switch (ctx->pc) {
        case 0x5d9c40u: goto label_5d9c40;
        case 0x5d9c48u: goto label_5d9c48;
        case 0x5d9c58u: goto label_5d9c58;
        default: break;
    }

    ctx->pc = 0x5d9bf0u;

    // 0x5d9bf0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d9bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d9bf4: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d9bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d9bf8: 0x24040290  addiu       $a0, $zero, 0x290
    ctx->pc = 0x5d9bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d9bfc: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5d9bfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5d9c00: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d9c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5d9c04: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x5d9c04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d9c08: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5d9c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5d9c0c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5d9c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5d9c10: 0x2442e5e0  addiu       $v0, $v0, -0x1A20
    ctx->pc = 0x5d9c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d9c14: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5d9c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5d9c18: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5d9c18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9c1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d9c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d9c20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5d9c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5d9c24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d9c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d9c28: 0x94720286  lhu         $s2, 0x286($v1)
    ctx->pc = 0x5d9c28u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d9c2c: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x5D9C2Cu;
    {
        const bool branch_taken_0x5d9c2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9C2Cu;
        // 0x5d9c30: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9c2c) {
            ctx->pc = 0x5D9C6Cu;
            goto label_5d9c6c;
        }
    }
    ctx->pc = 0x5D9C34u;
    // 0x5d9c34: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x5d9c34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d9c38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d9c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9c3c: 0x0  nop
    ctx->pc = 0x5d9c3cu;
    // NOP
label_5d9c40:
    // 0x5d9c40: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9C40u;
    SET_GPR_U32(ctx, 31, 0x5D9C48u);
    ctx->pc = 0x5D9C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9C40u;
    // 0x5d9c44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9C40u, 0x5D9C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9C48u;
label_5d9c48:
    // 0x5d9c48: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D9C48u;
    {
        const bool branch_taken_0x5d9c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x5D9C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9C48u;
        // 0x5d9c4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9c48) {
            ctx->pc = 0x5D9C5Cu;
            goto label_5d9c5c;
        }
    }
    ctx->pc = 0x5D9C50u;
    // 0x5d9c50: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9C50u;
    SET_GPR_U32(ctx, 31, 0x5D9C58u);
    ctx->pc = 0x5D9C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9C50u;
    // 0x5d9c54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9C50u, 0x5D9C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9C58u;
label_5d9c58:
    // 0x5d9c58: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x5d9c58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_5d9c5c:
    // 0x5d9c5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5d9c5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5d9c60: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x5d9c60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x5d9c64: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5D9C64u;
    {
        const bool branch_taken_0x5d9c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D9C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9C64u;
        // 0x5d9c68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9c64) {
            ctx->pc = 0x5D9C40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d9c40;
        }
    }
    ctx->pc = 0x5D9C6Cu;
label_5d9c6c:
    // 0x5d9c6c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5d9c6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9c70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5d9c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d9c74: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5d9c74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d9c78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5d9c78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d9c7c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5d9c7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d9c80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d9c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d9c84: 0x3e00008  jr          $ra
    ctx->pc = 0x5D9C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D9C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9C84u;
        // 0x5d9c88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D9C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D9C8Cu;
    // 0x5d9c8c: 0x0  nop
    ctx->pc = 0x5d9c8cu;
    // NOP
}
