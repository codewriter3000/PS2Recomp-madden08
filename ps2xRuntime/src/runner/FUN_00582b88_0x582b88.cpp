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

// Function: FUN_00582b88
// Address: 0x582b88 - 0x582c68
void FUN_00582b88_0x582b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00582b88_0x582b88");
#endif

    switch (ctx->pc) {
        case 0x582bb8u: goto label_582bb8;
        case 0x582be0u: goto label_582be0;
        case 0x582be8u: goto label_582be8;
        case 0x582c10u: goto label_582c10;
        case 0x582c38u: goto label_582c38;
        case 0x582c44u: goto label_582c44;
        default: break;
    }

    ctx->pc = 0x582b88u;

    // 0x582b88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x582b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x582b8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x582b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x582b90: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x582b90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x582b94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x582b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x582b98: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x582b98u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x582b9c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x582b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x582ba0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x582ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x582ba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x582ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x582ba8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x582BA8u;
    {
        const bool branch_taken_0x582ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x582BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582BA8u;
        // 0x582bac: 0xa39193d8  sb          $s1, -0x6C28($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294939608), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582ba8) {
            ctx->pc = 0x582BC0u;
            goto label_582bc0;
        }
    }
    ctx->pc = 0x582BB0u;
    // 0x582bb0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x582BB0u;
    SET_GPR_U32(ctx, 31, 0x582BB8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x582BB0u, 0x582BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582BB8u;
label_582bb8:
    // 0x582bb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x582BB8u;
    {
        const bool branch_taken_0x582bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582BB8u;
        // 0x582bbc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x582bb8) {
            ctx->pc = 0x582BC8u;
            goto label_582bc8;
        }
    }
    ctx->pc = 0x582BC0u;
label_582bc0:
    // 0x582bc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x582bc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582bc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x582bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_582bc8:
    // 0x582bc8: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x582BC8u;
    {
        const bool branch_taken_0x582bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x582BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582BC8u;
        // 0x582bcc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582bc8) {
            ctx->pc = 0x582C54u;
            goto label_582c54;
        }
    }
    ctx->pc = 0x582BD0u;
    // 0x582bd0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x582bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582bd4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x582BD4u;
    {
        const bool branch_taken_0x582bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582BD4u;
        // 0x582bd8: 0x2412fffe  addiu       $s2, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582bd4) {
            ctx->pc = 0x582C3Cu;
            goto label_582c3c;
        }
    }
    ctx->pc = 0x582BDCu;
    // 0x582bdc: 0x0  nop
    ctx->pc = 0x582bdcu;
    // NOP
label_582be0:
    // 0x582be0: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x582BE0u;
    SET_GPR_U32(ctx, 31, 0x582BE8u);
    ctx->pc = 0x582BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582BE0u;
    // 0x582be4: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x582BE0u, 0x582BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582BE8u;
label_582be8:
    // 0x582be8: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x582BE8u;
    {
        const bool branch_taken_0x582be8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x582BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582BE8u;
        // 0x582bec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582be8) {
            ctx->pc = 0x582C18u;
            goto label_582c18;
        }
    }
    ctx->pc = 0x582BF0u;
    // 0x582bf0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x582bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x582bf4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x582bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x582bf8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x582bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x582bfc: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x582bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x582c00: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x582c00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x582c04: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x582c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x582c08: 0xc1dabb4  jal         func_76AED0
    ctx->pc = 0x582C08u;
    SET_GPR_U32(ctx, 31, 0x582C10u);
    ctx->pc = 0x582C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582C08u;
    // 0x582c0c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AED0u, 0x582C08u, 0x582C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582C10u;
label_582c10:
    // 0x582c10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x582C10u;
    {
        const bool branch_taken_0x582c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582C10u;
        // 0x582c14: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582c10) {
            ctx->pc = 0x582C3Cu;
            goto label_582c3c;
        }
    }
    ctx->pc = 0x582C18u;
label_582c18:
    // 0x582c18: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x582c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x582c1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x582c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582c20: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x582c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x582c24: 0x721824  and         $v1, $v1, $s2
    ctx->pc = 0x582c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
    // 0x582c28: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x582c28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x582c2c: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x582c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x582c30: 0xc1dabb4  jal         func_76AED0
    ctx->pc = 0x582C30u;
    SET_GPR_U32(ctx, 31, 0x582C38u);
    ctx->pc = 0x582C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582C30u;
    // 0x582c34: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AED0u, 0x582C30u, 0x582C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582C38u;
label_582c38:
    // 0x582c38: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x582c38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_582c3c:
    // 0x582c3c: 0xc14e918  jal         func_53A460
    ctx->pc = 0x582C3Cu;
    SET_GPR_U32(ctx, 31, 0x582C44u);
    ctx->pc = 0x53A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A460u, 0x582C3Cu, 0x582C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582C44u;
label_582c44:
    // 0x582c44: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x582c44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x582c48: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x582C48u;
    {
        const bool branch_taken_0x582c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x582c48) {
            ctx->pc = 0x582BE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_582be0;
        }
    }
    ctx->pc = 0x582C50u;
    // 0x582c50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x582c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_582c54:
    // 0x582c54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x582c54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x582c58: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x582c58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x582c5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x582c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x582c60: 0x3e00008  jr          $ra
    ctx->pc = 0x582C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582C60u;
        // 0x582c64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582C68u;
}
