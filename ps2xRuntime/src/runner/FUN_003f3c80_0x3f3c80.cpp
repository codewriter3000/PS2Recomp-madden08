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

// Function: FUN_003f3c80
// Address: 0x3f3c80 - 0x3f3fb8
void FUN_003f3c80_0x3f3c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f3c80_0x3f3c80");
#endif

    switch (ctx->pc) {
        case 0x3f3e7cu: goto label_3f3e7c;
        case 0x3f3e98u: goto label_3f3e98;
        case 0x3f3ec8u: goto label_3f3ec8;
        case 0x3f3f70u: goto label_3f3f70;
        case 0x3f3f9cu: goto label_3f3f9c;
        default: break;
    }

    ctx->pc = 0x3f3c80u;

    // 0x3f3c80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3f3c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3f3c84: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3f3c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3f3c88: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3f3c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3f3c8c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3f3c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3c90: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3f3c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3f3c94: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f3c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3c98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3f3c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3f3c9c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3f3c9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3ca0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3f3ca0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3ca4: 0x126000bd  beqz        $s3, . + 4 + (0xBD << 2)
    ctx->pc = 0x3F3CA4u;
    {
        const bool branch_taken_0x3f3ca4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3CA4u;
        // 0x3f3ca8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3ca4) {
            ctx->pc = 0x3F3F9Cu;
            goto label_3f3f9c;
        }
    }
    ctx->pc = 0x3F3CACu;
    // 0x3f3cac: 0x111e02  srl         $v1, $s1, 24
    ctx->pc = 0x3f3cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 24));
    // 0x3f3cb0: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3f3cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x3f3cb4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f3cb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f3cb8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3F3CB8u;
    {
        const bool branch_taken_0x3f3cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3cb8) {
            ctx->pc = 0x3F3CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3CB8u;
            // 0x3f3cbc: 0x111c02  srl         $v1, $s1, 16 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3CE0u;
            goto label_3f3ce0;
        }
    }
    ctx->pc = 0x3F3CC0u;
    // 0x3f3cc0: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x3f3cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x3f3cc4: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3cc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3cc8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F3CC8u;
    {
        const bool branch_taken_0x3f3cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3cc8) {
            ctx->pc = 0x3F3CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3CC8u;
            // 0x3f3ccc: 0x111c02  srl         $v1, $s1, 16 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3CE0u;
            goto label_3f3ce0;
        }
    }
    ctx->pc = 0x3F3CD0u;
    // 0x3f3cd0: 0x2462ff9f  addiu       $v0, $v1, -0x61
    ctx->pc = 0x3f3cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x3f3cd4: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3cd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3cd8: 0x104000b0  beqz        $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x3F3CD8u;
    {
        const bool branch_taken_0x3f3cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3CD8u;
        // 0x3f3cdc: 0x111c02  srl         $v1, $s1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3cd8) {
            ctx->pc = 0x3F3F9Cu;
            goto label_3f3f9c;
        }
    }
    ctx->pc = 0x3F3CE0u;
label_3f3ce0:
    // 0x3f3ce0: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3f3ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x3f3ce4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3ce8: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f3ce8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f3cec: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3F3CECu;
    {
        const bool branch_taken_0x3f3cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3cec) {
            ctx->pc = 0x3F3CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3CECu;
            // 0x3f3cf0: 0x111a02  srl         $v1, $s1, 8 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3D1Cu;
            goto label_3f3d1c;
        }
    }
    ctx->pc = 0x3F3CF4u;
    // 0x3f3cf4: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x3f3cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x3f3cf8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3cfc: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3cfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3d00: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F3D00u;
    {
        const bool branch_taken_0x3f3d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3d00) {
            ctx->pc = 0x3F3D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3D00u;
            // 0x3f3d04: 0x111a02  srl         $v1, $s1, 8 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3D1Cu;
            goto label_3f3d1c;
        }
    }
    ctx->pc = 0x3F3D08u;
    // 0x3f3d08: 0x2462ff9f  addiu       $v0, $v1, -0x61
    ctx->pc = 0x3f3d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x3f3d0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3d10: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3d10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3d14: 0x104000a1  beqz        $v0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x3F3D14u;
    {
        const bool branch_taken_0x3f3d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3D14u;
        // 0x3f3d18: 0x111a02  srl         $v1, $s1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3d14) {
            ctx->pc = 0x3F3F9Cu;
            goto label_3f3f9c;
        }
    }
    ctx->pc = 0x3F3D1Cu;
label_3f3d1c:
    // 0x3f3d1c: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3f3d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x3f3d20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3d24: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f3d24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f3d28: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3F3D28u;
    {
        const bool branch_taken_0x3f3d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3D28u;
        // 0x3f3d2c: 0x2622ffd0  addiu       $v0, $s1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3d28) {
            ctx->pc = 0x3F3D58u;
            goto label_3f3d58;
        }
    }
    ctx->pc = 0x3F3D30u;
    // 0x3f3d30: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x3f3d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x3f3d34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3d38: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3d38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3d3c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F3D3Cu;
    {
        const bool branch_taken_0x3f3d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3D3Cu;
        // 0x3f3d40: 0x2622ffd0  addiu       $v0, $s1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3d3c) {
            ctx->pc = 0x3F3D58u;
            goto label_3f3d58;
        }
    }
    ctx->pc = 0x3F3D44u;
    // 0x3f3d44: 0x2462ff9f  addiu       $v0, $v1, -0x61
    ctx->pc = 0x3f3d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x3f3d48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3d4c: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3d4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3d50: 0x10400092  beqz        $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x3F3D50u;
    {
        const bool branch_taken_0x3f3d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3D50u;
        // 0x3f3d54: 0x2622ffd0  addiu       $v0, $s1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3d50) {
            ctx->pc = 0x3F3F9Cu;
            goto label_3f3f9c;
        }
    }
    ctx->pc = 0x3F3D58u;
label_3f3d58:
    // 0x3f3d58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3d5c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f3d5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f3d60: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3F3D60u;
    {
        const bool branch_taken_0x3f3d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3D60u;
        // 0x3f3d64: 0x121e02  srl         $v1, $s2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3d60) {
            ctx->pc = 0x3F3D90u;
            goto label_3f3d90;
        }
    }
    ctx->pc = 0x3F3D68u;
    // 0x3f3d68: 0x2622ffbf  addiu       $v0, $s1, -0x41
    ctx->pc = 0x3f3d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967231));
    // 0x3f3d6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3d70: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3d70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3d74: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F3D74u;
    {
        const bool branch_taken_0x3f3d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3D74u;
        // 0x3f3d78: 0x2462ffd0  addiu       $v0, $v1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3d74) {
            ctx->pc = 0x3F3D94u;
            goto label_3f3d94;
        }
    }
    ctx->pc = 0x3F3D7Cu;
    // 0x3f3d7c: 0x2622ff9f  addiu       $v0, $s1, -0x61
    ctx->pc = 0x3f3d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967199));
    // 0x3f3d80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3d84: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3d84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3d88: 0x50400085  beql        $v0, $zero, . + 4 + (0x85 << 2)
    ctx->pc = 0x3F3D88u;
    {
        const bool branch_taken_0x3f3d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f3d88) {
            ctx->pc = 0x3F3D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3D88u;
            // 0x3f3d8c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3FA0u;
            goto label_3f3fa0;
        }
    }
    ctx->pc = 0x3F3D90u;
label_3f3d90:
    // 0x3f3d90: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3f3d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
label_3f3d94:
    // 0x3f3d94: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f3d94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f3d98: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3F3D98u;
    {
        const bool branch_taken_0x3f3d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3d98) {
            ctx->pc = 0x3F3D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3D98u;
            // 0x3f3d9c: 0x121c02  srl         $v1, $s2, 16 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3DC0u;
            goto label_3f3dc0;
        }
    }
    ctx->pc = 0x3F3DA0u;
    // 0x3f3da0: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x3f3da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x3f3da4: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3da4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3da8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F3DA8u;
    {
        const bool branch_taken_0x3f3da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3da8) {
            ctx->pc = 0x3F3DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3DA8u;
            // 0x3f3dac: 0x121c02  srl         $v1, $s2, 16 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3DC0u;
            goto label_3f3dc0;
        }
    }
    ctx->pc = 0x3F3DB0u;
    // 0x3f3db0: 0x2462ff9f  addiu       $v0, $v1, -0x61
    ctx->pc = 0x3f3db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x3f3db4: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3db4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3db8: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x3F3DB8u;
    {
        const bool branch_taken_0x3f3db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3DB8u;
        // 0x3f3dbc: 0x121c02  srl         $v1, $s2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3db8) {
            ctx->pc = 0x3F3F9Cu;
            goto label_3f3f9c;
        }
    }
    ctx->pc = 0x3F3DC0u;
label_3f3dc0:
    // 0x3f3dc0: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3f3dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x3f3dc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3dc8: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f3dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f3dcc: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3F3DCCu;
    {
        const bool branch_taken_0x3f3dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3dcc) {
            ctx->pc = 0x3F3DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3DCCu;
            // 0x3f3dd0: 0x121a02  srl         $v1, $s2, 8 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3DFCu;
            goto label_3f3dfc;
        }
    }
    ctx->pc = 0x3F3DD4u;
    // 0x3f3dd4: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x3f3dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x3f3dd8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3ddc: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3de0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F3DE0u;
    {
        const bool branch_taken_0x3f3de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3de0) {
            ctx->pc = 0x3F3DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3DE0u;
            // 0x3f3de4: 0x121a02  srl         $v1, $s2, 8 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3DFCu;
            goto label_3f3dfc;
        }
    }
    ctx->pc = 0x3F3DE8u;
    // 0x3f3de8: 0x2462ff9f  addiu       $v0, $v1, -0x61
    ctx->pc = 0x3f3de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x3f3dec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3df0: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3df0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3df4: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x3F3DF4u;
    {
        const bool branch_taken_0x3f3df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3DF4u;
        // 0x3f3df8: 0x121a02  srl         $v1, $s2, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3df4) {
            ctx->pc = 0x3F3F9Cu;
            goto label_3f3f9c;
        }
    }
    ctx->pc = 0x3F3DFCu;
label_3f3dfc:
    // 0x3f3dfc: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3f3dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x3f3e00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3e04: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f3e04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f3e08: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3F3E08u;
    {
        const bool branch_taken_0x3f3e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3E08u;
        // 0x3f3e0c: 0x2642ffd0  addiu       $v0, $s2, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3e08) {
            ctx->pc = 0x3F3E38u;
            goto label_3f3e38;
        }
    }
    ctx->pc = 0x3F3E10u;
    // 0x3f3e10: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x3f3e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x3f3e14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3e18: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3e18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3e1c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F3E1Cu;
    {
        const bool branch_taken_0x3f3e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3E1Cu;
        // 0x3f3e20: 0x2642ffd0  addiu       $v0, $s2, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3e1c) {
            ctx->pc = 0x3F3E38u;
            goto label_3f3e38;
        }
    }
    ctx->pc = 0x3F3E24u;
    // 0x3f3e24: 0x2462ff9f  addiu       $v0, $v1, -0x61
    ctx->pc = 0x3f3e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x3f3e28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3e2c: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3e2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3e30: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x3F3E30u;
    {
        const bool branch_taken_0x3f3e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3E30u;
        // 0x3f3e34: 0x2642ffd0  addiu       $v0, $s2, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3e30) {
            ctx->pc = 0x3F3F9Cu;
            goto label_3f3f9c;
        }
    }
    ctx->pc = 0x3F3E38u;
label_3f3e38:
    // 0x3f3e38: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3e3c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f3e3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f3e40: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3F3E40u;
    {
        const bool branch_taken_0x3f3e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3E40u;
        // 0x3f3e44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3e40) {
            ctx->pc = 0x3F3E70u;
            goto label_3f3e70;
        }
    }
    ctx->pc = 0x3F3E48u;
    // 0x3f3e48: 0x2642ffbf  addiu       $v0, $s2, -0x41
    ctx->pc = 0x3f3e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967231));
    // 0x3f3e4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3e50: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3e50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3e54: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F3E54u;
    {
        const bool branch_taken_0x3f3e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3E54u;
        // 0x3f3e58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3e54) {
            ctx->pc = 0x3F3E74u;
            goto label_3f3e74;
        }
    }
    ctx->pc = 0x3F3E5Cu;
    // 0x3f3e5c: 0x2642ff9f  addiu       $v0, $s2, -0x61
    ctx->pc = 0x3f3e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967199));
    // 0x3f3e60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3e64: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3e64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3e68: 0x5040004d  beql        $v0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x3F3E68u;
    {
        const bool branch_taken_0x3f3e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f3e68) {
            ctx->pc = 0x3F3E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3E68u;
            // 0x3f3e6c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3FA0u;
            goto label_3f3fa0;
        }
    }
    ctx->pc = 0x3F3E70u;
label_3f3e70:
    // 0x3f3e70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3f3e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3f3e74:
    // 0x3f3e74: 0xc0fcb1a  jal         func_3F2C68
    ctx->pc = 0x3F3E74u;
    SET_GPR_U32(ctx, 31, 0x3F3E7Cu);
    ctx->pc = 0x3F3E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3E74u;
    // 0x3f3e78: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2C68u, 0x3F3E74u, 0x3F3E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3E7Cu;
label_3f3e7c:
    // 0x3f3e7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3f3e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f3e80: 0x54430047  bnel        $v0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x3F3E80u;
    {
        const bool branch_taken_0x3f3e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3f3e80) {
            ctx->pc = 0x3F3E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3E80u;
            // 0x3f3e84: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3FA0u;
            goto label_3f3fa0;
        }
    }
    ctx->pc = 0x3F3E88u;
    // 0x3f3e88: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f3e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3e8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f3e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3e90: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F3E90u;
    SET_GPR_U32(ctx, 31, 0x3F3E98u);
    ctx->pc = 0x3F3E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3E90u;
    // 0x3f3e94: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F3E90u, 0x3F3E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3E98u;
label_3f3e98:
    // 0x3f3e98: 0x1200002f  beqz        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x3F3E98u;
    {
        const bool branch_taken_0x3f3e98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3E98u;
        // 0x3f3e9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3e98) {
            ctx->pc = 0x3F3F58u;
            goto label_3f3f58;
        }
    }
    ctx->pc = 0x3F3EA0u;
    // 0x3f3ea0: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x3f3ea0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f3ea4: 0x1080002c  beqz        $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x3F3EA4u;
    {
        const bool branch_taken_0x3f3ea4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3EA4u;
        // 0x3f3ea8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3ea4) {
            ctx->pc = 0x3F3F58u;
            goto label_3f3f58;
        }
    }
    ctx->pc = 0x3F3EACu;
    // 0x3f3eac: 0x240b002e  addiu       $t3, $zero, 0x2E
    ctx->pc = 0x3f3eacu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x3f3eb0: 0x240a002f  addiu       $t2, $zero, 0x2F
    ctx->pc = 0x3f3eb0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x3f3eb4: 0x2409002b  addiu       $t1, $zero, 0x2B
    ctx->pc = 0x3f3eb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x3f3eb8: 0x2408002d  addiu       $t0, $zero, 0x2D
    ctx->pc = 0x3f3eb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x3f3ebc: 0x2407003d  addiu       $a3, $zero, 0x3D
    ctx->pc = 0x3f3ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x3f3ec0: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x3f3ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x3f3ec4: 0x0  nop
    ctx->pc = 0x3f3ec4u;
    // NOP
label_3f3ec8:
    // 0x3f3ec8: 0x2482ffd0  addiu       $v0, $a0, -0x30
    ctx->pc = 0x3f3ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    // 0x3f3ecc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3ed0: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f3ed0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f3ed4: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3F3ED4u;
    {
        const bool branch_taken_0x3f3ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3ED4u;
        // 0x3f3ed8: 0xc51821  addu        $v1, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3ed4) {
            ctx->pc = 0x3F3F3Cu;
            goto label_3f3f3c;
        }
    }
    ctx->pc = 0x3F3EDCu;
    // 0x3f3edc: 0x2482ffbf  addiu       $v0, $a0, -0x41
    ctx->pc = 0x3f3edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967231));
    // 0x3f3ee0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3ee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3ee4: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3ee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3ee8: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x3F3EE8u;
    {
        const bool branch_taken_0x3f3ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3ee8) {
            ctx->pc = 0x3F3EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3EE8u;
            // 0x3f3eec: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3F40u;
            goto label_3f3f40;
        }
    }
    ctx->pc = 0x3F3EF0u;
    // 0x3f3ef0: 0x2482ff9f  addiu       $v0, $a0, -0x61
    ctx->pc = 0x3f3ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967199));
    // 0x3f3ef4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3ef8: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3ef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3efc: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3F3EFCu;
    {
        const bool branch_taken_0x3f3efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3efc) {
            ctx->pc = 0x3F3F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3EFCu;
            // 0x3f3f00: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3F40u;
            goto label_3f3f40;
        }
    }
    ctx->pc = 0x3F3F04u;
    // 0x3f3f04: 0x508b000e  beql        $a0, $t3, . + 4 + (0xE << 2)
    ctx->pc = 0x3F3F04u;
    {
        const bool branch_taken_0x3f3f04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 11));
        if (branch_taken_0x3f3f04) {
            ctx->pc = 0x3F3F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3F04u;
            // 0x3f3f08: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3F40u;
            goto label_3f3f40;
        }
    }
    ctx->pc = 0x3F3F0Cu;
    // 0x3f3f0c: 0x508a000c  beql        $a0, $t2, . + 4 + (0xC << 2)
    ctx->pc = 0x3F3F0Cu;
    {
        const bool branch_taken_0x3f3f0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 10));
        if (branch_taken_0x3f3f0c) {
            ctx->pc = 0x3F3F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3F0Cu;
            // 0x3f3f10: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3F40u;
            goto label_3f3f40;
        }
    }
    ctx->pc = 0x3F3F14u;
    // 0x3f3f14: 0x5089000a  beql        $a0, $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x3F3F14u;
    {
        const bool branch_taken_0x3f3f14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 9));
        if (branch_taken_0x3f3f14) {
            ctx->pc = 0x3F3F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3F14u;
            // 0x3f3f18: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3F40u;
            goto label_3f3f40;
        }
    }
    ctx->pc = 0x3F3F1Cu;
    // 0x3f3f1c: 0x50880008  beql        $a0, $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F3F1Cu;
    {
        const bool branch_taken_0x3f3f1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        if (branch_taken_0x3f3f1c) {
            ctx->pc = 0x3F3F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3F1Cu;
            // 0x3f3f20: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3F40u;
            goto label_3f3f40;
        }
    }
    ctx->pc = 0x3F3F24u;
    // 0x3f3f24: 0x10870004  beq         $a0, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F3F24u;
    {
        const bool branch_taken_0x3f3f24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        ctx->pc = 0x3F3F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3F24u;
        // 0x3f3f28: 0x2403005f  addiu       $v1, $zero, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3f24) {
            ctx->pc = 0x3F3F38u;
            goto label_3f3f38;
        }
    }
    ctx->pc = 0x3F3F2Cu;
    // 0x3f3f2c: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F3F2Cu;
    {
        const bool branch_taken_0x3f3f2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x3F3F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3F2Cu;
        // 0x3f3f30: 0x3882007e  xori        $v0, $a0, 0x7E (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)126);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3f2c) {
            ctx->pc = 0x3F3F38u;
            goto label_3f3f38;
        }
    }
    ctx->pc = 0x3F3F34u;
    // 0x3f3f34: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x3f3f34u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_3f3f38:
    // 0x3f3f38: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x3f3f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_3f3f3c:
    // 0x3f3f3c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3f3f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3f3f40:
    // 0x3f3f40: 0x2ca2000f  sltiu       $v0, $a1, 0xF
    ctx->pc = 0x3f3f40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x3f3f44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F3F44u;
    {
        const bool branch_taken_0x3f3f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3F44u;
        // 0x3f3f48: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3f44) {
            ctx->pc = 0x3F3F58u;
            goto label_3f3f58;
        }
    }
    ctx->pc = 0x3F3F4Cu;
    // 0x3f3f4c: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x3f3f4cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f3f50: 0x1480ffdd  bnez        $a0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x3F3F50u;
    {
        const bool branch_taken_0x3f3f50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3F50u;
        // 0x3f3f54: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3f50) {
            ctx->pc = 0x3F3EC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f3ec8;
        }
    }
    ctx->pc = 0x3F3F58u;
label_3f3f58:
    // 0x3f3f58: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x3f3f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3f3f5c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x3f3f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x3f3f60: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x3F3F60u;
    {
        const bool branch_taken_0x3f3f60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3F60u;
        // 0x3f3f64: 0xafb20004  sw          $s2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3f60) {
            ctx->pc = 0x3F3F90u;
            goto label_3f3f90;
        }
    }
    ctx->pc = 0x3F3F68u;
    // 0x3f3f68: 0xc0f7e7a  jal         func_3DF9E8
    ctx->pc = 0x3F3F68u;
    SET_GPR_U32(ctx, 31, 0x3F3F70u);
    ctx->pc = 0x3DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF9E8u, 0x3F3F68u, 0x3F3F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3F70u;
label_3f3f70:
    // 0x3f3f70: 0x8e640130  lw          $a0, 0x130($s3)
    ctx->pc = 0x3f3f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 304)));
    // 0x3f3f74: 0x240303e8  addiu       $v1, $zero, 0x3E8
    ctx->pc = 0x3f3f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x3f3f78: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F3F78u;
    {
        const bool branch_taken_0x3f3f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f3f78) {
            ctx->pc = 0x3F3F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3F78u;
            // 0x3f3f7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3F80u;
            goto label_3f3f80;
        }
    }
    ctx->pc = 0x3F3F80u;
label_3f3f80:
    // 0x3f3f80: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x3f3f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3f3f84: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x3f3f84u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x3f3f88: 0x1012  mflo        $v0
    ctx->pc = 0x3f3f88u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x3f3f8c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3f3f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_3f3f90:
    // 0x3f3f90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3f3f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3f94: 0xc0fd026  jal         func_3F4098
    ctx->pc = 0x3F3F94u;
    SET_GPR_U32(ctx, 31, 0x3F3F9Cu);
    ctx->pc = 0x3F3F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3F94u;
    // 0x3f3f98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4098u, 0x3F3F94u, 0x3F3F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3F9Cu;
label_3f3f9c:
    // 0x3f3f9c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3f3f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3f3fa0:
    // 0x3f3fa0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3f3fa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f3fa4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3f3fa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f3fa8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3f3fa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f3fac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f3facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f3fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x3F3FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F3FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3FB0u;
        // 0x3f3fb4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F3FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F3FB8u;
}
