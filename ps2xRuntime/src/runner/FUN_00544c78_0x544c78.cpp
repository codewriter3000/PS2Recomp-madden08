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

// Function: FUN_00544c78
// Address: 0x544c78 - 0x544ea8
void FUN_00544c78_0x544c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00544c78_0x544c78");
#endif

    switch (ctx->pc) {
        case 0x544ca8u: goto label_544ca8;
        case 0x544cccu: goto label_544ccc;
        case 0x544cecu: goto label_544cec;
        case 0x544d18u: goto label_544d18;
        case 0x544d38u: goto label_544d38;
        case 0x544d60u: goto label_544d60;
        case 0x544d80u: goto label_544d80;
        case 0x544da8u: goto label_544da8;
        case 0x544dc8u: goto label_544dc8;
        case 0x544e10u: goto label_544e10;
        case 0x544e5cu: goto label_544e5c;
        case 0x544e74u: goto label_544e74;
        default: break;
    }

    ctx->pc = 0x544c78u;

    // 0x544c78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x544c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x544c7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x544c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x544c80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x544c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544c84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x544c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x544c88: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x544c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x544c8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x544c8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544c90: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x544c90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x544c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x544c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x544c98: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x544c98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544c9c: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x544c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x544ca0: 0xc15dcea  jal         func_5773A8
    ctx->pc = 0x544CA0u;
    SET_GPR_U32(ctx, 31, 0x544CA8u);
    ctx->pc = 0x544CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544CA0u;
    // 0x544ca4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5773A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5773A8u, 0x544CA0u, 0x544CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544CA8u;
label_544ca8:
    // 0x544ca8: 0x14400079  bnez        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x544CA8u;
    {
        const bool branch_taken_0x544ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x544CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544CA8u;
        // 0x544cac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544ca8) {
            ctx->pc = 0x544E90u;
            goto label_544e90;
        }
    }
    ctx->pc = 0x544CB0u;
    // 0x544cb0: 0x92230058  lbu         $v1, 0x58($s1)
    ctx->pc = 0x544cb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x544cb4: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x544cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x544cb8: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x544CB8u;
    {
        const bool branch_taken_0x544cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x544cb8) {
            ctx->pc = 0x544CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x544CB8u;
            // 0x544cbc: 0x92250059  lbu         $a1, 0x59($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 89)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x544D00u;
            goto label_544d00;
        }
    }
    ctx->pc = 0x544CC0u;
    // 0x544cc0: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x544cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x544cc4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x544CC4u;
    SET_GPR_U32(ctx, 31, 0x544CCCu);
    ctx->pc = 0x544CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544CC4u;
    // 0x544cc8: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x544CC4u, 0x544CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544CCCu;
label_544ccc:
    // 0x544ccc: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x544cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x544cd0: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x544cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x544cd4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x544cd4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x544cd8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x544CD8u;
    {
        const bool branch_taken_0x544cd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x544CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544CD8u;
        // 0x544cdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544cd8) {
            ctx->pc = 0x544CF4u;
            goto label_544cf4;
        }
    }
    ctx->pc = 0x544CE0u;
    // 0x544ce0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x544ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x544ce4: 0xc14480a  jal         func_512028
    ctx->pc = 0x544CE4u;
    SET_GPR_U32(ctx, 31, 0x544CECu);
    ctx->pc = 0x544CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544CE4u;
    // 0x544ce8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512028u, 0x544CE4u, 0x544CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544CECu;
label_544cec:
    // 0x544cec: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x544CECu;
    {
        const bool branch_taken_0x544cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x544cec) {
            ctx->pc = 0x544E74u;
            goto label_544e74;
        }
    }
    ctx->pc = 0x544CF4u;
label_544cf4:
    // 0x544cf4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x544cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x544cf8: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x544CF8u;
    {
        const bool branch_taken_0x544cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x544CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544CF8u;
        // 0x544cfc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544cf8) {
            ctx->pc = 0x544E6Cu;
            goto label_544e6c;
        }
    }
    ctx->pc = 0x544D00u;
label_544d00:
    // 0x544d00: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x544d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x544d04: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x544D04u;
    {
        const bool branch_taken_0x544d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544D04u;
        // 0x544d08: 0x30a20002  andi        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544d04) {
            ctx->pc = 0x544D4Cu;
            goto label_544d4c;
        }
    }
    ctx->pc = 0x544D0Cu;
    // 0x544d0c: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x544d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x544d10: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x544D10u;
    SET_GPR_U32(ctx, 31, 0x544D18u);
    ctx->pc = 0x544D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544D10u;
    // 0x544d14: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x544D10u, 0x544D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544D18u;
label_544d18:
    // 0x544d18: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x544d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x544d1c: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x544d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x544d20: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x544d20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x544d24: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x544D24u;
    {
        const bool branch_taken_0x544d24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x544D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544D24u;
        // 0x544d28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544d24) {
            ctx->pc = 0x544D40u;
            goto label_544d40;
        }
    }
    ctx->pc = 0x544D2Cu;
    // 0x544d2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x544d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x544d30: 0xc14480a  jal         func_512028
    ctx->pc = 0x544D30u;
    SET_GPR_U32(ctx, 31, 0x544D38u);
    ctx->pc = 0x544D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544D30u;
    // 0x544d34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512028u, 0x544D30u, 0x544D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544D38u;
label_544d38:
    // 0x544d38: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x544D38u;
    {
        const bool branch_taken_0x544d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x544d38) {
            ctx->pc = 0x544E74u;
            goto label_544e74;
        }
    }
    ctx->pc = 0x544D40u;
label_544d40:
    // 0x544d40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x544d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x544d44: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x544D44u;
    {
        const bool branch_taken_0x544d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x544D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544D44u;
        // 0x544d48: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544d44) {
            ctx->pc = 0x544E6Cu;
            goto label_544e6c;
        }
    }
    ctx->pc = 0x544D4Cu;
label_544d4c:
    // 0x544d4c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x544D4Cu;
    {
        const bool branch_taken_0x544d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544D4Cu;
        // 0x544d50: 0x30a20004  andi        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544d4c) {
            ctx->pc = 0x544D94u;
            goto label_544d94;
        }
    }
    ctx->pc = 0x544D54u;
    // 0x544d54: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x544d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x544d58: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x544D58u;
    SET_GPR_U32(ctx, 31, 0x544D60u);
    ctx->pc = 0x544D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544D58u;
    // 0x544d5c: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x544D58u, 0x544D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544D60u;
label_544d60:
    // 0x544d60: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x544d60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x544d64: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x544d64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x544d68: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x544d68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x544d6c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x544D6Cu;
    {
        const bool branch_taken_0x544d6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x544D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544D6Cu;
        // 0x544d70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544d6c) {
            ctx->pc = 0x544D88u;
            goto label_544d88;
        }
    }
    ctx->pc = 0x544D74u;
    // 0x544d74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x544d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x544d78: 0xc14480a  jal         func_512028
    ctx->pc = 0x544D78u;
    SET_GPR_U32(ctx, 31, 0x544D80u);
    ctx->pc = 0x544D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544D78u;
    // 0x544d7c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512028u, 0x544D78u, 0x544D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544D80u;
label_544d80:
    // 0x544d80: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x544D80u;
    {
        const bool branch_taken_0x544d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x544d80) {
            ctx->pc = 0x544E74u;
            goto label_544e74;
        }
    }
    ctx->pc = 0x544D88u;
label_544d88:
    // 0x544d88: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x544d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x544d8c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x544D8Cu;
    {
        const bool branch_taken_0x544d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x544D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544D8Cu;
        // 0x544d90: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544d8c) {
            ctx->pc = 0x544E6Cu;
            goto label_544e6c;
        }
    }
    ctx->pc = 0x544D94u;
label_544d94:
    // 0x544d94: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x544D94u;
    {
        const bool branch_taken_0x544d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544D94u;
        // 0x544d98: 0x30a20020  andi        $v0, $a1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544d94) {
            ctx->pc = 0x544DDCu;
            goto label_544ddc;
        }
    }
    ctx->pc = 0x544D9Cu;
    // 0x544d9c: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x544d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x544da0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x544DA0u;
    SET_GPR_U32(ctx, 31, 0x544DA8u);
    ctx->pc = 0x544DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544DA0u;
    // 0x544da4: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x544DA0u, 0x544DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544DA8u;
label_544da8:
    // 0x544da8: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x544da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x544dac: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x544dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x544db0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x544db0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x544db4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x544DB4u;
    {
        const bool branch_taken_0x544db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x544DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544DB4u;
        // 0x544db8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544db4) {
            ctx->pc = 0x544DD0u;
            goto label_544dd0;
        }
    }
    ctx->pc = 0x544DBCu;
    // 0x544dbc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x544dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x544dc0: 0xc14480a  jal         func_512028
    ctx->pc = 0x544DC0u;
    SET_GPR_U32(ctx, 31, 0x544DC8u);
    ctx->pc = 0x544DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544DC0u;
    // 0x544dc4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512028u, 0x544DC0u, 0x544DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544DC8u;
label_544dc8:
    // 0x544dc8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x544DC8u;
    {
        const bool branch_taken_0x544dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x544dc8) {
            ctx->pc = 0x544E74u;
            goto label_544e74;
        }
    }
    ctx->pc = 0x544DD0u;
label_544dd0:
    // 0x544dd0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x544dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x544dd4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x544DD4u;
    {
        const bool branch_taken_0x544dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x544DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544DD4u;
        // 0x544dd8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544dd4) {
            ctx->pc = 0x544E6Cu;
            goto label_544e6c;
        }
    }
    ctx->pc = 0x544DDCu;
label_544ddc:
    // 0x544ddc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x544DDCu;
    {
        const bool branch_taken_0x544ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544DDCu;
        // 0x544de0: 0x3c020063  lui         $v0, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)99 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544ddc) {
            ctx->pc = 0x544E24u;
            goto label_544e24;
        }
    }
    ctx->pc = 0x544DE4u;
    // 0x544de4: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x544de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x544de8: 0x3c03ff71  lui         $v1, 0xFF71
    ctx->pc = 0x544de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65393 << 16));
    // 0x544dec: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x544decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
    // 0x544df0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x544df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x544df4: 0x34428e38  ori         $v0, $v0, 0x8E38
    ctx->pc = 0x544df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36408);
    // 0x544df8: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x544df8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x544dfc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x544DFCu;
    {
        const bool branch_taken_0x544dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x544E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544DFCu;
        // 0x544e00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544dfc) {
            ctx->pc = 0x544E18u;
            goto label_544e18;
        }
    }
    ctx->pc = 0x544E04u;
    // 0x544e04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x544e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x544e08: 0xc14480a  jal         func_512028
    ctx->pc = 0x544E08u;
    SET_GPR_U32(ctx, 31, 0x544E10u);
    ctx->pc = 0x544E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544E08u;
    // 0x544e0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512028u, 0x544E08u, 0x544E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544E10u;
label_544e10:
    // 0x544e10: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x544E10u;
    {
        const bool branch_taken_0x544e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x544e10) {
            ctx->pc = 0x544E74u;
            goto label_544e74;
        }
    }
    ctx->pc = 0x544E18u;
label_544e18:
    // 0x544e18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x544e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x544e1c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x544E1Cu;
    {
        const bool branch_taken_0x544e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x544E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544E1Cu;
        // 0x544e20: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544e1c) {
            ctx->pc = 0x544E6Cu;
            goto label_544e6c;
        }
    }
    ctx->pc = 0x544E24u;
label_544e24:
    // 0x544e24: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x544e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x544e28: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x544E28u;
    {
        const bool branch_taken_0x544e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544E28u;
        // 0x544e2c: 0x3c020063  lui         $v0, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)99 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544e28) {
            ctx->pc = 0x544E8Cu;
            goto label_544e8c;
        }
    }
    ctx->pc = 0x544E30u;
    // 0x544e30: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x544e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x544e34: 0x3c03ff71  lui         $v1, 0xFF71
    ctx->pc = 0x544e34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65393 << 16));
    // 0x544e38: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x544e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
    // 0x544e3c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x544e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x544e40: 0x34428e38  ori         $v0, $v0, 0x8E38
    ctx->pc = 0x544e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36408);
    // 0x544e44: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x544e44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x544e48: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x544E48u;
    {
        const bool branch_taken_0x544e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x544E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544E48u;
        // 0x544e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544e48) {
            ctx->pc = 0x544E64u;
            goto label_544e64;
        }
    }
    ctx->pc = 0x544E50u;
    // 0x544e50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x544e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x544e54: 0xc14480a  jal         func_512028
    ctx->pc = 0x544E54u;
    SET_GPR_U32(ctx, 31, 0x544E5Cu);
    ctx->pc = 0x544E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544E54u;
    // 0x544e58: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512028u, 0x544E54u, 0x544E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544E5Cu;
label_544e5c:
    // 0x544e5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x544E5Cu;
    {
        const bool branch_taken_0x544e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x544e5c) {
            ctx->pc = 0x544E74u;
            goto label_544e74;
        }
    }
    ctx->pc = 0x544E64u;
label_544e64:
    // 0x544e64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x544e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x544e68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x544e68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_544e6c:
    // 0x544e6c: 0xc141a22  jal         func_506888
    ctx->pc = 0x544E6Cu;
    SET_GPR_U32(ctx, 31, 0x544E74u);
    ctx->pc = 0x506888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x506888u, 0x544E6Cu, 0x544E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544E74u;
label_544e74:
    // 0x544e74: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x544E74u;
    {
        const bool branch_taken_0x544e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544E74u;
        // 0x544e78: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544e74) {
            ctx->pc = 0x544E90u;
            goto label_544e90;
        }
    }
    ctx->pc = 0x544E7Cu;
    // 0x544e7c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x544e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x544e80: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x544e80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x544e84: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x544e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x544e88: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x544e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_544e8c:
    // 0x544e8c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x544e8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_544e90:
    // 0x544e90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x544e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x544e94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x544e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x544e98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x544e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x544e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x544e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x544ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x544EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x544EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544EA0u;
        // 0x544ea4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x544EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x544EA8u;
}
