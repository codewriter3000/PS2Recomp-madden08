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

// Function: sub_0043E9D0
// Address: 0x43e9d0 - 0x43ea98
void sub_0043E9D0_0x43e9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043E9D0_0x43e9d0");
#endif

    switch (ctx->pc) {
        case 0x43ea48u: goto label_43ea48;
        case 0x43ea6cu: goto label_43ea6c;
        default: break;
    }

    ctx->pc = 0x43e9d0u;

    // 0x43e9d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43e9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43e9d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43e9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43e9d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43e9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43e9dc: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x43e9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x43e9e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x43e9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x43e9e4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x43e9e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e9e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43e9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43e9ec: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x43E9ECu;
    {
        const bool branch_taken_0x43e9ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E9ECu;
        // 0x43e9f0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e9ec) {
            ctx->pc = 0x43EA64u;
            goto label_43ea64;
        }
    }
    ctx->pc = 0x43E9F4u;
    // 0x43e9f4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43e9f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43e9f8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43E9F8u;
    {
        const bool branch_taken_0x43e9f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43e9f8) {
            ctx->pc = 0x43EA18u;
            goto label_43ea18;
        }
    }
    ctx->pc = 0x43EA00u;
    // 0x43ea00: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43ea00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43ea04: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x43ea04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x43ea08: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x43EA08u;
    {
        const bool branch_taken_0x43ea08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43EA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EA08u;
        // 0x43ea0c: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ea08) {
            ctx->pc = 0x43EA40u;
            goto label_43ea40;
        }
    }
    ctx->pc = 0x43EA10u;
    // 0x43ea10: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x43EA10u;
    {
        const bool branch_taken_0x43ea10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EA10u;
        // 0x43ea14: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ea10) {
            ctx->pc = 0x43EA7Cu;
            goto label_43ea7c;
        }
    }
    ctx->pc = 0x43EA18u;
label_43ea18:
    // 0x43ea18: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43ea18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43ea1c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x43ea1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x43ea20: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x43EA20u;
    {
        const bool branch_taken_0x43ea20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EA20u;
        // 0x43ea24: 0x8f831438  lw          $v1, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ea20) {
            ctx->pc = 0x43EA58u;
            goto label_43ea58;
        }
    }
    ctx->pc = 0x43EA28u;
    // 0x43ea28: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43ea28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43ea2c: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x43ea2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x43ea30: 0x50820010  beql        $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x43EA30u;
    {
        const bool branch_taken_0x43ea30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x43ea30) {
            ctx->pc = 0x43EA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43EA30u;
            // 0x43ea34: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43EA74u;
            goto label_43ea74;
        }
    }
    ctx->pc = 0x43EA38u;
    // 0x43ea38: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x43EA38u;
    {
        const bool branch_taken_0x43ea38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EA38u;
        // 0x43ea3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ea38) {
            ctx->pc = 0x43EA7Cu;
            goto label_43ea7c;
        }
    }
    ctx->pc = 0x43EA40u;
label_43ea40:
    // 0x43ea40: 0xc1d1776  jal         func_745DD8
    ctx->pc = 0x43EA40u;
    SET_GPR_U32(ctx, 31, 0x43EA48u);
    ctx->pc = 0x43EA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EA40u;
    // 0x43ea44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745DD8u, 0x43EA40u, 0x43EA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EA48u;
label_43ea48:
    // 0x43ea48: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x43ea48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ea4c: 0x222180b  movn        $v1, $s1, $v0
    ctx->pc = 0x43ea4cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
    // 0x43ea50: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x43EA50u;
    {
        const bool branch_taken_0x43ea50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EA50u;
        // 0x43ea54: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ea50) {
            ctx->pc = 0x43EA7Cu;
            goto label_43ea7c;
        }
    }
    ctx->pc = 0x43EA58u;
label_43ea58:
    // 0x43ea58: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x43ea58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x43ea5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x43EA5Cu;
    {
        const bool branch_taken_0x43ea5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EA5Cu;
        // 0x43ea60: 0x38420003  xori        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ea5c) {
            ctx->pc = 0x43EA74u;
            goto label_43ea74;
        }
    }
    ctx->pc = 0x43EA64u;
label_43ea64:
    // 0x43ea64: 0xc1d1fd8  jal         func_747F60
    ctx->pc = 0x43EA64u;
    SET_GPR_U32(ctx, 31, 0x43EA6Cu);
    ctx->pc = 0x43EA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EA64u;
    // 0x43ea68: 0x8f841424  lw          $a0, 0x1424($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F60u, 0x43EA64u, 0x43EA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EA6Cu;
label_43ea6c:
    // 0x43ea6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x43EA6Cu;
    {
        const bool branch_taken_0x43ea6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EA6Cu;
        // 0x43ea70: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ea6c) {
            ctx->pc = 0x43EA80u;
            goto label_43ea80;
        }
    }
    ctx->pc = 0x43EA74u;
label_43ea74:
    // 0x43ea74: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x43ea74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x43ea78: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x43ea78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_43ea7c:
    // 0x43ea7c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x43ea7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_43ea80:
    // 0x43ea80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43ea80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43ea84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x43ea84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43ea88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43ea88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43ea8c: 0x3e00008  jr          $ra
    ctx->pc = 0x43EA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EA8Cu;
        // 0x43ea90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43EA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43EA94u;
    // 0x43ea94: 0x0  nop
    ctx->pc = 0x43ea94u;
    // NOP
}
