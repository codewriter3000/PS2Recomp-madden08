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

// Function: FUN_00437b10
// Address: 0x437b10 - 0x437cf8
void FUN_00437b10_0x437b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00437b10_0x437b10");
#endif

    switch (ctx->pc) {
        case 0x437b98u: goto label_437b98;
        case 0x437c90u: goto label_437c90;
        case 0x437cccu: goto label_437ccc;
        default: break;
    }

    ctx->pc = 0x437b10u;

    // 0x437b10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x437b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x437b14: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x437b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x437b18: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x437b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x437b1c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x437b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x437b20: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x437b20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437b24: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x437b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x437b28: 0x2023018  mult        $a2, $s0, $v0
    ctx->pc = 0x437b28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x437b2c: 0x24679fa0  addiu       $a3, $v1, -0x6060
    ctx->pc = 0x437b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942624));
    // 0x437b30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x437b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x437b34: 0x24e5001c  addiu       $a1, $a3, 0x1C
    ctx->pc = 0x437b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 28));
    // 0x437b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x437b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x437b3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x437b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437b40: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x437b40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437b44: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x437b44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x437b48: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x437b48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x437b4c: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x437b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x437b50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x437b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x437b54: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x437b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x437b58: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x437B58u;
    {
        const bool branch_taken_0x437b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x437B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437B58u;
        // 0x437b5c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x437b58) {
            ctx->pc = 0x437BA0u;
            goto label_437ba0;
        }
    }
    ctx->pc = 0x437B60u;
    // 0x437b60: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x437B60u;
    {
        const bool branch_taken_0x437b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x437b60) {
            ctx->pc = 0x437B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x437B60u;
            // 0x437b64: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x437B78u;
            goto label_437b78;
        }
    }
    ctx->pc = 0x437B68u;
    // 0x437b68: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x437B68u;
    {
        const bool branch_taken_0x437b68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x437B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437B68u;
        // 0x437b6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437b68) {
            ctx->pc = 0x437B90u;
            goto label_437b90;
        }
    }
    ctx->pc = 0x437B70u;
    // 0x437b70: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x437B70u;
    {
        const bool branch_taken_0x437b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437B70u;
        // 0x437b74: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437b70) {
            ctx->pc = 0x437CE8u;
            goto label_437ce8;
        }
    }
    ctx->pc = 0x437B78u;
label_437b78:
    // 0x437b78: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x437B78u;
    {
        const bool branch_taken_0x437b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x437B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437B78u;
        // 0x437b7c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437b78) {
            ctx->pc = 0x437BBCu;
            goto label_437bbc;
        }
    }
    ctx->pc = 0x437B80u;
    // 0x437b80: 0x1062004e  beq         $v1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x437B80u;
    {
        const bool branch_taken_0x437b80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x437b80) {
            ctx->pc = 0x437CBCu;
            goto label_437cbc;
        }
    }
    ctx->pc = 0x437B88u;
    // 0x437b88: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x437B88u;
    {
        const bool branch_taken_0x437b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437B88u;
        // 0x437b8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437b88) {
            ctx->pc = 0x437CE4u;
            goto label_437ce4;
        }
    }
    ctx->pc = 0x437B90u;
label_437b90:
    // 0x437b90: 0xc10df3e  jal         func_437CF8
    ctx->pc = 0x437B90u;
    SET_GPR_U32(ctx, 31, 0x437B98u);
    ctx->pc = 0x437B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437B90u;
    // 0x437b94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x437CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437CF8u, 0x437B90u, 0x437B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437B98u;
label_437b98:
    // 0x437b98: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x437B98u;
    {
        const bool branch_taken_0x437b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437B98u;
        // 0x437b9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437b98) {
            ctx->pc = 0x437CE4u;
            goto label_437ce4;
        }
    }
    ctx->pc = 0x437BA0u;
label_437ba0:
    // 0x437ba0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x437ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x437ba4: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x437ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x437ba8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x437ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x437bac: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x437bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437bb0: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x437bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x437bb4: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x437bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x437bb8: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x437bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
label_437bbc:
    // 0x437bbc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x437bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x437bc0: 0x26429fa0  addiu       $v0, $s2, -0x6060
    ctx->pc = 0x437bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942624));
    // 0x437bc4: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x437bc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x437bc8: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x437bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x437bcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x437bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x437bd0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x437bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x437bd4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x437bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x437bd8: 0x2c82001e  sltiu       $v0, $a0, 0x1E
    ctx->pc = 0x437bd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x437bdc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x437BDCu;
    {
        const bool branch_taken_0x437bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x437BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437BDCu;
        // 0x437be0: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437bdc) {
            ctx->pc = 0x437C2Cu;
            goto label_437c2c;
        }
    }
    ctx->pc = 0x437BE4u;
    // 0x437be4: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x437BE4u;
    {
        const bool branch_taken_0x437be4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x437BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437BE4u;
        // 0x437be8: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437be4) {
            ctx->pc = 0x437C00u;
            goto label_437c00;
        }
    }
    ctx->pc = 0x437BECu;
    // 0x437bec: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x437becu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x437bf0: 0x0  nop
    ctx->pc = 0x437bf0u;
    // NOP
    // 0x437bf4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x437bf4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x437bf8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x437BF8u;
    {
        const bool branch_taken_0x437bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x437bf8) {
            ctx->pc = 0x437C18u;
            goto label_437c18;
        }
    }
    ctx->pc = 0x437C00u;
label_437c00:
    // 0x437c00: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x437c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x437c04: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x437c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x437c08: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x437c08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x437c0c: 0x0  nop
    ctx->pc = 0x437c0cu;
    // NOP
    // 0x437c10: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x437c10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x437c14: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x437c14u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_437c18:
    // 0x437c18: 0x3c013d08  lui         $at, 0x3D08
    ctx->pc = 0x437c18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15624 << 16));
    // 0x437c1c: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x437c1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x437c20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x437c20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x437c24: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x437C24u;
    {
        const bool branch_taken_0x437c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437C24u;
        // 0x437c28: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x437c24) {
            ctx->pc = 0x437C88u;
            goto label_437c88;
        }
    }
    ctx->pc = 0x437C2Cu;
label_437c2c:
    // 0x437c2c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x437C2Cu;
    {
        const bool branch_taken_0x437c2c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x437C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437C2Cu;
        // 0x437c30: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437c2c) {
            ctx->pc = 0x437C48u;
            goto label_437c48;
        }
    }
    ctx->pc = 0x437C34u;
    // 0x437c34: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x437c34u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x437c38: 0x0  nop
    ctx->pc = 0x437c38u;
    // NOP
    // 0x437c3c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x437c3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x437c40: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x437C40u;
    {
        const bool branch_taken_0x437c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x437c40) {
            ctx->pc = 0x437C60u;
            goto label_437c60;
        }
    }
    ctx->pc = 0x437C48u;
label_437c48:
    // 0x437c48: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x437c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x437c4c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x437c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x437c50: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x437c50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x437c54: 0x0  nop
    ctx->pc = 0x437c54u;
    // NOP
    // 0x437c58: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x437c58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x437c5c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x437c5cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_437c60:
    // 0x437c60: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x437c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x437c64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x437c64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x437c68: 0x3c013d08  lui         $at, 0x3D08
    ctx->pc = 0x437c68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15624 << 16));
    // 0x437c6c: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x437c6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x437c70: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x437c70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x437c74: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x437c74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x437c78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x437c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x437c7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x437c7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x437c80: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x437c80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x437c84: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x437c84u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_437c88:
    // 0x437c88: 0xc10df3e  jal         func_437CF8
    ctx->pc = 0x437C88u;
    SET_GPR_U32(ctx, 31, 0x437C90u);
    ctx->pc = 0x437C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437C88u;
    // 0x437c8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x437CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437CF8u, 0x437C88u, 0x437C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437C90u;
label_437c90:
    // 0x437c90: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x437c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x437c94: 0x26479fa0  addiu       $a3, $s2, -0x6060
    ctx->pc = 0x437c94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942624));
    // 0x437c98: 0x2023018  mult        $a2, $s0, $v0
    ctx->pc = 0x437c98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x437c9c: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x437c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x437ca0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x437ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437ca4: 0x8c650020  lw          $a1, 0x20($v1)
    ctx->pc = 0x437ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x437ca8: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x437ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x437cac: 0x54a2000d  bnel        $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x437CACu;
    {
        const bool branch_taken_0x437cac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x437cac) {
            ctx->pc = 0x437CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x437CACu;
            // 0x437cb0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x437CE4u;
            goto label_437ce4;
        }
    }
    ctx->pc = 0x437CB4u;
    // 0x437cb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x437cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x437cb8: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x437cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
label_437cbc:
    // 0x437cbc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x437cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x437cc0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x437cc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x437cc4: 0xc10df3e  jal         func_437CF8
    ctx->pc = 0x437CC4u;
    SET_GPR_U32(ctx, 31, 0x437CCCu);
    ctx->pc = 0x437CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437CC4u;
    // 0x437cc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x437CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437CF8u, 0x437CC4u, 0x437CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437CCCu;
label_437ccc:
    // 0x437ccc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x437cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x437cd0: 0x26439fa0  addiu       $v1, $s2, -0x6060
    ctx->pc = 0x437cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942624));
    // 0x437cd4: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x437cd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x437cd8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x437cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x437cdc: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x437cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x437ce0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x437ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_437ce4:
    // 0x437ce4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x437ce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_437ce8:
    // 0x437ce8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x437ce8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x437cec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x437cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x437cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x437CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437CF0u;
        // 0x437cf4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437CF8u;
}
