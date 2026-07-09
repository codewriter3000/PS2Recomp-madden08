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

// Function: FUN_00521c78
// Address: 0x521c78 - 0x521d44
void FUN_00521c78_0x521c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00521c78_0x521c78");
#endif

    switch (ctx->pc) {
        case 0x521ca8u: goto label_521ca8;
        case 0x521cbcu: goto label_521cbc;
        case 0x521cc4u: goto label_521cc4;
        case 0x521cd8u: goto label_521cd8;
        case 0x521cf8u: goto label_521cf8;
        case 0x521d10u: goto label_521d10;
        case 0x521d18u: goto label_521d18;
        case 0x521d24u: goto label_521d24;
        default: break;
    }

    ctx->pc = 0x521c78u;

    // 0x521c78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x521c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x521c7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x521c7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521c80: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x521c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x521c84: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x521c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x521c88: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x521c88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521c8c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x521c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x521c90: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x521c90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521c94: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x521c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x521c98: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x521c98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521c9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x521c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x521ca0: 0xc148226  jal         func_520898
    ctx->pc = 0x521CA0u;
    SET_GPR_U32(ctx, 31, 0x521CA8u);
    ctx->pc = 0x521CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521CA0u;
    // 0x521ca4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520898u, 0x521CA0u, 0x521CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521CA8u;
label_521ca8:
    // 0x521ca8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x521CA8u;
    {
        const bool branch_taken_0x521ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x521ca8) {
            ctx->pc = 0x521CFCu;
            goto label_521cfc;
        }
    }
    ctx->pc = 0x521CB0u;
    // 0x521cb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x521cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521cb4: 0xc147552  jal         func_51D548
    ctx->pc = 0x521CB4u;
    SET_GPR_U32(ctx, 31, 0x521CBCu);
    ctx->pc = 0x521CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521CB4u;
    // 0x521cb8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x521CB4u, 0x521CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521CBCu;
label_521cbc:
    // 0x521cbc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x521CBCu;
    SET_GPR_U32(ctx, 31, 0x521CC4u);
    ctx->pc = 0x521CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521CBCu;
    // 0x521cc0: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x521CBCu, 0x521CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521CC4u;
label_521cc4:
    // 0x521cc4: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x521CC4u;
    {
        const bool branch_taken_0x521cc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x521CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521CC4u;
        // 0x521cc8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521cc4) {
            ctx->pc = 0x521CECu;
            goto label_521cec;
        }
    }
    ctx->pc = 0x521CCCu;
    // 0x521ccc: 0x8e7000c0  lw          $s0, 0xC0($s3)
    ctx->pc = 0x521cccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 192)));
    // 0x521cd0: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x521CD0u;
    SET_GPR_U32(ctx, 31, 0x521CD8u);
    ctx->pc = 0x521CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521CD0u;
    // 0x521cd4: 0x26100005  addiu       $s0, $s0, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x521CD0u, 0x521CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521CD8u;
label_521cd8:
    // 0x521cd8: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x521cd8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x521cdc: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x521CDCu;
    {
        const bool branch_taken_0x521cdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x521CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521CDCu;
        // 0x521ce0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521cdc) {
            ctx->pc = 0x521CECu;
            goto label_521cec;
        }
    }
    ctx->pc = 0x521CE4u;
    // 0x521ce4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x521CE4u;
    {
        const bool branch_taken_0x521ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521CE4u;
        // 0x521ce8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521ce4) {
            ctx->pc = 0x521CFCu;
            goto label_521cfc;
        }
    }
    ctx->pc = 0x521CECu;
label_521cec:
    // 0x521cec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x521cecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521cf0: 0xc174846  jal         func_5D2118
    ctx->pc = 0x521CF0u;
    SET_GPR_U32(ctx, 31, 0x521CF8u);
    ctx->pc = 0x521CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521CF0u;
    // 0x521cf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D2118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D2118u, 0x521CF0u, 0x521CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521CF8u;
label_521cf8:
    // 0x521cf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x521cf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_521cfc:
    // 0x521cfc: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x521CFCu;
    {
        const bool branch_taken_0x521cfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x521D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521CFCu;
        // 0x521d00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521cfc) {
            ctx->pc = 0x521D28u;
            goto label_521d28;
        }
    }
    ctx->pc = 0x521D04u;
    // 0x521d04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x521d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x521d08: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x521D08u;
    SET_GPR_U32(ctx, 31, 0x521D10u);
    ctx->pc = 0x521D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521D08u;
    // 0x521d0c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x521D08u, 0x521D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521D10u;
label_521d10:
    // 0x521d10: 0xc1783e0  jal         func_5E0F80
    ctx->pc = 0x521D10u;
    SET_GPR_U32(ctx, 31, 0x521D18u);
    ctx->pc = 0x521D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521D10u;
    // 0x521d14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F80u, 0x521D10u, 0x521D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521D18u;
label_521d18:
    // 0x521d18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x521d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521d1c: 0xc1481ac  jal         func_5206B0
    ctx->pc = 0x521D1Cu;
    SET_GPR_U32(ctx, 31, 0x521D24u);
    ctx->pc = 0x521D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521D1Cu;
    // 0x521d20: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5206B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5206B0u, 0x521D1Cu, 0x521D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521D24u;
label_521d24:
    // 0x521d24: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x521d24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_521d28:
    // 0x521d28: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x521d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x521d2c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x521d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x521d30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x521d30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x521d34: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x521d34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x521d38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x521d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x521d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x521D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521D3Cu;
        // 0x521d40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521D44u;
}
