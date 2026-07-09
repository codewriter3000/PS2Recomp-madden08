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

// Function: sub_00652BC0
// Address: 0x652bc0 - 0x652d38
void sub_00652BC0_0x652bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00652BC0_0x652bc0");
#endif

    ctx->pc = 0x652bc0u;

    // 0x652bc0: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x652bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x652bc4: 0x1082002f  beq         $a0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x652BC4u;
    {
        const bool branch_taken_0x652bc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x652BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652BC4u;
        // 0x652bc8: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652bc4) {
            ctx->pc = 0x652C84u;
            goto label_652c84;
        }
    }
    ctx->pc = 0x652BCCu;
    // 0x652bcc: 0x2882004c  slti        $v0, $a0, 0x4C
    ctx->pc = 0x652bccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)76) ? 1 : 0);
    // 0x652bd0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x652BD0u;
    {
        const bool branch_taken_0x652bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x652BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652BD0u;
        // 0x652bd4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652bd0) {
            ctx->pc = 0x652C10u;
            goto label_652c10;
        }
    }
    ctx->pc = 0x652BD8u;
    // 0x652bd8: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x652BD8u;
    {
        const bool branch_taken_0x652bd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x652BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652BD8u;
        // 0x652bdc: 0x2882000b  slti        $v0, $a0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x652bd8) {
            ctx->pc = 0x652C50u;
            goto label_652c50;
        }
    }
    ctx->pc = 0x652BE0u;
    // 0x652be0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x652BE0u;
    {
        const bool branch_taken_0x652be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x652BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652BE0u;
        // 0x652be4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652be0) {
            ctx->pc = 0x652BF8u;
            goto label_652bf8;
        }
    }
    ctx->pc = 0x652BE8u;
    // 0x652be8: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x652BE8u;
    {
        const bool branch_taken_0x652be8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x652BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652BE8u;
        // 0x652bec: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652be8) {
            ctx->pc = 0x652C50u;
            goto label_652c50;
        }
    }
    ctx->pc = 0x652BF0u;
    // 0x652bf0: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x652BF0u;
    {
        const bool branch_taken_0x652bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x652bf0) {
            ctx->pc = 0x652D2Cu;
            goto label_652d2c;
        }
    }
    ctx->pc = 0x652BF8u;
label_652bf8:
    // 0x652bf8: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x652BF8u;
    {
        const bool branch_taken_0x652bf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x652BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652BF8u;
        // 0x652bfc: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652bf8) {
            ctx->pc = 0x652C58u;
            goto label_652c58;
        }
    }
    ctx->pc = 0x652C00u;
    // 0x652c00: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x652C00u;
    {
        const bool branch_taken_0x652c00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x652C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652C00u;
        // 0x652c04: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652c00) {
            ctx->pc = 0x652C7Cu;
            goto label_652c7c;
        }
    }
    ctx->pc = 0x652C08u;
    // 0x652c08: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x652C08u;
    {
        const bool branch_taken_0x652c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x652c08) {
            ctx->pc = 0x652D2Cu;
            goto label_652d2c;
        }
    }
    ctx->pc = 0x652C10u;
label_652c10:
    // 0x652c10: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x652c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x652c14: 0x1082002b  beq         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x652C14u;
    {
        const bool branch_taken_0x652c14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x652C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652C14u;
        // 0x652c18: 0x28820097  slti        $v0, $a0, 0x97 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)151) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x652c14) {
            ctx->pc = 0x652CC4u;
            goto label_652cc4;
        }
    }
    ctx->pc = 0x652C1Cu;
    // 0x652c1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x652C1Cu;
    {
        const bool branch_taken_0x652c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x652C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652C1Cu;
        // 0x652c20: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652c1c) {
            ctx->pc = 0x652C3Cu;
            goto label_652c3c;
        }
    }
    ctx->pc = 0x652C24u;
    // 0x652c24: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x652C24u;
    {
        const bool branch_taken_0x652c24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x652C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652C24u;
        // 0x652c28: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652c24) {
            ctx->pc = 0x652C8Cu;
            goto label_652c8c;
        }
    }
    ctx->pc = 0x652C2Cu;
    // 0x652c2c: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x652C2Cu;
    {
        const bool branch_taken_0x652c2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x652C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652C2Cu;
        // 0x652c30: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652c2c) {
            ctx->pc = 0x652C94u;
            goto label_652c94;
        }
    }
    ctx->pc = 0x652C34u;
    // 0x652c34: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x652C34u;
    {
        const bool branch_taken_0x652c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x652c34) {
            ctx->pc = 0x652D2Cu;
            goto label_652d2c;
        }
    }
    ctx->pc = 0x652C3Cu;
label_652c3c:
    // 0x652c3c: 0x240200af  addiu       $v0, $zero, 0xAF
    ctx->pc = 0x652c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x652c40: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x652C40u;
    {
        const bool branch_taken_0x652c40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x652C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652C40u;
        // 0x652c44: 0x388200c8  xori        $v0, $a0, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)200);
        ctx->in_delay_slot = false;
        if (branch_taken_0x652c40) {
            ctx->pc = 0x652C9Cu;
            goto label_652c9c;
        }
    }
    ctx->pc = 0x652C48u;
    // 0x652c48: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x652C48u;
    {
        const bool branch_taken_0x652c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652C48u;
        // 0x652c4c: 0x2380a  movz        $a3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652c48) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652C50u;
label_652c50:
    // 0x652c50: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x652C50u;
    {
        const bool branch_taken_0x652c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652C50u;
        // 0x652c54: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652c50) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652C58u;
label_652c58:
    // 0x652c58: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x652c58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x652c5c: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x652C5Cu;
    {
        const bool branch_taken_0x652c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x652C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652C5Cu;
        // 0x652c60: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652c5c) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652C64u;
    // 0x652c64: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x652c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x652c68: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x652c68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x652c6c: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x652c6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x652c70: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x652c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x652c74: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x652C74u;
    {
        const bool branch_taken_0x652c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652C74u;
        // 0x652c78: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652c74) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652C7Cu;
label_652c7c:
    // 0x652c7c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x652C7Cu;
    {
        const bool branch_taken_0x652c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652C7Cu;
        // 0x652c80: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652c7c) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652C84u;
label_652c84:
    // 0x652c84: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x652C84u;
    {
        const bool branch_taken_0x652c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652C84u;
        // 0x652c88: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652c84) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652C8Cu;
label_652c8c:
    // 0x652c8c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x652C8Cu;
    {
        const bool branch_taken_0x652c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652C8Cu;
        // 0x652c90: 0x24070007  addiu       $a3, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652c8c) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652C94u;
label_652c94:
    // 0x652c94: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x652C94u;
    {
        const bool branch_taken_0x652c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652C94u;
        // 0x652c98: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652c94) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652C9Cu;
label_652c9c:
    // 0x652c9c: 0x24c3fff7  addiu       $v1, $a2, -0x9
    ctx->pc = 0x652c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967287));
    // 0x652ca0: 0x2c620012  sltiu       $v0, $v1, 0x12
    ctx->pc = 0x652ca0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x652ca4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x652CA4u;
    {
        const bool branch_taken_0x652ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x652CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652CA4u;
        // 0x652ca8: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652ca4) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652CACu;
    // 0x652cac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x652cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x652cb0: 0x24428d50  addiu       $v0, $v0, -0x72B0
    ctx->pc = 0x652cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937936));
    // 0x652cb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x652cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x652cb8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x652cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x652cbc: 0x800008  jr          $a0
    ctx->pc = 0x652CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x652CC4u: goto label_652cc4;
            case 0x652CCCu: goto label_652ccc;
            case 0x652CD4u: goto label_652cd4;
            case 0x652CDCu: goto label_652cdc;
            case 0x652CE4u: goto label_652ce4;
            case 0x652CECu: goto label_652cec;
            case 0x652CF4u: goto label_652cf4;
            case 0x652CFCu: goto label_652cfc;
            case 0x652D04u: goto label_652d04;
            case 0x652D0Cu: goto label_652d0c;
            case 0x652D14u: goto label_652d14;
            case 0x652D1Cu: goto label_652d1c;
            case 0x652D24u: goto label_652d24;
            case 0x652D28u: goto label_652d28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652CBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x652CC4u;
label_652cc4:
    // 0x652cc4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x652CC4u;
    {
        const bool branch_taken_0x652cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652CC4u;
        // 0x652cc8: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652cc4) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652CCCu;
label_652ccc:
    // 0x652ccc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x652CCCu;
    {
        const bool branch_taken_0x652ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652CCCu;
        // 0x652cd0: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652ccc) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652CD4u;
label_652cd4:
    // 0x652cd4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x652CD4u;
    {
        const bool branch_taken_0x652cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652CD4u;
        // 0x652cd8: 0x2407000b  addiu       $a3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652cd4) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652CDCu;
label_652cdc:
    // 0x652cdc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x652CDCu;
    {
        const bool branch_taken_0x652cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652CDCu;
        // 0x652ce0: 0x2407000c  addiu       $a3, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652cdc) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652CE4u;
label_652ce4:
    // 0x652ce4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x652CE4u;
    {
        const bool branch_taken_0x652ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652CE4u;
        // 0x652ce8: 0x2407000d  addiu       $a3, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652ce4) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652CECu;
label_652cec:
    // 0x652cec: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x652CECu;
    {
        const bool branch_taken_0x652cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652CECu;
        // 0x652cf0: 0x2407000e  addiu       $a3, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652cec) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652CF4u;
label_652cf4:
    // 0x652cf4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x652CF4u;
    {
        const bool branch_taken_0x652cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652CF4u;
        // 0x652cf8: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652cf4) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652CFCu;
label_652cfc:
    // 0x652cfc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x652CFCu;
    {
        const bool branch_taken_0x652cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652CFCu;
        // 0x652d00: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652cfc) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652D04u;
label_652d04:
    // 0x652d04: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x652D04u;
    {
        const bool branch_taken_0x652d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652D04u;
        // 0x652d08: 0x24070012  addiu       $a3, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652d04) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652D0Cu;
label_652d0c:
    // 0x652d0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x652D0Cu;
    {
        const bool branch_taken_0x652d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652D0Cu;
        // 0x652d10: 0x24070013  addiu       $a3, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652d0c) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652D14u;
label_652d14:
    // 0x652d14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x652D14u;
    {
        const bool branch_taken_0x652d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652D14u;
        // 0x652d18: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652d14) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652D1Cu;
label_652d1c:
    // 0x652d1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x652D1Cu;
    {
        const bool branch_taken_0x652d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652D1Cu;
        // 0x652d20: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652d1c) {
            ctx->pc = 0x652D28u;
            goto label_652d28;
        }
    }
    ctx->pc = 0x652D24u;
label_652d24:
    // 0x652d24: 0x24070016  addiu       $a3, $zero, 0x16
    ctx->pc = 0x652d24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_652d28:
    // 0x652d28: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x652d28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_652d2c:
    // 0x652d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x652D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652D34u;
    // 0x652d34: 0x0  nop
    ctx->pc = 0x652d34u;
    // NOP
}
