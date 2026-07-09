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

// Function: sub_00783C60
// Address: 0x783c60 - 0x783d70
void sub_00783C60_0x783c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00783C60_0x783c60");
#endif

    ctx->pc = 0x783c60u;

    // 0x783c60: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x783c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x783c64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x783c64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783c68: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x783c68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x783c6c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x783c6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x783c70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x783C70u;
    {
        const bool branch_taken_0x783c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783C70u;
        // 0x783c74: 0x8c85000c  lw          $a1, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783c70) {
            ctx->pc = 0x783C88u;
            goto label_783c88;
        }
    }
    ctx->pc = 0x783C78u;
    // 0x783c78: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x783c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x783c7c: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x783c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x783c80: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x783C80u;
    {
        const bool branch_taken_0x783c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783C80u;
        // 0x783c84: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783c80) {
            ctx->pc = 0x783D1Cu;
            goto label_783d1c;
        }
    }
    ctx->pc = 0x783C88u;
label_783c88:
    // 0x783c88: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x783c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x783c8c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x783C8Cu;
    {
        const bool branch_taken_0x783c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783C8Cu;
        // 0x783c90: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783c8c) {
            ctx->pc = 0x783CE0u;
            goto label_783ce0;
        }
    }
    ctx->pc = 0x783C94u;
    // 0x783c94: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x783C94u;
    {
        const bool branch_taken_0x783c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x783c94) {
            ctx->pc = 0x783CA4u;
            goto label_783ca4;
        }
    }
    ctx->pc = 0x783C9Cu;
    // 0x783c9c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x783C9Cu;
    {
        const bool branch_taken_0x783c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783C9Cu;
        // 0x783ca0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783c9c) {
            ctx->pc = 0x783D1Cu;
            goto label_783d1c;
        }
    }
    ctx->pc = 0x783CA4u;
label_783ca4:
    // 0x783ca4: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x783CA4u;
    {
        const bool branch_taken_0x783ca4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x783CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783CA4u;
        // 0x783ca8: 0x3c03ff80  lui         $v1, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783ca4) {
            ctx->pc = 0x783D20u;
            goto label_783d20;
        }
    }
    ctx->pc = 0x783CACu;
    // 0x783cac: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x783cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x783cb0: 0x2862ff82  slti        $v0, $v1, -0x7E
    ctx->pc = 0x783cb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967170) ? 1 : 0);
    // 0x783cb4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x783CB4u;
    {
        const bool branch_taken_0x783cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783CB4u;
        // 0x783cb8: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783cb4) {
            ctx->pc = 0x783CD4u;
            goto label_783cd4;
        }
    }
    ctx->pc = 0x783CBCu;
    // 0x783cbc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x783cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x783cc0: 0x2843001a  slti        $v1, $v0, 0x1A
    ctx->pc = 0x783cc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x783cc4: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x783CC4u;
    {
        const bool branch_taken_0x783cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x783CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783CC4u;
        // 0x783cc8: 0x452806  srlv        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783cc4) {
            ctx->pc = 0x783D18u;
            goto label_783d18;
        }
    }
    ctx->pc = 0x783CCCu;
    // 0x783ccc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x783CCCu;
    {
        const bool branch_taken_0x783ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783CCCu;
        // 0x783cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783ccc) {
            ctx->pc = 0x783D18u;
            goto label_783d18;
        }
    }
    ctx->pc = 0x783CD4u;
label_783cd4:
    // 0x783cd4: 0x28620080  slti        $v0, $v1, 0x80
    ctx->pc = 0x783cd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x783cd8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x783CD8u;
    {
        const bool branch_taken_0x783cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783CD8u;
        // 0x783cdc: 0x2467007f  addiu       $a3, $v1, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783cd8) {
            ctx->pc = 0x783CECu;
            goto label_783cec;
        }
    }
    ctx->pc = 0x783CE0u;
label_783ce0:
    // 0x783ce0: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x783ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x783ce4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x783CE4u;
    {
        const bool branch_taken_0x783ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783CE4u;
        // 0x783ce8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783ce4) {
            ctx->pc = 0x783D1Cu;
            goto label_783d1c;
        }
    }
    ctx->pc = 0x783CECu;
label_783cec:
    // 0x783cec: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x783cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x783cf0: 0x30a3007f  andi        $v1, $a1, 0x7F
    ctx->pc = 0x783cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x783cf4: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x783CF4u;
    {
        const bool branch_taken_0x783cf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x783cf4) {
            ctx->pc = 0x783CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x783CF4u;
            // 0x783cf8: 0x24a5003f  addiu       $a1, $a1, 0x3F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
            ctx->in_delay_slot = false;
            ctx->pc = 0x783D08u;
            goto label_783d08;
        }
    }
    ctx->pc = 0x783CFCu;
    // 0x783cfc: 0x30a30080  andi        $v1, $a1, 0x80
    ctx->pc = 0x783cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x783d00: 0x24a20040  addiu       $v0, $a1, 0x40
    ctx->pc = 0x783d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x783d04: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x783d04u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_783d08:
    // 0x783d08: 0x4a30004  bgezl       $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x783D08u;
    {
        const bool branch_taken_0x783d08 = (GPR_S32(ctx, 5) >= 0);
        if (branch_taken_0x783d08) {
            ctx->pc = 0x783D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x783D08u;
            // 0x783d0c: 0x529c2  srl         $a1, $a1, 7 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x783D1Cu;
            goto label_783d1c;
        }
    }
    ctx->pc = 0x783D10u;
    // 0x783d10: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x783d10u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x783d14: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x783d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_783d18:
    // 0x783d18: 0x529c2  srl         $a1, $a1, 7
    ctx->pc = 0x783d18u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
label_783d1c:
    // 0x783d1c: 0x3c03ff80  lui         $v1, 0xFF80
    ctx->pc = 0x783d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
label_783d20:
    // 0x783d20: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x783d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x783d24: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x783d24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x783d28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x783d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x783d2c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x783d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x783d30: 0x3c03807f  lui         $v1, 0x807F
    ctx->pc = 0x783d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32895 << 16));
    // 0x783d34: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x783d34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x783d38: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x783d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x783d3c: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x783d3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x783d40: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x783d40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x783d44: 0x425c0  sll         $a0, $a0, 23
    ctx->pc = 0x783d44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 23));
    // 0x783d48: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x783d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x783d4c: 0xc43025  or          $a2, $a2, $a0
    ctx->pc = 0x783d4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x783d50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x783d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x783d54: 0x81fc0  sll         $v1, $t0, 31
    ctx->pc = 0x783d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 31));
    // 0x783d58: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x783d58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x783d5c: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x783d5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x783d60: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x783d60u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x783d64: 0x3e00008  jr          $ra
    ctx->pc = 0x783D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783D6Cu;
    // 0x783d6c: 0x0  nop
    ctx->pc = 0x783d6cu;
    // NOP
}
