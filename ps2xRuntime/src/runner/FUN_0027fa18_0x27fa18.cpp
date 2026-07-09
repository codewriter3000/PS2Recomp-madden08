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

// Function: FUN_0027fa18
// Address: 0x27fa18 - 0x27fb18
void FUN_0027fa18_0x27fa18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027fa18_0x27fa18");
#endif

    switch (ctx->pc) {
        case 0x27fa40u: goto label_27fa40;
        case 0x27fa58u: goto label_27fa58;
        case 0x27fa68u: goto label_27fa68;
        case 0x27fa98u: goto label_27fa98;
        default: break;
    }

    ctx->pc = 0x27fa18u;

    // 0x27fa18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x27fa18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x27fa1c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x27fa1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x27fa20: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x27fa20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x27fa24: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x27fa24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x27fa28: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x27fa28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x27fa2c: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x27fa2cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x27fa30: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x27fa30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x27fa34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27fa34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27fa38: 0xc09fdd2  jal         func_27F748
    ctx->pc = 0x27FA38u;
    SET_GPR_U32(ctx, 31, 0x27FA40u);
    ctx->pc = 0x27FA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FA38u;
    // 0x27fa3c: 0x3c130016  lui         $s3, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27F748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F748u, 0x27FA38u, 0x27FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FA40u;
label_27fa40:
    // 0x27fa40: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27fa40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27fa44: 0xa780f3fc  sh          $zero, -0xC04($gp)
    ctx->pc = 0x27fa44u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964220), (uint16_t)GPR_U32(ctx, 0));
    // 0x27fa48: 0xa780f406  sh          $zero, -0xBFA($gp)
    ctx->pc = 0x27fa48u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964230), (uint16_t)GPR_U32(ctx, 0));
    // 0x27fa4c: 0x24521570  addiu       $s2, $v0, 0x1570
    ctx->pc = 0x27fa4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 5488));
    // 0x27fa50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27fa50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fa54: 0x0  nop
    ctx->pc = 0x27fa54u;
    // NOP
label_27fa58:
    // 0x27fa58: 0x26652890  addiu       $a1, $s3, 0x2890
    ctx->pc = 0x27fa58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 10384));
    // 0x27fa5c: 0x262656b0  addiu       $a2, $s1, 0x56B0
    ctx->pc = 0x27fa5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 22192));
    // 0x27fa60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27FA60u;
    SET_GPR_U32(ctx, 31, 0x27FA68u);
    ctx->pc = 0x27FA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FA60u;
    // 0x27fa64: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27FA60u, 0x27FA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FA68u;
label_27fa68:
    // 0x27fa68: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x27fa68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fa6c: 0x15000023  bnez        $t0, . + 4 + (0x23 << 2)
    ctx->pc = 0x27FA6Cu;
    {
        const bool branch_taken_0x27fa6c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x27FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FA6Cu;
        // 0x27fa70: 0x9783f400  lhu         $v1, -0xC00($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fa6c) {
            ctx->pc = 0x27FAFCu;
            goto label_27fafc;
        }
    }
    ctx->pc = 0x27FA74u;
    // 0x27fa74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27fa74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fa78: 0x103102b  sltu        $v0, $t0, $v1
    ctx->pc = 0x27fa78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x27fa7c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x27FA7Cu;
    {
        const bool branch_taken_0x27fa7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FA7Cu;
        // 0x27fa80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fa7c) {
            ctx->pc = 0x27FAC4u;
            goto label_27fac4;
        }
    }
    ctx->pc = 0x27FA84u;
    // 0x27fa84: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x27fa84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fa88: 0x9789f402  lhu         $t1, -0xBFE($gp)
    ctx->pc = 0x27fa88u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964226)));
    // 0x27fa8c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x27fa8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27fa90: 0x260313d0  addiu       $v1, $s0, 0x13D0
    ctx->pc = 0x27fa90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 5072));
    // 0x27fa94: 0x0  nop
    ctx->pc = 0x27fa94u;
    // NOP
label_27fa98:
    // 0x27fa98: 0x50890005  beql        $a0, $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x27FA98u;
    {
        const bool branch_taken_0x27fa98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 9));
        if (branch_taken_0x27fa98) {
            ctx->pc = 0x27FA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27FA98u;
            // 0x27fa9c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27FAB0u;
            goto label_27fab0;
        }
    }
    ctx->pc = 0x27FAA0u;
    // 0x27faa0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x27faa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27faa4: 0xc21026  xor         $v0, $a2, $v0
    ctx->pc = 0x27faa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 2));
    // 0x27faa8: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x27faa8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x27faac: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x27faacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_27fab0:
    // 0x27fab0: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x27FAB0u;
    {
        const bool branch_taken_0x27fab0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x27FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FAB0u;
        // 0x27fab4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fab0) {
            ctx->pc = 0x27FAE8u;
            goto label_27fae8;
        }
    }
    ctx->pc = 0x27FAB8u;
    // 0x27fab8: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x27fab8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x27fabc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x27FABCu;
    {
        const bool branch_taken_0x27fabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27fabc) {
            ctx->pc = 0x27FA98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27fa98;
        }
    }
    ctx->pc = 0x27FAC4u;
label_27fac4:
    // 0x27fac4: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x27FAC4u;
    {
        const bool branch_taken_0x27fac4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x27FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FAC4u;
        // 0x27fac8: 0x9782f3fc  lhu         $v0, -0xC04($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fac4) {
            ctx->pc = 0x27FAE8u;
            goto label_27fae8;
        }
    }
    ctx->pc = 0x27FACCu;
    // 0x27facc: 0x9783f3fc  lhu         $v1, -0xC04($gp)
    ctx->pc = 0x27faccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964220)));
    // 0x27fad0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27fad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27fad4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x27fad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27fad8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x27fad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x27fadc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x27fadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x27fae0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x27fae0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x27fae4: 0xa783f3fc  sh          $v1, -0xC04($gp)
    ctx->pc = 0x27fae4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964220), (uint16_t)GPR_U32(ctx, 3));
label_27fae8:
    // 0x27fae8: 0x15000004  bnez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27FAE8u;
    {
        const bool branch_taken_0x27fae8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x27FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FAE8u;
        // 0x27faec: 0x9782f3fc  lhu         $v0, -0xC04($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fae8) {
            ctx->pc = 0x27FAFCu;
            goto label_27fafc;
        }
    }
    ctx->pc = 0x27FAF0u;
    // 0x27faf0: 0x2c420060  sltiu       $v0, $v0, 0x60
    ctx->pc = 0x27faf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)96) ? 1 : 0);
    // 0x27faf4: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x27FAF4u;
    {
        const bool branch_taken_0x27faf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27FAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FAF4u;
        // 0x27faf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27faf4) {
            ctx->pc = 0x27FA58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27fa58;
        }
    }
    ctx->pc = 0x27FAFCu;
label_27fafc:
    // 0x27fafc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x27fafcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27fb00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x27fb00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27fb04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x27fb04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27fb08: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x27fb08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27fb0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27fb0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27fb10: 0x3e00008  jr          $ra
    ctx->pc = 0x27FB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27FB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FB10u;
        // 0x27fb14: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27FB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27FB18u;
}
