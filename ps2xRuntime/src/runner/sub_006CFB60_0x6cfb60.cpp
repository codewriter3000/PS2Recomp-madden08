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

// Function: sub_006CFB60
// Address: 0x6cfb60 - 0x6cfc98
void sub_006CFB60_0x6cfb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CFB60_0x6cfb60");
#endif

    switch (ctx->pc) {
        case 0x6cfb98u: goto label_6cfb98;
        case 0x6cfbb4u: goto label_6cfbb4;
        case 0x6cfbe8u: goto label_6cfbe8;
        case 0x6cfbf8u: goto label_6cfbf8;
        case 0x6cfc14u: goto label_6cfc14;
        case 0x6cfc30u: goto label_6cfc30;
        case 0x6cfc50u: goto label_6cfc50;
        case 0x6cfc74u: goto label_6cfc74;
        default: break;
    }

    ctx->pc = 0x6cfb60u;

    // 0x6cfb60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6cfb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6cfb64: 0x8f83bed8  lw          $v1, -0x4128($gp)
    ctx->pc = 0x6cfb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950616)));
    // 0x6cfb68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6cfb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6cfb6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6cfb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6cfb70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6cfb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6cfb74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6cfb74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfb78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6cfb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6cfb7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6cfb7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfb80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cfb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cfb84: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6cfb84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfb88: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6CFB88u;
    {
        const bool branch_taken_0x6cfb88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CFB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFB88u;
        // 0x6cfb8c: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfb88) {
            ctx->pc = 0x6CFBF0u;
            goto label_6cfbf0;
        }
    }
    ctx->pc = 0x6CFB90u;
    // 0x6cfb90: 0xc0a2bfa  jal         func_28AFE8
    ctx->pc = 0x6CFB90u;
    SET_GPR_U32(ctx, 31, 0x6CFB98u);
    ctx->pc = 0x6CFB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFB90u;
    // 0x6cfb94: 0x8f84bed4  lw          $a0, -0x412C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28AFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AFE8u, 0x6CFB90u, 0x6CFB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFB98u;
label_6cfb98:
    // 0x6cfb98: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CFB98u;
    {
        const bool branch_taken_0x6cfb98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFB98u;
        // 0x6cfb9c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfb98) {
            ctx->pc = 0x6CFBBCu;
            goto label_6cfbbc;
        }
    }
    ctx->pc = 0x6CFBA0u;
    // 0x6cfba0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cfba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfba4: 0x24a590d0  addiu       $a1, $a1, -0x6F30
    ctx->pc = 0x6cfba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938832));
    // 0x6cfba8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6cfba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfbac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CFBACu;
    SET_GPR_U32(ctx, 31, 0x6CFBB4u);
    ctx->pc = 0x6CFBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFBACu;
    // 0x6cfbb0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CFBACu, 0x6CFBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFBB4u;
label_6cfbb4:
    // 0x6cfbb4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x6CFBB4u;
    {
        const bool branch_taken_0x6cfbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFBB4u;
        // 0x6cfbb8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfbb4) {
            ctx->pc = 0x6CFC7Cu;
            goto label_6cfc7c;
        }
    }
    ctx->pc = 0x6CFBBCu;
label_6cfbbc:
    // 0x6cfbbc: 0x8f82bedc  lw          $v0, -0x4124($gp)
    ctx->pc = 0x6cfbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950620)));
    // 0x6cfbc0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6cfbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6cfbc4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x6cfbc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6cfbc8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x6cfbc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6cfbcc: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x6cfbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x6cfbd0: 0x8f84bed0  lw          $a0, -0x4130($gp)
    ctx->pc = 0x6cfbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    // 0x6cfbd4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x6cfbd4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6cfbd8: 0x8f85bed4  lw          $a1, -0x412C($gp)
    ctx->pc = 0x6cfbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    // 0x6cfbdc: 0xc3380b  movn        $a3, $a2, $v1
    ctx->pc = 0x6cfbdcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
    // 0x6cfbe0: 0xc0a13c6  jal         func_284F18
    ctx->pc = 0x6CFBE0u;
    SET_GPR_U32(ctx, 31, 0x6CFBE8u);
    ctx->pc = 0x6CFBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFBE0u;
    // 0x6cfbe4: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284F18u, 0x6CFBE0u, 0x6CFBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFBE8u;
label_6cfbe8:
    // 0x6cfbe8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6CFBE8u;
    {
        const bool branch_taken_0x6cfbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFBE8u;
        // 0x6cfbec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfbe8) {
            ctx->pc = 0x6CFC7Cu;
            goto label_6cfc7c;
        }
    }
    ctx->pc = 0x6CFBF0u;
label_6cfbf0:
    // 0x6cfbf0: 0xc1b3448  jal         func_6CD120
    ctx->pc = 0x6CFBF0u;
    SET_GPR_U32(ctx, 31, 0x6CFBF8u);
    ctx->pc = 0x6CFBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFBF0u;
    // 0x6cfbf4: 0x8f84bed0  lw          $a0, -0x4130($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD120u, 0x6CFBF0u, 0x6CFBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFBF8u;
label_6cfbf8:
    // 0x6cfbf8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CFBF8u;
    {
        const bool branch_taken_0x6cfbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CFBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFBF8u;
        // 0x6cfbfc: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfbf8) {
            ctx->pc = 0x6CFC1Cu;
            goto label_6cfc1c;
        }
    }
    ctx->pc = 0x6CFC00u;
    // 0x6cfc00: 0x8f84bed0  lw          $a0, -0x4130($gp)
    ctx->pc = 0x6cfc00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    // 0x6cfc04: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x6cfc04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6cfc08: 0x8f85bed4  lw          $a1, -0x412C($gp)
    ctx->pc = 0x6cfc08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    // 0x6cfc0c: 0xc0a13c6  jal         func_284F18
    ctx->pc = 0x6CFC0Cu;
    SET_GPR_U32(ctx, 31, 0x6CFC14u);
    ctx->pc = 0x6CFC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFC0Cu;
    // 0x6cfc10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284F18u, 0x6CFC0Cu, 0x6CFC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFC14u;
label_6cfc14:
    // 0x6cfc14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CFC14u;
    {
        const bool branch_taken_0x6cfc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cfc14) {
            ctx->pc = 0x6CFC30u;
            goto label_6cfc30;
        }
    }
    ctx->pc = 0x6CFC1Cu;
label_6cfc1c:
    // 0x6cfc1c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6cfc1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cfc20: 0x24a590e0  addiu       $a1, $a1, -0x6F20
    ctx->pc = 0x6cfc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938848));
    // 0x6cfc24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cfc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfc28: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CFC28u;
    SET_GPR_U32(ctx, 31, 0x6CFC30u);
    ctx->pc = 0x6CFC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFC28u;
    // 0x6cfc2c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CFC28u, 0x6CFC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFC30u;
label_6cfc30:
    // 0x6cfc30: 0x16400012  bnez        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x6CFC30u;
    {
        const bool branch_taken_0x6cfc30 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CFC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFC30u;
        // 0x6cfc34: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfc30) {
            ctx->pc = 0x6CFC7Cu;
            goto label_6cfc7c;
        }
    }
    ctx->pc = 0x6CFC38u;
    // 0x6cfc38: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cfc38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cfc3c: 0x8f87bed0  lw          $a3, -0x4130($gp)
    ctx->pc = 0x6cfc3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    // 0x6cfc40: 0x24a59110  addiu       $a1, $a1, -0x6EF0
    ctx->pc = 0x6cfc40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938896));
    // 0x6cfc44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cfc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfc48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CFC48u;
    SET_GPR_U32(ctx, 31, 0x6CFC50u);
    ctx->pc = 0x6CFC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFC48u;
    // 0x6cfc4c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CFC48u, 0x6CFC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFC50u;
label_6cfc50:
    // 0x6cfc50: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6CFC50u;
    {
        const bool branch_taken_0x6cfc50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CFC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFC50u;
        // 0x6cfc54: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfc50) {
            ctx->pc = 0x6CFC7Cu;
            goto label_6cfc7c;
        }
    }
    ctx->pc = 0x6CFC58u;
    // 0x6cfc58: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6cfc58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cfc5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6CFC5Cu;
    {
        const bool branch_taken_0x6cfc5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFC5Cu;
        // 0x6cfc60: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfc5c) {
            ctx->pc = 0x6CFC78u;
            goto label_6cfc78;
        }
    }
    ctx->pc = 0x6CFC64u;
    // 0x6cfc64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cfc64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfc68: 0x24a59148  addiu       $a1, $a1, -0x6EB8
    ctx->pc = 0x6cfc68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938952));
    // 0x6cfc6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CFC6Cu;
    SET_GPR_U32(ctx, 31, 0x6CFC74u);
    ctx->pc = 0x6CFC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFC6Cu;
    // 0x6cfc70: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CFC6Cu, 0x6CFC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFC74u;
label_6cfc74:
    // 0x6cfc74: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6cfc74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6cfc78:
    // 0x6cfc78: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6cfc78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6cfc7c:
    // 0x6cfc7c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6cfc7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6cfc80: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6cfc80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cfc84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6cfc84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cfc88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cfc88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cfc8c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CFC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CFC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFC8Cu;
        // 0x6cfc90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CFC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CFC94u;
    // 0x6cfc94: 0x0  nop
    ctx->pc = 0x6cfc94u;
    // NOP
}
