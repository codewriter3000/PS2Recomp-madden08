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

// Function: FUN_00816c08
// Address: 0x816c08 - 0x816f08
void FUN_00816c08_0x816c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00816c08_0x816c08");
#endif

    switch (ctx->pc) {
        case 0x816cacu: goto label_816cac;
        case 0x816cd0u: goto label_816cd0;
        case 0x816d1cu: goto label_816d1c;
        case 0x816d38u: goto label_816d38;
        case 0x816d48u: goto label_816d48;
        case 0x816d88u: goto label_816d88;
        case 0x816db0u: goto label_816db0;
        case 0x816df4u: goto label_816df4;
        case 0x816e10u: goto label_816e10;
        case 0x816e20u: goto label_816e20;
        case 0x816e40u: goto label_816e40;
        case 0x816e58u: goto label_816e58;
        case 0x816e6cu: goto label_816e6c;
        case 0x816e90u: goto label_816e90;
        case 0x816ea4u: goto label_816ea4;
        case 0x816ec4u: goto label_816ec4;
        case 0x816ed8u: goto label_816ed8;
        default: break;
    }

    ctx->pc = 0x816c08u;

    // 0x816c08: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x816c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x816c0c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x816c0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x816c10: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x816c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x816c14: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x816c14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x816c18: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x816c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x816c1c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x816c1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816c20: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x816c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x816c24: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x816c24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816c28: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x816c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x816c2c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x816c2cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816c30: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x816c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x816c34: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x816c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x816c38: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x816c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x816c3c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x816c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x816c40: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x816c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x816c44: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x816c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x816c48: 0x8ef4002c  lw          $s4, 0x2C($s7)
    ctx->pc = 0x816c48u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 44)));
    // 0x816c4c: 0x8ee20028  lw          $v0, 0x28($s7)
    ctx->pc = 0x816c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    // 0x816c50: 0x8ef50030  lw          $s5, 0x30($s7)
    ctx->pc = 0x816c50u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 48)));
    // 0x816c54: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x816c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x816c58: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x816c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x816c5c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x816c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x816c60: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x816c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x816c64: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x816c64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x816c68: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x816c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x816c6c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x816c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x816c70: 0x8ee20028  lw          $v0, 0x28($s7)
    ctx->pc = 0x816c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    // 0x816c74: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x816c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x816c78: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x816c78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x816c7c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x816c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x816c80: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x816c80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x816c84: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x816c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x816c88: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x816C88u;
    {
        const bool branch_taken_0x816c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816C88u;
        // 0x816c8c: 0x100f02d  daddu       $fp, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816c88) {
            ctx->pc = 0x816CB4u;
            goto label_816cb4;
        }
    }
    ctx->pc = 0x816C90u;
    // 0x816c90: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x816c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x816c94: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x816c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x816c98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x816c98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x816c9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x816c9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816ca0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x816ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x816ca4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x816CA4u;
    SET_GPR_U32(ctx, 31, 0x816CACu);
    ctx->pc = 0x816CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816CA4u;
    // 0x816ca8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x816CA4u, 0x816CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816CACu;
label_816cac:
    // 0x816cac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x816CACu;
    {
        const bool branch_taken_0x816cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x816CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816CACu;
        // 0x816cb0: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816cac) {
            ctx->pc = 0x816CB8u;
            goto label_816cb8;
        }
    }
    ctx->pc = 0x816CB4u;
label_816cb4:
    // 0x816cb4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x816cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_816cb8:
    // 0x816cb8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x816cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x816cbc: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x816CBCu;
    {
        const bool branch_taken_0x816cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816CBCu;
        // 0x816cc0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816cbc) {
            ctx->pc = 0x816D58u;
            goto label_816d58;
        }
    }
    ctx->pc = 0x816CC4u;
    // 0x816cc4: 0x26930004  addiu       $s3, $s4, 0x4
    ctx->pc = 0x816cc4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x816cc8: 0x8e680000  lw          $t0, 0x0($s3)
    ctx->pc = 0x816cc8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x816ccc: 0x0  nop
    ctx->pc = 0x816cccu;
    // NOP
label_816cd0:
    // 0x816cd0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x816cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x816cd4: 0x24461da0  addiu       $a2, $v0, 0x1DA0
    ctx->pc = 0x816cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7584));
    // 0x816cd8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x816cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816cdc: 0x95020000  lhu         $v0, 0x0($t0)
    ctx->pc = 0x816cdcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x816ce0: 0x25090010  addiu       $t1, $t0, 0x10
    ctx->pc = 0x816ce0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x816ce4: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x816ce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816ce8: 0x32c4ffff  andi        $a0, $s6, 0xFFFF
    ctx->pc = 0x816ce8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x816cec: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x816cecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x816cf0: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x816cf0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x816cf4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x816cf4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x816cf8: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x816cf8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x816cfc: 0x95020004  lhu         $v0, 0x4($t0)
    ctx->pc = 0x816cfcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x816d00: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x816d00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x816d04: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x816d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x816d08: 0xafa9000c  sw          $t1, 0xC($sp)
    ctx->pc = 0x816d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 9));
    // 0x816d0c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x816d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x816d10: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x816d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x816d14: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x816D14u;
    SET_GPR_U32(ctx, 31, 0x816D1Cu);
    ctx->pc = 0x816D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816D14u;
    // 0x816d18: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x816D14u, 0x816D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816D1Cu;
label_816d1c:
    // 0x816d1c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x816d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x816d20: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x816d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x816d24: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x816d24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x816d28: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x816d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x816d2c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x816d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x816d30: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x816D30u;
    SET_GPR_U32(ctx, 31, 0x816D38u);
    ctx->pc = 0x816D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816D30u;
    // 0x816d34: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x816D30u, 0x816D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816D38u;
label_816d38:
    // 0x816d38: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x816d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x816d3c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x816d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x816d40: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x816D40u;
    SET_GPR_U32(ctx, 31, 0x816D48u);
    ctx->pc = 0x816D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816D40u;
    // 0x816d44: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x816D40u, 0x816D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816D48u;
label_816d48:
    // 0x816d48: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x816d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x816d4c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x816d4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x816d50: 0x5440ffdf  bnel        $v0, $zero, . + 4 + (-0x21 << 2)
    ctx->pc = 0x816D50u;
    {
        const bool branch_taken_0x816d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x816d50) {
            ctx->pc = 0x816D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x816D50u;
            // 0x816d54: 0x8e680000  lw          $t0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x816CD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_816cd0;
        }
    }
    ctx->pc = 0x816D58u;
label_816d58:
    // 0x816d58: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x816d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x816d5c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x816d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x816d60: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x816d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x816d64: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x816D64u;
    {
        const bool branch_taken_0x816d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816D64u;
        // 0x816d68: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816d64) {
            ctx->pc = 0x816D90u;
            goto label_816d90;
        }
    }
    ctx->pc = 0x816D6Cu;
    // 0x816d6c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x816d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x816d70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x816d70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816d74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x816d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x816d78: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x816d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x816d7c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x816d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x816d80: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x816D80u;
    SET_GPR_U32(ctx, 31, 0x816D88u);
    ctx->pc = 0x816D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816D80u;
    // 0x816d84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x816D80u, 0x816D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816D88u;
label_816d88:
    // 0x816d88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x816D88u;
    {
        const bool branch_taken_0x816d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x816D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816D88u;
        // 0x816d8c: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816d88) {
            ctx->pc = 0x816D94u;
            goto label_816d94;
        }
    }
    ctx->pc = 0x816D90u;
label_816d90:
    // 0x816d90: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x816d90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_816d94:
    // 0x816d94: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x816d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x816d98: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x816D98u;
    {
        const bool branch_taken_0x816d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816D98u;
        // 0x816d9c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816d98) {
            ctx->pc = 0x816E30u;
            goto label_816e30;
        }
    }
    ctx->pc = 0x816DA0u;
    // 0x816da0: 0x3c140090  lui         $s4, 0x90
    ctx->pc = 0x816da0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)144 << 16));
    // 0x816da4: 0x26b30004  addiu       $s3, $s5, 0x4
    ctx->pc = 0x816da4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x816da8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x816da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x816dac: 0x0  nop
    ctx->pc = 0x816dacu;
    // NOP
label_816db0:
    // 0x816db0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x816db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816db4: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x816db4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x816db8: 0x26861da0  addiu       $a2, $s4, 0x1DA0
    ctx->pc = 0x816db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 7584));
    // 0x816dbc: 0xa7a00002  sh          $zero, 0x2($sp)
    ctx->pc = 0x816dbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x816dc0: 0x24680010  addiu       $t0, $v1, 0x10
    ctx->pc = 0x816dc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x816dc4: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x816dc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816dc8: 0x32c4ffff  andi        $a0, $s6, 0xFFFF
    ctx->pc = 0x816dc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x816dcc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x816dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x816dd0: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x816dd0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x816dd4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x816dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x816dd8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x816dd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x816ddc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x816ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x816de0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x816de0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x816de4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x816de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x816de8: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x816de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x816dec: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x816DECu;
    SET_GPR_U32(ctx, 31, 0x816DF4u);
    ctx->pc = 0x816DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816DECu;
    // 0x816df0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x816DECu, 0x816DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816DF4u;
label_816df4:
    // 0x816df4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x816df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x816df8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x816df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x816dfc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x816dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x816e00: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x816e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x816e04: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x816e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x816e08: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x816E08u;
    SET_GPR_U32(ctx, 31, 0x816E10u);
    ctx->pc = 0x816E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816E08u;
    // 0x816e0c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x816E08u, 0x816E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816E10u;
label_816e10:
    // 0x816e10: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x816e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x816e14: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x816e14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x816e18: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x816E18u;
    SET_GPR_U32(ctx, 31, 0x816E20u);
    ctx->pc = 0x816E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816E18u;
    // 0x816e1c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x816E18u, 0x816E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816E20u;
label_816e20:
    // 0x816e20: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x816e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x816e24: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x816e24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x816e28: 0x5440ffe1  bnel        $v0, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x816E28u;
    {
        const bool branch_taken_0x816e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x816e28) {
            ctx->pc = 0x816E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x816E28u;
            // 0x816e2c: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x816DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_816db0;
        }
    }
    ctx->pc = 0x816E30u;
label_816e30:
    // 0x816e30: 0x52c00004  beql        $s6, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x816E30u;
    {
        const bool branch_taken_0x816e30 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x816e30) {
            ctx->pc = 0x816E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x816E30u;
            // 0x816e34: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x816E44u;
            goto label_816e44;
        }
    }
    ctx->pc = 0x816E38u;
    // 0x816e38: 0xc2063ba  jal         func_818EE8
    ctx->pc = 0x816E38u;
    SET_GPR_U32(ctx, 31, 0x816E40u);
    ctx->pc = 0x816E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816E38u;
    // 0x816e3c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818EE8u, 0x816E38u, 0x816E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816E40u;
label_816e40:
    // 0x816e40: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x816e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_816e44:
    // 0x816e44: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x816E44u;
    {
        const bool branch_taken_0x816e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816E44u;
        // 0x816e48: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816e44) {
            ctx->pc = 0x816E78u;
            goto label_816e78;
        }
    }
    ctx->pc = 0x816E4Cu;
    // 0x816e4c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x816e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x816e50: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x816E50u;
    SET_GPR_U32(ctx, 31, 0x816E58u);
    ctx->pc = 0x816E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816E50u;
    // 0x816e54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x816E50u, 0x816E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816E58u;
label_816e58:
    // 0x816e58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x816e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816e5c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x816e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x816e60: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x816e60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x816e64: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x816E64u;
    SET_GPR_U32(ctx, 31, 0x816E6Cu);
    ctx->pc = 0x816E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816E64u;
    // 0x816e68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x816E64u, 0x816E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816E6Cu;
label_816e6c:
    // 0x816e6c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x816e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x816e70: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x816e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x816e74: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x816e74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_816e78:
    // 0x816e78: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x816e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x816e7c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x816E7Cu;
    {
        const bool branch_taken_0x816e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816E7Cu;
        // 0x816e80: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816e7c) {
            ctx->pc = 0x816EB0u;
            goto label_816eb0;
        }
    }
    ctx->pc = 0x816E84u;
    // 0x816e84: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x816e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x816e88: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x816E88u;
    SET_GPR_U32(ctx, 31, 0x816E90u);
    ctx->pc = 0x816E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816E88u;
    // 0x816e8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x816E88u, 0x816E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816E90u;
label_816e90:
    // 0x816e90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x816e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816e94: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x816e94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x816e98: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x816e98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x816e9c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x816E9Cu;
    SET_GPR_U32(ctx, 31, 0x816EA4u);
    ctx->pc = 0x816EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816E9Cu;
    // 0x816ea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x816E9Cu, 0x816EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816EA4u;
label_816ea4:
    // 0x816ea4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x816ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x816ea8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x816ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x816eac: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x816eacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
label_816eb0:
    // 0x816eb0: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x816eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x816eb4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x816EB4u;
    {
        const bool branch_taken_0x816eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816EB4u;
        // 0x816eb8: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816eb4) {
            ctx->pc = 0x816EC8u;
            goto label_816ec8;
        }
    }
    ctx->pc = 0x816EBCu;
    // 0x816ebc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x816EBCu;
    SET_GPR_U32(ctx, 31, 0x816EC4u);
    ctx->pc = 0x816EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816EBCu;
    // 0x816ec0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x816EBCu, 0x816EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816EC4u;
label_816ec4:
    // 0x816ec4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x816ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_816ec8:
    // 0x816ec8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x816EC8u;
    {
        const bool branch_taken_0x816ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x816ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816EC8u;
        // 0x816ecc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816ec8) {
            ctx->pc = 0x816EDCu;
            goto label_816edc;
        }
    }
    ctx->pc = 0x816ED0u;
    // 0x816ed0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x816ED0u;
    SET_GPR_U32(ctx, 31, 0x816ED8u);
    ctx->pc = 0x816ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816ED0u;
    // 0x816ed4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x816ED0u, 0x816ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816ED8u;
label_816ed8:
    // 0x816ed8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x816ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_816edc:
    // 0x816edc: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x816edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x816ee0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x816ee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x816ee4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x816ee4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x816ee8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x816ee8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x816eec: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x816eecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x816ef0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x816ef0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x816ef4: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x816ef4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x816ef8: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x816ef8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x816efc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x816efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x816f00: 0x3e00008  jr          $ra
    ctx->pc = 0x816F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x816F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816F00u;
        // 0x816f04: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x816F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816F08u;
}
