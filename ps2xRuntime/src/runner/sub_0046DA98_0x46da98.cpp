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

// Function: sub_0046DA98
// Address: 0x46da98 - 0x46db60
void sub_0046DA98_0x46da98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046DA98_0x46da98");
#endif

    switch (ctx->pc) {
        case 0x46dac0u: goto label_46dac0;
        case 0x46dae4u: goto label_46dae4;
        case 0x46daf0u: goto label_46daf0;
        case 0x46db14u: goto label_46db14;
        case 0x46db38u: goto label_46db38;
        default: break;
    }

    ctx->pc = 0x46da98u;

    // 0x46da98: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x46da98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x46da9c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x46da9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x46daa0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x46daa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x46daa4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x46daa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46daa8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x46daa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x46daac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x46daacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dab0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x46dab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x46dab4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46dab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46dab8: 0xc11b562  jal         func_46D588
    ctx->pc = 0x46DAB8u;
    SET_GPR_U32(ctx, 31, 0x46DAC0u);
    ctx->pc = 0x46DABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DAB8u;
    // 0x46dabc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D588u, 0x46DAB8u, 0x46DAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DAC0u;
label_46dac0:
    // 0x46dac0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x46dac0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dac4: 0x3c080047  lui         $t0, 0x47
    ctx->pc = 0x46dac4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)71 << 16));
    // 0x46dac8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x46dac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x46dacc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x46daccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dad0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x46dad0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dad4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x46dad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x46dad8: 0x2508d5a0  addiu       $t0, $t0, -0x2A60
    ctx->pc = 0x46dad8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956448));
    // 0x46dadc: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x46DADCu;
    SET_GPR_U32(ctx, 31, 0x46DAE4u);
    ctx->pc = 0x46DAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DADCu;
    // 0x46dae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x46DADCu, 0x46DAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DAE4u;
label_46dae4:
    // 0x46dae4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x46dae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x46dae8: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x46DAE8u;
    SET_GPR_U32(ctx, 31, 0x46DAF0u);
    ctx->pc = 0x46DAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DAE8u;
    // 0x46daec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x46DAE8u, 0x46DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DAF0u;
label_46daf0:
    // 0x46daf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x46daf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46daf4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x46daf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46daf8: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x46DAF8u;
    {
        const bool branch_taken_0x46daf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46daf8) {
            ctx->pc = 0x46DAFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46DAF8u;
            // 0x46dafc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46DB40u;
            goto label_46db40;
        }
    }
    ctx->pc = 0x46DB00u;
    // 0x46db00: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46DB00u;
    {
        const bool branch_taken_0x46db00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x46DB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DB00u;
        // 0x46db04: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46db00) {
            ctx->pc = 0x46DB18u;
            goto label_46db18;
        }
    }
    ctx->pc = 0x46DB08u;
    // 0x46db08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46db08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46db0c: 0xc11b53c  jal         func_46D4F0
    ctx->pc = 0x46DB0Cu;
    SET_GPR_U32(ctx, 31, 0x46DB14u);
    ctx->pc = 0x46DB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DB0Cu;
    // 0x46db10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D4F0u, 0x46DB0Cu, 0x46DB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DB14u;
label_46db14:
    // 0x46db14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x46db14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46db18:
    // 0x46db18: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x46DB18u;
    {
        const bool branch_taken_0x46db18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DB18u;
        // 0x46db1c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46db18) {
            ctx->pc = 0x46DB3Cu;
            goto label_46db3c;
        }
    }
    ctx->pc = 0x46DB20u;
    // 0x46db20: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x46db20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    // 0x46db24: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x46db24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46db28: 0x14b00005  bne         $a1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46DB28u;
    {
        const bool branch_taken_0x46db28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 16));
        ctx->pc = 0x46DB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DB28u;
        // 0x46db2c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46db28) {
            ctx->pc = 0x46DB40u;
            goto label_46db40;
        }
    }
    ctx->pc = 0x46DB30u;
    // 0x46db30: 0xc11b528  jal         func_46D4A0
    ctx->pc = 0x46DB30u;
    SET_GPR_U32(ctx, 31, 0x46DB38u);
    ctx->pc = 0x46DB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DB30u;
    // 0x46db34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D4A0u, 0x46DB30u, 0x46DB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DB38u;
label_46db38:
    // 0x46db38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x46db38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46db3c:
    // 0x46db3c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x46db3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_46db40:
    // 0x46db40: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x46db40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46db44: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x46db44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46db48: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x46db48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46db4c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x46db4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46db50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46db50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46db54: 0x3e00008  jr          $ra
    ctx->pc = 0x46DB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46DB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DB54u;
        // 0x46db58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46DB54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46DB5Cu;
    // 0x46db5c: 0x0  nop
    ctx->pc = 0x46db5cu;
    // NOP
}
