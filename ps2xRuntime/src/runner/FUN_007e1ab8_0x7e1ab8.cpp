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

// Function: FUN_007e1ab8
// Address: 0x7e1ab8 - 0x7e1b48
void FUN_007e1ab8_0x7e1ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e1ab8_0x7e1ab8");
#endif

    switch (ctx->pc) {
        case 0x7e1ab8u: goto label_7e1ab8;
        case 0x7e1abcu: goto label_7e1abc;
        case 0x7e1ac0u: goto label_7e1ac0;
        case 0x7e1ac4u: goto label_7e1ac4;
        case 0x7e1ac8u: goto label_7e1ac8;
        case 0x7e1accu: goto label_7e1acc;
        case 0x7e1ad0u: goto label_7e1ad0;
        case 0x7e1ad4u: goto label_7e1ad4;
        case 0x7e1ad8u: goto label_7e1ad8;
        case 0x7e1adcu: goto label_7e1adc;
        case 0x7e1ae0u: goto label_7e1ae0;
        case 0x7e1ae4u: goto label_7e1ae4;
        case 0x7e1ae8u: goto label_7e1ae8;
        case 0x7e1aecu: goto label_7e1aec;
        case 0x7e1af0u: goto label_7e1af0;
        case 0x7e1af4u: goto label_7e1af4;
        case 0x7e1af8u: goto label_7e1af8;
        case 0x7e1afcu: goto label_7e1afc;
        case 0x7e1b00u: goto label_7e1b00;
        case 0x7e1b04u: goto label_7e1b04;
        case 0x7e1b08u: goto label_7e1b08;
        case 0x7e1b0cu: goto label_7e1b0c;
        case 0x7e1b10u: goto label_7e1b10;
        case 0x7e1b14u: goto label_7e1b14;
        case 0x7e1b18u: goto label_7e1b18;
        case 0x7e1b1cu: goto label_7e1b1c;
        case 0x7e1b20u: goto label_7e1b20;
        case 0x7e1b24u: goto label_7e1b24;
        case 0x7e1b28u: goto label_7e1b28;
        case 0x7e1b2cu: goto label_7e1b2c;
        case 0x7e1b30u: goto label_7e1b30;
        case 0x7e1b34u: goto label_7e1b34;
        case 0x7e1b38u: goto label_7e1b38;
        case 0x7e1b3cu: goto label_7e1b3c;
        case 0x7e1b40u: goto label_7e1b40;
        case 0x7e1b44u: goto label_7e1b44;
        default: break;
    }

    ctx->pc = 0x7e1ab8u;

label_7e1ab8:
    // 0x7e1ab8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e1ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7e1abc:
    // 0x7e1abc: 0x8f821f34  lw          $v0, 0x1F34($gp)
    ctx->pc = 0x7e1abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7988)));
label_7e1ac0:
    // 0x7e1ac0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7e1ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7e1ac4:
    // 0x7e1ac4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7e1ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7e1ac8:
    // 0x7e1ac8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7e1ac8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7e1acc:
    // 0x7e1acc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7e1accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7e1ad0:
    // 0x7e1ad0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7e1ad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e1ad4:
    // 0x7e1ad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e1ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7e1ad8:
    // 0x7e1ad8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e1ad8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e1adc:
    // 0x7e1adc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_7e1ae0:
    if (ctx->pc == 0x7E1AE0u) {
        ctx->pc = 0x7E1AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1ADCu;
        // 0x7e1ae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1AE4u;
        goto label_7e1ae4;
    }
    ctx->pc = 0x7E1ADCu;
    {
        const bool branch_taken_0x7e1adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1ADCu;
        // 0x7e1ae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1adc) {
            ctx->pc = 0x7E1B2Cu;
            goto label_7e1b2c;
        }
    }
    ctx->pc = 0x7E1AE4u;
label_7e1ae4:
    // 0x7e1ae4: 0x8f831f38  lw          $v1, 0x1F38($gp)
    ctx->pc = 0x7e1ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7992)));
label_7e1ae8:
    // 0x7e1ae8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x7e1ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_7e1aec:
    // 0x7e1aec: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7e1aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7e1af0:
    // 0x7e1af0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e1af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e1af4:
    // 0x7e1af4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7e1af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e1af8:
    // 0x7e1af8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e1af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e1afc:
    // 0x7e1afc: 0x54830007  bnel        $a0, $v1, . + 4 + (0x7 << 2)
label_7e1b00:
    if (ctx->pc == 0x7E1B00u) {
        ctx->pc = 0x7E1B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1AFCu;
        // 0x7e1b00: 0x8f821f34  lw          $v0, 0x1F34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7988)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1B04u;
        goto label_7e1b04;
    }
    ctx->pc = 0x7E1AFCu;
    {
        const bool branch_taken_0x7e1afc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x7e1afc) {
            ctx->pc = 0x7E1B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1AFCu;
            // 0x7e1b00: 0x8f821f34  lw          $v0, 0x1F34($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7988)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1B1Cu;
            goto label_7e1b1c;
        }
    }
    ctx->pc = 0x7E1B04u;
label_7e1b04:
    // 0x7e1b04: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x7e1b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7e1b08:
    // 0x7e1b08: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7e1b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e1b0c:
    // 0x7e1b0c: 0x40f809  jalr        $v0
label_7e1b10:
    if (ctx->pc == 0x7E1B10u) {
        ctx->pc = 0x7E1B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1B0Cu;
        // 0x7e1b10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1B14u;
        goto label_7e1b14;
    }
    ctx->pc = 0x7E1B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E1B14u);
        ctx->pc = 0x7E1B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1B0Cu;
        // 0x7e1b10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1B0Cu, 0x7E1B14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E1B14u;
label_7e1b14:
    // 0x7e1b14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e1b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e1b18:
    // 0x7e1b18: 0x8f821f34  lw          $v0, 0x1F34($gp)
    ctx->pc = 0x7e1b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7988)));
label_7e1b1c:
    // 0x7e1b1c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7e1b1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7e1b20:
    // 0x7e1b20: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7e1b20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e1b24:
    // 0x7e1b24: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_7e1b28:
    if (ctx->pc == 0x7E1B28u) {
        ctx->pc = 0x7E1B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1B24u;
        // 0x7e1b28: 0x8f831f38  lw          $v1, 0x1F38($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1B2Cu;
        goto label_7e1b2c;
    }
    ctx->pc = 0x7E1B24u;
    {
        const bool branch_taken_0x7e1b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E1B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1B24u;
        // 0x7e1b28: 0x8f831f38  lw          $v1, 0x1F38($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1b24) {
            ctx->pc = 0x7E1AE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e1ae8;
        }
    }
    ctx->pc = 0x7E1B2Cu;
label_7e1b2c:
    // 0x7e1b2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7e1b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7e1b30:
    // 0x7e1b30: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7e1b30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7e1b34:
    // 0x7e1b34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7e1b34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e1b38:
    // 0x7e1b38: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7e1b38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7e1b3c:
    // 0x7e1b3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e1b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7e1b40:
    // 0x7e1b40: 0x3e00008  jr          $ra
label_7e1b44:
    if (ctx->pc == 0x7E1B44u) {
        ctx->pc = 0x7E1B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1B40u;
        // 0x7e1b44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E1B48u;
        goto label_fallthrough_0x7e1b40;
    }
    ctx->pc = 0x7E1B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1B40u;
        // 0x7e1b44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7e1b40:
    ctx->pc = 0x7E1B48u;
}
