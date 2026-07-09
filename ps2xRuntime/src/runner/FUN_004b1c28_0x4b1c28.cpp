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

// Function: FUN_004b1c28
// Address: 0x4b1c28 - 0x4b1d80
void FUN_004b1c28_0x4b1c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b1c28_0x4b1c28");
#endif

    switch (ctx->pc) {
        case 0x4b1ca4u: goto label_4b1ca4;
        case 0x4b1cf8u: goto label_4b1cf8;
        default: break;
    }

    ctx->pc = 0x4b1c28u;

    // 0x4b1c28: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4b1c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4b1c2c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4b1c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4b1c30: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4b1c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4b1c34: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4b1c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1c38: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4b1c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4b1c3c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x4b1c3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1c40: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4b1c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4b1c44: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4b1c44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1c48: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4b1c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4b1c4c: 0x30b5ffff  andi        $s5, $a1, 0xFFFF
    ctx->pc = 0x4b1c4cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b1c50: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x4b1c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x4b1c54: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4b1c54u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1c58: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4b1c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4b1c5c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x4b1c5cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1c60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4b1c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4b1c64: 0x26020fd4  addiu       $v0, $s0, 0xFD4
    ctx->pc = 0x4b1c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4052));
    // 0x4b1c68: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4b1c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4b1c6c: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B1C6Cu;
    {
        const bool branch_taken_0x4b1c6c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B1C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1C6Cu;
        // 0x4b1c70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1c6c) {
            ctx->pc = 0x4B1C7Cu;
            goto label_4b1c7c;
        }
    }
    ctx->pc = 0x4B1C74u;
    // 0x4b1c74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4B1C74u;
    {
        const bool branch_taken_0x4b1c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1C74u;
        // 0x4b1c78: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1c74) {
            ctx->pc = 0x4B1C88u;
            goto label_4b1c88;
        }
    }
    ctx->pc = 0x4B1C7Cu;
label_4b1c7c:
    // 0x4b1c7c: 0x260210cc  addiu       $v0, $s0, 0x10CC
    ctx->pc = 0x4b1c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4300));
    // 0x4b1c80: 0x2621026  xor         $v0, $s3, $v0
    ctx->pc = 0x4b1c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x4b1c84: 0x2c540001  sltiu       $s4, $v0, 0x1
    ctx->pc = 0x4b1c84u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4b1c88:
    // 0x4b1c88: 0x24040194  addiu       $a0, $zero, 0x194
    ctx->pc = 0x4b1c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
    // 0x4b1c8c: 0x8e120004  lw          $s2, 0x4($s0)
    ctx->pc = 0x4b1c8cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b1c90: 0x2842018  mult        $a0, $s4, $a0
    ctx->pc = 0x4b1c90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b1c94: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4b1c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1c98: 0x248411c4  addiu       $a0, $a0, 0x11C4
    ctx->pc = 0x4b1c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4548));
    // 0x4b1c9c: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B1C9Cu;
    SET_GPR_U32(ctx, 31, 0x4B1CA4u);
    ctx->pc = 0x4B1CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1C9Cu;
    // 0x4b1ca0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B1C9Cu, 0x4B1CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1CA4u;
label_4b1ca4:
    // 0x4b1ca4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4b1ca4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1ca8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b1ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b1cac: 0x1222001c  beq         $s1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4B1CACu;
    {
        const bool branch_taken_0x4b1cac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b1cac) {
            ctx->pc = 0x4B1D20u;
            goto label_4b1d20;
        }
    }
    ctx->pc = 0x4B1CB4u;
    // 0x4b1cb4: 0x56200026  bnel        $s1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x4B1CB4u;
    {
        const bool branch_taken_0x4b1cb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b1cb4) {
            ctx->pc = 0x4B1CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B1CB4u;
            // 0x4b1cb8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B1D50u;
            goto label_4b1d50;
        }
    }
    ctx->pc = 0x4B1CBCu;
    // 0x4b1cbc: 0x920303fd  lbu         $v1, 0x3FD($s0)
    ctx->pc = 0x4b1cbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1021)));
    // 0x4b1cc0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4b1cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1cc4: 0x920203fc  lbu         $v0, 0x3FC($s0)
    ctx->pc = 0x4b1cc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1020)));
    // 0x4b1cc8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b1cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1ccc: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x4b1cccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x4b1cd0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b1cd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b1cd4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b1cd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b1cd8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b1cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b1cdc: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x4b1cdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1ce0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4b1ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4b1ce4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x4b1ce4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1ce8: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x4b1ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4b1cec: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4b1cecu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b1cf0: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B1CF0u;
    SET_GPR_U32(ctx, 31, 0x4B1CF8u);
    ctx->pc = 0x4B1CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1CF0u;
    // 0x4b1cf4: 0x94460004  lhu         $a2, 0x4($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B1CF0u, 0x4B1CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1CF8u;
label_4b1cf8:
    // 0x4b1cf8: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x4b1cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4b1cfc: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x4b1cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4b1d00: 0x2832018  mult        $a0, $s4, $v1
    ctx->pc = 0x4b1d00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b1d04: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x4b1d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x4b1d08: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x4b1d08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x4b1d0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b1d10: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x4b1d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x4b1d14: 0xa062006c  sb          $v0, 0x6C($v1)
    ctx->pc = 0x4b1d14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 108), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b1d18: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4B1D18u;
    {
        const bool branch_taken_0x4b1d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1D18u;
        // 0x4b1d1c: 0xa2d40000  sb          $s4, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1d18) {
            ctx->pc = 0x4B1D4Cu;
            goto label_4b1d4c;
        }
    }
    ctx->pc = 0x4B1D20u;
label_4b1d20:
    // 0x4b1d20: 0x56910006  bnel        $s4, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B1D20u;
    {
        const bool branch_taken_0x4b1d20 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 17));
        if (branch_taken_0x4b1d20) {
            ctx->pc = 0x4B1D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B1D20u;
            // 0x4b1d24: 0x92c20000  lbu         $v0, 0x0($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B1D3Cu;
            goto label_4b1d3c;
        }
    }
    ctx->pc = 0x4B1D28u;
    // 0x4b1d28: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x4b1d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4b1d2c: 0x2403ffdf  addiu       $v1, $zero, -0x21
    ctx->pc = 0x4b1d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x4b1d30: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b1d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b1d34: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x4b1d34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x4b1d38: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x4b1d38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_4b1d3c:
    // 0x4b1d3c: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x4b1d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4b1d40: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x4b1d40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b1d44: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x4b1d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x4b1d48: 0xa040006c  sb          $zero, 0x6C($v0)
    ctx->pc = 0x4b1d48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 108), (uint8_t)GPR_U32(ctx, 0));
label_4b1d4c:
    // 0x4b1d4c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4b1d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4b1d50:
    // 0x4b1d50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b1d50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1d54: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4b1d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b1d58: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4b1d58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b1d5c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4b1d5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b1d60: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4b1d60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b1d64: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4b1d64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b1d68: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4b1d68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b1d6c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4b1d6cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b1d70: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4b1d70u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b1d74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b1d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b1d78: 0x3e00008  jr          $ra
    ctx->pc = 0x4B1D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1D78u;
        // 0x4b1d7c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B1D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B1D80u;
}
