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

// Function: sub_00580C30
// Address: 0x580c30 - 0x580df8
void sub_00580C30_0x580c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00580C30_0x580c30");
#endif

    switch (ctx->pc) {
        case 0x580ce8u: goto label_580ce8;
        case 0x580d48u: goto label_580d48;
        case 0x580dbcu: goto label_580dbc;
        case 0x580dd0u: goto label_580dd0;
        default: break;
    }

    ctx->pc = 0x580c30u;

    // 0x580c30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x580c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x580c34: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x580c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x580c38: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x580c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x580c3c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x580c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x580c40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x580c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580c44: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x580c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x580c48: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x580c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x580c4c: 0x24520980  addiu       $s2, $v0, 0x980
    ctx->pc = 0x580c4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 2432));
    // 0x580c50: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x580c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x580c54: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x580c54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580c58: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x580c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x580c5c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x580c5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580c60: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x580c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x580c64: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x580c64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x580c68: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x580c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x580c6c: 0x94830096  lhu         $v1, 0x96($a0)
    ctx->pc = 0x580c6cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 150)));
    // 0x580c70: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x580c70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x580c74: 0x94820098  lhu         $v0, 0x98($a0)
    ctx->pc = 0x580c74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x580c78: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x580c78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x580c7c: 0x9483009a  lhu         $v1, 0x9A($a0)
    ctx->pc = 0x580c7cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 154)));
    // 0x580c80: 0xa7a30004  sh          $v1, 0x4($sp)
    ctx->pc = 0x580c80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x580c84: 0x94820072  lhu         $v0, 0x72($a0)
    ctx->pc = 0x580c84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 114)));
    // 0x580c88: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x580c88u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x580c8c: 0x94830074  lhu         $v1, 0x74($a0)
    ctx->pc = 0x580c8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x580c90: 0xa7a30012  sh          $v1, 0x12($sp)
    ctx->pc = 0x580c90u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x580c94: 0x94820076  lhu         $v0, 0x76($a0)
    ctx->pc = 0x580c94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 118)));
    // 0x580c98: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x580c98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x580c9c: 0x948300ae  lhu         $v1, 0xAE($a0)
    ctx->pc = 0x580c9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 174)));
    // 0x580ca0: 0xa4830096  sh          $v1, 0x96($a0)
    ctx->pc = 0x580ca0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 150), (uint16_t)GPR_U32(ctx, 3));
    // 0x580ca4: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x580ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x580ca8: 0x94a200b0  lhu         $v0, 0xB0($a1)
    ctx->pc = 0x580ca8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 176)));
    // 0x580cac: 0xa4a20098  sh          $v0, 0x98($a1)
    ctx->pc = 0x580cacu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 152), (uint16_t)GPR_U32(ctx, 2));
    // 0x580cb0: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x580cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x580cb4: 0x946200b2  lhu         $v0, 0xB2($v1)
    ctx->pc = 0x580cb4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 178)));
    // 0x580cb8: 0xa462009a  sh          $v0, 0x9A($v1)
    ctx->pc = 0x580cb8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 154), (uint16_t)GPR_U32(ctx, 2));
    // 0x580cbc: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x580cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x580cc0: 0x948200a8  lhu         $v0, 0xA8($a0)
    ctx->pc = 0x580cc0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x580cc4: 0xa4820072  sh          $v0, 0x72($a0)
    ctx->pc = 0x580cc4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 114), (uint16_t)GPR_U32(ctx, 2));
    // 0x580cc8: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x580cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x580ccc: 0x946200aa  lhu         $v0, 0xAA($v1)
    ctx->pc = 0x580cccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 170)));
    // 0x580cd0: 0xa4620074  sh          $v0, 0x74($v1)
    ctx->pc = 0x580cd0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 116), (uint16_t)GPR_U32(ctx, 2));
    // 0x580cd4: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x580cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x580cd8: 0x948200ac  lhu         $v0, 0xAC($a0)
    ctx->pc = 0x580cd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x580cdc: 0xa4820076  sh          $v0, 0x76($a0)
    ctx->pc = 0x580cdcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 118), (uint16_t)GPR_U32(ctx, 2));
    // 0x580ce0: 0x8e110030  lw          $s1, 0x30($s0)
    ctx->pc = 0x580ce0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x580ce4: 0x0  nop
    ctx->pc = 0x580ce4u;
    // NOP
label_580ce8:
    // 0x580ce8: 0x92460002  lbu         $a2, 0x2($s2)
    ctx->pc = 0x580ce8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x580cec: 0x50c00017  beql        $a2, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x580CECu;
    {
        const bool branch_taken_0x580cec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x580cec) {
            ctx->pc = 0x580CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x580CECu;
            // 0x580cf0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x580D4Cu;
            goto label_580d4c;
        }
    }
    ctx->pc = 0x580CF4u;
    // 0x580cf4: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x580cf4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x580cf8: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x580cf8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x580cfc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x580cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x580d00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x580d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x580d04: 0x32103  sra         $a0, $v1, 4
    ctx->pc = 0x580d04u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 4));
    // 0x580d08: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x580D08u;
    {
        const bool branch_taken_0x580d08 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x580D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580D08u;
        // 0x580d0c: 0xd51004  sllv        $v0, $s5, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 6) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580d08) {
            ctx->pc = 0x580D24u;
            goto label_580d24;
        }
    }
    ctx->pc = 0x580D10u;
    // 0x580d10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x580d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x580d14: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x580d14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x580d18: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x580d18u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x580d1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x580D1Cu;
    {
        const bool branch_taken_0x580d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x580D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580D1Cu;
        // 0x580d20: 0x22900  sll         $a1, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580d1c) {
            ctx->pc = 0x580D28u;
            goto label_580d28;
        }
    }
    ctx->pc = 0x580D24u;
label_580d24:
    // 0x580d24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x580d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_580d28:
    // 0x580d28: 0xd51004  sllv        $v0, $s5, $a2
    ctx->pc = 0x580d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 6) & 0x1F));
    // 0x580d2c: 0x52903  sra         $a1, $a1, 4
    ctx->pc = 0x580d2cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 4));
    // 0x580d30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x580d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x580d34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x580d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580d38: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x580d38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x580d3c: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x580d3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x580d40: 0xc1d2590  jal         func_749640
    ctx->pc = 0x580D40u;
    SET_GPR_U32(ctx, 31, 0x580D48u);
    ctx->pc = 0x580D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580D40u;
    // 0x580d44: 0x5283e  dsrl32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x580D40u, 0x580D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580D48u;
label_580d48:
    // 0x580d48: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x580d48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_580d4c:
    // 0x580d4c: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x580d4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x580d50: 0x2e62004e  sltiu       $v0, $s3, 0x4E
    ctx->pc = 0x580d50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)78) ? 1 : 0);
    // 0x580d54: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x580D54u;
    {
        const bool branch_taken_0x580d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x580D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580D54u;
        // 0x580d58: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580d54) {
            ctx->pc = 0x580CE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_580ce8;
        }
    }
    ctx->pc = 0x580D5Cu;
    // 0x580d5c: 0x8e070030  lw          $a3, 0x30($s0)
    ctx->pc = 0x580d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x580d60: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x580d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x580d64: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x580d64u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x580d68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x580d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580d6c: 0x3c014500  lui         $at, 0x4500
    ctx->pc = 0x580d6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17664 << 16));
    // 0x580d70: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x580d70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x580d74: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x580d74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x580d78: 0xa4e20096  sh          $v0, 0x96($a3)
    ctx->pc = 0x580d78u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 150), (uint16_t)GPR_U32(ctx, 2));
    // 0x580d7c: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x580d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x580d80: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x580d80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x580d84: 0xa4620098  sh          $v0, 0x98($v1)
    ctx->pc = 0x580d84u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 152), (uint16_t)GPR_U32(ctx, 2));
    // 0x580d88: 0x8e070030  lw          $a3, 0x30($s0)
    ctx->pc = 0x580d88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x580d8c: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x580d8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x580d90: 0xa4e2009a  sh          $v0, 0x9A($a3)
    ctx->pc = 0x580d90u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 154), (uint16_t)GPR_U32(ctx, 2));
    // 0x580d94: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x580d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x580d98: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x580d98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x580d9c: 0xa4620072  sh          $v0, 0x72($v1)
    ctx->pc = 0x580d9cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 114), (uint16_t)GPR_U32(ctx, 2));
    // 0x580da0: 0x8e070030  lw          $a3, 0x30($s0)
    ctx->pc = 0x580da0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x580da4: 0x97a20012  lhu         $v0, 0x12($sp)
    ctx->pc = 0x580da4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x580da8: 0xa4e20074  sh          $v0, 0x74($a3)
    ctx->pc = 0x580da8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 116), (uint16_t)GPR_U32(ctx, 2));
    // 0x580dac: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x580dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x580db0: 0x97a20014  lhu         $v0, 0x14($sp)
    ctx->pc = 0x580db0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x580db4: 0xc11f21e  jal         func_47C878
    ctx->pc = 0x580DB4u;
    SET_GPR_U32(ctx, 31, 0x580DBCu);
    ctx->pc = 0x580DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580DB4u;
    // 0x580db8: 0xa4620076  sh          $v0, 0x76($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 118), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C878u, 0x580DB4u, 0x580DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580DBCu;
label_580dbc:
    // 0x580dbc: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x580dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x580dc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x580dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580dc4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x580dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x580dc8: 0xc1d2590  jal         func_749640
    ctx->pc = 0x580DC8u;
    SET_GPR_U32(ctx, 31, 0x580DD0u);
    ctx->pc = 0x580DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580DC8u;
    // 0x580dcc: 0x52a3b  dsra        $a1, $a1, 8 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> 8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x580DC8u, 0x580DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580DD0u;
label_580dd0:
    // 0x580dd0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x580dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x580dd4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x580dd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x580dd8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x580dd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x580ddc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x580ddcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x580de0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x580de0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x580de4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x580de4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x580de8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x580de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x580dec: 0x3e00008  jr          $ra
    ctx->pc = 0x580DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x580DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580DECu;
        // 0x580df0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580DF4u;
    // 0x580df4: 0x0  nop
    ctx->pc = 0x580df4u;
    // NOP
}
