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

// Function: FUN_00782a60
// Address: 0x782a60 - 0x782fa0
void FUN_00782a60_0x782a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00782a60_0x782a60");
#endif

    ctx->pc = 0x782a60u;

    // 0x782a60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x782a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x782a64: 0x5483f  dsra32      $t1, $a1, 0
    ctx->pc = 0x782a64u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x782a68: 0x4503f  dsra32      $t2, $a0, 0
    ctx->pc = 0x782a68u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x782a6c: 0x5403c  dsll32      $t0, $a1, 0
    ctx->pc = 0x782a6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 0));
    // 0x782a70: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x782a70u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x782a74: 0x4603c  dsll32      $t4, $a0, 0
    ctx->pc = 0x782a74u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 4) << (32 + 0));
    // 0x782a78: 0xc603f  dsra32      $t4, $t4, 0
    ctx->pc = 0x782a78u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 0));
    // 0x782a7c: 0x152000b3  bnez        $t1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x782A7Cu;
    {
        const bool branch_taken_0x782a7c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x782A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782A7Cu;
        // 0x782a80: 0x3a0c02d  daddu       $t8, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782a7c) {
            ctx->pc = 0x782D4Cu;
            goto label_782d4c;
        }
    }
    ctx->pc = 0x782A84u;
    // 0x782a84: 0x148102b  sltu        $v0, $t2, $t0
    ctx->pc = 0x782a84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x782a88: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x782A88u;
    {
        const bool branch_taken_0x782a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x782A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782A88u;
        // 0x782a8c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x782a88) {
            ctx->pc = 0x782B18u;
            goto label_782b18;
        }
    }
    ctx->pc = 0x782A90u;
    // 0x782a90: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x782a90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x782a94: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x782A94u;
    {
        const bool branch_taken_0x782a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x782A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782A94u;
        // 0x782a98: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782a94) {
            ctx->pc = 0x782AB0u;
            goto label_782ab0;
        }
    }
    ctx->pc = 0x782A9Cu;
    // 0x782a9c: 0x2d020100  sltiu       $v0, $t0, 0x100
    ctx->pc = 0x782a9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x782aa0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x782aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x782aa4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x782AA4u;
    {
        const bool branch_taken_0x782aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782AA4u;
        // 0x782aa8: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782aa4) {
            ctx->pc = 0x782AC8u;
            goto label_782ac8;
        }
    }
    ctx->pc = 0x782AACu;
    // 0x782aac: 0x0  nop
    ctx->pc = 0x782aacu;
    // NOP
label_782ab0:
    // 0x782ab0: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x782ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x782ab4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x782ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x782ab8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x782ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x782abc: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x782abcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x782ac0: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x782ac0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x782ac4: 0x0  nop
    ctx->pc = 0x782ac4u;
    // NOP
label_782ac8:
    // 0x782ac8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x782ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x782acc: 0xa82006  srlv        $a0, $t0, $a1
    ctx->pc = 0x782accu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x782ad0: 0x2442f000  addiu       $v0, $v0, -0x1000
    ctx->pc = 0x782ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963200));
    // 0x782ad4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x782ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x782ad8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x782ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x782adc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x782adcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x782ae0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x782ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x782ae4: 0xc36823  subu        $t5, $a2, $v1
    ctx->pc = 0x782ae4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x782ae8: 0x11a00006  beqz        $t5, . + 4 + (0x6 << 2)
    ctx->pc = 0x782AE8u;
    {
        const bool branch_taken_0x782ae8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x782AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782AE8u;
        // 0x782aec: 0xcd1023  subu        $v0, $a2, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782ae8) {
            ctx->pc = 0x782B04u;
            goto label_782b04;
        }
    }
    ctx->pc = 0x782AF0u;
    // 0x782af0: 0x1aa1804  sllv        $v1, $t2, $t5
    ctx->pc = 0x782af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 13) & 0x1F));
    // 0x782af4: 0x4c1006  srlv        $v0, $t4, $v0
    ctx->pc = 0x782af4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 2) & 0x1F));
    // 0x782af8: 0x1a84004  sllv        $t0, $t0, $t5
    ctx->pc = 0x782af8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 13) & 0x1F));
    // 0x782afc: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x782afcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x782b00: 0x1ac6004  sllv        $t4, $t4, $t5
    ctx->pc = 0x782b00u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
label_782b04:
    // 0x782b04: 0x82c02  srl         $a1, $t0, 16
    ctx->pc = 0x782b04u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x782b08: 0x3107ffff  andi        $a3, $t0, 0xFFFF
    ctx->pc = 0x782b08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x782b0c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x782B0Cu;
    {
        const bool branch_taken_0x782b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782B0Cu;
        // 0x782b10: 0x145001b  divu        $zero, $t2, $a1 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x782b0c) {
            ctx->pc = 0x782C90u;
            goto label_782c90;
        }
    }
    ctx->pc = 0x782B14u;
    // 0x782b14: 0x0  nop
    ctx->pc = 0x782b14u;
    // NOP
label_782b18:
    // 0x782b18: 0x15000009  bnez        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x782B18u;
    {
        const bool branch_taken_0x782b18 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x782B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782B18u;
        // 0x782b1c: 0x48102b  sltu        $v0, $v0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x782b18) {
            ctx->pc = 0x782B40u;
            goto label_782b40;
        }
    }
    ctx->pc = 0x782B20u;
    // 0x782b20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x782b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x782b24: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x782B24u;
    {
        const bool branch_taken_0x782b24 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x782b24) {
            ctx->pc = 0x782B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782B24u;
            // 0x782b28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x782B2Cu;
            goto label_782b2c;
        }
    }
    ctx->pc = 0x782B2Cu;
label_782b2c:
    // 0x782b2c: 0x49001b  divu        $zero, $v0, $t1
    ctx->pc = 0x782b2cu;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x782b30: 0x1012  mflo        $v0
    ctx->pc = 0x782b30u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x782b34: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x782b34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782b38: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x782b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x782b3c: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x782b3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_782b40:
    // 0x782b40: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x782B40u;
    {
        const bool branch_taken_0x782b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x782B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782B40u;
        // 0x782b44: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782b40) {
            ctx->pc = 0x782B58u;
            goto label_782b58;
        }
    }
    ctx->pc = 0x782B48u;
    // 0x782b48: 0x2d020100  sltiu       $v0, $t0, 0x100
    ctx->pc = 0x782b48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x782b4c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x782b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x782b50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x782B50u;
    {
        const bool branch_taken_0x782b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782B50u;
        // 0x782b54: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782b50) {
            ctx->pc = 0x782B70u;
            goto label_782b70;
        }
    }
    ctx->pc = 0x782B58u;
label_782b58:
    // 0x782b58: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x782b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x782b5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x782b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x782b60: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x782b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x782b64: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x782b64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x782b68: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x782b68u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x782b6c: 0x0  nop
    ctx->pc = 0x782b6cu;
    // NOP
label_782b70:
    // 0x782b70: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x782b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x782b74: 0xa82006  srlv        $a0, $t0, $a1
    ctx->pc = 0x782b74u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x782b78: 0x2442f000  addiu       $v0, $v0, -0x1000
    ctx->pc = 0x782b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963200));
    // 0x782b7c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x782b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x782b80: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x782b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x782b84: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x782b84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x782b88: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x782b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x782b8c: 0xc36823  subu        $t5, $a2, $v1
    ctx->pc = 0x782b8cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x782b90: 0x15a00005  bnez        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x782B90u;
    {
        const bool branch_taken_0x782b90 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x782B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782B90u;
        // 0x782b94: 0xcd7023  subu        $t6, $a2, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782b90) {
            ctx->pc = 0x782BA8u;
            goto label_782ba8;
        }
    }
    ctx->pc = 0x782B98u;
    // 0x782b98: 0x1485023  subu        $t2, $t2, $t0
    ctx->pc = 0x782b98u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x782b9c: 0x82c02  srl         $a1, $t0, 16
    ctx->pc = 0x782b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x782ba0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x782BA0u;
    {
        const bool branch_taken_0x782ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782BA0u;
        // 0x782ba4: 0x3109ffff  andi        $t1, $t0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x782ba0) {
            ctx->pc = 0x782C84u;
            goto label_782c84;
        }
    }
    ctx->pc = 0x782BA8u;
label_782ba8:
    // 0x782ba8: 0x1aa1804  sllv        $v1, $t2, $t5
    ctx->pc = 0x782ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 13) & 0x1F));
    // 0x782bac: 0x1cc1006  srlv        $v0, $t4, $t6
    ctx->pc = 0x782bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 14) & 0x1F));
    // 0x782bb0: 0x1ca3806  srlv        $a3, $t2, $t6
    ctx->pc = 0x782bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 14) & 0x1F));
    // 0x782bb4: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x782bb4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x782bb8: 0x1a84004  sllv        $t0, $t0, $t5
    ctx->pc = 0x782bb8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 13) & 0x1F));
    // 0x782bbc: 0x1ac6004  sllv        $t4, $t4, $t5
    ctx->pc = 0x782bbcu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
    // 0x782bc0: 0x82c02  srl         $a1, $t0, 16
    ctx->pc = 0x782bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x782bc4: 0xe5001b  divu        $zero, $a3, $a1
    ctx->pc = 0x782bc4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x782bc8: 0x3109ffff  andi        $t1, $t0, 0xFFFF
    ctx->pc = 0x782bc8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x782bcc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x782bccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782bd0: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x782bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x782bd4: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x782BD4u;
    {
        const bool branch_taken_0x782bd4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x782bd4) {
            ctx->pc = 0x782BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782BD4u;
            // 0x782bd8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x782BDCu;
            goto label_782bdc;
        }
    }
    ctx->pc = 0x782BDCu;
label_782bdc:
    // 0x782bdc: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x782bdcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782be0: 0x1012  mflo        $v0
    ctx->pc = 0x782be0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x782be4: 0x1810  mfhi        $v1
    ctx->pc = 0x782be4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x782be8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x782be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x782bec: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x782becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x782bf0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x782bf0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x782bf4: 0x493018  mult        $a2, $v0, $t1
    ctx->pc = 0x782bf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x782bf8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x782bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x782bfc: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x782bfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x782c00: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x782C00u;
    {
        const bool branch_taken_0x782c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x782c00) {
            ctx->pc = 0x782C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782C00u;
            // 0x782c04: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782C2Cu;
            goto label_782c2c;
        }
    }
    ctx->pc = 0x782C08u;
    // 0x782c08: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x782c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x782c0c: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x782c0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x782c10: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x782C10u;
    {
        const bool branch_taken_0x782c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x782c10) {
            ctx->pc = 0x782C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782C10u;
            // 0x782c14: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782C2Cu;
            goto label_782c2c;
        }
    }
    ctx->pc = 0x782C18u;
    // 0x782c18: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x782c18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x782c1c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x782C1Cu;
    {
        const bool branch_taken_0x782c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x782c1c) {
            ctx->pc = 0x782C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782C1Cu;
            // 0x782c20: 0x681821  addu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782C28u;
            goto label_782c28;
        }
    }
    ctx->pc = 0x782C24u;
    // 0x782c24: 0x0  nop
    ctx->pc = 0x782c24u;
    // NOP
label_782c28:
    // 0x782c28: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x782c28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_782c2c:
    // 0x782c2c: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x782c2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x782c30: 0x67001b  divu        $zero, $v1, $a3
    ctx->pc = 0x782c30u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x782c34: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x782C34u;
    {
        const bool branch_taken_0x782c34 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x782c34) {
            ctx->pc = 0x782C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782C34u;
            // 0x782c38: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x782C3Cu;
            goto label_782c3c;
        }
    }
    ctx->pc = 0x782C3Cu;
label_782c3c:
    // 0x782c3c: 0x1012  mflo        $v0
    ctx->pc = 0x782c3cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x782c40: 0x1810  mfhi        $v1
    ctx->pc = 0x782c40u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x782c44: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x782c44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x782c48: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x782c48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x782c4c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x782c4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x782c50: 0x4b3018  mult        $a2, $v0, $t3
    ctx->pc = 0x782c50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x782c54: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x782c54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x782c58: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x782c58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x782c5c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x782C5Cu;
    {
        const bool branch_taken_0x782c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x782c5c) {
            ctx->pc = 0x782C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782C5Cu;
            // 0x782c60: 0x665023  subu        $t2, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782C84u;
            goto label_782c84;
        }
    }
    ctx->pc = 0x782C64u;
    // 0x782c64: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x782c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x782c68: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x782c68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x782c6c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x782C6Cu;
    {
        const bool branch_taken_0x782c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x782C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782C6Cu;
        // 0x782c70: 0x665023  subu        $t2, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782c6c) {
            ctx->pc = 0x782C84u;
            goto label_782c84;
        }
    }
    ctx->pc = 0x782C74u;
    // 0x782c74: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x782c74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x782c78: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x782C78u;
    {
        const bool branch_taken_0x782c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x782c78) {
            ctx->pc = 0x782C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782C78u;
            // 0x782c7c: 0x681821  addu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782C80u;
            goto label_782c80;
        }
    }
    ctx->pc = 0x782C80u;
label_782c80:
    // 0x782c80: 0x665023  subu        $t2, $v1, $a2
    ctx->pc = 0x782c80u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_782c84:
    // 0x782c84: 0x145001b  divu        $zero, $t2, $a1
    ctx->pc = 0x782c84u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x782c88: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x782c88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782c8c: 0x0  nop
    ctx->pc = 0x782c8cu;
    // NOP
label_782c90:
    // 0x782c90: 0xc2402  srl         $a0, $t4, 16
    ctx->pc = 0x782c90u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 12), 16));
    // 0x782c94: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x782C94u;
    {
        const bool branch_taken_0x782c94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x782c94) {
            ctx->pc = 0x782C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782C94u;
            // 0x782c98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x782C9Cu;
            goto label_782c9c;
        }
    }
    ctx->pc = 0x782C9Cu;
label_782c9c:
    // 0x782c9c: 0x1012  mflo        $v0
    ctx->pc = 0x782c9cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x782ca0: 0x1810  mfhi        $v1
    ctx->pc = 0x782ca0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x782ca4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x782ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x782ca8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x782ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x782cac: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x782cacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x782cb0: 0x473018  mult        $a2, $v0, $a3
    ctx->pc = 0x782cb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x782cb4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x782cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x782cb8: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x782cb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x782cbc: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x782CBCu;
    {
        const bool branch_taken_0x782cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x782cbc) {
            ctx->pc = 0x782CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782CBCu;
            // 0x782cc0: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782CE4u;
            goto label_782ce4;
        }
    }
    ctx->pc = 0x782CC4u;
    // 0x782cc4: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x782cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x782cc8: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x782cc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x782ccc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x782CCCu;
    {
        const bool branch_taken_0x782ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x782ccc) {
            ctx->pc = 0x782CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782CCCu;
            // 0x782cd0: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782CE4u;
            goto label_782ce4;
        }
    }
    ctx->pc = 0x782CD4u;
    // 0x782cd4: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x782cd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x782cd8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x782CD8u;
    {
        const bool branch_taken_0x782cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x782cd8) {
            ctx->pc = 0x782CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782CD8u;
            // 0x782cdc: 0x681821  addu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782CE0u;
            goto label_782ce0;
        }
    }
    ctx->pc = 0x782CE0u;
label_782ce0:
    // 0x782ce0: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x782ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_782ce4:
    // 0x782ce4: 0x3184ffff  andi        $a0, $t4, 0xFFFF
    ctx->pc = 0x782ce4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x782ce8: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x782ce8u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x782cec: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x782CECu;
    {
        const bool branch_taken_0x782cec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x782cec) {
            ctx->pc = 0x782CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782CECu;
            // 0x782cf0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x782CF4u;
            goto label_782cf4;
        }
    }
    ctx->pc = 0x782CF4u;
label_782cf4:
    // 0x782cf4: 0x1012  mflo        $v0
    ctx->pc = 0x782cf4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x782cf8: 0x1810  mfhi        $v1
    ctx->pc = 0x782cf8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x782cfc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x782cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x782d00: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x782d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x782d04: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x782d04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x782d08: 0x473018  mult        $a2, $v0, $a3
    ctx->pc = 0x782d08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x782d0c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x782d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x782d10: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x782d10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x782d14: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x782D14u;
    {
        const bool branch_taken_0x782d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x782d14) {
            ctx->pc = 0x782D34u;
            goto label_782d34;
        }
    }
    ctx->pc = 0x782D1Cu;
    // 0x782d1c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x782d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x782d20: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x782d20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x782d24: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x782D24u;
    {
        const bool branch_taken_0x782d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x782D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782D24u;
        // 0x782d28: 0x66102b  sltu        $v0, $v1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x782d24) {
            ctx->pc = 0x782D34u;
            goto label_782d34;
        }
    }
    ctx->pc = 0x782D2Cu;
    // 0x782d2c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x782D2Cu;
    {
        const bool branch_taken_0x782d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x782d2c) {
            ctx->pc = 0x782D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782D2Cu;
            // 0x782d30: 0x681821  addu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782D34u;
            goto label_782d34;
        }
    }
    ctx->pc = 0x782D34u;
label_782d34:
    // 0x782d34: 0x13000097  beqz        $t8, . + 4 + (0x97 << 2)
    ctx->pc = 0x782D34u;
    {
        const bool branch_taken_0x782d34 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x782D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782D34u;
        // 0x782d38: 0x666023  subu        $t4, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782d34) {
            ctx->pc = 0x782F94u;
            goto label_782f94;
        }
    }
    ctx->pc = 0x782D3Cu;
    // 0x782d3c: 0x1ac1006  srlv        $v0, $t4, $t5
    ctx->pc = 0x782d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
    // 0x782d40: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x782d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x782d44: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x782D44u;
    {
        const bool branch_taken_0x782d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782D44u;
        // 0x782d48: 0x2783e  dsrl32      $t7, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782d44) {
            ctx->pc = 0x782F90u;
            goto label_782f90;
        }
    }
    ctx->pc = 0x782D4Cu;
label_782d4c:
    // 0x782d4c: 0x149102b  sltu        $v0, $t2, $t1
    ctx->pc = 0x782d4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x782d50: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x782D50u;
    {
        const bool branch_taken_0x782d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x782D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782D50u;
        // 0x782d54: 0xc103c  dsll32      $v0, $t4, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782d50) {
            ctx->pc = 0x782D6Cu;
            goto label_782d6c;
        }
    }
    ctx->pc = 0x782D58u;
    // 0x782d58: 0xa183c  dsll32      $v1, $t2, 0
    ctx->pc = 0x782d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) << (32 + 0));
    // 0x782d5c: 0x2783e  dsrl32      $t7, $v0, 0
    ctx->pc = 0x782d5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x782d60: 0x1e37825  or          $t7, $t7, $v1
    ctx->pc = 0x782d60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
    // 0x782d64: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x782D64u;
    {
        const bool branch_taken_0x782d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782D64u;
        // 0x782d68: 0xffaf0000  sd          $t7, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782d64) {
            ctx->pc = 0x782F94u;
            goto label_782f94;
        }
    }
    ctx->pc = 0x782D6Cu;
label_782d6c:
    // 0x782d6c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x782d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x782d70: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x782d70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x782d74: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x782D74u;
    {
        const bool branch_taken_0x782d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x782D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782D74u;
        // 0x782d78: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782d74) {
            ctx->pc = 0x782D90u;
            goto label_782d90;
        }
    }
    ctx->pc = 0x782D7Cu;
    // 0x782d7c: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x782d7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x782d80: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x782d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x782d84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x782D84u;
    {
        const bool branch_taken_0x782d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782D84u;
        // 0x782d88: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782d84) {
            ctx->pc = 0x782DA8u;
            goto label_782da8;
        }
    }
    ctx->pc = 0x782D8Cu;
    // 0x782d8c: 0x0  nop
    ctx->pc = 0x782d8cu;
    // NOP
label_782d90:
    // 0x782d90: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x782d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x782d94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x782d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x782d98: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x782d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x782d9c: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x782d9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x782da0: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x782da0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x782da4: 0x0  nop
    ctx->pc = 0x782da4u;
    // NOP
label_782da8:
    // 0x782da8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x782da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x782dac: 0xa92006  srlv        $a0, $t1, $a1
    ctx->pc = 0x782dacu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 5) & 0x1F));
    // 0x782db0: 0x2442f000  addiu       $v0, $v0, -0x1000
    ctx->pc = 0x782db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963200));
    // 0x782db4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x782db4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x782db8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x782db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x782dbc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x782dbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x782dc0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x782dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x782dc4: 0xc36823  subu        $t5, $a2, $v1
    ctx->pc = 0x782dc4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x782dc8: 0x15a00011  bnez        $t5, . + 4 + (0x11 << 2)
    ctx->pc = 0x782DC8u;
    {
        const bool branch_taken_0x782dc8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x782DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782DC8u;
        // 0x782dcc: 0xcd7023  subu        $t6, $a2, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782dc8) {
            ctx->pc = 0x782E10u;
            goto label_782e10;
        }
    }
    ctx->pc = 0x782DD0u;
    // 0x782dd0: 0x12a102b  sltu        $v0, $t1, $t2
    ctx->pc = 0x782dd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x782dd4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x782DD4u;
    {
        const bool branch_taken_0x782dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x782DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782DD4u;
        // 0x782dd8: 0x1882023  subu        $a0, $t4, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782dd4) {
            ctx->pc = 0x782DE8u;
            goto label_782de8;
        }
    }
    ctx->pc = 0x782DDCu;
    // 0x782ddc: 0x188102b  sltu        $v0, $t4, $t0
    ctx->pc = 0x782ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x782de0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x782DE0u;
    {
        const bool branch_taken_0x782de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x782de0) {
            ctx->pc = 0x782DF8u;
            goto label_782df8;
        }
    }
    ctx->pc = 0x782DE8u;
label_782de8:
    // 0x782de8: 0x1491823  subu        $v1, $t2, $t1
    ctx->pc = 0x782de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x782dec: 0x184102b  sltu        $v0, $t4, $a0
    ctx->pc = 0x782decu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x782df0: 0x625023  subu        $t2, $v1, $v0
    ctx->pc = 0x782df0u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x782df4: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x782df4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_782df8:
    // 0x782df8: 0x13000066  beqz        $t8, . + 4 + (0x66 << 2)
    ctx->pc = 0x782DF8u;
    {
        const bool branch_taken_0x782df8 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x782DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782DF8u;
        // 0x782dfc: 0xc103c  dsll32      $v0, $t4, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782df8) {
            ctx->pc = 0x782F94u;
            goto label_782f94;
        }
    }
    ctx->pc = 0x782E00u;
    // 0x782e00: 0xa183c  dsll32      $v1, $t2, 0
    ctx->pc = 0x782e00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) << (32 + 0));
    // 0x782e04: 0x2783e  dsrl32      $t7, $v0, 0
    ctx->pc = 0x782e04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x782e08: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x782E08u;
    {
        const bool branch_taken_0x782e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782E08u;
        // 0x782e0c: 0x1e37825  or          $t7, $t7, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782e08) {
            ctx->pc = 0x782F90u;
            goto label_782f90;
        }
    }
    ctx->pc = 0x782E10u;
label_782e10:
    // 0x782e10: 0x1a92804  sllv        $a1, $t1, $t5
    ctx->pc = 0x782e10u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 13) & 0x1F));
    // 0x782e14: 0x1c82006  srlv        $a0, $t0, $t6
    ctx->pc = 0x782e14u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 14) & 0x1F));
    // 0x782e18: 0x1ca3806  srlv        $a3, $t2, $t6
    ctx->pc = 0x782e18u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 14) & 0x1F));
    // 0x782e1c: 0x1cc1006  srlv        $v0, $t4, $t6
    ctx->pc = 0x782e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 14) & 0x1F));
    // 0x782e20: 0x1aa1804  sllv        $v1, $t2, $t5
    ctx->pc = 0x782e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 13) & 0x1F));
    // 0x782e24: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x782e24u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x782e28: 0xa44825  or          $t1, $a1, $a0
    ctx->pc = 0x782e28u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x782e2c: 0x1a84004  sllv        $t0, $t0, $t5
    ctx->pc = 0x782e2cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 13) & 0x1F));
    // 0x782e30: 0x1ac6004  sllv        $t4, $t4, $t5
    ctx->pc = 0x782e30u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 13) & 0x1F));
    // 0x782e34: 0x93402  srl         $a2, $t1, 16
    ctx->pc = 0x782e34u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x782e38: 0xe6001b  divu        $zero, $a3, $a2
    ctx->pc = 0x782e38u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x782e3c: 0x3125ffff  andi        $a1, $t1, 0xFFFF
    ctx->pc = 0x782e3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x782e40: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x782e40u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x782e44: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x782E44u;
    {
        const bool branch_taken_0x782e44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x782e44) {
            ctx->pc = 0x782E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782E44u;
            // 0x782e48: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x782E4Cu;
            goto label_782e4c;
        }
    }
    ctx->pc = 0x782E4Cu;
label_782e4c:
    // 0x782e4c: 0x1012  mflo        $v0
    ctx->pc = 0x782e4cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x782e50: 0x1810  mfhi        $v1
    ctx->pc = 0x782e50u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x782e54: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x782e54u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782e58: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x782e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x782e5c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x782e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x782e60: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x782e60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x782e64: 0x1653818  mult        $a3, $t3, $a1
    ctx->pc = 0x782e64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x782e68: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x782e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x782e6c: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x782e6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x782e70: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x782E70u;
    {
        const bool branch_taken_0x782e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x782e70) {
            ctx->pc = 0x782E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782E70u;
            // 0x782e74: 0x671823  subu        $v1, $v1, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782EA4u;
            goto label_782ea4;
        }
    }
    ctx->pc = 0x782E78u;
    // 0x782e78: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x782e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x782e7c: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x782e7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x782e80: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x782E80u;
    {
        const bool branch_taken_0x782e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x782E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782E80u;
        // 0x782e84: 0x256bffff  addiu       $t3, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782e80) {
            ctx->pc = 0x782EA0u;
            goto label_782ea0;
        }
    }
    ctx->pc = 0x782E88u;
    // 0x782e88: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x782e88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x782e8c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x782E8Cu;
    {
        const bool branch_taken_0x782e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x782e8c) {
            ctx->pc = 0x782E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782E8Cu;
            // 0x782e90: 0x671823  subu        $v1, $v1, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782EA4u;
            goto label_782ea4;
        }
    }
    ctx->pc = 0x782E94u;
    // 0x782e94: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x782e94u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x782e98: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x782e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x782e9c: 0x0  nop
    ctx->pc = 0x782e9cu;
    // NOP
label_782ea0:
    // 0x782ea0: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x782ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_782ea4:
    // 0x782ea4: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x782EA4u;
    {
        const bool branch_taken_0x782ea4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x782ea4) {
            ctx->pc = 0x782EA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782EA4u;
            // 0x782ea8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x782EACu;
            goto label_782eac;
        }
    }
    ctx->pc = 0x782EACu;
label_782eac:
    // 0x782eac: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x782eacu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x782eb0: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x782eb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x782eb4: 0x1012  mflo        $v0
    ctx->pc = 0x782eb4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x782eb8: 0x1810  mfhi        $v1
    ctx->pc = 0x782eb8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x782ebc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x782ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782ec0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x782ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x782ec4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x782ec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x782ec8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x782ec8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x782ecc: 0xc53818  mult        $a3, $a2, $a1
    ctx->pc = 0x782eccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x782ed0: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x782ed0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x782ed4: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x782ed4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x782ed8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x782ED8u;
    {
        const bool branch_taken_0x782ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x782EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782ED8u;
        // 0x782edc: 0xb103c  dsll32      $v0, $t3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782ed8) {
            ctx->pc = 0x782F08u;
            goto label_782f08;
        }
    }
    ctx->pc = 0x782EE0u;
    // 0x782ee0: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x782ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x782ee4: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x782ee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x782ee8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x782EE8u;
    {
        const bool branch_taken_0x782ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x782EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782EE8u;
        // 0x782eec: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782ee8) {
            ctx->pc = 0x782F04u;
            goto label_782f04;
        }
    }
    ctx->pc = 0x782EF0u;
    // 0x782ef0: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x782ef0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x782ef4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x782EF4u;
    {
        const bool branch_taken_0x782ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x782EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782EF4u;
        // 0x782ef8: 0xb103c  dsll32      $v0, $t3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782ef4) {
            ctx->pc = 0x782F08u;
            goto label_782f08;
        }
    }
    ctx->pc = 0x782EFCu;
    // 0x782efc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x782efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x782f00: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x782f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_782f04:
    // 0x782f04: 0xb103c  dsll32      $v0, $t3, 0
    ctx->pc = 0x782f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 0));
label_782f08:
    // 0x782f08: 0xa72823  subu        $a1, $a1, $a3
    ctx->pc = 0x782f08u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x782f0c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x782f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x782f10: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x782f10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x782f14: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x782f14u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782f18: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x782f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x782f1c: 0x480019  multu       $v0, $t0
    ctx->pc = 0x782f1cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x782f20: 0x3810  mfhi        $a3
    ctx->pc = 0x782f20u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x782f24: 0x3012  mflo        $a2
    ctx->pc = 0x782f24u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x782f28: 0x147182b  sltu        $v1, $t2, $a3
    ctx->pc = 0x782f28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x782f2c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x782F2Cu;
    {
        const bool branch_taken_0x782f2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x782F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782F2Cu;
        // 0x782f30: 0xc82023  subu        $a0, $a2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782f2c) {
            ctx->pc = 0x782F48u;
            goto label_782f48;
        }
    }
    ctx->pc = 0x782F34u;
    // 0x782f34: 0x14ea0008  bne         $a3, $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x782F34u;
    {
        const bool branch_taken_0x782f34 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 10));
        ctx->pc = 0x782F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782F34u;
        // 0x782f38: 0x186102b  sltu        $v0, $t4, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x782f34) {
            ctx->pc = 0x782F58u;
            goto label_782f58;
        }
    }
    ctx->pc = 0x782F3Cu;
    // 0x782f3c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x782F3Cu;
    {
        const bool branch_taken_0x782f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x782f3c) {
            ctx->pc = 0x782F58u;
            goto label_782f58;
        }
    }
    ctx->pc = 0x782F44u;
    // 0x782f44: 0x0  nop
    ctx->pc = 0x782f44u;
    // NOP
label_782f48:
    // 0x782f48: 0xe91823  subu        $v1, $a3, $t1
    ctx->pc = 0x782f48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x782f4c: 0xc4102b  sltu        $v0, $a2, $a0
    ctx->pc = 0x782f4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x782f50: 0x623823  subu        $a3, $v1, $v0
    ctx->pc = 0x782f50u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x782f54: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x782f54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_782f58:
    // 0x782f58: 0x1300000e  beqz        $t8, . + 4 + (0xE << 2)
    ctx->pc = 0x782F58u;
    {
        const bool branch_taken_0x782f58 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x782F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782F58u;
        // 0x782f5c: 0x1862023  subu        $a0, $t4, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782f58) {
            ctx->pc = 0x782F94u;
            goto label_782f94;
        }
    }
    ctx->pc = 0x782F60u;
    // 0x782f60: 0xa71823  subu        $v1, $a1, $a3
    ctx->pc = 0x782f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x782f64: 0x184102b  sltu        $v0, $t4, $a0
    ctx->pc = 0x782f64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x782f68: 0x625023  subu        $t2, $v1, $v0
    ctx->pc = 0x782f68u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x782f6c: 0x1ca2804  sllv        $a1, $t2, $t6
    ctx->pc = 0x782f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 14) & 0x1F));
    // 0x782f70: 0x1a42006  srlv        $a0, $a0, $t5
    ctx->pc = 0x782f70u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 13) & 0x1F));
    // 0x782f74: 0x1aa1006  srlv        $v0, $t2, $t5
    ctx->pc = 0x782f74u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 13) & 0x1F));
    // 0x782f78: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x782f78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x782f7c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x782f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x782f80: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x782f80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x782f84: 0x5783e  dsrl32      $t7, $a1, 0
    ctx->pc = 0x782f84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x782f88: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x782f88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x782f8c: 0x0  nop
    ctx->pc = 0x782f8cu;
    // NOP
label_782f90:
    // 0x782f90: 0xff0f0000  sd          $t7, 0x0($t8)
    ctx->pc = 0x782f90u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 0), GPR_U64(ctx, 15));
label_782f94:
    // 0x782f94: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x782f94u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x782f98: 0x3e00008  jr          $ra
    ctx->pc = 0x782F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x782F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782F98u;
        // 0x782f9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x782F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x782FA0u;
}
