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

// Function: sub_00808DF8
// Address: 0x808df8 - 0x809050
void sub_00808DF8_0x808df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00808DF8_0x808df8");
#endif

    switch (ctx->pc) {
        case 0x808e68u: goto label_808e68;
        case 0x808e88u: goto label_808e88;
        case 0x808f50u: goto label_808f50;
        case 0x808f74u: goto label_808f74;
        case 0x808fa4u: goto label_808fa4;
        case 0x808fc0u: goto label_808fc0;
        case 0x808fe4u: goto label_808fe4;
        case 0x809014u: goto label_809014;
        default: break;
    }

    ctx->pc = 0x808df8u;

label_808df8:
    // 0x808df8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x808df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x808dfc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x808dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x808e00: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x808e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x808e04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x808e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808e08: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x808e08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808e0c: 0x262200f8  addiu       $v0, $s1, 0xF8
    ctx->pc = 0x808e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    // 0x808e10: 0x151840  sll         $v1, $s5, 1
    ctx->pc = 0x808e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x808e14: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x808e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x808e18: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x808e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x808e1c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x808e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x808e20: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x808e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x808e24: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x808e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x808e28: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x808e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x808e2c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x808e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x808e30: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x808e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x808e34: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x808e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x808e38: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x808e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x808e3c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x808e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x808e40: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x808e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x808e44: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x808e44u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x808e48: 0x1062006b  beq         $v1, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x808E48u;
    {
        const bool branch_taken_0x808e48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x808E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808E48u;
        // 0x808e4c: 0x26220058  addiu       $v0, $s1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808e48) {
            ctx->pc = 0x808FF8u;
            goto label_808ff8;
        }
    }
    ctx->pc = 0x808E50u;
    // 0x808e50: 0x15a080  sll         $s4, $s5, 2
    ctx->pc = 0x808e50u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x808e54: 0x26230030  addiu       $v1, $s1, 0x30
    ctx->pc = 0x808e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x808e58: 0x54f021  addu        $fp, $v0, $s4
    ctx->pc = 0x808e58u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x808e5c: 0x74b021  addu        $s6, $v1, $s4
    ctx->pc = 0x808e5cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x808e60: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x808e60u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808e64: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x808e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_808e68:
    // 0x808e68: 0x154840  sll         $t1, $s5, 1
    ctx->pc = 0x808e68u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x808e6c: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x808E6Cu;
    {
        const bool branch_taken_0x808e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x808E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808E6Cu;
        // 0x808e70: 0x263300f8  addiu       $s3, $s1, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808e6c) {
            ctx->pc = 0x808F18u;
            goto label_808f18;
        }
    }
    ctx->pc = 0x808E74u;
    // 0x808e74: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x808e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x808e78: 0x2693821  addu        $a3, $s3, $t1
    ctx->pc = 0x808e78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 9)));
    // 0x808e7c: 0x544021  addu        $t0, $v0, $s4
    ctx->pc = 0x808e7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x808e80: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x808e80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808e84: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x808e84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_808e88:
    // 0x808e88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x808e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x808e8c: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x808e8cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x808e90: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x808e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x808e94: 0x8d060000  lw          $a2, 0x0($t0)
    ctx->pc = 0x808e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x808e98: 0x94c30044  lhu         $v1, 0x44($a2)
    ctx->pc = 0x808e98u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x808e9c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x808e9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x808ea0: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x808EA0u;
    {
        const bool branch_taken_0x808ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x808EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808EA0u;
        // 0x808ea4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808ea0) {
            ctx->pc = 0x808FFCu;
            goto label_808ffc;
        }
    }
    ctx->pc = 0x808EA8u;
    // 0x808ea8: 0x94e50000  lhu         $a1, 0x0($a3)
    ctx->pc = 0x808ea8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x808eac: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x808eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x808eb0: 0x8cc40024  lw          $a0, 0x24($a2)
    ctx->pc = 0x808eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x808eb4: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x808eb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x808eb8: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x808eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x808ebc: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x808ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x808ec0: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x808ec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x808ec4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x808ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x808ec8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x808ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x808ecc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x808eccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x808ed0: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x808ed0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x808ed4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x808ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x808ed8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x808ED8u;
    {
        const bool branch_taken_0x808ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x808EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808ED8u;
        // 0x808edc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808ed8) {
            ctx->pc = 0x808EE4u;
            goto label_808ee4;
        }
    }
    ctx->pc = 0x808EE0u;
    // 0x808ee0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x808ee0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_808ee4:
    // 0x808ee4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x808ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x808ee8: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x808EE8u;
    {
        const bool branch_taken_0x808ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x808ee8) {
            ctx->pc = 0x808EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x808EE8u;
            // 0x808eec: 0x94e20000  lhu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x808E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_808e88;
        }
    }
    ctx->pc = 0x808EF0u;
    // 0x808ef0: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x808ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x808ef4: 0x2692021  addu        $a0, $s3, $t1
    ctx->pc = 0x808ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 9)));
    // 0x808ef8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x808ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x808efc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x808efcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x808f00: 0x94a30044  lhu         $v1, 0x44($a1)
    ctx->pc = 0x808f00u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x808f04: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x808f04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x808f08: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x808F08u;
    {
        const bool branch_taken_0x808f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x808F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808F08u;
        // 0x808f0c: 0x26220080  addiu       $v0, $s1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808f08) {
            ctx->pc = 0x808FF8u;
            goto label_808ff8;
        }
    }
    ctx->pc = 0x808F10u;
    // 0x808f10: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x808F10u;
    {
        const bool branch_taken_0x808f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808F10u;
        // 0x808f14: 0x548021  addu        $s0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808f10) {
            ctx->pc = 0x808F5Cu;
            goto label_808f5c;
        }
    }
    ctx->pc = 0x808F18u;
label_808f18:
    // 0x808f18: 0x262200a8  addiu       $v0, $s1, 0xA8
    ctx->pc = 0x808f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 168));
    // 0x808f1c: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x808f1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x808f20: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x808f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x808f24: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x808F24u;
    {
        const bool branch_taken_0x808f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x808f24) {
            ctx->pc = 0x808F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x808F24u;
            // 0x808f28: 0x94420010  lhu         $v0, 0x10($v0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x808F38u;
            goto label_808f38;
        }
    }
    ctx->pc = 0x808F2Cu;
    // 0x808f2c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x808f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x808f30: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x808F30u;
    {
        const bool branch_taken_0x808f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808F30u;
        // 0x808f34: 0xa6e20000  sh          $v0, 0x0($s7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808f30) {
            ctx->pc = 0x808FF8u;
            goto label_808ff8;
        }
    }
    ctx->pc = 0x808F38u;
label_808f38:
    // 0x808f38: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x808f38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x808f3c: 0xa6e20000  sh          $v0, 0x0($s7)
    ctx->pc = 0x808f3cu;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x808f40: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x808f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x808f44: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x808f44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x808f48: 0xc200d4c  jal         func_803530
    ctx->pc = 0x808F48u;
    SET_GPR_U32(ctx, 31, 0x808F50u);
    ctx->pc = 0x808F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808F48u;
    // 0x808f4c: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x808F48u, 0x808F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808F50u;
label_808f50:
    // 0x808f50: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x808f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x808f54: 0x26220080  addiu       $v0, $s1, 0x80
    ctx->pc = 0x808f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x808f58: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x808f58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_808f5c:
    // 0x808f5c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x808f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x808f60: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x808F60u;
    {
        const bool branch_taken_0x808f60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x808F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808F60u;
        // 0x808f64: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808f60) {
            ctx->pc = 0x808FACu;
            goto label_808fac;
        }
    }
    ctx->pc = 0x808F68u;
    // 0x808f68: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x808f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808f6c: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x808F6Cu;
    SET_GPR_U32(ctx, 31, 0x808F74u);
    ctx->pc = 0x808F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808F6Cu;
    // 0x808f70: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x808F6Cu, 0x808F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808F74u;
label_808f74:
    // 0x808f74: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x808f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x808f78: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x808F78u;
    {
        const bool branch_taken_0x808f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x808f78) {
            ctx->pc = 0x808F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x808F78u;
            // 0x808f7c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x808F8Cu;
            goto label_808f8c;
        }
    }
    ctx->pc = 0x808F80u;
    // 0x808f80: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x808f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x808f84: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x808F84u;
    {
        const bool branch_taken_0x808f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808F84u;
        // 0x808f88: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808f84) {
            ctx->pc = 0x808FF8u;
            goto label_808ff8;
        }
    }
    ctx->pc = 0x808F8Cu;
label_808f8c:
    // 0x808f8c: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x808f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x808f90: 0x1044000b  beq         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x808F90u;
    {
        const bool branch_taken_0x808f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x808F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808F90u;
        // 0x808f94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808f90) {
            ctx->pc = 0x808FC0u;
            goto label_808fc0;
        }
    }
    ctx->pc = 0x808F98u;
    // 0x808f98: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x808f98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808f9c: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x808F9Cu;
    SET_GPR_U32(ctx, 31, 0x808FA4u);
    ctx->pc = 0x808FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808F9Cu;
    // 0x808fa0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x808F9Cu, 0x808FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808FA4u;
label_808fa4:
    // 0x808fa4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x808FA4u;
    {
        const bool branch_taken_0x808fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808FA4u;
        // 0x808fa8: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808fa4) {
            ctx->pc = 0x808FC4u;
            goto label_808fc4;
        }
    }
    ctx->pc = 0x808FACu;
label_808fac:
    // 0x808fac: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x808facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x808fb0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x808fb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808fb4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x808fb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808fb8: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x808FB8u;
    SET_GPR_U32(ctx, 31, 0x808FC0u);
    ctx->pc = 0x808FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808FB8u;
    // 0x808fbc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x808FB8u, 0x808FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808FC0u;
label_808fc0:
    // 0x808fc0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x808fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_808fc4:
    // 0x808fc4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x808FC4u;
    {
        const bool branch_taken_0x808fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x808FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808FC4u;
        // 0x808fc8: 0x26a50001  addiu       $a1, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808fc4) {
            ctx->pc = 0x808FE8u;
            goto label_808fe8;
        }
    }
    ctx->pc = 0x808FCCu;
    // 0x808fcc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x808fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x808fd0: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x808fd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x808fd4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x808FD4u;
    {
        const bool branch_taken_0x808fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x808fd4) {
            ctx->pc = 0x808FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x808FD4u;
            // 0x808fd8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x808FE8u;
            goto label_808fe8;
        }
    }
    ctx->pc = 0x808FDCu;
    // 0x808fdc: 0xc20227c  jal         func_8089F0
    ctx->pc = 0x808FDCu;
    SET_GPR_U32(ctx, 31, 0x808FE4u);
    ctx->pc = 0x808FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808FDCu;
    // 0x808fe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8089F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8089F0u, 0x808FDCu, 0x808FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808FE4u;
label_808fe4:
    // 0x808fe4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x808fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_808fe8:
    // 0x808fe8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x808fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x808fec: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x808fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x808ff0: 0x5062ff9d  beql        $v1, $v0, . + 4 + (-0x63 << 2)
    ctx->pc = 0x808FF0u;
    {
        const bool branch_taken_0x808ff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x808ff0) {
            ctx->pc = 0x808FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x808FF0u;
            // 0x808ff4: 0x8fc20000  lw          $v0, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x808E68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_808e68;
        }
    }
    ctx->pc = 0x808FF8u;
label_808ff8:
    // 0x808ff8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x808ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_808ffc:
    // 0x808ffc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x808FFCu;
    {
        const bool branch_taken_0x808ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x809000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808FFCu;
        // 0x809000: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808ffc) {
            ctx->pc = 0x80901Cu;
            goto label_80901c;
        }
    }
    ctx->pc = 0x809004u;
    // 0x809004: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x809004u;
    {
        const bool branch_taken_0x809004 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x809008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809004u;
        // 0x809008: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809004) {
            ctx->pc = 0x80901Cu;
            goto label_80901c;
        }
    }
    ctx->pc = 0x80900Cu;
    // 0x80900c: 0xc20237e  jal         func_808DF8
    ctx->pc = 0x80900Cu;
    SET_GPR_U32(ctx, 31, 0x809014u);
    ctx->pc = 0x809010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80900Cu;
    // 0x809010: 0x26a5ffff  addiu       $a1, $s5, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808DF8u;
    goto label_808df8;
    ctx->pc = 0x809014u;
label_809014:
    // 0x809014: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x809014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x809018: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x809018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80901c:
    // 0x80901c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x80901cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x809020: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x809020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x809024: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x809024u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x809028: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x809028u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x80902c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x80902cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x809030: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x809030u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x809034: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x809034u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x809038: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x809038u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x80903c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x80903cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x809040: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x809040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x809044: 0x3e00008  jr          $ra
    ctx->pc = 0x809044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x809048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809044u;
        // 0x809048: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x809044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80904Cu;
    // 0x80904c: 0x0  nop
    ctx->pc = 0x80904cu;
    // NOP
}
