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

// Function: FUN_007e2ab8
// Address: 0x7e2ab8 - 0x7e2e90
void FUN_007e2ab8_0x7e2ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e2ab8_0x7e2ab8");
#endif

    switch (ctx->pc) {
        case 0x7e2ab8u: goto label_7e2ab8;
        case 0x7e2abcu: goto label_7e2abc;
        case 0x7e2ac0u: goto label_7e2ac0;
        case 0x7e2ac4u: goto label_7e2ac4;
        case 0x7e2ac8u: goto label_7e2ac8;
        case 0x7e2accu: goto label_7e2acc;
        case 0x7e2ad0u: goto label_7e2ad0;
        case 0x7e2ad4u: goto label_7e2ad4;
        case 0x7e2ad8u: goto label_7e2ad8;
        case 0x7e2adcu: goto label_7e2adc;
        case 0x7e2ae0u: goto label_7e2ae0;
        case 0x7e2ae4u: goto label_7e2ae4;
        case 0x7e2ae8u: goto label_7e2ae8;
        case 0x7e2aecu: goto label_7e2aec;
        case 0x7e2af0u: goto label_7e2af0;
        case 0x7e2af4u: goto label_7e2af4;
        case 0x7e2af8u: goto label_7e2af8;
        case 0x7e2afcu: goto label_7e2afc;
        case 0x7e2b00u: goto label_7e2b00;
        case 0x7e2b04u: goto label_7e2b04;
        case 0x7e2b08u: goto label_7e2b08;
        case 0x7e2b0cu: goto label_7e2b0c;
        case 0x7e2b10u: goto label_7e2b10;
        case 0x7e2b14u: goto label_7e2b14;
        case 0x7e2b18u: goto label_7e2b18;
        case 0x7e2b1cu: goto label_7e2b1c;
        case 0x7e2b20u: goto label_7e2b20;
        case 0x7e2b24u: goto label_7e2b24;
        case 0x7e2b28u: goto label_7e2b28;
        case 0x7e2b2cu: goto label_7e2b2c;
        case 0x7e2b30u: goto label_7e2b30;
        case 0x7e2b34u: goto label_7e2b34;
        case 0x7e2b38u: goto label_7e2b38;
        case 0x7e2b3cu: goto label_7e2b3c;
        case 0x7e2b40u: goto label_7e2b40;
        case 0x7e2b44u: goto label_7e2b44;
        case 0x7e2b48u: goto label_7e2b48;
        case 0x7e2b4cu: goto label_7e2b4c;
        case 0x7e2b50u: goto label_7e2b50;
        case 0x7e2b54u: goto label_7e2b54;
        case 0x7e2b58u: goto label_7e2b58;
        case 0x7e2b5cu: goto label_7e2b5c;
        case 0x7e2b60u: goto label_7e2b60;
        case 0x7e2b64u: goto label_7e2b64;
        case 0x7e2b68u: goto label_7e2b68;
        case 0x7e2b6cu: goto label_7e2b6c;
        case 0x7e2b70u: goto label_7e2b70;
        case 0x7e2b74u: goto label_7e2b74;
        case 0x7e2b78u: goto label_7e2b78;
        case 0x7e2b7cu: goto label_7e2b7c;
        case 0x7e2b80u: goto label_7e2b80;
        case 0x7e2b84u: goto label_7e2b84;
        case 0x7e2b88u: goto label_7e2b88;
        case 0x7e2b8cu: goto label_7e2b8c;
        case 0x7e2b90u: goto label_7e2b90;
        case 0x7e2b94u: goto label_7e2b94;
        case 0x7e2b98u: goto label_7e2b98;
        case 0x7e2b9cu: goto label_7e2b9c;
        case 0x7e2ba0u: goto label_7e2ba0;
        case 0x7e2ba4u: goto label_7e2ba4;
        case 0x7e2ba8u: goto label_7e2ba8;
        case 0x7e2bacu: goto label_7e2bac;
        case 0x7e2bb0u: goto label_7e2bb0;
        case 0x7e2bb4u: goto label_7e2bb4;
        case 0x7e2bb8u: goto label_7e2bb8;
        case 0x7e2bbcu: goto label_7e2bbc;
        case 0x7e2bc0u: goto label_7e2bc0;
        case 0x7e2bc4u: goto label_7e2bc4;
        case 0x7e2bc8u: goto label_7e2bc8;
        case 0x7e2bccu: goto label_7e2bcc;
        case 0x7e2bd0u: goto label_7e2bd0;
        case 0x7e2bd4u: goto label_7e2bd4;
        case 0x7e2bd8u: goto label_7e2bd8;
        case 0x7e2bdcu: goto label_7e2bdc;
        case 0x7e2be0u: goto label_7e2be0;
        case 0x7e2be4u: goto label_7e2be4;
        case 0x7e2be8u: goto label_7e2be8;
        case 0x7e2becu: goto label_7e2bec;
        case 0x7e2bf0u: goto label_7e2bf0;
        case 0x7e2bf4u: goto label_7e2bf4;
        case 0x7e2bf8u: goto label_7e2bf8;
        case 0x7e2bfcu: goto label_7e2bfc;
        case 0x7e2c00u: goto label_7e2c00;
        case 0x7e2c04u: goto label_7e2c04;
        case 0x7e2c08u: goto label_7e2c08;
        case 0x7e2c0cu: goto label_7e2c0c;
        case 0x7e2c10u: goto label_7e2c10;
        case 0x7e2c14u: goto label_7e2c14;
        case 0x7e2c18u: goto label_7e2c18;
        case 0x7e2c1cu: goto label_7e2c1c;
        case 0x7e2c20u: goto label_7e2c20;
        case 0x7e2c24u: goto label_7e2c24;
        case 0x7e2c28u: goto label_7e2c28;
        case 0x7e2c2cu: goto label_7e2c2c;
        case 0x7e2c30u: goto label_7e2c30;
        case 0x7e2c34u: goto label_7e2c34;
        case 0x7e2c38u: goto label_7e2c38;
        case 0x7e2c3cu: goto label_7e2c3c;
        case 0x7e2c40u: goto label_7e2c40;
        case 0x7e2c44u: goto label_7e2c44;
        case 0x7e2c48u: goto label_7e2c48;
        case 0x7e2c4cu: goto label_7e2c4c;
        case 0x7e2c50u: goto label_7e2c50;
        case 0x7e2c54u: goto label_7e2c54;
        case 0x7e2c58u: goto label_7e2c58;
        case 0x7e2c5cu: goto label_7e2c5c;
        case 0x7e2c60u: goto label_7e2c60;
        case 0x7e2c64u: goto label_7e2c64;
        case 0x7e2c68u: goto label_7e2c68;
        case 0x7e2c6cu: goto label_7e2c6c;
        case 0x7e2c70u: goto label_7e2c70;
        case 0x7e2c74u: goto label_7e2c74;
        case 0x7e2c78u: goto label_7e2c78;
        case 0x7e2c7cu: goto label_7e2c7c;
        case 0x7e2c80u: goto label_7e2c80;
        case 0x7e2c84u: goto label_7e2c84;
        case 0x7e2c88u: goto label_7e2c88;
        case 0x7e2c8cu: goto label_7e2c8c;
        case 0x7e2c90u: goto label_7e2c90;
        case 0x7e2c94u: goto label_7e2c94;
        case 0x7e2c98u: goto label_7e2c98;
        case 0x7e2c9cu: goto label_7e2c9c;
        case 0x7e2ca0u: goto label_7e2ca0;
        case 0x7e2ca4u: goto label_7e2ca4;
        case 0x7e2ca8u: goto label_7e2ca8;
        case 0x7e2cacu: goto label_7e2cac;
        case 0x7e2cb0u: goto label_7e2cb0;
        case 0x7e2cb4u: goto label_7e2cb4;
        case 0x7e2cb8u: goto label_7e2cb8;
        case 0x7e2cbcu: goto label_7e2cbc;
        case 0x7e2cc0u: goto label_7e2cc0;
        case 0x7e2cc4u: goto label_7e2cc4;
        case 0x7e2cc8u: goto label_7e2cc8;
        case 0x7e2cccu: goto label_7e2ccc;
        case 0x7e2cd0u: goto label_7e2cd0;
        case 0x7e2cd4u: goto label_7e2cd4;
        case 0x7e2cd8u: goto label_7e2cd8;
        case 0x7e2cdcu: goto label_7e2cdc;
        case 0x7e2ce0u: goto label_7e2ce0;
        case 0x7e2ce4u: goto label_7e2ce4;
        case 0x7e2ce8u: goto label_7e2ce8;
        case 0x7e2cecu: goto label_7e2cec;
        case 0x7e2cf0u: goto label_7e2cf0;
        case 0x7e2cf4u: goto label_7e2cf4;
        case 0x7e2cf8u: goto label_7e2cf8;
        case 0x7e2cfcu: goto label_7e2cfc;
        case 0x7e2d00u: goto label_7e2d00;
        case 0x7e2d04u: goto label_7e2d04;
        case 0x7e2d08u: goto label_7e2d08;
        case 0x7e2d0cu: goto label_7e2d0c;
        case 0x7e2d10u: goto label_7e2d10;
        case 0x7e2d14u: goto label_7e2d14;
        case 0x7e2d18u: goto label_7e2d18;
        case 0x7e2d1cu: goto label_7e2d1c;
        case 0x7e2d20u: goto label_7e2d20;
        case 0x7e2d24u: goto label_7e2d24;
        case 0x7e2d28u: goto label_7e2d28;
        case 0x7e2d2cu: goto label_7e2d2c;
        case 0x7e2d30u: goto label_7e2d30;
        case 0x7e2d34u: goto label_7e2d34;
        case 0x7e2d38u: goto label_7e2d38;
        case 0x7e2d3cu: goto label_7e2d3c;
        case 0x7e2d40u: goto label_7e2d40;
        case 0x7e2d44u: goto label_7e2d44;
        case 0x7e2d48u: goto label_7e2d48;
        case 0x7e2d4cu: goto label_7e2d4c;
        case 0x7e2d50u: goto label_7e2d50;
        case 0x7e2d54u: goto label_7e2d54;
        case 0x7e2d58u: goto label_7e2d58;
        case 0x7e2d5cu: goto label_7e2d5c;
        case 0x7e2d60u: goto label_7e2d60;
        case 0x7e2d64u: goto label_7e2d64;
        case 0x7e2d68u: goto label_7e2d68;
        case 0x7e2d6cu: goto label_7e2d6c;
        case 0x7e2d70u: goto label_7e2d70;
        case 0x7e2d74u: goto label_7e2d74;
        case 0x7e2d78u: goto label_7e2d78;
        case 0x7e2d7cu: goto label_7e2d7c;
        case 0x7e2d80u: goto label_7e2d80;
        case 0x7e2d84u: goto label_7e2d84;
        case 0x7e2d88u: goto label_7e2d88;
        case 0x7e2d8cu: goto label_7e2d8c;
        case 0x7e2d90u: goto label_7e2d90;
        case 0x7e2d94u: goto label_7e2d94;
        case 0x7e2d98u: goto label_7e2d98;
        case 0x7e2d9cu: goto label_7e2d9c;
        case 0x7e2da0u: goto label_7e2da0;
        case 0x7e2da4u: goto label_7e2da4;
        case 0x7e2da8u: goto label_7e2da8;
        case 0x7e2dacu: goto label_7e2dac;
        case 0x7e2db0u: goto label_7e2db0;
        case 0x7e2db4u: goto label_7e2db4;
        case 0x7e2db8u: goto label_7e2db8;
        case 0x7e2dbcu: goto label_7e2dbc;
        case 0x7e2dc0u: goto label_7e2dc0;
        case 0x7e2dc4u: goto label_7e2dc4;
        case 0x7e2dc8u: goto label_7e2dc8;
        case 0x7e2dccu: goto label_7e2dcc;
        case 0x7e2dd0u: goto label_7e2dd0;
        case 0x7e2dd4u: goto label_7e2dd4;
        case 0x7e2dd8u: goto label_7e2dd8;
        case 0x7e2ddcu: goto label_7e2ddc;
        case 0x7e2de0u: goto label_7e2de0;
        case 0x7e2de4u: goto label_7e2de4;
        case 0x7e2de8u: goto label_7e2de8;
        case 0x7e2decu: goto label_7e2dec;
        case 0x7e2df0u: goto label_7e2df0;
        case 0x7e2df4u: goto label_7e2df4;
        case 0x7e2df8u: goto label_7e2df8;
        case 0x7e2dfcu: goto label_7e2dfc;
        case 0x7e2e00u: goto label_7e2e00;
        case 0x7e2e04u: goto label_7e2e04;
        case 0x7e2e08u: goto label_7e2e08;
        case 0x7e2e0cu: goto label_7e2e0c;
        case 0x7e2e10u: goto label_7e2e10;
        case 0x7e2e14u: goto label_7e2e14;
        case 0x7e2e18u: goto label_7e2e18;
        case 0x7e2e1cu: goto label_7e2e1c;
        case 0x7e2e20u: goto label_7e2e20;
        case 0x7e2e24u: goto label_7e2e24;
        case 0x7e2e28u: goto label_7e2e28;
        case 0x7e2e2cu: goto label_7e2e2c;
        case 0x7e2e30u: goto label_7e2e30;
        case 0x7e2e34u: goto label_7e2e34;
        case 0x7e2e38u: goto label_7e2e38;
        case 0x7e2e3cu: goto label_7e2e3c;
        case 0x7e2e40u: goto label_7e2e40;
        case 0x7e2e44u: goto label_7e2e44;
        case 0x7e2e48u: goto label_7e2e48;
        case 0x7e2e4cu: goto label_7e2e4c;
        case 0x7e2e50u: goto label_7e2e50;
        case 0x7e2e54u: goto label_7e2e54;
        case 0x7e2e58u: goto label_7e2e58;
        case 0x7e2e5cu: goto label_7e2e5c;
        case 0x7e2e60u: goto label_7e2e60;
        case 0x7e2e64u: goto label_7e2e64;
        case 0x7e2e68u: goto label_7e2e68;
        case 0x7e2e6cu: goto label_7e2e6c;
        case 0x7e2e70u: goto label_7e2e70;
        case 0x7e2e74u: goto label_7e2e74;
        case 0x7e2e78u: goto label_7e2e78;
        case 0x7e2e7cu: goto label_7e2e7c;
        case 0x7e2e80u: goto label_7e2e80;
        case 0x7e2e84u: goto label_7e2e84;
        case 0x7e2e88u: goto label_7e2e88;
        case 0x7e2e8cu: goto label_7e2e8c;
        default: break;
    }

    ctx->pc = 0x7e2ab8u;

label_7e2ab8:
    // 0x7e2ab8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7e2ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_7e2abc:
    // 0x7e2abc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7e2abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_7e2ac0:
    // 0x7e2ac0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7e2ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_7e2ac4:
    // 0x7e2ac4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7e2ac4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e2ac8:
    // 0x7e2ac8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7e2ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_7e2acc:
    // 0x7e2acc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7e2accu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7e2ad0:
    // 0x7e2ad0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7e2ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_7e2ad4:
    // 0x7e2ad4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7e2ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_7e2ad8:
    // 0x7e2ad8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7e2ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_7e2adc:
    // 0x7e2adc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7e2adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_7e2ae0:
    // 0x7e2ae0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7e2ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_7e2ae4:
    // 0x7e2ae4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7e2ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_7e2ae8:
    // 0x7e2ae8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7e2ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7e2aec:
    // 0x7e2aec: 0x8e880010  lw          $t0, 0x10($s4)
    ctx->pc = 0x7e2aecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_7e2af0:
    // 0x7e2af0: 0x110000db  beqz        $t0, . + 4 + (0xDB << 2)
label_7e2af4:
    if (ctx->pc == 0x7E2AF4u) {
        ctx->pc = 0x7E2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2AF0u;
        // 0x7e2af4: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2AF8u;
        goto label_7e2af8;
    }
    ctx->pc = 0x7E2AF0u;
    {
        const bool branch_taken_0x7e2af0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2AF0u;
        // 0x7e2af4: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2af0) {
            ctx->pc = 0x7E2E60u;
            goto label_7e2e60;
        }
    }
    ctx->pc = 0x7E2AF8u;
label_7e2af8:
    // 0x7e2af8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x7e2af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7e2afc:
    // 0x7e2afc: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x7e2afcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_7e2b00:
    // 0x7e2b00: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x7e2b00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_7e2b04:
    // 0x7e2b04: 0x151827  nor         $v1, $zero, $s5
    ctx->pc = 0x7e2b04u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 21)));
label_7e2b08:
    // 0x7e2b08: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x7e2b08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_7e2b0c:
    // 0x7e2b0c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e2b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7e2b10:
    // 0x7e2b10: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7e2b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_7e2b14:
    // 0x7e2b14: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7e2b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_7e2b18:
    // 0x7e2b18: 0x16a20067  bne         $s5, $v0, . + 4 + (0x67 << 2)
label_7e2b1c:
    if (ctx->pc == 0x7E2B1Cu) {
        ctx->pc = 0x7E2B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2B18u;
        // 0x7e2b1c: 0xa4b821  addu        $s7, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2B20u;
        goto label_7e2b20;
    }
    ctx->pc = 0x7E2B18u;
    {
        const bool branch_taken_0x7e2b18 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E2B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2B18u;
        // 0x7e2b1c: 0xa4b821  addu        $s7, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2b18) {
            ctx->pc = 0x7E2CB8u;
            goto label_7e2cb8;
        }
    }
    ctx->pc = 0x7E2B20u;
label_7e2b20:
    // 0x7e2b20: 0x8d020018  lw          $v0, 0x18($t0)
    ctx->pc = 0x7e2b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
label_7e2b24:
    // 0x7e2b24: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x7e2b24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7e2b28:
    // 0x7e2b28: 0x6200025  bltz        $s1, . + 4 + (0x25 << 2)
label_7e2b2c:
    if (ctx->pc == 0x7E2B2Cu) {
        ctx->pc = 0x7E2B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2B28u;
        // 0x7e2b2c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2B30u;
        goto label_7e2b30;
    }
    ctx->pc = 0x7E2B28u;
    {
        const bool branch_taken_0x7e2b28 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x7E2B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2B28u;
        // 0x7e2b2c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2b28) {
            ctx->pc = 0x7E2BC0u;
            goto label_7e2bc0;
        }
    }
    ctx->pc = 0x7E2B30u;
label_7e2b30:
    // 0x7e2b30: 0x8e870010  lw          $a3, 0x10($s4)
    ctx->pc = 0x7e2b30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_7e2b34:
    // 0x7e2b34: 0x0  nop
    ctx->pc = 0x7e2b34u;
    // NOP
label_7e2b38:
    // 0x7e2b38: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x7e2b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_7e2b3c:
    // 0x7e2b3c: 0x8ce3001c  lw          $v1, 0x1C($a3)
    ctx->pc = 0x7e2b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_7e2b40:
    // 0x7e2b40: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x7e2b40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e2b44:
    // 0x7e2b44: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x7e2b44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_7e2b48:
    // 0x7e2b48: 0x5480001b  bnel        $a0, $zero, . + 4 + (0x1B << 2)
label_7e2b4c:
    if (ctx->pc == 0x7E2B4Cu) {
        ctx->pc = 0x7E2B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2B48u;
        // 0x7e2b4c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2B50u;
        goto label_7e2b50;
    }
    ctx->pc = 0x7E2B48u;
    {
        const bool branch_taken_0x7e2b48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e2b48) {
            ctx->pc = 0x7E2B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2B48u;
            // 0x7e2b4c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2BB8u;
            goto label_7e2bb8;
        }
    }
    ctx->pc = 0x7E2B50u;
label_7e2b50:
    // 0x7e2b50: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7e2b50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7e2b54:
    // 0x7e2b54: 0x8e630054  lw          $v1, 0x54($s3)
    ctx->pc = 0x7e2b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_7e2b58:
    // 0x7e2b58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e2b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e2b5c:
    // 0x7e2b5c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7e2b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7e2b60:
    // 0x7e2b60: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_7e2b64:
    if (ctx->pc == 0x7E2B64u) {
        ctx->pc = 0x7E2B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2B60u;
        // 0x7e2b64: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2B68u;
        goto label_7e2b68;
    }
    ctx->pc = 0x7E2B60u;
    {
        const bool branch_taken_0x7e2b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2B60u;
        // 0x7e2b64: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2b60) {
            ctx->pc = 0x7E2BB0u;
            goto label_7e2bb0;
        }
    }
    ctx->pc = 0x7E2B68u;
label_7e2b68:
    // 0x7e2b68: 0x8e620058  lw          $v0, 0x58($s3)
    ctx->pc = 0x7e2b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_7e2b6c:
    // 0x7e2b6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e2b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e2b70:
    // 0x7e2b70: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e2b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e2b74:
    // 0x7e2b74: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
label_7e2b78:
    if (ctx->pc == 0x7E2B78u) {
        ctx->pc = 0x7E2B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2B74u;
        // 0x7e2b78: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2B7Cu;
        goto label_7e2b7c;
    }
    ctx->pc = 0x7E2B74u;
    {
        const bool branch_taken_0x7e2b74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2B74u;
        // 0x7e2b78: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2b74) {
            ctx->pc = 0x7E2BB0u;
            goto label_7e2bb0;
        }
    }
    ctx->pc = 0x7E2B7Cu;
label_7e2b7c:
    // 0x7e2b7c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e2b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e2b80:
    // 0x7e2b80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7e2b84:
    if (ctx->pc == 0x7E2B84u) {
        ctx->pc = 0x7E2B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2B80u;
        // 0x7e2b84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2B88u;
        goto label_7e2b88;
    }
    ctx->pc = 0x7E2B80u;
    {
        const bool branch_taken_0x7e2b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2B80u;
        // 0x7e2b84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2b80) {
            ctx->pc = 0x7E2B90u;
            goto label_7e2b90;
        }
    }
    ctx->pc = 0x7E2B88u;
label_7e2b88:
    // 0x7e2b88: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7e2b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e2b8c:
    // 0x7e2b8c: 0xe22021  addu        $a0, $a3, $v0
    ctx->pc = 0x7e2b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_7e2b90:
    // 0x7e2b90: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7e2b90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_7e2b94:
    // 0x7e2b94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e2b94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e2b98:
    // 0x7e2b98: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7e2b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_7e2b9c:
    // 0x7e2b9c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7e2b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7e2ba0:
    // 0x7e2ba0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e2ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e2ba4:
    // 0x7e2ba4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e2ba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e2ba8:
    // 0x7e2ba8: 0x60f809  jalr        $v1
label_7e2bac:
    if (ctx->pc == 0x7E2BACu) {
        ctx->pc = 0x7E2BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2BA8u;
        // 0x7e2bac: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2BB0u;
        goto label_7e2bb0;
    }
    ctx->pc = 0x7E2BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7E2BB0u);
        ctx->pc = 0x7E2BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2BA8u;
        // 0x7e2bac: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E2BA8u, 0x7E2BB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E2BB0u;
label_7e2bb0:
    // 0x7e2bb0: 0xa6120002  sh          $s2, 0x2($s0)
    ctx->pc = 0x7e2bb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 18));
label_7e2bb4:
    // 0x7e2bb4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7e2bb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_7e2bb8:
    // 0x7e2bb8: 0x623ffdf  bgezl       $s1, . + 4 + (-0x21 << 2)
label_7e2bbc:
    if (ctx->pc == 0x7E2BBCu) {
        ctx->pc = 0x7E2BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2BB8u;
        // 0x7e2bbc: 0x8e870010  lw          $a3, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2BC0u;
        goto label_7e2bc0;
    }
    ctx->pc = 0x7E2BB8u;
    {
        const bool branch_taken_0x7e2bb8 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x7e2bb8) {
            ctx->pc = 0x7E2BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2BB8u;
            // 0x7e2bbc: 0x8e870010  lw          $a3, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2b38;
        }
    }
    ctx->pc = 0x7E2BC0u;
label_7e2bc0:
    // 0x7e2bc0: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x7e2bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_7e2bc4:
    // 0x7e2bc4: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x7e2bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7e2bc8:
    // 0x7e2bc8: 0x48000a6  bltz        $a0, . + 4 + (0xA6 << 2)
label_7e2bcc:
    if (ctx->pc == 0x7E2BCCu) {
        ctx->pc = 0x7E2BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2BC8u;
        // 0x7e2bcc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2BD0u;
        goto label_7e2bd0;
    }
    ctx->pc = 0x7E2BC8u;
    {
        const bool branch_taken_0x7e2bc8 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7E2BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2BC8u;
        // 0x7e2bcc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2bc8) {
            ctx->pc = 0x7E2E64u;
            goto label_7e2e64;
        }
    }
    ctx->pc = 0x7E2BD0u;
label_7e2bd0:
    // 0x7e2bd0: 0x8ee20008  lw          $v0, 0x8($s7)
    ctx->pc = 0x7e2bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
label_7e2bd4:
    // 0x7e2bd4: 0x0  nop
    ctx->pc = 0x7e2bd4u;
    // NOP
label_7e2bd8:
    // 0x7e2bd8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7e2bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7e2bdc:
    // 0x7e2bdc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e2bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e2be0:
    // 0x7e2be0: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x7e2be0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e2be4:
    // 0x7e2be4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7e2be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_7e2be8:
    // 0x7e2be8: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x7e2be8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7e2bec:
    // 0x7e2bec: 0x620002d  bltz        $s1, . + 4 + (0x2D << 2)
label_7e2bf0:
    if (ctx->pc == 0x7E2BF0u) {
        ctx->pc = 0x7E2BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2BECu;
        // 0x7e2bf0: 0x2496ffff  addiu       $s6, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2BF4u;
        goto label_7e2bf4;
    }
    ctx->pc = 0x7E2BECu;
    {
        const bool branch_taken_0x7e2bec = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x7E2BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2BECu;
        // 0x7e2bf0: 0x2496ffff  addiu       $s6, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2bec) {
            ctx->pc = 0x7E2CA4u;
            goto label_7e2ca4;
        }
    }
    ctx->pc = 0x7E2BF4u;
label_7e2bf4:
    // 0x7e2bf4: 0x341effff  ori         $fp, $zero, 0xFFFF
    ctx->pc = 0x7e2bf4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7e2bf8:
    // 0x7e2bf8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7e2bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7e2bfc:
    // 0x7e2bfc: 0x0  nop
    ctx->pc = 0x7e2bfcu;
    // NOP
label_7e2c00:
    // 0x7e2c00: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x7e2c00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_7e2c04:
    // 0x7e2c04: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x7e2c04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e2c08:
    // 0x7e2c08: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x7e2c08u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7e2c0c:
    // 0x7e2c0c: 0x549e0008  bnel        $a0, $fp, . + 4 + (0x8 << 2)
label_7e2c10:
    if (ctx->pc == 0x7E2C10u) {
        ctx->pc = 0x7E2C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2C0Cu;
        // 0x7e2c10: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2C14u;
        goto label_7e2c14;
    }
    ctx->pc = 0x7E2C0Cu;
    {
        const bool branch_taken_0x7e2c0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 30));
        if (branch_taken_0x7e2c0c) {
            ctx->pc = 0x7E2C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2C0Cu;
            // 0x7e2c10: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2C30u;
            goto label_7e2c30;
        }
    }
    ctx->pc = 0x7E2C14u;
label_7e2c14:
    // 0x7e2c14: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x7e2c14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e2c18:
    // 0x7e2c18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7e2c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7e2c1c:
    // 0x7e2c1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7e2c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7e2c20:
    // 0x7e2c20: 0xc1f8aae  jal         func_7E2AB8
label_7e2c24:
    if (ctx->pc == 0x7E2C24u) {
        ctx->pc = 0x7E2C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2C20u;
        // 0x7e2c24: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2C28u;
        goto label_7e2c28;
    }
    ctx->pc = 0x7E2C20u;
    SET_GPR_U32(ctx, 31, 0x7E2C28u);
    ctx->pc = 0x7E2C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2C20u;
    // 0x7e2c24: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2AB8u;
    goto label_7e2ab8;
    ctx->pc = 0x7E2C28u;
label_7e2c28:
    // 0x7e2c28: 0x1000001c  b           . + 4 + (0x1C << 2)
label_7e2c2c:
    if (ctx->pc == 0x7E2C2Cu) {
        ctx->pc = 0x7E2C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2C28u;
        // 0x7e2c2c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2C30u;
        goto label_7e2c30;
    }
    ctx->pc = 0x7E2C28u;
    {
        const bool branch_taken_0x7e2c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2C28u;
        // 0x7e2c2c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2c28) {
            ctx->pc = 0x7E2C9Cu;
            goto label_7e2c9c;
        }
    }
    ctx->pc = 0x7E2C30u;
label_7e2c30:
    // 0x7e2c30: 0x8e630054  lw          $v1, 0x54($s3)
    ctx->pc = 0x7e2c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_7e2c34:
    // 0x7e2c34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e2c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e2c38:
    // 0x7e2c38: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7e2c38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7e2c3c:
    // 0x7e2c3c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_7e2c40:
    if (ctx->pc == 0x7E2C40u) {
        ctx->pc = 0x7E2C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2C3Cu;
        // 0x7e2c40: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2C44u;
        goto label_7e2c44;
    }
    ctx->pc = 0x7E2C3Cu;
    {
        const bool branch_taken_0x7e2c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2C3Cu;
        // 0x7e2c40: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2c3c) {
            ctx->pc = 0x7E2C98u;
            goto label_7e2c98;
        }
    }
    ctx->pc = 0x7E2C44u;
label_7e2c44:
    // 0x7e2c44: 0x8e620058  lw          $v0, 0x58($s3)
    ctx->pc = 0x7e2c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_7e2c48:
    // 0x7e2c48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e2c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e2c4c:
    // 0x7e2c4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e2c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e2c50:
    // 0x7e2c50: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
label_7e2c54:
    if (ctx->pc == 0x7E2C54u) {
        ctx->pc = 0x7E2C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2C50u;
        // 0x7e2c54: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2C58u;
        goto label_7e2c58;
    }
    ctx->pc = 0x7E2C50u;
    {
        const bool branch_taken_0x7e2c50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2C50u;
        // 0x7e2c54: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2c50) {
            ctx->pc = 0x7E2C98u;
            goto label_7e2c98;
        }
    }
    ctx->pc = 0x7E2C58u;
label_7e2c58:
    // 0x7e2c58: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7e2c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e2c5c:
    // 0x7e2c5c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_7e2c60:
    if (ctx->pc == 0x7E2C60u) {
        ctx->pc = 0x7E2C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2C5Cu;
        // 0x7e2c60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2C64u;
        goto label_7e2c64;
    }
    ctx->pc = 0x7E2C5Cu;
    {
        const bool branch_taken_0x7e2c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2C5Cu;
        // 0x7e2c60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2c5c) {
            ctx->pc = 0x7E2C70u;
            goto label_7e2c70;
        }
    }
    ctx->pc = 0x7E2C64u;
label_7e2c64:
    // 0x7e2c64: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x7e2c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e2c68:
    // 0x7e2c68: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x7e2c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_7e2c6c:
    // 0x7e2c6c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x7e2c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e2c70:
    // 0x7e2c70: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7e2c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_7e2c74:
    // 0x7e2c74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e2c74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e2c78:
    // 0x7e2c78: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7e2c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_7e2c7c:
    // 0x7e2c7c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7e2c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7e2c80:
    // 0x7e2c80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e2c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e2c84:
    // 0x7e2c84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e2c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e2c88:
    // 0x7e2c88: 0x60f809  jalr        $v1
label_7e2c8c:
    if (ctx->pc == 0x7E2C8Cu) {
        ctx->pc = 0x7E2C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2C88u;
        // 0x7e2c8c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2C90u;
        goto label_7e2c90;
    }
    ctx->pc = 0x7E2C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7E2C90u);
        ctx->pc = 0x7E2C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2C88u;
        // 0x7e2c8c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E2C88u, 0x7E2C90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E2C90u;
label_7e2c90:
    // 0x7e2c90: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7e2c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7e2c94:
    // 0x7e2c94: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x7e2c94u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_7e2c98:
    // 0x7e2c98: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7e2c98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_7e2c9c:
    // 0x7e2c9c: 0x623ffd8  bgezl       $s1, . + 4 + (-0x28 << 2)
label_7e2ca0:
    if (ctx->pc == 0x7E2CA0u) {
        ctx->pc = 0x7E2CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2C9Cu;
        // 0x7e2ca0: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2CA4u;
        goto label_7e2ca4;
    }
    ctx->pc = 0x7E2C9Cu;
    {
        const bool branch_taken_0x7e2c9c = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x7e2c9c) {
            ctx->pc = 0x7E2CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2C9Cu;
            // 0x7e2ca0: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2C00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2c00;
        }
    }
    ctx->pc = 0x7E2CA4u;
label_7e2ca4:
    // 0x7e2ca4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7e2ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7e2ca8:
    // 0x7e2ca8: 0x483ffcb  bgezl       $a0, . + 4 + (-0x35 << 2)
label_7e2cac:
    if (ctx->pc == 0x7E2CACu) {
        ctx->pc = 0x7E2CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2CA8u;
        // 0x7e2cac: 0x8ee20008  lw          $v0, 0x8($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2CB0u;
        goto label_7e2cb0;
    }
    ctx->pc = 0x7E2CA8u;
    {
        const bool branch_taken_0x7e2ca8 = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x7e2ca8) {
            ctx->pc = 0x7E2CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2CA8u;
            // 0x7e2cac: 0x8ee20008  lw          $v0, 0x8($s7) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2BD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2bd8;
        }
    }
    ctx->pc = 0x7E2CB0u;
label_7e2cb0:
    // 0x7e2cb0: 0x1000006c  b           . + 4 + (0x6C << 2)
label_7e2cb4:
    if (ctx->pc == 0x7E2CB4u) {
        ctx->pc = 0x7E2CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2CB0u;
        // 0x7e2cb4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2CB8u;
        goto label_7e2cb8;
    }
    ctx->pc = 0x7E2CB0u;
    {
        const bool branch_taken_0x7e2cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2CB0u;
        // 0x7e2cb4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2cb0) {
            ctx->pc = 0x7E2E64u;
            goto label_7e2e64;
        }
    }
    ctx->pc = 0x7E2CB8u;
label_7e2cb8:
    // 0x7e2cb8: 0x8d020018  lw          $v0, 0x18($t0)
    ctx->pc = 0x7e2cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
label_7e2cbc:
    // 0x7e2cbc: 0x18400029  blez        $v0, . + 4 + (0x29 << 2)
label_7e2cc0:
    if (ctx->pc == 0x7E2CC0u) {
        ctx->pc = 0x7E2CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2CBCu;
        // 0x7e2cc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2CC4u;
        goto label_7e2cc4;
    }
    ctx->pc = 0x7E2CBCu;
    {
        const bool branch_taken_0x7e2cbc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7E2CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2CBCu;
        // 0x7e2cc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2cbc) {
            ctx->pc = 0x7E2D64u;
            goto label_7e2d64;
        }
    }
    ctx->pc = 0x7E2CC4u;
label_7e2cc4:
    // 0x7e2cc4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7e2cc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e2cc8:
    // 0x7e2cc8: 0x8e870010  lw          $a3, 0x10($s4)
    ctx->pc = 0x7e2cc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_7e2ccc:
    // 0x7e2ccc: 0x0  nop
    ctx->pc = 0x7e2cccu;
    // NOP
label_7e2cd0:
    // 0x7e2cd0: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x7e2cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_7e2cd4:
    // 0x7e2cd4: 0x8ce3001c  lw          $v1, 0x1C($a3)
    ctx->pc = 0x7e2cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_7e2cd8:
    // 0x7e2cd8: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x7e2cd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e2cdc:
    // 0x7e2cdc: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x7e2cdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_7e2ce0:
    // 0x7e2ce0: 0x5480001b  bnel        $a0, $zero, . + 4 + (0x1B << 2)
label_7e2ce4:
    if (ctx->pc == 0x7E2CE4u) {
        ctx->pc = 0x7E2CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2CE0u;
        // 0x7e2ce4: 0x8e830010  lw          $v1, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2CE8u;
        goto label_7e2ce8;
    }
    ctx->pc = 0x7E2CE0u;
    {
        const bool branch_taken_0x7e2ce0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e2ce0) {
            ctx->pc = 0x7E2CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2CE0u;
            // 0x7e2ce4: 0x8e830010  lw          $v1, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2D50u;
            goto label_7e2d50;
        }
    }
    ctx->pc = 0x7E2CE8u;
label_7e2ce8:
    // 0x7e2ce8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7e2ce8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7e2cec:
    // 0x7e2cec: 0x8e630054  lw          $v1, 0x54($s3)
    ctx->pc = 0x7e2cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_7e2cf0:
    // 0x7e2cf0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e2cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e2cf4:
    // 0x7e2cf4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7e2cf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7e2cf8:
    // 0x7e2cf8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_7e2cfc:
    if (ctx->pc == 0x7E2CFCu) {
        ctx->pc = 0x7E2CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2CF8u;
        // 0x7e2cfc: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2D00u;
        goto label_7e2d00;
    }
    ctx->pc = 0x7E2CF8u;
    {
        const bool branch_taken_0x7e2cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2CF8u;
        // 0x7e2cfc: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2cf8) {
            ctx->pc = 0x7E2D48u;
            goto label_7e2d48;
        }
    }
    ctx->pc = 0x7E2D00u;
label_7e2d00:
    // 0x7e2d00: 0x8e620058  lw          $v0, 0x58($s3)
    ctx->pc = 0x7e2d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_7e2d04:
    // 0x7e2d04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e2d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e2d08:
    // 0x7e2d08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e2d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e2d0c:
    // 0x7e2d0c: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
label_7e2d10:
    if (ctx->pc == 0x7E2D10u) {
        ctx->pc = 0x7E2D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2D0Cu;
        // 0x7e2d10: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2D14u;
        goto label_7e2d14;
    }
    ctx->pc = 0x7E2D0Cu;
    {
        const bool branch_taken_0x7e2d0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2D0Cu;
        // 0x7e2d10: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2d0c) {
            ctx->pc = 0x7E2D48u;
            goto label_7e2d48;
        }
    }
    ctx->pc = 0x7E2D14u;
label_7e2d14:
    // 0x7e2d14: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e2d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e2d18:
    // 0x7e2d18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7e2d1c:
    if (ctx->pc == 0x7E2D1Cu) {
        ctx->pc = 0x7E2D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2D18u;
        // 0x7e2d1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2D20u;
        goto label_7e2d20;
    }
    ctx->pc = 0x7E2D18u;
    {
        const bool branch_taken_0x7e2d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2D18u;
        // 0x7e2d1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2d18) {
            ctx->pc = 0x7E2D28u;
            goto label_7e2d28;
        }
    }
    ctx->pc = 0x7E2D20u;
label_7e2d20:
    // 0x7e2d20: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7e2d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e2d24:
    // 0x7e2d24: 0xe22021  addu        $a0, $a3, $v0
    ctx->pc = 0x7e2d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_7e2d28:
    // 0x7e2d28: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7e2d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_7e2d2c:
    // 0x7e2d2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e2d2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e2d30:
    // 0x7e2d30: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7e2d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_7e2d34:
    // 0x7e2d34: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7e2d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7e2d38:
    // 0x7e2d38: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e2d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e2d3c:
    // 0x7e2d3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e2d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e2d40:
    // 0x7e2d40: 0x60f809  jalr        $v1
label_7e2d44:
    if (ctx->pc == 0x7E2D44u) {
        ctx->pc = 0x7E2D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2D40u;
        // 0x7e2d44: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2D48u;
        goto label_7e2d48;
    }
    ctx->pc = 0x7E2D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7E2D48u);
        ctx->pc = 0x7E2D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2D40u;
        // 0x7e2d44: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E2D40u, 0x7E2D48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E2D48u;
label_7e2d48:
    // 0x7e2d48: 0xa6120002  sh          $s2, 0x2($s0)
    ctx->pc = 0x7e2d48u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 18));
label_7e2d4c:
    // 0x7e2d4c: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x7e2d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_7e2d50:
    // 0x7e2d50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7e2d50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7e2d54:
    // 0x7e2d54: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x7e2d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_7e2d58:
    // 0x7e2d58: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7e2d58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7e2d5c:
    // 0x7e2d5c: 0x5440ffdc  bnel        $v0, $zero, . + 4 + (-0x24 << 2)
label_7e2d60:
    if (ctx->pc == 0x7E2D60u) {
        ctx->pc = 0x7E2D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2D5Cu;
        // 0x7e2d60: 0x8e870010  lw          $a3, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2D64u;
        goto label_7e2d64;
    }
    ctx->pc = 0x7E2D5Cu;
    {
        const bool branch_taken_0x7e2d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e2d5c) {
            ctx->pc = 0x7E2D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2D5Cu;
            // 0x7e2d60: 0x8e870010  lw          $a3, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2CD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2cd0;
        }
    }
    ctx->pc = 0x7E2D64u;
label_7e2d64:
    // 0x7e2d64: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x7e2d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_7e2d68:
    // 0x7e2d68: 0x1840003d  blez        $v0, . + 4 + (0x3D << 2)
label_7e2d6c:
    if (ctx->pc == 0x7E2D6Cu) {
        ctx->pc = 0x7E2D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2D68u;
        // 0x7e2d6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2D70u;
        goto label_7e2d70;
    }
    ctx->pc = 0x7E2D68u;
    {
        const bool branch_taken_0x7e2d68 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7E2D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2D68u;
        // 0x7e2d6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2d68) {
            ctx->pc = 0x7E2E60u;
            goto label_7e2e60;
        }
    }
    ctx->pc = 0x7E2D70u;
label_7e2d70:
    // 0x7e2d70: 0x8ee20008  lw          $v0, 0x8($s7)
    ctx->pc = 0x7e2d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
label_7e2d74:
    // 0x7e2d74: 0x0  nop
    ctx->pc = 0x7e2d74u;
    // NOP
label_7e2d78:
    // 0x7e2d78: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7e2d78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7e2d7c:
    // 0x7e2d7c: 0x24960001  addiu       $s6, $a0, 0x1
    ctx->pc = 0x7e2d7cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7e2d80:
    // 0x7e2d80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e2d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e2d84:
    // 0x7e2d84: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x7e2d84u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e2d88:
    // 0x7e2d88: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7e2d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_7e2d8c:
    // 0x7e2d8c: 0x1840002f  blez        $v0, . + 4 + (0x2F << 2)
label_7e2d90:
    if (ctx->pc == 0x7E2D90u) {
        ctx->pc = 0x7E2D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2D8Cu;
        // 0x7e2d90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2D94u;
        goto label_7e2d94;
    }
    ctx->pc = 0x7E2D8Cu;
    {
        const bool branch_taken_0x7e2d8c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7E2D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2D8Cu;
        // 0x7e2d90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2d8c) {
            ctx->pc = 0x7E2E4Cu;
            goto label_7e2e4c;
        }
    }
    ctx->pc = 0x7E2D94u;
label_7e2d94:
    // 0x7e2d94: 0x341effff  ori         $fp, $zero, 0xFFFF
    ctx->pc = 0x7e2d94u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7e2d98:
    // 0x7e2d98: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7e2d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7e2d9c:
    // 0x7e2d9c: 0x0  nop
    ctx->pc = 0x7e2d9cu;
    // NOP
label_7e2da0:
    // 0x7e2da0: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x7e2da0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_7e2da4:
    // 0x7e2da4: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x7e2da4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e2da8:
    // 0x7e2da8: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x7e2da8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7e2dac:
    // 0x7e2dac: 0x549e0008  bnel        $a0, $fp, . + 4 + (0x8 << 2)
label_7e2db0:
    if (ctx->pc == 0x7E2DB0u) {
        ctx->pc = 0x7E2DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2DACu;
        // 0x7e2db0: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2DB4u;
        goto label_7e2db4;
    }
    ctx->pc = 0x7E2DACu;
    {
        const bool branch_taken_0x7e2dac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 30));
        if (branch_taken_0x7e2dac) {
            ctx->pc = 0x7E2DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2DACu;
            // 0x7e2db0: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2DD0u;
            goto label_7e2dd0;
        }
    }
    ctx->pc = 0x7E2DB4u;
label_7e2db4:
    // 0x7e2db4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x7e2db4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e2db8:
    // 0x7e2db8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7e2db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7e2dbc:
    // 0x7e2dbc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7e2dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7e2dc0:
    // 0x7e2dc0: 0xc1f8aae  jal         func_7E2AB8
label_7e2dc4:
    if (ctx->pc == 0x7E2DC4u) {
        ctx->pc = 0x7E2DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2DC0u;
        // 0x7e2dc4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2DC8u;
        goto label_7e2dc8;
    }
    ctx->pc = 0x7E2DC0u;
    SET_GPR_U32(ctx, 31, 0x7E2DC8u);
    ctx->pc = 0x7E2DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2DC0u;
    // 0x7e2dc4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2AB8u;
    goto label_7e2ab8;
    ctx->pc = 0x7E2DC8u;
label_7e2dc8:
    // 0x7e2dc8: 0x1000001c  b           . + 4 + (0x1C << 2)
label_7e2dcc:
    if (ctx->pc == 0x7E2DCCu) {
        ctx->pc = 0x7E2DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2DC8u;
        // 0x7e2dcc: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2DD0u;
        goto label_7e2dd0;
    }
    ctx->pc = 0x7E2DC8u;
    {
        const bool branch_taken_0x7e2dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2DC8u;
        // 0x7e2dcc: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2dc8) {
            ctx->pc = 0x7E2E3Cu;
            goto label_7e2e3c;
        }
    }
    ctx->pc = 0x7E2DD0u;
label_7e2dd0:
    // 0x7e2dd0: 0x8e630054  lw          $v1, 0x54($s3)
    ctx->pc = 0x7e2dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_7e2dd4:
    // 0x7e2dd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e2dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e2dd8:
    // 0x7e2dd8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7e2dd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7e2ddc:
    // 0x7e2ddc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_7e2de0:
    if (ctx->pc == 0x7E2DE0u) {
        ctx->pc = 0x7E2DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2DDCu;
        // 0x7e2de0: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2DE4u;
        goto label_7e2de4;
    }
    ctx->pc = 0x7E2DDCu;
    {
        const bool branch_taken_0x7e2ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2DDCu;
        // 0x7e2de0: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2ddc) {
            ctx->pc = 0x7E2E38u;
            goto label_7e2e38;
        }
    }
    ctx->pc = 0x7E2DE4u;
label_7e2de4:
    // 0x7e2de4: 0x8e620058  lw          $v0, 0x58($s3)
    ctx->pc = 0x7e2de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_7e2de8:
    // 0x7e2de8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e2de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e2dec:
    // 0x7e2dec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e2decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e2df0:
    // 0x7e2df0: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
label_7e2df4:
    if (ctx->pc == 0x7E2DF4u) {
        ctx->pc = 0x7E2DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2DF0u;
        // 0x7e2df4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2DF8u;
        goto label_7e2df8;
    }
    ctx->pc = 0x7E2DF0u;
    {
        const bool branch_taken_0x7e2df0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2DF0u;
        // 0x7e2df4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2df0) {
            ctx->pc = 0x7E2E38u;
            goto label_7e2e38;
        }
    }
    ctx->pc = 0x7E2DF8u;
label_7e2df8:
    // 0x7e2df8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7e2df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e2dfc:
    // 0x7e2dfc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_7e2e00:
    if (ctx->pc == 0x7E2E00u) {
        ctx->pc = 0x7E2E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2DFCu;
        // 0x7e2e00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2E04u;
        goto label_7e2e04;
    }
    ctx->pc = 0x7E2DFCu;
    {
        const bool branch_taken_0x7e2dfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2DFCu;
        // 0x7e2e00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2dfc) {
            ctx->pc = 0x7E2E10u;
            goto label_7e2e10;
        }
    }
    ctx->pc = 0x7E2E04u;
label_7e2e04:
    // 0x7e2e04: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x7e2e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e2e08:
    // 0x7e2e08: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x7e2e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_7e2e0c:
    // 0x7e2e0c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x7e2e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e2e10:
    // 0x7e2e10: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7e2e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_7e2e14:
    // 0x7e2e14: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e2e14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e2e18:
    // 0x7e2e18: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7e2e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_7e2e1c:
    // 0x7e2e1c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7e2e1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7e2e20:
    // 0x7e2e20: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e2e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e2e24:
    // 0x7e2e24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e2e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e2e28:
    // 0x7e2e28: 0x60f809  jalr        $v1
label_7e2e2c:
    if (ctx->pc == 0x7E2E2Cu) {
        ctx->pc = 0x7E2E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2E28u;
        // 0x7e2e2c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2E30u;
        goto label_7e2e30;
    }
    ctx->pc = 0x7E2E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7E2E30u);
        ctx->pc = 0x7E2E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2E28u;
        // 0x7e2e2c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E2E28u, 0x7E2E30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E2E30u;
label_7e2e30:
    // 0x7e2e30: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7e2e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7e2e34:
    // 0x7e2e34: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x7e2e34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_7e2e38:
    // 0x7e2e38: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7e2e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_7e2e3c:
    // 0x7e2e3c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7e2e3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7e2e40:
    // 0x7e2e40: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7e2e40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7e2e44:
    // 0x7e2e44: 0x5440ffd6  bnel        $v0, $zero, . + 4 + (-0x2A << 2)
label_7e2e48:
    if (ctx->pc == 0x7E2E48u) {
        ctx->pc = 0x7E2E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2E44u;
        // 0x7e2e48: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2E4Cu;
        goto label_7e2e4c;
    }
    ctx->pc = 0x7E2E44u;
    {
        const bool branch_taken_0x7e2e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e2e44) {
            ctx->pc = 0x7E2E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2E44u;
            // 0x7e2e48: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2DA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2da0;
        }
    }
    ctx->pc = 0x7E2E4Cu;
label_7e2e4c:
    // 0x7e2e4c: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x7e2e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_7e2e50:
    // 0x7e2e50: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7e2e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7e2e54:
    // 0x7e2e54: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7e2e54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7e2e58:
    // 0x7e2e58: 0x5440ffc7  bnel        $v0, $zero, . + 4 + (-0x39 << 2)
label_7e2e5c:
    if (ctx->pc == 0x7E2E5Cu) {
        ctx->pc = 0x7E2E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2E58u;
        // 0x7e2e5c: 0x8ee20008  lw          $v0, 0x8($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2E60u;
        goto label_7e2e60;
    }
    ctx->pc = 0x7E2E58u;
    {
        const bool branch_taken_0x7e2e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e2e58) {
            ctx->pc = 0x7E2E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2E58u;
            // 0x7e2e5c: 0x8ee20008  lw          $v0, 0x8($s7) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2D78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2d78;
        }
    }
    ctx->pc = 0x7E2E60u;
label_7e2e60:
    // 0x7e2e60: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7e2e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7e2e64:
    // 0x7e2e64: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7e2e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7e2e68:
    // 0x7e2e68: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7e2e68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7e2e6c:
    // 0x7e2e6c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7e2e6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7e2e70:
    // 0x7e2e70: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7e2e70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7e2e74:
    // 0x7e2e74: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7e2e74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e2e78:
    // 0x7e2e78: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7e2e78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7e2e7c:
    // 0x7e2e7c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7e2e7cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7e2e80:
    // 0x7e2e80: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7e2e80u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e2e84:
    // 0x7e2e84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7e2e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7e2e88:
    // 0x7e2e88: 0x3e00008  jr          $ra
label_7e2e8c:
    if (ctx->pc == 0x7E2E8Cu) {
        ctx->pc = 0x7E2E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2E88u;
        // 0x7e2e8c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E2E90u;
        goto label_fallthrough_0x7e2e88;
    }
    ctx->pc = 0x7E2E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E2E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2E88u;
        // 0x7e2e8c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E2E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7e2e88:
    ctx->pc = 0x7E2E90u;
}
