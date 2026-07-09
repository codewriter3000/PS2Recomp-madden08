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

// Function: sub_00610C08
// Address: 0x610c08 - 0x610d68
void sub_00610C08_0x610c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00610C08_0x610c08");
#endif

    switch (ctx->pc) {
        case 0x610c3cu: goto label_610c3c;
        case 0x610c54u: goto label_610c54;
        case 0x610c88u: goto label_610c88;
        case 0x610ca8u: goto label_610ca8;
        case 0x610cdcu: goto label_610cdc;
        case 0x610d1cu: goto label_610d1c;
        default: break;
    }

    ctx->pc = 0x610c08u;

    // 0x610c08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x610c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x610c0c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x610c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x610c10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x610c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x610c14: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x610c14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610c18: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x610c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x610c1c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x610c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x610c20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x610c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x610c24: 0x3410ffff  ori         $s0, $zero, 0xFFFF
    ctx->pc = 0x610c24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x610c28: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x610c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x610c2c: 0x3411ffff  ori         $s1, $zero, 0xFFFF
    ctx->pc = 0x610c2cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x610c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x610c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x610c34: 0xc168916  jal         func_5A2458
    ctx->pc = 0x610C34u;
    SET_GPR_U32(ctx, 31, 0x610C3Cu);
    ctx->pc = 0x610C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610C34u;
    // 0x610c38: 0x2414000e  addiu       $s4, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x610C34u, 0x610C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610C3Cu;
label_610c3c:
    // 0x610c3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x610c3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610c40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x610c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610c44: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x610c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610c48: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x610c48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x610c4c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x610C4Cu;
    SET_GPR_U32(ctx, 31, 0x610C54u);
    ctx->pc = 0x610C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610C4Cu;
    // 0x610c50: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x610C4Cu, 0x610C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610C54u;
label_610c54:
    // 0x610c54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x610c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610c58: 0x10900005  beq         $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x610C58u;
    {
        const bool branch_taken_0x610c58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x610C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610C58u;
        // 0x610c5c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610c58) {
            ctx->pc = 0x610C70u;
            goto label_610c70;
        }
    }
    ctx->pc = 0x610C60u;
    // 0x610c60: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x610c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x610c64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x610c64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610c68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x610c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x610c6c: 0x90540001  lbu         $s4, 0x1($v0)
    ctx->pc = 0x610c6cu;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_610c70:
    // 0x610c70: 0x12200033  beqz        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x610C70u;
    {
        const bool branch_taken_0x610c70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x610C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610C70u;
        // 0x610c74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610c70) {
            ctx->pc = 0x610D40u;
            goto label_610d40;
        }
    }
    ctx->pc = 0x610C78u;
    // 0x610c78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x610c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610c7c: 0x24060026  addiu       $a2, $zero, 0x26
    ctx->pc = 0x610c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x610c80: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x610C80u;
    SET_GPR_U32(ctx, 31, 0x610C88u);
    ctx->pc = 0x610C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610C80u;
    // 0x610c84: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x610C80u, 0x610C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610C88u;
label_610c88:
    // 0x610c88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x610c88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610c8c: 0x14700009  bne         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x610C8Cu;
    {
        const bool branch_taken_0x610c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x610C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610C8Cu;
        // 0x610c90: 0x71102b  sltu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x610c8c) {
            ctx->pc = 0x610CB4u;
            goto label_610cb4;
        }
    }
    ctx->pc = 0x610C94u;
    // 0x610c94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x610c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610c98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x610c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610c9c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x610c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x610ca0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x610CA0u;
    SET_GPR_U32(ctx, 31, 0x610CA8u);
    ctx->pc = 0x610CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610CA0u;
    // 0x610ca4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x610CA0u, 0x610CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610CA8u;
label_610ca8:
    // 0x610ca8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x610ca8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610cac: 0x10700005  beq         $v1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x610CACu;
    {
        const bool branch_taken_0x610cac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x610CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610CACu;
        // 0x610cb0: 0x71102b  sltu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x610cac) {
            ctx->pc = 0x610CC4u;
            goto label_610cc4;
        }
    }
    ctx->pc = 0x610CB4u;
label_610cb4:
    // 0x610cb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x610CB4u;
    {
        const bool branch_taken_0x610cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x610cb4) {
            ctx->pc = 0x610CC4u;
            goto label_610cc4;
        }
    }
    ctx->pc = 0x610CBCu;
    // 0x610cbc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x610cbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610cc0: 0x2414000f  addiu       $s4, $zero, 0xF
    ctx->pc = 0x610cc0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_610cc4:
    // 0x610cc4: 0x1220001e  beqz        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x610CC4u;
    {
        const bool branch_taken_0x610cc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x610CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610CC4u;
        // 0x610cc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610cc4) {
            ctx->pc = 0x610D40u;
            goto label_610d40;
        }
    }
    ctx->pc = 0x610CCCu;
    // 0x610ccc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x610cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610cd0: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x610cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x610cd4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x610CD4u;
    SET_GPR_U32(ctx, 31, 0x610CDCu);
    ctx->pc = 0x610CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610CD4u;
    // 0x610cd8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x610CD4u, 0x610CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610CDCu;
label_610cdc:
    // 0x610cdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x610cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610ce0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x610ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x610ce4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x610CE4u;
    {
        const bool branch_taken_0x610ce4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x610CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610CE4u;
        // 0x610ce8: 0x91102b  sltu        $v0, $a0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x610ce4) {
            ctx->pc = 0x610D04u;
            goto label_610d04;
        }
    }
    ctx->pc = 0x610CECu;
    // 0x610cec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x610CECu;
    {
        const bool branch_taken_0x610cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x610CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610CECu;
        // 0x610cf0: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610cec) {
            ctx->pc = 0x610D04u;
            goto label_610d04;
        }
    }
    ctx->pc = 0x610CF4u;
    // 0x610cf4: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x610cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x610cf8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x610cf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610cfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x610cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x610d00: 0x90540001  lbu         $s4, 0x1($v0)
    ctx->pc = 0x610d00u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_610d04:
    // 0x610d04: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x610D04u;
    {
        const bool branch_taken_0x610d04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x610D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610D04u;
        // 0x610d08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610d04) {
            ctx->pc = 0x610D40u;
            goto label_610d40;
        }
    }
    ctx->pc = 0x610D0Cu;
    // 0x610d0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x610d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610d10: 0x24060027  addiu       $a2, $zero, 0x27
    ctx->pc = 0x610d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x610d14: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x610D14u;
    SET_GPR_U32(ctx, 31, 0x610D1Cu);
    ctx->pc = 0x610D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610D14u;
    // 0x610d18: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x610D14u, 0x610D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610D1Cu;
label_610d1c:
    // 0x610d1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x610d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610d20: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x610d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x610d24: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x610D24u;
    {
        const bool branch_taken_0x610d24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x610D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610D24u;
        // 0x610d28: 0x211102b  sltu        $v0, $s0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x610d24) {
            ctx->pc = 0x610D40u;
            goto label_610d40;
        }
    }
    ctx->pc = 0x610D2Cu;
    // 0x610d2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x610D2Cu;
    {
        const bool branch_taken_0x610d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x610D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610D2Cu;
        // 0x610d30: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610d2c) {
            ctx->pc = 0x610D40u;
            goto label_610d40;
        }
    }
    ctx->pc = 0x610D34u;
    // 0x610d34: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x610d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x610d38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x610d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x610d3c: 0x90540001  lbu         $s4, 0x1($v0)
    ctx->pc = 0x610d3cu;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_610d40:
    // 0x610d40: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x610d40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610d44: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x610d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x610d48: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x610d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x610d4c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x610d4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x610d50: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x610d50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x610d54: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x610d54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x610d58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x610d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x610d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x610D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610D5Cu;
        // 0x610d60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610D64u;
    // 0x610d64: 0x0  nop
    ctx->pc = 0x610d64u;
    // NOP
}
