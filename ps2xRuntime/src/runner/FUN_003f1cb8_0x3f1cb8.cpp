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

// Function: FUN_003f1cb8
// Address: 0x3f1cb8 - 0x3f1ee4
void FUN_003f1cb8_0x3f1cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f1cb8_0x3f1cb8");
#endif

    switch (ctx->pc) {
        case 0x3f1cb8u: goto label_3f1cb8;
        case 0x3f1cbcu: goto label_3f1cbc;
        case 0x3f1cc0u: goto label_3f1cc0;
        case 0x3f1cc4u: goto label_3f1cc4;
        case 0x3f1cc8u: goto label_3f1cc8;
        case 0x3f1cccu: goto label_3f1ccc;
        case 0x3f1cd0u: goto label_3f1cd0;
        case 0x3f1cd4u: goto label_3f1cd4;
        case 0x3f1cd8u: goto label_3f1cd8;
        case 0x3f1cdcu: goto label_3f1cdc;
        case 0x3f1ce0u: goto label_3f1ce0;
        case 0x3f1ce4u: goto label_3f1ce4;
        case 0x3f1ce8u: goto label_3f1ce8;
        case 0x3f1cecu: goto label_3f1cec;
        case 0x3f1cf0u: goto label_3f1cf0;
        case 0x3f1cf4u: goto label_3f1cf4;
        case 0x3f1cf8u: goto label_3f1cf8;
        case 0x3f1cfcu: goto label_3f1cfc;
        case 0x3f1d00u: goto label_3f1d00;
        case 0x3f1d04u: goto label_3f1d04;
        case 0x3f1d08u: goto label_3f1d08;
        case 0x3f1d0cu: goto label_3f1d0c;
        case 0x3f1d10u: goto label_3f1d10;
        case 0x3f1d14u: goto label_3f1d14;
        case 0x3f1d18u: goto label_3f1d18;
        case 0x3f1d1cu: goto label_3f1d1c;
        case 0x3f1d20u: goto label_3f1d20;
        case 0x3f1d24u: goto label_3f1d24;
        case 0x3f1d28u: goto label_3f1d28;
        case 0x3f1d2cu: goto label_3f1d2c;
        case 0x3f1d30u: goto label_3f1d30;
        case 0x3f1d34u: goto label_3f1d34;
        case 0x3f1d38u: goto label_3f1d38;
        case 0x3f1d3cu: goto label_3f1d3c;
        case 0x3f1d40u: goto label_3f1d40;
        case 0x3f1d44u: goto label_3f1d44;
        case 0x3f1d48u: goto label_3f1d48;
        case 0x3f1d4cu: goto label_3f1d4c;
        case 0x3f1d50u: goto label_3f1d50;
        case 0x3f1d54u: goto label_3f1d54;
        case 0x3f1d58u: goto label_3f1d58;
        case 0x3f1d5cu: goto label_3f1d5c;
        case 0x3f1d60u: goto label_3f1d60;
        case 0x3f1d64u: goto label_3f1d64;
        case 0x3f1d68u: goto label_3f1d68;
        case 0x3f1d6cu: goto label_3f1d6c;
        case 0x3f1d70u: goto label_3f1d70;
        case 0x3f1d74u: goto label_3f1d74;
        case 0x3f1d78u: goto label_3f1d78;
        case 0x3f1d7cu: goto label_3f1d7c;
        case 0x3f1d80u: goto label_3f1d80;
        case 0x3f1d84u: goto label_3f1d84;
        case 0x3f1d88u: goto label_3f1d88;
        case 0x3f1d8cu: goto label_3f1d8c;
        case 0x3f1d90u: goto label_3f1d90;
        case 0x3f1d94u: goto label_3f1d94;
        case 0x3f1d98u: goto label_3f1d98;
        case 0x3f1d9cu: goto label_3f1d9c;
        case 0x3f1da0u: goto label_3f1da0;
        case 0x3f1da4u: goto label_3f1da4;
        case 0x3f1da8u: goto label_3f1da8;
        case 0x3f1dacu: goto label_3f1dac;
        case 0x3f1db0u: goto label_3f1db0;
        case 0x3f1db4u: goto label_3f1db4;
        case 0x3f1db8u: goto label_3f1db8;
        case 0x3f1dbcu: goto label_3f1dbc;
        case 0x3f1dc0u: goto label_3f1dc0;
        case 0x3f1dc4u: goto label_3f1dc4;
        case 0x3f1dc8u: goto label_3f1dc8;
        case 0x3f1dccu: goto label_3f1dcc;
        case 0x3f1dd0u: goto label_3f1dd0;
        case 0x3f1dd4u: goto label_3f1dd4;
        case 0x3f1dd8u: goto label_3f1dd8;
        case 0x3f1ddcu: goto label_3f1ddc;
        case 0x3f1de0u: goto label_3f1de0;
        case 0x3f1de4u: goto label_3f1de4;
        case 0x3f1de8u: goto label_3f1de8;
        case 0x3f1decu: goto label_3f1dec;
        case 0x3f1df0u: goto label_3f1df0;
        case 0x3f1df4u: goto label_3f1df4;
        case 0x3f1df8u: goto label_3f1df8;
        case 0x3f1dfcu: goto label_3f1dfc;
        case 0x3f1e00u: goto label_3f1e00;
        case 0x3f1e04u: goto label_3f1e04;
        case 0x3f1e08u: goto label_3f1e08;
        case 0x3f1e0cu: goto label_3f1e0c;
        case 0x3f1e10u: goto label_3f1e10;
        case 0x3f1e14u: goto label_3f1e14;
        case 0x3f1e18u: goto label_3f1e18;
        case 0x3f1e1cu: goto label_3f1e1c;
        case 0x3f1e20u: goto label_3f1e20;
        case 0x3f1e24u: goto label_3f1e24;
        case 0x3f1e28u: goto label_3f1e28;
        case 0x3f1e2cu: goto label_3f1e2c;
        case 0x3f1e30u: goto label_3f1e30;
        case 0x3f1e34u: goto label_3f1e34;
        case 0x3f1e38u: goto label_3f1e38;
        case 0x3f1e3cu: goto label_3f1e3c;
        case 0x3f1e40u: goto label_3f1e40;
        case 0x3f1e44u: goto label_3f1e44;
        case 0x3f1e48u: goto label_3f1e48;
        case 0x3f1e4cu: goto label_3f1e4c;
        case 0x3f1e50u: goto label_3f1e50;
        case 0x3f1e54u: goto label_3f1e54;
        case 0x3f1e58u: goto label_3f1e58;
        case 0x3f1e5cu: goto label_3f1e5c;
        case 0x3f1e60u: goto label_3f1e60;
        case 0x3f1e64u: goto label_3f1e64;
        case 0x3f1e68u: goto label_3f1e68;
        case 0x3f1e6cu: goto label_3f1e6c;
        case 0x3f1e70u: goto label_3f1e70;
        case 0x3f1e74u: goto label_3f1e74;
        case 0x3f1e78u: goto label_3f1e78;
        case 0x3f1e7cu: goto label_3f1e7c;
        case 0x3f1e80u: goto label_3f1e80;
        case 0x3f1e84u: goto label_3f1e84;
        case 0x3f1e88u: goto label_3f1e88;
        case 0x3f1e8cu: goto label_3f1e8c;
        case 0x3f1e90u: goto label_3f1e90;
        case 0x3f1e94u: goto label_3f1e94;
        case 0x3f1e98u: goto label_3f1e98;
        case 0x3f1e9cu: goto label_3f1e9c;
        case 0x3f1ea0u: goto label_3f1ea0;
        case 0x3f1ea4u: goto label_3f1ea4;
        case 0x3f1ea8u: goto label_3f1ea8;
        case 0x3f1eacu: goto label_3f1eac;
        case 0x3f1eb0u: goto label_3f1eb0;
        case 0x3f1eb4u: goto label_3f1eb4;
        case 0x3f1eb8u: goto label_3f1eb8;
        case 0x3f1ebcu: goto label_3f1ebc;
        case 0x3f1ec0u: goto label_3f1ec0;
        case 0x3f1ec4u: goto label_3f1ec4;
        case 0x3f1ec8u: goto label_3f1ec8;
        case 0x3f1eccu: goto label_3f1ecc;
        case 0x3f1ed0u: goto label_3f1ed0;
        case 0x3f1ed4u: goto label_3f1ed4;
        case 0x3f1ed8u: goto label_3f1ed8;
        case 0x3f1edcu: goto label_3f1edc;
        case 0x3f1ee0u: goto label_3f1ee0;
        default: break;
    }

    ctx->pc = 0x3f1cb8u;

label_3f1cb8:
    // 0x3f1cb8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x3f1cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_3f1cbc:
    // 0x3f1cbc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3f1cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3f1cc0:
    // 0x3f1cc0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x3f1cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_3f1cc4:
    // 0x3f1cc4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x3f1cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_3f1cc8:
    // 0x3f1cc8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3f1cc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3f1ccc:
    // 0x3f1ccc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x3f1cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_3f1cd0:
    // 0x3f1cd0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x3f1cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_3f1cd4:
    // 0x3f1cd4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x3f1cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_3f1cd8:
    // 0x3f1cd8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x3f1cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_3f1cdc:
    // 0x3f1cdc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x3f1cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_3f1ce0:
    // 0x3f1ce0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x3f1ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_3f1ce4:
    // 0x3f1ce4: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x3f1ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_3f1ce8:
    // 0x3f1ce8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3f1ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_3f1cec:
    // 0x3f1cec: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x3f1cecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
label_3f1cf0:
    // 0x3f1cf0: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x3f1cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
label_3f1cf4:
    // 0x3f1cf4: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x3f1cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_3f1cf8:
    // 0x3f1cf8: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x3f1cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3f1cfc:
    // 0x3f1cfc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_3f1d00:
    if (ctx->pc == 0x3F1D00u) {
        ctx->pc = 0x3F1D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1CFCu;
        // 0x3f1d00: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1D04u;
        goto label_3f1d04;
    }
    ctx->pc = 0x3F1CFCu;
    {
        const bool branch_taken_0x3f1cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1CFCu;
        // 0x3f1d00: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1cfc) {
            ctx->pc = 0x3F1D18u;
            goto label_3f1d18;
        }
    }
    ctx->pc = 0x3F1D04u;
label_3f1d04:
    // 0x3f1d04: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3f1d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3f1d08:
    // 0x3f1d08: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_3f1d0c:
    if (ctx->pc == 0x3F1D0Cu) {
        ctx->pc = 0x3F1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D08u;
        // 0x3f1d0c: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1D10u;
        goto label_3f1d10;
    }
    ctx->pc = 0x3F1D08u;
    {
        const bool branch_taken_0x3f1d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D08u;
        // 0x3f1d0c: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1d08) {
            ctx->pc = 0x3F1D20u;
            goto label_3f1d20;
        }
    }
    ctx->pc = 0x3F1D10u;
label_3f1d10:
    // 0x3f1d10: 0x10000005  b           . + 4 + (0x5 << 2)
label_3f1d14:
    if (ctx->pc == 0x3F1D14u) {
        ctx->pc = 0x3F1D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D10u;
        // 0x3f1d14: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1D18u;
        goto label_3f1d18;
    }
    ctx->pc = 0x3F1D10u;
    {
        const bool branch_taken_0x3f1d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D10u;
        // 0x3f1d14: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1d10) {
            ctx->pc = 0x3F1D28u;
            goto label_3f1d28;
        }
    }
    ctx->pc = 0x3F1D18u;
label_3f1d18:
    // 0x3f1d18: 0x10000003  b           . + 4 + (0x3 << 2)
label_3f1d1c:
    if (ctx->pc == 0x3F1D1Cu) {
        ctx->pc = 0x3F1D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D18u;
        // 0x3f1d1c: 0xae800004  sw          $zero, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1D20u;
        goto label_3f1d20;
    }
    ctx->pc = 0x3F1D18u;
    {
        const bool branch_taken_0x3f1d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D18u;
        // 0x3f1d1c: 0xae800004  sw          $zero, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1d18) {
            ctx->pc = 0x3F1D28u;
            goto label_3f1d28;
        }
    }
    ctx->pc = 0x3F1D20u;
label_3f1d20:
    // 0x3f1d20: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f1d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3f1d24:
    // 0x3f1d24: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x3f1d24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_3f1d28:
    // 0x3f1d28: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x3f1d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_3f1d2c:
    // 0x3f1d2c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3f1d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3f1d30:
    // 0x3f1d30: 0x5440004d  bnel        $v0, $zero, . + 4 + (0x4D << 2)
label_3f1d34:
    if (ctx->pc == 0x3F1D34u) {
        ctx->pc = 0x3F1D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D30u;
        // 0x3f1d34: 0x8e885464  lw          $t0, 0x5464($s4) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21604)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1D38u;
        goto label_3f1d38;
    }
    ctx->pc = 0x3F1D30u;
    {
        const bool branch_taken_0x3f1d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f1d30) {
            ctx->pc = 0x3F1D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F1D30u;
            // 0x3f1d34: 0x8e885464  lw          $t0, 0x5464($s4) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21604)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1E68u;
            goto label_3f1e68;
        }
    }
    ctx->pc = 0x3F1D38u;
label_3f1d38:
    // 0x3f1d38: 0xae800018  sw          $zero, 0x18($s4)
    ctx->pc = 0x3f1d38u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 0));
label_3f1d3c:
    // 0x3f1d3c: 0x1000003e  b           . + 4 + (0x3E << 2)
label_3f1d40:
    if (ctx->pc == 0x3F1D40u) {
        ctx->pc = 0x3F1D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D3Cu;
        // 0x3f1d40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1D44u;
        goto label_3f1d44;
    }
    ctx->pc = 0x3F1D3Cu;
    {
        const bool branch_taken_0x3f1d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D3Cu;
        // 0x3f1d40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1d3c) {
            ctx->pc = 0x3F1E38u;
            goto label_3f1e38;
        }
    }
    ctx->pc = 0x3F1D44u;
label_3f1d44:
    // 0x3f1d44: 0x0  nop
    ctx->pc = 0x3f1d44u;
    // NOP
label_3f1d48:
    // 0x3f1d48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f1d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f1d4c:
    // 0x3f1d4c: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x3f1d4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3f1d50:
    // 0x3f1d50: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3f1d50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3f1d54:
    // 0x3f1d54: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x3f1d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_3f1d58:
    // 0x3f1d58: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3f1d58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3f1d5c:
    // 0x3f1d5c: 0x24e719d8  addiu       $a3, $a3, 0x19D8
    ctx->pc = 0x3f1d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6616));
label_3f1d60:
    // 0x3f1d60: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f1d60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f1d64:
    // 0x3f1d64: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3f1d64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_3f1d68:
    // 0x3f1d68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3f1d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3f1d6c:
    // 0x3f1d6c: 0x261e0001  addiu       $fp, $s0, 0x1
    ctx->pc = 0x3f1d6cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3f1d70:
    // 0x3f1d70: 0x2463001c  addiu       $v1, $v1, 0x1C
    ctx->pc = 0x3f1d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
label_3f1d74:
    // 0x3f1d74: 0xae820018  sw          $v0, 0x18($s4)
    ctx->pc = 0x3f1d74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
label_3f1d78:
    // 0x3f1d78: 0x2839821  addu        $s3, $s4, $v1
    ctx->pc = 0x3f1d78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_3f1d7c:
    // 0x3f1d7c: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x3f1d7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3f1d80:
    // 0x3f1d80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3f1d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3f1d84:
    // 0x3f1d84: 0xc0f7b0c  jal         func_3DEC30
label_3f1d88:
    if (ctx->pc == 0x3F1D88u) {
        ctx->pc = 0x3F1D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1D84u;
        // 0x3f1d88: 0x3c170010  lui         $s7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1D8Cu;
        goto label_3f1d8c;
    }
    ctx->pc = 0x3F1D84u;
    SET_GPR_U32(ctx, 31, 0x3F1D8Cu);
    ctx->pc = 0x3F1D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1D84u;
    // 0x3f1d88: 0x3c170010  lui         $s7, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F1D84u, 0x3F1D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1D8Cu;
label_3f1d8c:
    // 0x3f1d8c: 0x267000d0  addiu       $s0, $s3, 0xD0
    ctx->pc = 0x3f1d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 208));
label_3f1d90:
    // 0x3f1d90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f1d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f1d94:
    // 0x3f1d94: 0x26650050  addiu       $a1, $s3, 0x50
    ctx->pc = 0x3f1d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
label_3f1d98:
    // 0x3f1d98: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x3f1d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_3f1d9c:
    // 0x3f1d9c: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3f1d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3f1da0:
    // 0x3f1da0: 0x24e719d8  addiu       $a3, $a3, 0x19D8
    ctx->pc = 0x3f1da0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6616));
label_3f1da4:
    // 0x3f1da4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3f1da4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f1da8:
    // 0x3f1da8: 0xc0f7b0c  jal         func_3DEC30
label_3f1dac:
    if (ctx->pc == 0x3F1DACu) {
        ctx->pc = 0x3F1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1DA8u;
        // 0x3f1dac: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1DB0u;
        goto label_3f1db0;
    }
    ctx->pc = 0x3F1DA8u;
    SET_GPR_U32(ctx, 31, 0x3F1DB0u);
    ctx->pc = 0x3F1DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1DA8u;
    // 0x3f1dac: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F1DA8u, 0x3F1DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1DB0u;
label_3f1db0:
    // 0x3f1db0: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x3f1db0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3f1db4:
    // 0x3f1db4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f1db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f1db8:
    // 0x3f1db8: 0x26650040  addiu       $a1, $s3, 0x40
    ctx->pc = 0x3f1db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
label_3f1dbc:
    // 0x3f1dbc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3f1dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3f1dc0:
    // 0x3f1dc0: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3f1dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3f1dc4:
    // 0x3f1dc4: 0x24e719d8  addiu       $a3, $a3, 0x19D8
    ctx->pc = 0x3f1dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6616));
label_3f1dc8:
    // 0x3f1dc8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x3f1dc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3f1dcc:
    // 0x3f1dcc: 0xc0f7b0c  jal         func_3DEC30
label_3f1dd0:
    if (ctx->pc == 0x3F1DD0u) {
        ctx->pc = 0x3F1DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1DCCu;
        // 0x3f1dd0: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1DD4u;
        goto label_3f1dd4;
    }
    ctx->pc = 0x3F1DCCu;
    SET_GPR_U32(ctx, 31, 0x3F1DD4u);
    ctx->pc = 0x3F1DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1DCCu;
    // 0x3f1dd0: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F1DCCu, 0x3F1DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1DD4u;
label_3f1dd4:
    // 0x3f1dd4: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x3f1dd4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3f1dd8:
    // 0x3f1dd8: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x3f1dd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3f1ddc:
    // 0x3f1ddc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f1ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f1de0:
    // 0x3f1de0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f1de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f1de4:
    // 0x3f1de4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f1de4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3f1de8:
    // 0x3f1de8: 0x26e719d8  addiu       $a3, $s7, 0x19D8
    ctx->pc = 0x3f1de8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 6616));
label_3f1dec:
    // 0x3f1dec: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3f1decu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_3f1df0:
    // 0x3f1df0: 0xc0f7b0c  jal         func_3DEC30
label_3f1df4:
    if (ctx->pc == 0x3F1DF4u) {
        ctx->pc = 0x3F1DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1DF0u;
        // 0x3f1df4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1DF8u;
        goto label_3f1df8;
    }
    ctx->pc = 0x3F1DF0u;
    SET_GPR_U32(ctx, 31, 0x3F1DF8u);
    ctx->pc = 0x3F1DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1DF0u;
    // 0x3f1df4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F1DF0u, 0x3F1DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1DF8u;
label_3f1df8:
    // 0x3f1df8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x3f1df8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_3f1dfc:
    // 0x3f1dfc: 0x621fff6  bgez        $s1, . + 4 + (-0xA << 2)
label_3f1e00:
    if (ctx->pc == 0x3F1E00u) {
        ctx->pc = 0x3F1E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1DFCu;
        // 0x3f1e00: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1E04u;
        goto label_3f1e04;
    }
    ctx->pc = 0x3F1DFCu;
    {
        const bool branch_taken_0x3f1dfc = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x3F1E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1DFCu;
        // 0x3f1e00: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1dfc) {
            ctx->pc = 0x3F1DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f1dd8;
        }
    }
    ctx->pc = 0x3F1E04u;
label_3f1e04:
    // 0x3f1e04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f1e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f1e08:
    // 0x3f1e08: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3f1e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3f1e0c:
    // 0x3f1e0c: 0x26e719d8  addiu       $a3, $s7, 0x19D8
    ctx->pc = 0x3f1e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 6616));
label_3f1e10:
    // 0x3f1e10: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x3f1e10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3f1e14:
    // 0x3f1e14: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3f1e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3f1e18:
    // 0x3f1e18: 0xc0f7b0c  jal         func_3DEC30
label_3f1e1c:
    if (ctx->pc == 0x3F1E1Cu) {
        ctx->pc = 0x3F1E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E18u;
        // 0x3f1e1c: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1E20u;
        goto label_3f1e20;
    }
    ctx->pc = 0x3F1E18u;
    SET_GPR_U32(ctx, 31, 0x3F1E20u);
    ctx->pc = 0x3F1E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1E18u;
    // 0x3f1e1c: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F1E18u, 0x3F1E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1E20u;
label_3f1e20:
    // 0x3f1e20: 0x83a30020  lb          $v1, 0x20($sp)
    ctx->pc = 0x3f1e20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_3f1e24:
    // 0x3f1e24: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x3f1e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_3f1e28:
    // 0x3f1e28: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_3f1e2c:
    if (ctx->pc == 0x3F1E2Cu) {
        ctx->pc = 0x3F1E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E28u;
        // 0x3f1e2c: 0x3c0802d  daddu       $s0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1E30u;
        goto label_3f1e30;
    }
    ctx->pc = 0x3F1E28u;
    {
        const bool branch_taken_0x3f1e28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F1E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E28u;
        // 0x3f1e2c: 0x3c0802d  daddu       $s0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1e28) {
            ctx->pc = 0x3F1E38u;
            goto label_3f1e38;
        }
    }
    ctx->pc = 0x3F1E30u;
label_3f1e30:
    // 0x3f1e30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3f1e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f1e34:
    // 0x3f1e34: 0xa2630150  sb          $v1, 0x150($s3)
    ctx->pc = 0x3f1e34u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 336), (uint8_t)GPR_U32(ctx, 3));
label_3f1e38:
    // 0x3f1e38: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x3f1e38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
label_3f1e3c:
    // 0x3f1e3c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3f1e40:
    if (ctx->pc == 0x3F1E40u) {
        ctx->pc = 0x3F1E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E3Cu;
        // 0x3f1e40: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1E44u;
        goto label_3f1e44;
    }
    ctx->pc = 0x3F1E3Cu;
    {
        const bool branch_taken_0x3f1e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E3Cu;
        // 0x3f1e40: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1e3c) {
            ctx->pc = 0x3F1E64u;
            goto label_3f1e64;
        }
    }
    ctx->pc = 0x3F1E44u;
label_3f1e44:
    // 0x3f1e44: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3f1e44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_3f1e48:
    // 0x3f1e48: 0x246519d0  addiu       $a1, $v1, 0x19D0
    ctx->pc = 0x3f1e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 6608));
label_3f1e4c:
    // 0x3f1e4c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3f1e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f1e50:
    // 0x3f1e50: 0xc0f72ce  jal         func_3DCB38
label_3f1e54:
    if (ctx->pc == 0x3F1E54u) {
        ctx->pc = 0x3F1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E50u;
        // 0x3f1e54: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1E58u;
        goto label_3f1e58;
    }
    ctx->pc = 0x3F1E50u;
    SET_GPR_U32(ctx, 31, 0x3F1E58u);
    ctx->pc = 0x3F1E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1E50u;
    // 0x3f1e54: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB38u, 0x3F1E50u, 0x3F1E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1E58u;
label_3f1e58:
    // 0x3f1e58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3f1e58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f1e5c:
    // 0x3f1e5c: 0x1640ffba  bnez        $s2, . + 4 + (-0x46 << 2)
label_3f1e60:
    if (ctx->pc == 0x3F1E60u) {
        ctx->pc = 0x3F1E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E5Cu;
        // 0x3f1e60: 0x24020151  addiu       $v0, $zero, 0x151 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 337));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1E64u;
        goto label_3f1e64;
    }
    ctx->pc = 0x3F1E5Cu;
    {
        const bool branch_taken_0x3f1e5c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F1E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E5Cu;
        // 0x3f1e60: 0x24020151  addiu       $v0, $zero, 0x151 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 337));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1e5c) {
            ctx->pc = 0x3F1D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f1d48;
        }
    }
    ctx->pc = 0x3F1E64u;
label_3f1e64:
    // 0x3f1e64: 0x8e885464  lw          $t0, 0x5464($s4)
    ctx->pc = 0x3f1e64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21604)));
label_3f1e68:
    // 0x3f1e68: 0x1100000e  beqz        $t0, . + 4 + (0xE << 2)
label_3f1e6c:
    if (ctx->pc == 0x3F1E6Cu) {
        ctx->pc = 0x3F1E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E68u;
        // 0x3f1e6c: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1E70u;
        goto label_3f1e70;
    }
    ctx->pc = 0x3F1E68u;
    {
        const bool branch_taken_0x3f1e68 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E68u;
        // 0x3f1e6c: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1e68) {
            ctx->pc = 0x3F1EA4u;
            goto label_3f1ea4;
        }
    }
    ctx->pc = 0x3F1E70u;
label_3f1e70:
    // 0x3f1e70: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x3f1e70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3f1e74:
    // 0x3f1e74: 0x8e84545c  lw          $a0, 0x545C($s4)
    ctx->pc = 0x3f1e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21596)));
label_3f1e78:
    // 0x3f1e78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f1e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3f1e7c:
    // 0x3f1e7c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3f1e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3f1e80:
    // 0x3f1e80: 0x3c03726c  lui         $v1, 0x726C
    ctx->pc = 0x3f1e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29292 << 16));
label_3f1e84:
    // 0x3f1e84: 0x8e865468  lw          $a2, 0x5468($s4)
    ctx->pc = 0x3f1e84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21608)));
label_3f1e88:
    // 0x3f1e88: 0x34637374  ori         $v1, $v1, 0x7374
    ctx->pc = 0x3f1e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29556);
label_3f1e8c:
    // 0x3f1e8c: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x3f1e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
label_3f1e90:
    // 0x3f1e90: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3f1e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_3f1e94:
    // 0x3f1e94: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x3f1e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_3f1e98:
    // 0x3f1e98: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3f1e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_3f1e9c:
    // 0x3f1e9c: 0x100f809  jalr        $t0
label_3f1ea0:
    if (ctx->pc == 0x3F1EA0u) {
        ctx->pc = 0x3F1EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E9Cu;
        // 0x3f1ea0: 0xafb40010  sw          $s4, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1EA4u;
        goto label_3f1ea4;
    }
    ctx->pc = 0x3F1E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x3F1EA4u);
        ctx->pc = 0x3F1EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1E9Cu;
        // 0x3f1ea0: 0xafb40010  sw          $s4, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1E9Cu, 0x3F1EA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F1EA4u;
label_3f1ea4:
    // 0x3f1ea4: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x3f1ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_3f1ea8:
    // 0x3f1ea8: 0xc0fc6dc  jal         func_3F1B70
label_3f1eac:
    if (ctx->pc == 0x3F1EACu) {
        ctx->pc = 0x3F1EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1EA8u;
        // 0x3f1eac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1EB0u;
        goto label_3f1eb0;
    }
    ctx->pc = 0x3F1EA8u;
    SET_GPR_U32(ctx, 31, 0x3F1EB0u);
    ctx->pc = 0x3F1EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1EA8u;
    // 0x3f1eac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1B70u, 0x3F1EA8u, 0x3F1EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1EB0u;
label_3f1eb0:
    // 0x3f1eb0: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x3f1eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
label_3f1eb4:
    // 0x3f1eb4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x3f1eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3f1eb8:
    // 0x3f1eb8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x3f1eb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3f1ebc:
    // 0x3f1ebc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x3f1ebcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3f1ec0:
    // 0x3f1ec0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x3f1ec0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3f1ec4:
    // 0x3f1ec4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x3f1ec4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3f1ec8:
    // 0x3f1ec8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x3f1ec8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3f1ecc:
    // 0x3f1ecc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x3f1eccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3f1ed0:
    // 0x3f1ed0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x3f1ed0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3f1ed4:
    // 0x3f1ed4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x3f1ed4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3f1ed8:
    // 0x3f1ed8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3f1ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3f1edc:
    // 0x3f1edc: 0x3e00008  jr          $ra
label_3f1ee0:
    if (ctx->pc == 0x3F1EE0u) {
        ctx->pc = 0x3F1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1EDCu;
        // 0x3f1ee0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F1EE4u;
        goto label_fallthrough_0x3f1edc;
    }
    ctx->pc = 0x3F1EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1EDCu;
        // 0x3f1ee0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3f1edc:
    ctx->pc = 0x3F1EE4u;
}
