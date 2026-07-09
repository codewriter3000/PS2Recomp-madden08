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

// Function: FUN_002e1be8
// Address: 0x2e1be8 - 0x2e1e40
void FUN_002e1be8_0x2e1be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e1be8_0x2e1be8");
#endif

    switch (ctx->pc) {
        case 0x2e1be8u: goto label_2e1be8;
        case 0x2e1becu: goto label_2e1bec;
        case 0x2e1bf0u: goto label_2e1bf0;
        case 0x2e1bf4u: goto label_2e1bf4;
        case 0x2e1bf8u: goto label_2e1bf8;
        case 0x2e1bfcu: goto label_2e1bfc;
        case 0x2e1c00u: goto label_2e1c00;
        case 0x2e1c04u: goto label_2e1c04;
        case 0x2e1c08u: goto label_2e1c08;
        case 0x2e1c0cu: goto label_2e1c0c;
        case 0x2e1c10u: goto label_2e1c10;
        case 0x2e1c14u: goto label_2e1c14;
        case 0x2e1c18u: goto label_2e1c18;
        case 0x2e1c1cu: goto label_2e1c1c;
        case 0x2e1c20u: goto label_2e1c20;
        case 0x2e1c24u: goto label_2e1c24;
        case 0x2e1c28u: goto label_2e1c28;
        case 0x2e1c2cu: goto label_2e1c2c;
        case 0x2e1c30u: goto label_2e1c30;
        case 0x2e1c34u: goto label_2e1c34;
        case 0x2e1c38u: goto label_2e1c38;
        case 0x2e1c3cu: goto label_2e1c3c;
        case 0x2e1c40u: goto label_2e1c40;
        case 0x2e1c44u: goto label_2e1c44;
        case 0x2e1c48u: goto label_2e1c48;
        case 0x2e1c4cu: goto label_2e1c4c;
        case 0x2e1c50u: goto label_2e1c50;
        case 0x2e1c54u: goto label_2e1c54;
        case 0x2e1c58u: goto label_2e1c58;
        case 0x2e1c5cu: goto label_2e1c5c;
        case 0x2e1c60u: goto label_2e1c60;
        case 0x2e1c64u: goto label_2e1c64;
        case 0x2e1c68u: goto label_2e1c68;
        case 0x2e1c6cu: goto label_2e1c6c;
        case 0x2e1c70u: goto label_2e1c70;
        case 0x2e1c74u: goto label_2e1c74;
        case 0x2e1c78u: goto label_2e1c78;
        case 0x2e1c7cu: goto label_2e1c7c;
        case 0x2e1c80u: goto label_2e1c80;
        case 0x2e1c84u: goto label_2e1c84;
        case 0x2e1c88u: goto label_2e1c88;
        case 0x2e1c8cu: goto label_2e1c8c;
        case 0x2e1c90u: goto label_2e1c90;
        case 0x2e1c94u: goto label_2e1c94;
        case 0x2e1c98u: goto label_2e1c98;
        case 0x2e1c9cu: goto label_2e1c9c;
        case 0x2e1ca0u: goto label_2e1ca0;
        case 0x2e1ca4u: goto label_2e1ca4;
        case 0x2e1ca8u: goto label_2e1ca8;
        case 0x2e1cacu: goto label_2e1cac;
        case 0x2e1cb0u: goto label_2e1cb0;
        case 0x2e1cb4u: goto label_2e1cb4;
        case 0x2e1cb8u: goto label_2e1cb8;
        case 0x2e1cbcu: goto label_2e1cbc;
        case 0x2e1cc0u: goto label_2e1cc0;
        case 0x2e1cc4u: goto label_2e1cc4;
        case 0x2e1cc8u: goto label_2e1cc8;
        case 0x2e1cccu: goto label_2e1ccc;
        case 0x2e1cd0u: goto label_2e1cd0;
        case 0x2e1cd4u: goto label_2e1cd4;
        case 0x2e1cd8u: goto label_2e1cd8;
        case 0x2e1cdcu: goto label_2e1cdc;
        case 0x2e1ce0u: goto label_2e1ce0;
        case 0x2e1ce4u: goto label_2e1ce4;
        case 0x2e1ce8u: goto label_2e1ce8;
        case 0x2e1cecu: goto label_2e1cec;
        case 0x2e1cf0u: goto label_2e1cf0;
        case 0x2e1cf4u: goto label_2e1cf4;
        case 0x2e1cf8u: goto label_2e1cf8;
        case 0x2e1cfcu: goto label_2e1cfc;
        case 0x2e1d00u: goto label_2e1d00;
        case 0x2e1d04u: goto label_2e1d04;
        case 0x2e1d08u: goto label_2e1d08;
        case 0x2e1d0cu: goto label_2e1d0c;
        case 0x2e1d10u: goto label_2e1d10;
        case 0x2e1d14u: goto label_2e1d14;
        case 0x2e1d18u: goto label_2e1d18;
        case 0x2e1d1cu: goto label_2e1d1c;
        case 0x2e1d20u: goto label_2e1d20;
        case 0x2e1d24u: goto label_2e1d24;
        case 0x2e1d28u: goto label_2e1d28;
        case 0x2e1d2cu: goto label_2e1d2c;
        case 0x2e1d30u: goto label_2e1d30;
        case 0x2e1d34u: goto label_2e1d34;
        case 0x2e1d38u: goto label_2e1d38;
        case 0x2e1d3cu: goto label_2e1d3c;
        case 0x2e1d40u: goto label_2e1d40;
        case 0x2e1d44u: goto label_2e1d44;
        case 0x2e1d48u: goto label_2e1d48;
        case 0x2e1d4cu: goto label_2e1d4c;
        case 0x2e1d50u: goto label_2e1d50;
        case 0x2e1d54u: goto label_2e1d54;
        case 0x2e1d58u: goto label_2e1d58;
        case 0x2e1d5cu: goto label_2e1d5c;
        case 0x2e1d60u: goto label_2e1d60;
        case 0x2e1d64u: goto label_2e1d64;
        case 0x2e1d68u: goto label_2e1d68;
        case 0x2e1d6cu: goto label_2e1d6c;
        case 0x2e1d70u: goto label_2e1d70;
        case 0x2e1d74u: goto label_2e1d74;
        case 0x2e1d78u: goto label_2e1d78;
        case 0x2e1d7cu: goto label_2e1d7c;
        case 0x2e1d80u: goto label_2e1d80;
        case 0x2e1d84u: goto label_2e1d84;
        case 0x2e1d88u: goto label_2e1d88;
        case 0x2e1d8cu: goto label_2e1d8c;
        case 0x2e1d90u: goto label_2e1d90;
        case 0x2e1d94u: goto label_2e1d94;
        case 0x2e1d98u: goto label_2e1d98;
        case 0x2e1d9cu: goto label_2e1d9c;
        case 0x2e1da0u: goto label_2e1da0;
        case 0x2e1da4u: goto label_2e1da4;
        case 0x2e1da8u: goto label_2e1da8;
        case 0x2e1dacu: goto label_2e1dac;
        case 0x2e1db0u: goto label_2e1db0;
        case 0x2e1db4u: goto label_2e1db4;
        case 0x2e1db8u: goto label_2e1db8;
        case 0x2e1dbcu: goto label_2e1dbc;
        case 0x2e1dc0u: goto label_2e1dc0;
        case 0x2e1dc4u: goto label_2e1dc4;
        case 0x2e1dc8u: goto label_2e1dc8;
        case 0x2e1dccu: goto label_2e1dcc;
        case 0x2e1dd0u: goto label_2e1dd0;
        case 0x2e1dd4u: goto label_2e1dd4;
        case 0x2e1dd8u: goto label_2e1dd8;
        case 0x2e1ddcu: goto label_2e1ddc;
        case 0x2e1de0u: goto label_2e1de0;
        case 0x2e1de4u: goto label_2e1de4;
        case 0x2e1de8u: goto label_2e1de8;
        case 0x2e1decu: goto label_2e1dec;
        case 0x2e1df0u: goto label_2e1df0;
        case 0x2e1df4u: goto label_2e1df4;
        case 0x2e1df8u: goto label_2e1df8;
        case 0x2e1dfcu: goto label_2e1dfc;
        case 0x2e1e00u: goto label_2e1e00;
        case 0x2e1e04u: goto label_2e1e04;
        case 0x2e1e08u: goto label_2e1e08;
        case 0x2e1e0cu: goto label_2e1e0c;
        case 0x2e1e10u: goto label_2e1e10;
        case 0x2e1e14u: goto label_2e1e14;
        case 0x2e1e18u: goto label_2e1e18;
        case 0x2e1e1cu: goto label_2e1e1c;
        case 0x2e1e20u: goto label_2e1e20;
        case 0x2e1e24u: goto label_2e1e24;
        case 0x2e1e28u: goto label_2e1e28;
        case 0x2e1e2cu: goto label_2e1e2c;
        case 0x2e1e30u: goto label_2e1e30;
        case 0x2e1e34u: goto label_2e1e34;
        case 0x2e1e38u: goto label_2e1e38;
        case 0x2e1e3cu: goto label_2e1e3c;
        default: break;
    }

    ctx->pc = 0x2e1be8u;

label_2e1be8:
    // 0x2e1be8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e1be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e1bec:
    // 0x2e1bec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e1becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e1bf0:
    // 0x2e1bf0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e1bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e1bf4:
    // 0x2e1bf4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e1bf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e1bf8:
    // 0x2e1bf8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e1bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e1bfc:
    // 0x2e1bfc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e1bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e1c00:
    // 0x2e1c00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e1c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e1c04:
    // 0x2e1c04: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2e1c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1c08:
    // 0x2e1c08: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2e1c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1c0c:
    // 0x2e1c0c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e1c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e1c10:
    // 0x2e1c10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e1c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e1c14:
    // 0x2e1c14: 0x8c73fffc  lw          $s3, -0x4($v1)
    ctx->pc = 0x2e1c14u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e1c18:
    // 0x2e1c18: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e1c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e1c1c:
    // 0x2e1c1c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e1c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e1c20:
    // 0x2e1c20: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
label_2e1c24:
    if (ctx->pc == 0x2E1C24u) {
        ctx->pc = 0x2E1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C20u;
        // 0x2e1c24: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1C28u;
        goto label_2e1c28;
    }
    ctx->pc = 0x2E1C20u;
    {
        const bool branch_taken_0x2e1c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C20u;
        // 0x2e1c24: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1c20) {
            ctx->pc = 0x2E1DC4u;
            goto label_2e1dc4;
        }
    }
    ctx->pc = 0x2E1C28u;
label_2e1c28:
    // 0x2e1c28: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2e1c28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2e1c2c:
    // 0x2e1c2c: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
label_2e1c30:
    if (ctx->pc == 0x2E1C30u) {
        ctx->pc = 0x2E1C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C2Cu;
        // 0x2e1c30: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1C34u;
        goto label_2e1c34;
    }
    ctx->pc = 0x2E1C2Cu;
    {
        const bool branch_taken_0x2e1c2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C2Cu;
        // 0x2e1c30: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1c2c) {
            ctx->pc = 0x2E1CB0u;
            goto label_2e1cb0;
        }
    }
    ctx->pc = 0x2E1C34u;
label_2e1c34:
    // 0x2e1c34: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e1c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1c38:
    // 0x2e1c38: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2e1c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2e1c3c:
    // 0x2e1c3c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e1c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e1c40:
    // 0x2e1c40: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e1c40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e1c44:
    // 0x2e1c44: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e1c44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e1c48:
    // 0x2e1c48: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2e1c48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2e1c4c:
    // 0x2e1c4c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e1c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e1c50:
    // 0x2e1c50: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e1c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e1c54:
    // 0x2e1c54: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e1c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e1c58:
    // 0x2e1c58: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e1c58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e1c5c:
    // 0x2e1c5c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e1c60:
    if (ctx->pc == 0x2E1C60u) {
        ctx->pc = 0x2E1C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C5Cu;
        // 0x2e1c60: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1C64u;
        goto label_2e1c64;
    }
    ctx->pc = 0x2E1C5Cu;
    {
        const bool branch_taken_0x2e1c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1c5c) {
            ctx->pc = 0x2E1C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1C5Cu;
            // 0x2e1c60: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1C78u;
            goto label_2e1c78;
        }
    }
    ctx->pc = 0x2E1C64u;
label_2e1c64:
    // 0x2e1c64: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e1c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e1c68:
    // 0x2e1c68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e1c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e1c6c:
    // 0x2e1c6c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e1c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e1c70:
    // 0x2e1c70: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e1c74:
    if (ctx->pc == 0x2E1C74u) {
        ctx->pc = 0x2E1C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C70u;
        // 0x2e1c74: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1C78u;
        goto label_2e1c78;
    }
    ctx->pc = 0x2E1C70u;
    {
        const bool branch_taken_0x2e1c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C70u;
        // 0x2e1c74: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1c70) {
            ctx->pc = 0x2E1C8Cu;
            goto label_2e1c8c;
        }
    }
    ctx->pc = 0x2E1C78u;
label_2e1c78:
    // 0x2e1c78: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e1c78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e1c7c:
    // 0x2e1c7c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e1c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e1c80:
    // 0x2e1c80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e1c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e1c84:
    // 0x2e1c84: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e1c84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e1c88:
    // 0x2e1c88: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e1c88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e1c8c:
    // 0x2e1c8c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2e1c8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2e1c90:
    // 0x2e1c90: 0xc0c9d22  jal         func_327488
label_2e1c94:
    if (ctx->pc == 0x2E1C94u) {
        ctx->pc = 0x2E1C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C90u;
        // 0x2e1c94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1C98u;
        goto label_2e1c98;
    }
    ctx->pc = 0x2E1C90u;
    SET_GPR_U32(ctx, 31, 0x2E1C98u);
    ctx->pc = 0x2E1C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1C90u;
    // 0x2e1c94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2E1C90u, 0x2E1C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1C98u;
label_2e1c98:
    // 0x2e1c98: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_2e1c9c:
    if (ctx->pc == 0x2E1C9Cu) {
        ctx->pc = 0x2E1C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C98u;
        // 0x2e1c9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1CA0u;
        goto label_2e1ca0;
    }
    ctx->pc = 0x2E1C98u;
    {
        const bool branch_taken_0x2e1c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1C98u;
        // 0x2e1c9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1c98) {
            ctx->pc = 0x2E1CCCu;
            goto label_2e1ccc;
        }
    }
    ctx->pc = 0x2E1CA0u;
label_2e1ca0:
    // 0x2e1ca0: 0xc0c7c90  jal         func_31F240
label_2e1ca4:
    if (ctx->pc == 0x2E1CA4u) {
        ctx->pc = 0x2E1CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1CA0u;
        // 0x2e1ca4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1CA8u;
        goto label_2e1ca8;
    }
    ctx->pc = 0x2E1CA0u;
    SET_GPR_U32(ctx, 31, 0x2E1CA8u);
    ctx->pc = 0x2E1CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1CA0u;
    // 0x2e1ca4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2E1CA0u, 0x2E1CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1CA8u;
label_2e1ca8:
    // 0x2e1ca8: 0x10000008  b           . + 4 + (0x8 << 2)
label_2e1cac:
    if (ctx->pc == 0x2E1CACu) {
        ctx->pc = 0x2E1CB0u;
        goto label_2e1cb0;
    }
    ctx->pc = 0x2E1CA8u;
    {
        const bool branch_taken_0x2e1ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1ca8) {
            ctx->pc = 0x2E1CCCu;
            goto label_2e1ccc;
        }
    }
    ctx->pc = 0x2E1CB0u;
label_2e1cb0:
    // 0x2e1cb0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e1cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e1cb4:
    // 0x2e1cb4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e1cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e1cb8:
    // 0x2e1cb8: 0x40f809  jalr        $v0
label_2e1cbc:
    if (ctx->pc == 0x2E1CBCu) {
        ctx->pc = 0x2E1CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1CB8u;
        // 0x2e1cbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1CC0u;
        goto label_2e1cc0;
    }
    ctx->pc = 0x2E1CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E1CC0u);
        ctx->pc = 0x2E1CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1CB8u;
        // 0x2e1cbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1CB8u, 0x2E1CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1CC0u;
label_2e1cc0:
    // 0x2e1cc0: 0xc0c4dba  jal         func_3136E8
label_2e1cc4:
    if (ctx->pc == 0x2E1CC4u) {
        ctx->pc = 0x2E1CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1CC0u;
        // 0x2e1cc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1CC8u;
        goto label_2e1cc8;
    }
    ctx->pc = 0x2E1CC0u;
    SET_GPR_U32(ctx, 31, 0x2E1CC8u);
    ctx->pc = 0x2E1CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1CC0u;
    // 0x2e1cc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2E1CC0u, 0x2E1CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1CC8u;
label_2e1cc8:
    // 0x2e1cc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e1cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e1ccc:
    // 0x2e1ccc: 0xc0c5b7a  jal         func_316DE8
label_2e1cd0:
    if (ctx->pc == 0x2E1CD0u) {
        ctx->pc = 0x2E1CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1CCCu;
        // 0x2e1cd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1CD4u;
        goto label_2e1cd4;
    }
    ctx->pc = 0x2E1CCCu;
    SET_GPR_U32(ctx, 31, 0x2E1CD4u);
    ctx->pc = 0x2E1CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1CCCu;
    // 0x2e1cd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E1CCCu, 0x2E1CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1CD4u;
label_2e1cd4:
    // 0x2e1cd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e1cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e1cd8:
    // 0x2e1cd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e1cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e1cdc:
    // 0x2e1cdc: 0xc0c7b6c  jal         func_31EDB0
label_2e1ce0:
    if (ctx->pc == 0x2E1CE0u) {
        ctx->pc = 0x2E1CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1CDCu;
        // 0x2e1ce0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1CE4u;
        goto label_2e1ce4;
    }
    ctx->pc = 0x2E1CDCu;
    SET_GPR_U32(ctx, 31, 0x2E1CE4u);
    ctx->pc = 0x2E1CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1CDCu;
    // 0x2e1ce0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EDB0u, 0x2E1CDCu, 0x2E1CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1CE4u;
label_2e1ce4:
    // 0x2e1ce4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2e1ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1ce8:
    // 0x2e1ce8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2e1ce8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2e1cec:
    // 0x2e1cec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e1cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e1cf0:
    // 0x2e1cf0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2e1cf0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2e1cf4:
    // 0x2e1cf4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e1cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1cf8:
    // 0x2e1cf8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e1cf8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e1cfc:
    // 0x2e1cfc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e1cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1d00:
    // 0x2e1d00: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e1d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e1d04:
    // 0x2e1d04: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e1d08:
    if (ctx->pc == 0x2E1D08u) {
        ctx->pc = 0x2E1D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D04u;
        // 0x2e1d08: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1D0Cu;
        goto label_2e1d0c;
    }
    ctx->pc = 0x2E1D04u;
    {
        const bool branch_taken_0x2e1d04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D04u;
        // 0x2e1d08: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1d04) {
            ctx->pc = 0x2E1D20u;
            goto label_2e1d20;
        }
    }
    ctx->pc = 0x2E1D0Cu;
label_2e1d0c:
    // 0x2e1d0c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e1d10:
    // 0x2e1d10: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e1d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e1d14:
    // 0x2e1d14: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e1d14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e1d18:
    // 0x2e1d18: 0xa0f809  jalr        $a1
label_2e1d1c:
    if (ctx->pc == 0x2E1D1Cu) {
        ctx->pc = 0x2E1D20u;
        goto label_2e1d20;
    }
    ctx->pc = 0x2E1D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E1D20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1D18u, 0x2E1D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1D20u;
label_2e1d20:
    // 0x2e1d20: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e1d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1d24:
    // 0x2e1d24: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2e1d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2e1d28:
    // 0x2e1d28: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e1d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1d2c:
    // 0x2e1d2c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e1d2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e1d30:
    // 0x2e1d30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e1d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1d34:
    // 0x2e1d34: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e1d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e1d38:
    // 0x2e1d38: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e1d3c:
    if (ctx->pc == 0x2E1D3Cu) {
        ctx->pc = 0x2E1D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D38u;
        // 0x2e1d3c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1D40u;
        goto label_2e1d40;
    }
    ctx->pc = 0x2E1D38u;
    {
        const bool branch_taken_0x2e1d38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D38u;
        // 0x2e1d3c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1d38) {
            ctx->pc = 0x2E1D54u;
            goto label_2e1d54;
        }
    }
    ctx->pc = 0x2E1D40u;
label_2e1d40:
    // 0x2e1d40: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e1d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e1d44:
    // 0x2e1d44: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e1d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e1d48:
    // 0x2e1d48: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e1d48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e1d4c:
    // 0x2e1d4c: 0xa0f809  jalr        $a1
label_2e1d50:
    if (ctx->pc == 0x2E1D50u) {
        ctx->pc = 0x2E1D54u;
        goto label_2e1d54;
    }
    ctx->pc = 0x2E1D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E1D54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1D4Cu, 0x2E1D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1D54u;
label_2e1d54:
    // 0x2e1d54: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e1d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1d58:
    // 0x2e1d58: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e1d5c:
    if (ctx->pc == 0x2E1D5Cu) {
        ctx->pc = 0x2E1D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D58u;
        // 0x2e1d5c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1D60u;
        goto label_2e1d60;
    }
    ctx->pc = 0x2E1D58u;
    {
        const bool branch_taken_0x2e1d58 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E1D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D58u;
        // 0x2e1d5c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1d58) {
            ctx->pc = 0x2E1D8Cu;
            goto label_2e1d8c;
        }
    }
    ctx->pc = 0x2E1D60u;
label_2e1d60:
    // 0x2e1d60: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e1d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1d64:
    // 0x2e1d64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1d68:
    // 0x2e1d68: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e1d68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1d6c:
    // 0x2e1d6c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e1d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e1d70:
    // 0x2e1d70: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e1d70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e1d74:
    // 0x2e1d74: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e1d74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e1d78:
    // 0x2e1d78: 0xa0f809  jalr        $a1
label_2e1d7c:
    if (ctx->pc == 0x2E1D7Cu) {
        ctx->pc = 0x2E1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D78u;
        // 0x2e1d7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1D80u;
        goto label_2e1d80;
    }
    ctx->pc = 0x2E1D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E1D80u);
        ctx->pc = 0x2E1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1D78u;
        // 0x2e1d7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1D78u, 0x2E1D80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1D80u;
label_2e1d80:
    // 0x2e1d80: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e1d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1d84:
    // 0x2e1d84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e1d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1d88:
    // 0x2e1d88: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e1d88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e1d8c:
    // 0x2e1d8c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e1d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1d90:
    // 0x2e1d90: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2e1d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1d94:
    // 0x2e1d94: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e1d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1d98:
    // 0x2e1d98: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1d9c:
    // 0x2e1d9c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1da0:
    // 0x2e1da0: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2e1da0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2e1da4:
    // 0x2e1da4: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e1da4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e1da8:
    // 0x2e1da8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2e1da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e1dac:
    // 0x2e1dac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e1dacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e1db0:
    // 0x2e1db0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e1db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e1db4:
    // 0x2e1db4: 0x60f809  jalr        $v1
label_2e1db8:
    if (ctx->pc == 0x2E1DB8u) {
        ctx->pc = 0x2E1DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DB4u;
        // 0x2e1db8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1DBCu;
        goto label_2e1dbc;
    }
    ctx->pc = 0x2E1DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E1DBCu);
        ctx->pc = 0x2E1DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DB4u;
        // 0x2e1db8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1DB4u, 0x2E1DBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1DBCu;
label_2e1dbc:
    // 0x2e1dbc: 0x1000001a  b           . + 4 + (0x1A << 2)
label_2e1dc0:
    if (ctx->pc == 0x2E1DC0u) {
        ctx->pc = 0x2E1DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DBCu;
        // 0x2e1dc0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1DC4u;
        goto label_2e1dc4;
    }
    ctx->pc = 0x2E1DBCu;
    {
        const bool branch_taken_0x2e1dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DBCu;
        // 0x2e1dc0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1dbc) {
            ctx->pc = 0x2E1E28u;
            goto label_2e1e28;
        }
    }
    ctx->pc = 0x2E1DC4u;
label_2e1dc4:
    // 0x2e1dc4: 0x5880000a  blezl       $a0, . + 4 + (0xA << 2)
label_2e1dc8:
    if (ctx->pc == 0x2E1DC8u) {
        ctx->pc = 0x2E1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DC4u;
        // 0x2e1dc8: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1DCCu;
        goto label_2e1dcc;
    }
    ctx->pc = 0x2E1DC4u;
    {
        const bool branch_taken_0x2e1dc4 = (GPR_S32(ctx, 4) <= 0);
        if (branch_taken_0x2e1dc4) {
            ctx->pc = 0x2E1DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1DC4u;
            // 0x2e1dc8: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1DF0u;
            goto label_2e1df0;
        }
    }
    ctx->pc = 0x2E1DCCu;
label_2e1dcc:
    // 0x2e1dcc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2e1dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2e1dd0:
    // 0x2e1dd0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2e1dd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2e1dd4:
    // 0x2e1dd4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2e1dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2e1dd8:
    // 0x2e1dd8: 0x60f809  jalr        $v1
label_2e1ddc:
    if (ctx->pc == 0x2E1DDCu) {
        ctx->pc = 0x2E1DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DD8u;
        // 0x2e1ddc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1DE0u;
        goto label_2e1de0;
    }
    ctx->pc = 0x2E1DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E1DE0u);
        ctx->pc = 0x2E1DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1DD8u;
        // 0x2e1ddc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1DD8u, 0x2E1DE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1DE0u;
label_2e1de0:
    // 0x2e1de0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e1de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1de4:
    // 0x2e1de4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e1de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1de8:
    // 0x2e1de8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e1de8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e1dec:
    // 0x2e1dec: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e1decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1df0:
    // 0x2e1df0: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2e1df0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2e1df4:
    // 0x2e1df4: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2e1df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1df8:
    // 0x2e1df8: 0x8c8543dc  lw          $a1, 0x43DC($a0)
    ctx->pc = 0x2e1df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17372)));
label_2e1dfc:
    // 0x2e1dfc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e1dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1e00:
    // 0x2e1e00: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2e1e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2e1e04:
    // 0x2e1e04: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1e08:
    // 0x2e1e08: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e1e08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e1e0c:
    // 0x2e1e0c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e1e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e1e10:
    // 0x2e1e10: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e1e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e1e14:
    // 0x2e1e14: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e1e14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e1e18:
    // 0x2e1e18: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e1e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e1e1c:
    // 0x2e1e1c: 0x60f809  jalr        $v1
label_2e1e20:
    if (ctx->pc == 0x2E1E20u) {
        ctx->pc = 0x2E1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E1Cu;
        // 0x2e1e20: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1E24u;
        goto label_2e1e24;
    }
    ctx->pc = 0x2E1E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E1E24u);
        ctx->pc = 0x2E1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E1Cu;
        // 0x2e1e20: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1E1Cu, 0x2E1E24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1E24u;
label_2e1e24:
    // 0x2e1e24: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e1e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e1e28:
    // 0x2e1e28: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e1e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e1e2c:
    // 0x2e1e2c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e1e2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e1e30:
    // 0x2e1e30: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e1e30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e1e34:
    // 0x2e1e34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e1e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e1e38:
    // 0x2e1e38: 0x3e00008  jr          $ra
label_2e1e3c:
    if (ctx->pc == 0x2E1E3Cu) {
        ctx->pc = 0x2E1E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E38u;
        // 0x2e1e3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1E40u;
        goto label_fallthrough_0x2e1e38;
    }
    ctx->pc = 0x2E1E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1E38u;
        // 0x2e1e3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e1e38:
    ctx->pc = 0x2E1E40u;
}
