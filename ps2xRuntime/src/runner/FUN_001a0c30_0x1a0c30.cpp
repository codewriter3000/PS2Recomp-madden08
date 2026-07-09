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

// Function: FUN_001a0c30
// Address: 0x1a0c30 - 0x1a0d78
void FUN_001a0c30_0x1a0c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a0c30_0x1a0c30");
#endif

    switch (ctx->pc) {
        case 0x1a0cf0u: goto label_1a0cf0;
        case 0x1a0d30u: goto label_1a0d30;
        default: break;
    }

    ctx->pc = 0x1a0c30u;

    // 0x1a0c30: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1a0c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1a0c34: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a0c34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a0c38: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x1a0c38u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1a0c3c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1a0c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1a0c40: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1a0c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1a0c44: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1a0c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0c48: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1a0c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1a0c4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a0c4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0c50: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a0c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a0c54: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x1a0c54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0c58: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1a0c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1a0c5c: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x1a0c5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0c60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a0c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a0c64: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x1a0c64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0c68: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0C68u;
    {
        const bool branch_taken_0x1a0c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0c68) {
            ctx->pc = 0x1A0C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0C68u;
            // 0x1a0c6c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0C70u;
            goto label_1a0c70;
        }
    }
    ctx->pc = 0x1A0C70u;
label_1a0c70:
    // 0x1a0c70: 0x2012  mflo        $a0
    ctx->pc = 0x1a0c70u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1a0c74: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1a0c74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1a0c78: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x1a0c78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1a0c7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0C7Cu;
    {
        const bool branch_taken_0x1a0c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0C7Cu;
        // 0x1a0c80: 0x2c830015  sltiu       $v1, $a0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0c7c) {
            ctx->pc = 0x1A0C8Cu;
            goto label_1a0c8c;
        }
    }
    ctx->pc = 0x1A0C84u;
    // 0x1a0c84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0C84u;
    {
        const bool branch_taken_0x1a0c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0C84u;
        // 0x1a0c88: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0c84) {
            ctx->pc = 0x1A0C94u;
            goto label_1a0c94;
        }
    }
    ctx->pc = 0x1A0C8Cu;
label_1a0c8c:
    // 0x1a0c8c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1a0c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1a0c90: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x1a0c90u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_1a0c94:
    // 0x1a0c94: 0xf0001b  divu        $zero, $a3, $s0
    ctx->pc = 0x1a0c94u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x1a0c98: 0x24880064  addiu       $t0, $a0, 0x64
    ctx->pc = 0x1a0c98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
    // 0x1a0c9c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1a0c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a0ca0: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x1a0ca0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a0ca4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0CA4u;
    {
        const bool branch_taken_0x1a0ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0ca4) {
            ctx->pc = 0x1A0CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0CA4u;
            // 0x1a0ca8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0CACu;
            goto label_1a0cac;
        }
    }
    ctx->pc = 0x1A0CACu;
label_1a0cac:
    // 0x1a0cac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a0cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0cb0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1a0cb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0cb4: 0x1012  mflo        $v0
    ctx->pc = 0x1a0cb4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a0cb8: 0xc82018  mult        $a0, $a2, $t0
    ctx->pc = 0x1a0cb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1a0cbc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a0cbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0cc0: 0x24840032  addiu       $a0, $a0, 0x32
    ctx->pc = 0x1a0cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 50));
    // 0x1a0cc4: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x1a0cc4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1a0cc8: 0x2012  mflo        $a0
    ctx->pc = 0x1a0cc8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1a0ccc: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x1a0cccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a0cd0: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x1a0cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x1a0cd4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1a0cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1a0cd8: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1a0cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1a0cdc: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1a0cdcu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a0ce0: 0x1012  mflo        $v0
    ctx->pc = 0x1a0ce0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a0ce4: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x1a0ce4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a0ce8: 0xc067f38  jal         func_19FCE0
    ctx->pc = 0x1A0CE8u;
    SET_GPR_U32(ctx, 31, 0x1A0CF0u);
    ctx->pc = 0x1A0CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0CE8u;
    // 0x1a0cec: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FCE0u, 0x1A0CE8u, 0x1A0CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0CF0u;
label_1a0cf0:
    // 0x1a0cf0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a0cf0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0cf4: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1A0CF4u;
    {
        const bool branch_taken_0x1a0cf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0CF4u;
        // 0x1a0cf8: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0cf4) {
            ctx->pc = 0x1A0D34u;
            goto label_1a0d34;
        }
    }
    ctx->pc = 0x1A0CFCu;
    // 0x1a0cfc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1a0cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0d00: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x1a0d00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1a0d04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0D04u;
    {
        const bool branch_taken_0x1a0d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D04u;
        // 0x1a0d08: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0d04) {
            ctx->pc = 0x1A0D18u;
            goto label_1a0d18;
        }
    }
    ctx->pc = 0x1A0D0Cu;
    // 0x1a0d0c: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x1a0d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1a0d10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a0d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a0d14: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1a0d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_1a0d18:
    // 0x1a0d18: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1a0d18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a0d1c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a0d1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0d20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a0d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0d24: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x1a0d24u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1a0d28: 0xc0681ea  jal         func_1A07A8
    ctx->pc = 0x1A0D28u;
    SET_GPR_U32(ctx, 31, 0x1A0D30u);
    ctx->pc = 0x1A0D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0D28u;
    // 0x1a0d2c: 0x37a90008  ori         $t1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A07A8u, 0x1A0D28u, 0x1A0D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D30u;
label_1a0d30:
    // 0x1a0d30: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a0d30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a0d34:
    // 0x1a0d34: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A0D34u;
    {
        const bool branch_taken_0x1a0d34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D34u;
        // 0x1a0d38: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0d34) {
            ctx->pc = 0x1A0D40u;
            goto label_1a0d40;
        }
    }
    ctx->pc = 0x1A0D3Cu;
    // 0x1a0d3c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1a0d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1a0d40:
    // 0x1a0d40: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A0D40u;
    {
        const bool branch_taken_0x1a0d40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D40u;
        // 0x1a0d44: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0d40) {
            ctx->pc = 0x1A0D4Cu;
            goto label_1a0d4c;
        }
    }
    ctx->pc = 0x1A0D48u;
    // 0x1a0d48: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1a0d48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_1a0d4c:
    // 0x1a0d4c: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0D4Cu;
    {
        const bool branch_taken_0x1a0d4c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0d4c) {
            ctx->pc = 0x1A0D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0D4Cu;
            // 0x1a0d50: 0xae900000  sw          $s0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0D54u;
            goto label_1a0d54;
        }
    }
    ctx->pc = 0x1A0D54u;
label_1a0d54:
    // 0x1a0d54: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1a0d54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a0d58: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1a0d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0d5c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1a0d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a0d60: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1a0d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a0d64: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a0d64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a0d68: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1a0d68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a0d6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0d70: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D70u;
        // 0x1a0d74: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0D78u;
}
