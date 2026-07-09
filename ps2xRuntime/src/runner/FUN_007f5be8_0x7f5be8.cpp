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

// Function: FUN_007f5be8
// Address: 0x7f5be8 - 0x7f5dc0
void FUN_007f5be8_0x7f5be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f5be8_0x7f5be8");
#endif

    switch (ctx->pc) {
        case 0x7f5c4cu: goto label_7f5c4c;
        case 0x7f5c7cu: goto label_7f5c7c;
        case 0x7f5cf4u: goto label_7f5cf4;
        case 0x7f5d04u: goto label_7f5d04;
        case 0x7f5d28u: goto label_7f5d28;
        case 0x7f5d50u: goto label_7f5d50;
        case 0x7f5d68u: goto label_7f5d68;
        case 0x7f5d88u: goto label_7f5d88;
        default: break;
    }

    ctx->pc = 0x7f5be8u;

    // 0x7f5be8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f5be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f5bec: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7f5becu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7f5bf0: 0xa7a50002  sh          $a1, 0x2($sp)
    ctx->pc = 0x7f5bf0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x7f5bf4: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x7f5bf4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7f5bf8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f5bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7f5bfc: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x7f5bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x7f5c00: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f5c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7f5c04: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x7f5c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7f5c08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7f5c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7f5c0c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7f5c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7f5c10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7f5c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7f5c14: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    ctx->pc = 0x7f5c14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7f5c18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f5c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f5c1c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7f5c1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5c20: 0x24735b90  addiu       $s3, $v1, 0x5B90
    ctx->pc = 0x7f5c20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 23440));
    // 0x7f5c24: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x7f5c24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x7f5c28: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x7f5c28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7f5c2c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7f5c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7f5c30: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x7f5c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x7f5c34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f5c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5c38: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x7f5c38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f5c3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7f5c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5c40: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7f5c40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5c44: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x7F5C44u;
    SET_GPR_U32(ctx, 31, 0x7F5C4Cu);
    ctx->pc = 0x7F5C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5C44u;
    // 0x7f5c48: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x7F5C44u, 0x7F5C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5C4Cu;
label_7f5c4c:
    // 0x7f5c4c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7f5c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f5c50: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x7F5C50u;
    {
        const bool branch_taken_0x7f5c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F5C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5C50u;
        // 0x7f5c54: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5c50) {
            ctx->pc = 0x7F5C90u;
            goto label_7f5c90;
        }
    }
    ctx->pc = 0x7F5C58u;
    // 0x7f5c58: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x7f5c58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f5c5c: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x7f5c5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x7f5c60: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F5C60u;
    {
        const bool branch_taken_0x7f5c60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F5C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5C60u;
        // 0x7f5c64: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5c60) {
            ctx->pc = 0x7F5C88u;
            goto label_7f5c88;
        }
    }
    ctx->pc = 0x7F5C68u;
    // 0x7f5c68: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x7f5c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7f5c6c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7f5c6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5c70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f5c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5c74: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x7F5C74u;
    SET_GPR_U32(ctx, 31, 0x7F5C7Cu);
    ctx->pc = 0x7F5C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5C74u;
    // 0x7f5c78: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x7F5C74u, 0x7F5C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5C7Cu;
label_7f5c7c:
    // 0x7f5c7c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7f5c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f5c80: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F5C80u;
    {
        const bool branch_taken_0x7f5c80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F5C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5C80u;
        // 0x7f5c84: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5c80) {
            ctx->pc = 0x7F5C90u;
            goto label_7f5c90;
        }
    }
    ctx->pc = 0x7F5C88u;
label_7f5c88:
    // 0x7f5c88: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x7F5C88u;
    {
        const bool branch_taken_0x7f5c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5C88u;
        // 0x7f5c8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5c88) {
            ctx->pc = 0x7F5DA4u;
            goto label_7f5da4;
        }
    }
    ctx->pc = 0x7F5C90u;
label_7f5c90:
    // 0x7f5c90: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7f5c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7f5c94: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7f5c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7f5c98: 0x102823  negu        $a1, $s0
    ctx->pc = 0x7f5c98u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x7f5c9c: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x7f5c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f5ca0: 0x97a30002  lhu         $v1, 0x2($sp)
    ctx->pc = 0x7f5ca0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x7f5ca4: 0x94e40000  lhu         $a0, 0x0($a3)
    ctx->pc = 0x7f5ca4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7f5ca8: 0x94e60002  lhu         $a2, 0x2($a3)
    ctx->pc = 0x7f5ca8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x7f5cac: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7f5cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7f5cb0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7f5cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7f5cb4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x7f5cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7f5cb8: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7f5cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7f5cbc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7f5cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7f5cc0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x7f5cc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7f5cc4: 0xc4102b  sltu        $v0, $a2, $a0
    ctx->pc = 0x7f5cc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7f5cc8: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x7F5CC8u;
    {
        const bool branch_taken_0x7f5cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F5CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5CC8u;
        // 0x7f5ccc: 0xa7a30002  sh          $v1, 0x2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5cc8) {
            ctx->pc = 0x7F5D9Cu;
            goto label_7f5d9c;
        }
    }
    ctx->pc = 0x7F5CD0u;
    // 0x7f5cd0: 0x14c4000a  bne         $a2, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x7F5CD0u;
    {
        const bool branch_taken_0x7f5cd0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        ctx->pc = 0x7F5CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5CD0u;
        // 0x7f5cd4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5cd0) {
            ctx->pc = 0x7F5CFCu;
            goto label_7f5cfc;
        }
    }
    ctx->pc = 0x7F5CD8u;
    // 0x7f5cd8: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x7f5cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x7f5cdc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7f5cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f5ce0: 0x8c730000  lw          $s3, 0x0($v1)
    ctx->pc = 0x7f5ce0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f5ce4: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x7f5ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    // 0x7f5ce8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x7f5ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f5cec: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7F5CECu;
    SET_GPR_U32(ctx, 31, 0x7F5CF4u);
    ctx->pc = 0x7F5CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5CECu;
    // 0x7f5cf0: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7F5CECu, 0x7F5CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5CF4u;
label_7f5cf4:
    // 0x7f5cf4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7F5CF4u;
    {
        const bool branch_taken_0x7f5cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5CF4u;
        // 0x7f5cf8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5cf4) {
            ctx->pc = 0x7F5DA4u;
            goto label_7f5da4;
        }
    }
    ctx->pc = 0x7F5CFCu;
label_7f5cfc:
    // 0x7f5cfc: 0xc1ed1a6  jal         func_7B4698
    ctx->pc = 0x7F5CFCu;
    SET_GPR_U32(ctx, 31, 0x7F5D04u);
    ctx->pc = 0x7F5D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5CFCu;
    // 0x7f5d00: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4698u, 0x7F5CFCu, 0x7F5D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5D04u;
label_7f5d04:
    // 0x7f5d04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f5d04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5d08: 0x12200024  beqz        $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x7F5D08u;
    {
        const bool branch_taken_0x7f5d08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5D08u;
        // 0x7f5d0c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5d08) {
            ctx->pc = 0x7F5D9Cu;
            goto label_7f5d9c;
        }
    }
    ctx->pc = 0x7F5D10u;
    // 0x7f5d10: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x7f5d10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7f5d14: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7f5d14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x7f5d18: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x7f5d18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5d1c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x7f5d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f5d20: 0xc1ececc  jal         func_7B3B30
    ctx->pc = 0x7F5D20u;
    SET_GPR_U32(ctx, 31, 0x7F5D28u);
    ctx->pc = 0x7F5D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5D20u;
    // 0x7f5d24: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B30u, 0x7F5D20u, 0x7F5D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5D28u;
label_7f5d28:
    // 0x7f5d28: 0x97a40002  lhu         $a0, 0x2($sp)
    ctx->pc = 0x7f5d28u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x7f5d2c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f5d2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f5d30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7f5d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7f5d34: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x7f5d34u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f5d38: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x7f5d38u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f5d3c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x7f5d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x7f5d40: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x7f5d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7f5d44: 0xa6230002  sh          $v1, 0x2($s1)
    ctx->pc = 0x7f5d44u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f5d48: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7F5D48u;
    SET_GPR_U32(ctx, 31, 0x7F5D50u);
    ctx->pc = 0x7F5D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5D48u;
    // 0x7f5d4c: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7F5D48u, 0x7F5D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5D50u;
label_7f5d50:
    // 0x7f5d50: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7f5d50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x7f5d54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f5d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5d58: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x7f5d58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x7f5d5c: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x7f5d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7f5d60: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7F5D60u;
    SET_GPR_U32(ctx, 31, 0x7F5D68u);
    ctx->pc = 0x7F5D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5D60u;
    // 0x7f5d64: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7F5D60u, 0x7F5D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5D68u;
label_7f5d68:
    // 0x7f5d68: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7f5d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f5d6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f5d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5d70: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x7f5d70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x7f5d74: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7f5d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f5d78: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x7f5d78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x7f5d7c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x7f5d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f5d80: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7F5D80u;
    SET_GPR_U32(ctx, 31, 0x7F5D88u);
    ctx->pc = 0x7F5D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5D80u;
    // 0x7f5d84: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7F5D80u, 0x7F5D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5D88u;
label_7f5d88:
    // 0x7f5d88: 0x97a30002  lhu         $v1, 0x2($sp)
    ctx->pc = 0x7f5d88u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x7f5d8c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x7f5d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7f5d90: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7f5d90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7f5d94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F5D94u;
    {
        const bool branch_taken_0x7f5d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5D94u;
        // 0x7f5d98: 0xa6030002  sh          $v1, 0x2($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5d94) {
            ctx->pc = 0x7F5DA0u;
            goto label_7f5da0;
        }
    }
    ctx->pc = 0x7F5D9Cu;
label_7f5d9c:
    // 0x7f5d9c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7f5d9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f5da0:
    // 0x7f5da0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7f5da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7f5da4:
    // 0x7f5da4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f5da4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f5da8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f5da8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f5dac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7f5dacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f5db0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7f5db0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f5db4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f5db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f5db8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5DB8u;
        // 0x7f5dbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5DC0u;
}
