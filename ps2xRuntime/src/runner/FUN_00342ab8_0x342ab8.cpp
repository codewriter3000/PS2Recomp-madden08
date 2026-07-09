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

// Function: FUN_00342ab8
// Address: 0x342ab8 - 0x342fc8
void FUN_00342ab8_0x342ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00342ab8_0x342ab8");
#endif

    switch (ctx->pc) {
        case 0x342ab8u: goto label_342ab8;
        case 0x342abcu: goto label_342abc;
        case 0x342ac0u: goto label_342ac0;
        case 0x342ac4u: goto label_342ac4;
        case 0x342ac8u: goto label_342ac8;
        case 0x342accu: goto label_342acc;
        case 0x342ad0u: goto label_342ad0;
        case 0x342ad4u: goto label_342ad4;
        case 0x342ad8u: goto label_342ad8;
        case 0x342adcu: goto label_342adc;
        case 0x342ae0u: goto label_342ae0;
        case 0x342ae4u: goto label_342ae4;
        case 0x342ae8u: goto label_342ae8;
        case 0x342aecu: goto label_342aec;
        case 0x342af0u: goto label_342af0;
        case 0x342af4u: goto label_342af4;
        case 0x342af8u: goto label_342af8;
        case 0x342afcu: goto label_342afc;
        case 0x342b00u: goto label_342b00;
        case 0x342b04u: goto label_342b04;
        case 0x342b08u: goto label_342b08;
        case 0x342b0cu: goto label_342b0c;
        case 0x342b10u: goto label_342b10;
        case 0x342b14u: goto label_342b14;
        case 0x342b18u: goto label_342b18;
        case 0x342b1cu: goto label_342b1c;
        case 0x342b20u: goto label_342b20;
        case 0x342b24u: goto label_342b24;
        case 0x342b28u: goto label_342b28;
        case 0x342b2cu: goto label_342b2c;
        case 0x342b30u: goto label_342b30;
        case 0x342b34u: goto label_342b34;
        case 0x342b38u: goto label_342b38;
        case 0x342b3cu: goto label_342b3c;
        case 0x342b40u: goto label_342b40;
        case 0x342b44u: goto label_342b44;
        case 0x342b48u: goto label_342b48;
        case 0x342b4cu: goto label_342b4c;
        case 0x342b50u: goto label_342b50;
        case 0x342b54u: goto label_342b54;
        case 0x342b58u: goto label_342b58;
        case 0x342b5cu: goto label_342b5c;
        case 0x342b60u: goto label_342b60;
        case 0x342b64u: goto label_342b64;
        case 0x342b68u: goto label_342b68;
        case 0x342b6cu: goto label_342b6c;
        case 0x342b70u: goto label_342b70;
        case 0x342b74u: goto label_342b74;
        case 0x342b78u: goto label_342b78;
        case 0x342b7cu: goto label_342b7c;
        case 0x342b80u: goto label_342b80;
        case 0x342b84u: goto label_342b84;
        case 0x342b88u: goto label_342b88;
        case 0x342b8cu: goto label_342b8c;
        case 0x342b90u: goto label_342b90;
        case 0x342b94u: goto label_342b94;
        case 0x342b98u: goto label_342b98;
        case 0x342b9cu: goto label_342b9c;
        case 0x342ba0u: goto label_342ba0;
        case 0x342ba4u: goto label_342ba4;
        case 0x342ba8u: goto label_342ba8;
        case 0x342bacu: goto label_342bac;
        case 0x342bb0u: goto label_342bb0;
        case 0x342bb4u: goto label_342bb4;
        case 0x342bb8u: goto label_342bb8;
        case 0x342bbcu: goto label_342bbc;
        case 0x342bc0u: goto label_342bc0;
        case 0x342bc4u: goto label_342bc4;
        case 0x342bc8u: goto label_342bc8;
        case 0x342bccu: goto label_342bcc;
        case 0x342bd0u: goto label_342bd0;
        case 0x342bd4u: goto label_342bd4;
        case 0x342bd8u: goto label_342bd8;
        case 0x342bdcu: goto label_342bdc;
        case 0x342be0u: goto label_342be0;
        case 0x342be4u: goto label_342be4;
        case 0x342be8u: goto label_342be8;
        case 0x342becu: goto label_342bec;
        case 0x342bf0u: goto label_342bf0;
        case 0x342bf4u: goto label_342bf4;
        case 0x342bf8u: goto label_342bf8;
        case 0x342bfcu: goto label_342bfc;
        case 0x342c00u: goto label_342c00;
        case 0x342c04u: goto label_342c04;
        case 0x342c08u: goto label_342c08;
        case 0x342c0cu: goto label_342c0c;
        case 0x342c10u: goto label_342c10;
        case 0x342c14u: goto label_342c14;
        case 0x342c18u: goto label_342c18;
        case 0x342c1cu: goto label_342c1c;
        case 0x342c20u: goto label_342c20;
        case 0x342c24u: goto label_342c24;
        case 0x342c28u: goto label_342c28;
        case 0x342c2cu: goto label_342c2c;
        case 0x342c30u: goto label_342c30;
        case 0x342c34u: goto label_342c34;
        case 0x342c38u: goto label_342c38;
        case 0x342c3cu: goto label_342c3c;
        case 0x342c40u: goto label_342c40;
        case 0x342c44u: goto label_342c44;
        case 0x342c48u: goto label_342c48;
        case 0x342c4cu: goto label_342c4c;
        case 0x342c50u: goto label_342c50;
        case 0x342c54u: goto label_342c54;
        case 0x342c58u: goto label_342c58;
        case 0x342c5cu: goto label_342c5c;
        case 0x342c60u: goto label_342c60;
        case 0x342c64u: goto label_342c64;
        case 0x342c68u: goto label_342c68;
        case 0x342c6cu: goto label_342c6c;
        case 0x342c70u: goto label_342c70;
        case 0x342c74u: goto label_342c74;
        case 0x342c78u: goto label_342c78;
        case 0x342c7cu: goto label_342c7c;
        case 0x342c80u: goto label_342c80;
        case 0x342c84u: goto label_342c84;
        case 0x342c88u: goto label_342c88;
        case 0x342c8cu: goto label_342c8c;
        case 0x342c90u: goto label_342c90;
        case 0x342c94u: goto label_342c94;
        case 0x342c98u: goto label_342c98;
        case 0x342c9cu: goto label_342c9c;
        case 0x342ca0u: goto label_342ca0;
        case 0x342ca4u: goto label_342ca4;
        case 0x342ca8u: goto label_342ca8;
        case 0x342cacu: goto label_342cac;
        case 0x342cb0u: goto label_342cb0;
        case 0x342cb4u: goto label_342cb4;
        case 0x342cb8u: goto label_342cb8;
        case 0x342cbcu: goto label_342cbc;
        case 0x342cc0u: goto label_342cc0;
        case 0x342cc4u: goto label_342cc4;
        case 0x342cc8u: goto label_342cc8;
        case 0x342cccu: goto label_342ccc;
        case 0x342cd0u: goto label_342cd0;
        case 0x342cd4u: goto label_342cd4;
        case 0x342cd8u: goto label_342cd8;
        case 0x342cdcu: goto label_342cdc;
        case 0x342ce0u: goto label_342ce0;
        case 0x342ce4u: goto label_342ce4;
        case 0x342ce8u: goto label_342ce8;
        case 0x342cecu: goto label_342cec;
        case 0x342cf0u: goto label_342cf0;
        case 0x342cf4u: goto label_342cf4;
        case 0x342cf8u: goto label_342cf8;
        case 0x342cfcu: goto label_342cfc;
        case 0x342d00u: goto label_342d00;
        case 0x342d04u: goto label_342d04;
        case 0x342d08u: goto label_342d08;
        case 0x342d0cu: goto label_342d0c;
        case 0x342d10u: goto label_342d10;
        case 0x342d14u: goto label_342d14;
        case 0x342d18u: goto label_342d18;
        case 0x342d1cu: goto label_342d1c;
        case 0x342d20u: goto label_342d20;
        case 0x342d24u: goto label_342d24;
        case 0x342d28u: goto label_342d28;
        case 0x342d2cu: goto label_342d2c;
        case 0x342d30u: goto label_342d30;
        case 0x342d34u: goto label_342d34;
        case 0x342d38u: goto label_342d38;
        case 0x342d3cu: goto label_342d3c;
        case 0x342d40u: goto label_342d40;
        case 0x342d44u: goto label_342d44;
        case 0x342d48u: goto label_342d48;
        case 0x342d4cu: goto label_342d4c;
        case 0x342d50u: goto label_342d50;
        case 0x342d54u: goto label_342d54;
        case 0x342d58u: goto label_342d58;
        case 0x342d5cu: goto label_342d5c;
        case 0x342d60u: goto label_342d60;
        case 0x342d64u: goto label_342d64;
        case 0x342d68u: goto label_342d68;
        case 0x342d6cu: goto label_342d6c;
        case 0x342d70u: goto label_342d70;
        case 0x342d74u: goto label_342d74;
        case 0x342d78u: goto label_342d78;
        case 0x342d7cu: goto label_342d7c;
        case 0x342d80u: goto label_342d80;
        case 0x342d84u: goto label_342d84;
        case 0x342d88u: goto label_342d88;
        case 0x342d8cu: goto label_342d8c;
        case 0x342d90u: goto label_342d90;
        case 0x342d94u: goto label_342d94;
        case 0x342d98u: goto label_342d98;
        case 0x342d9cu: goto label_342d9c;
        case 0x342da0u: goto label_342da0;
        case 0x342da4u: goto label_342da4;
        case 0x342da8u: goto label_342da8;
        case 0x342dacu: goto label_342dac;
        case 0x342db0u: goto label_342db0;
        case 0x342db4u: goto label_342db4;
        case 0x342db8u: goto label_342db8;
        case 0x342dbcu: goto label_342dbc;
        case 0x342dc0u: goto label_342dc0;
        case 0x342dc4u: goto label_342dc4;
        case 0x342dc8u: goto label_342dc8;
        case 0x342dccu: goto label_342dcc;
        case 0x342dd0u: goto label_342dd0;
        case 0x342dd4u: goto label_342dd4;
        case 0x342dd8u: goto label_342dd8;
        case 0x342ddcu: goto label_342ddc;
        case 0x342de0u: goto label_342de0;
        case 0x342de4u: goto label_342de4;
        case 0x342de8u: goto label_342de8;
        case 0x342decu: goto label_342dec;
        case 0x342df0u: goto label_342df0;
        case 0x342df4u: goto label_342df4;
        case 0x342df8u: goto label_342df8;
        case 0x342dfcu: goto label_342dfc;
        case 0x342e00u: goto label_342e00;
        case 0x342e04u: goto label_342e04;
        case 0x342e08u: goto label_342e08;
        case 0x342e0cu: goto label_342e0c;
        case 0x342e10u: goto label_342e10;
        case 0x342e14u: goto label_342e14;
        case 0x342e18u: goto label_342e18;
        case 0x342e1cu: goto label_342e1c;
        case 0x342e20u: goto label_342e20;
        case 0x342e24u: goto label_342e24;
        case 0x342e28u: goto label_342e28;
        case 0x342e2cu: goto label_342e2c;
        case 0x342e30u: goto label_342e30;
        case 0x342e34u: goto label_342e34;
        case 0x342e38u: goto label_342e38;
        case 0x342e3cu: goto label_342e3c;
        case 0x342e40u: goto label_342e40;
        case 0x342e44u: goto label_342e44;
        case 0x342e48u: goto label_342e48;
        case 0x342e4cu: goto label_342e4c;
        case 0x342e50u: goto label_342e50;
        case 0x342e54u: goto label_342e54;
        case 0x342e58u: goto label_342e58;
        case 0x342e5cu: goto label_342e5c;
        case 0x342e60u: goto label_342e60;
        case 0x342e64u: goto label_342e64;
        case 0x342e68u: goto label_342e68;
        case 0x342e6cu: goto label_342e6c;
        case 0x342e70u: goto label_342e70;
        case 0x342e74u: goto label_342e74;
        case 0x342e78u: goto label_342e78;
        case 0x342e7cu: goto label_342e7c;
        case 0x342e80u: goto label_342e80;
        case 0x342e84u: goto label_342e84;
        case 0x342e88u: goto label_342e88;
        case 0x342e8cu: goto label_342e8c;
        case 0x342e90u: goto label_342e90;
        case 0x342e94u: goto label_342e94;
        case 0x342e98u: goto label_342e98;
        case 0x342e9cu: goto label_342e9c;
        case 0x342ea0u: goto label_342ea0;
        case 0x342ea4u: goto label_342ea4;
        case 0x342ea8u: goto label_342ea8;
        case 0x342eacu: goto label_342eac;
        case 0x342eb0u: goto label_342eb0;
        case 0x342eb4u: goto label_342eb4;
        case 0x342eb8u: goto label_342eb8;
        case 0x342ebcu: goto label_342ebc;
        case 0x342ec0u: goto label_342ec0;
        case 0x342ec4u: goto label_342ec4;
        case 0x342ec8u: goto label_342ec8;
        case 0x342eccu: goto label_342ecc;
        case 0x342ed0u: goto label_342ed0;
        case 0x342ed4u: goto label_342ed4;
        case 0x342ed8u: goto label_342ed8;
        case 0x342edcu: goto label_342edc;
        case 0x342ee0u: goto label_342ee0;
        case 0x342ee4u: goto label_342ee4;
        case 0x342ee8u: goto label_342ee8;
        case 0x342eecu: goto label_342eec;
        case 0x342ef0u: goto label_342ef0;
        case 0x342ef4u: goto label_342ef4;
        case 0x342ef8u: goto label_342ef8;
        case 0x342efcu: goto label_342efc;
        case 0x342f00u: goto label_342f00;
        case 0x342f04u: goto label_342f04;
        case 0x342f08u: goto label_342f08;
        case 0x342f0cu: goto label_342f0c;
        case 0x342f10u: goto label_342f10;
        case 0x342f14u: goto label_342f14;
        case 0x342f18u: goto label_342f18;
        case 0x342f1cu: goto label_342f1c;
        case 0x342f20u: goto label_342f20;
        case 0x342f24u: goto label_342f24;
        case 0x342f28u: goto label_342f28;
        case 0x342f2cu: goto label_342f2c;
        case 0x342f30u: goto label_342f30;
        case 0x342f34u: goto label_342f34;
        case 0x342f38u: goto label_342f38;
        case 0x342f3cu: goto label_342f3c;
        case 0x342f40u: goto label_342f40;
        case 0x342f44u: goto label_342f44;
        case 0x342f48u: goto label_342f48;
        case 0x342f4cu: goto label_342f4c;
        case 0x342f50u: goto label_342f50;
        case 0x342f54u: goto label_342f54;
        case 0x342f58u: goto label_342f58;
        case 0x342f5cu: goto label_342f5c;
        case 0x342f60u: goto label_342f60;
        case 0x342f64u: goto label_342f64;
        case 0x342f68u: goto label_342f68;
        case 0x342f6cu: goto label_342f6c;
        case 0x342f70u: goto label_342f70;
        case 0x342f74u: goto label_342f74;
        case 0x342f78u: goto label_342f78;
        case 0x342f7cu: goto label_342f7c;
        case 0x342f80u: goto label_342f80;
        case 0x342f84u: goto label_342f84;
        case 0x342f88u: goto label_342f88;
        case 0x342f8cu: goto label_342f8c;
        case 0x342f90u: goto label_342f90;
        case 0x342f94u: goto label_342f94;
        case 0x342f98u: goto label_342f98;
        case 0x342f9cu: goto label_342f9c;
        case 0x342fa0u: goto label_342fa0;
        case 0x342fa4u: goto label_342fa4;
        case 0x342fa8u: goto label_342fa8;
        case 0x342facu: goto label_342fac;
        case 0x342fb0u: goto label_342fb0;
        case 0x342fb4u: goto label_342fb4;
        case 0x342fb8u: goto label_342fb8;
        case 0x342fbcu: goto label_342fbc;
        case 0x342fc0u: goto label_342fc0;
        case 0x342fc4u: goto label_342fc4;
        default: break;
    }

    ctx->pc = 0x342ab8u;

label_342ab8:
    // 0x342ab8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x342ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_342abc:
    // 0x342abc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x342abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_342ac0:
    // 0x342ac0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x342ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_342ac4:
    // 0x342ac4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x342ac4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_342ac8:
    // 0x342ac8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x342ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_342acc:
    // 0x342acc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x342accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_342ad0:
    // 0x342ad0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x342ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_342ad4:
    // 0x342ad4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x342ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_342ad8:
    // 0x342ad8: 0x8e620f28  lw          $v0, 0xF28($s3)
    ctx->pc = 0x342ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3880)));
label_342adc:
    // 0x342adc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_342ae0:
    if (ctx->pc == 0x342AE0u) {
        ctx->pc = 0x342AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342ADCu;
        // 0x342ae0: 0x26640f28  addiu       $a0, $s3, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342AE4u;
        goto label_342ae4;
    }
    ctx->pc = 0x342ADCu;
    {
        const bool branch_taken_0x342adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x342AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342ADCu;
        // 0x342ae0: 0x26640f28  addiu       $a0, $s3, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342adc) {
            ctx->pc = 0x342AFCu;
            goto label_342afc;
        }
    }
    ctx->pc = 0x342AE4u;
label_342ae4:
    // 0x342ae4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x342ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_342ae8:
    // 0x342ae8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x342ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_342aec:
    // 0x342aec: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x342aecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_342af0:
    // 0x342af0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_342af4:
    if (ctx->pc == 0x342AF4u) {
        ctx->pc = 0x342AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342AF0u;
        // 0x342af4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342AF8u;
        goto label_342af8;
    }
    ctx->pc = 0x342AF0u;
    {
        const bool branch_taken_0x342af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x342AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342AF0u;
        // 0x342af4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342af0) {
            ctx->pc = 0x342B00u;
            goto label_342b00;
        }
    }
    ctx->pc = 0x342AF8u;
label_342af8:
    // 0x342af8: 0xae600f28  sw          $zero, 0xF28($s3)
    ctx->pc = 0x342af8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3880), GPR_U32(ctx, 0));
label_342afc:
    // 0x342afc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x342afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342b00:
    // 0x342b00: 0x10400129  beqz        $v0, . + 4 + (0x129 << 2)
label_342b04:
    if (ctx->pc == 0x342B04u) {
        ctx->pc = 0x342B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B00u;
        // 0x342b04: 0x2662055c  addiu       $v0, $s3, 0x55C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1372));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342B08u;
        goto label_342b08;
    }
    ctx->pc = 0x342B00u;
    {
        const bool branch_taken_0x342b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x342B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B00u;
        // 0x342b04: 0x2662055c  addiu       $v0, $s3, 0x55C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1372));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342b00) {
            ctx->pc = 0x342FA8u;
            goto label_342fa8;
        }
    }
    ctx->pc = 0x342B08u;
label_342b08:
    // 0x342b08: 0x24030079  addiu       $v1, $zero, 0x79
    ctx->pc = 0x342b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
label_342b0c:
    // 0x342b0c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x342b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_342b10:
    // 0x342b10: 0x10830073  beq         $a0, $v1, . + 4 + (0x73 << 2)
label_342b14:
    if (ctx->pc == 0x342B14u) {
        ctx->pc = 0x342B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B10u;
        // 0x342b14: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342B18u;
        goto label_342b18;
    }
    ctx->pc = 0x342B10u;
    {
        const bool branch_taken_0x342b10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x342B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B10u;
        // 0x342b14: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342b10) {
            ctx->pc = 0x342CE0u;
            goto label_342ce0;
        }
    }
    ctx->pc = 0x342B18u;
label_342b18:
    // 0x342b18: 0x2882007a  slti        $v0, $a0, 0x7A
    ctx->pc = 0x342b18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)122) ? 1 : 0);
label_342b1c:
    // 0x342b1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_342b20:
    if (ctx->pc == 0x342B20u) {
        ctx->pc = 0x342B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B1Cu;
        // 0x342b20: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342B24u;
        goto label_342b24;
    }
    ctx->pc = 0x342B1Cu;
    {
        const bool branch_taken_0x342b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x342B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B1Cu;
        // 0x342b20: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342b1c) {
            ctx->pc = 0x342B3Cu;
            goto label_342b3c;
        }
    }
    ctx->pc = 0x342B24u;
label_342b24:
    // 0x342b24: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_342b28:
    if (ctx->pc == 0x342B28u) {
        ctx->pc = 0x342B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B24u;
        // 0x342b28: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342B2Cu;
        goto label_342b2c;
    }
    ctx->pc = 0x342B24u;
    {
        const bool branch_taken_0x342b24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x342B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B24u;
        // 0x342b28: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342b24) {
            ctx->pc = 0x342B54u;
            goto label_342b54;
        }
    }
    ctx->pc = 0x342B2Cu;
label_342b2c:
    // 0x342b2c: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
label_342b30:
    if (ctx->pc == 0x342B30u) {
        ctx->pc = 0x342B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B2Cu;
        // 0x342b30: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342B34u;
        goto label_342b34;
    }
    ctx->pc = 0x342B2Cu;
    {
        const bool branch_taken_0x342b2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x342B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B2Cu;
        // 0x342b30: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342b2c) {
            ctx->pc = 0x342B74u;
            goto label_342b74;
        }
    }
    ctx->pc = 0x342B34u;
label_342b34:
    // 0x342b34: 0x1000011e  b           . + 4 + (0x11E << 2)
label_342b38:
    if (ctx->pc == 0x342B38u) {
        ctx->pc = 0x342B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B34u;
        // 0x342b38: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342B3Cu;
        goto label_342b3c;
    }
    ctx->pc = 0x342B34u;
    {
        const bool branch_taken_0x342b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B34u;
        // 0x342b38: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342b34) {
            ctx->pc = 0x342FB0u;
            goto label_342fb0;
        }
    }
    ctx->pc = 0x342B3Cu;
label_342b3c:
    // 0x342b3c: 0x10820093  beq         $a0, $v0, . + 4 + (0x93 << 2)
label_342b40:
    if (ctx->pc == 0x342B40u) {
        ctx->pc = 0x342B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B3Cu;
        // 0x342b40: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342B44u;
        goto label_342b44;
    }
    ctx->pc = 0x342B3Cu;
    {
        const bool branch_taken_0x342b3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x342B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B3Cu;
        // 0x342b40: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342b3c) {
            ctx->pc = 0x342D8Cu;
            goto label_342d8c;
        }
    }
    ctx->pc = 0x342B44u;
label_342b44:
    // 0x342b44: 0x108200e3  beq         $a0, $v0, . + 4 + (0xE3 << 2)
label_342b48:
    if (ctx->pc == 0x342B48u) {
        ctx->pc = 0x342B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B44u;
        // 0x342b48: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342B4Cu;
        goto label_342b4c;
    }
    ctx->pc = 0x342B44u;
    {
        const bool branch_taken_0x342b44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x342B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B44u;
        // 0x342b48: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342b44) {
            ctx->pc = 0x342ED4u;
            goto label_342ed4;
        }
    }
    ctx->pc = 0x342B4Cu;
label_342b4c:
    // 0x342b4c: 0x10000118  b           . + 4 + (0x118 << 2)
label_342b50:
    if (ctx->pc == 0x342B50u) {
        ctx->pc = 0x342B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B4Cu;
        // 0x342b50: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342B54u;
        goto label_342b54;
    }
    ctx->pc = 0x342B4Cu;
    {
        const bool branch_taken_0x342b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B4Cu;
        // 0x342b50: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342b4c) {
            ctx->pc = 0x342FB0u;
            goto label_342fb0;
        }
    }
    ctx->pc = 0x342B54u;
label_342b54:
    // 0x342b54: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x342b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_342b58:
    // 0x342b58: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x342b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_342b5c:
    // 0x342b5c: 0xae630574  sw          $v1, 0x574($s3)
    ctx->pc = 0x342b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1396), GPR_U32(ctx, 3));
label_342b60:
    // 0x342b60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x342b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_342b64:
    // 0x342b64: 0xae620578  sw          $v0, 0x578($s3)
    ctx->pc = 0x342b64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1400), GPR_U32(ctx, 2));
label_342b68:
    // 0x342b68: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x342b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_342b6c:
    // 0x342b6c: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x342b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_342b70:
    // 0x342b70: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x342b70u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
label_342b74:
    // 0x342b74: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x342b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_342b78:
    // 0x342b78: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_342b7c:
    if (ctx->pc == 0x342B7Cu) {
        ctx->pc = 0x342B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B78u;
        // 0x342b7c: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342B80u;
        goto label_342b80;
    }
    ctx->pc = 0x342B78u;
    {
        const bool branch_taken_0x342b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x342B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B78u;
        // 0x342b7c: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342b78) {
            ctx->pc = 0x342B90u;
            goto label_342b90;
        }
    }
    ctx->pc = 0x342B80u;
label_342b80:
    // 0x342b80: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
label_342b84:
    if (ctx->pc == 0x342B84u) {
        ctx->pc = 0x342B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B80u;
        // 0x342b84: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342B88u;
        goto label_342b88;
    }
    ctx->pc = 0x342B80u;
    {
        const bool branch_taken_0x342b80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x342B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B80u;
        // 0x342b84: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342b80) {
            ctx->pc = 0x342CACu;
            goto label_342cac;
        }
    }
    ctx->pc = 0x342B88u;
label_342b88:
    // 0x342b88: 0x10000109  b           . + 4 + (0x109 << 2)
label_342b8c:
    if (ctx->pc == 0x342B8Cu) {
        ctx->pc = 0x342B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B88u;
        // 0x342b8c: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342B90u;
        goto label_342b90;
    }
    ctx->pc = 0x342B88u;
    {
        const bool branch_taken_0x342b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B88u;
        // 0x342b8c: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342b88) {
            ctx->pc = 0x342FB0u;
            goto label_342fb0;
        }
    }
    ctx->pc = 0x342B90u;
label_342b90:
    // 0x342b90: 0x8e620f44  lw          $v0, 0xF44($s3)
    ctx->pc = 0x342b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3908)));
label_342b94:
    // 0x342b94: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_342b98:
    if (ctx->pc == 0x342B98u) {
        ctx->pc = 0x342B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B94u;
        // 0x342b98: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342B9Cu;
        goto label_342b9c;
    }
    ctx->pc = 0x342B94u;
    {
        const bool branch_taken_0x342b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x342B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B94u;
        // 0x342b98: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342b94) {
            ctx->pc = 0x342C20u;
            goto label_342c20;
        }
    }
    ctx->pc = 0x342B9Cu;
label_342b9c:
    // 0x342b9c: 0x8a620573  lwl         $v0, 0x573($s3)
    ctx->pc = 0x342b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1395); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_342ba0:
    // 0x342ba0: 0x9a620570  lwr         $v0, 0x570($s3)
    ctx->pc = 0x342ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1392); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_342ba4:
    // 0x342ba4: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x342ba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_342ba8:
    // 0x342ba8: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x342ba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_342bac:
    // 0x342bac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x342bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_342bb0:
    // 0x342bb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x342bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_342bb4:
    // 0x342bb4: 0xc0ce858  jal         func_33A160
label_342bb8:
    if (ctx->pc == 0x342BB8u) {
        ctx->pc = 0x342BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342BB4u;
        // 0x342bb8: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342BBCu;
        goto label_342bbc;
    }
    ctx->pc = 0x342BB4u;
    SET_GPR_U32(ctx, 31, 0x342BBCu);
    ctx->pc = 0x342BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342BB4u;
    // 0x342bb8: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x342BB4u, 0x342BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342BBCu;
label_342bbc:
    // 0x342bbc: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x342bbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_342bc0:
    // 0x342bc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342bc4:
    // 0x342bc4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x342bc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342bc8:
    // 0x342bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342bcc:
    // 0x342bcc: 0xc1eb53a  jal         func_7AD4E8
label_342bd0:
    if (ctx->pc == 0x342BD0u) {
        ctx->pc = 0x342BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342BCCu;
        // 0x342bd0: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342BD4u;
        goto label_342bd4;
    }
    ctx->pc = 0x342BCCu;
    SET_GPR_U32(ctx, 31, 0x342BD4u);
    ctx->pc = 0x342BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342BCCu;
    // 0x342bd0: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x342BCCu, 0x342BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342BD4u;
label_342bd4:
    // 0x342bd4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x342bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_342bd8:
    // 0x342bd8: 0xae710df4  sw          $s1, 0xDF4($s3)
    ctx->pc = 0x342bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 17));
label_342bdc:
    // 0x342bdc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x342bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_342be0:
    // 0x342be0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x342be0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_342be4:
    // 0x342be4: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x342be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_342be8:
    // 0x342be8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x342be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_342bec:
    // 0x342bec: 0xc0ce344  jal         func_338D10
label_342bf0:
    if (ctx->pc == 0x342BF0u) {
        ctx->pc = 0x342BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342BECu;
        // 0x342bf0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342BF4u;
        goto label_342bf4;
    }
    ctx->pc = 0x342BECu;
    SET_GPR_U32(ctx, 31, 0x342BF4u);
    ctx->pc = 0x342BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342BECu;
    // 0x342bf0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x342BECu, 0x342BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342BF4u;
label_342bf4:
    // 0x342bf4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x342bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_342bf8:
    // 0x342bf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342bfc:
    // 0x342bfc: 0xc0ce29c  jal         func_338A70
label_342c00:
    if (ctx->pc == 0x342C00u) {
        ctx->pc = 0x342C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342BFCu;
        // 0x342c00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342C04u;
        goto label_342c04;
    }
    ctx->pc = 0x342BFCu;
    SET_GPR_U32(ctx, 31, 0x342C04u);
    ctx->pc = 0x342C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342BFCu;
    // 0x342c00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x342BFCu, 0x342C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342C04u;
label_342c04:
    // 0x342c04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x342c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342c08:
    // 0x342c08: 0x26640f28  addiu       $a0, $s3, 0xF28
    ctx->pc = 0x342c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3880));
label_342c0c:
    // 0x342c0c: 0xae630f28  sw          $v1, 0xF28($s3)
    ctx->pc = 0x342c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3880), GPR_U32(ctx, 3));
label_342c10:
    // 0x342c10: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x342c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_342c14:
    // 0x342c14: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x342c14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_342c18:
    // 0x342c18: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x342c18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_342c1c:
    // 0x342c1c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x342c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_342c20:
    // 0x342c20: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x342c20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_342c24:
    // 0x342c24: 0xae83000c  sw          $v1, 0xC($s4)
    ctx->pc = 0x342c24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 3));
label_342c28:
    // 0x342c28: 0x266206a8  addiu       $v0, $s3, 0x6A8
    ctx->pc = 0x342c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1704));
label_342c2c:
    // 0x342c2c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x342c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_342c30:
    // 0x342c30: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x342c30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_342c34:
    // 0x342c34: 0x8a680573  lwl         $t0, 0x573($s3)
    ctx->pc = 0x342c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1395); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_342c38:
    // 0x342c38: 0x9a680570  lwr         $t0, 0x570($s3)
    ctx->pc = 0x342c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1392); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_342c3c:
    // 0x342c3c: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x342c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_342c40:
    // 0x342c40: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x342c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_342c44:
    // 0x342c44: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x342c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_342c48:
    // 0x342c48: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x342c48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_342c4c:
    // 0x342c4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x342c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342c50:
    // 0x342c50: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x342c50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_342c54:
    // 0x342c54: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x342c54u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_342c58:
    // 0x342c58: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x342c58u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_342c5c:
    // 0x342c5c: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x342c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_342c60:
    // 0x342c60: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x342c60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_342c64:
    // 0x342c64: 0x8ba70003  lwl         $a3, 0x3($sp)
    ctx->pc = 0x342c64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_342c68:
    // 0x342c68: 0x9ba70000  lwr         $a3, 0x0($sp)
    ctx->pc = 0x342c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_342c6c:
    // 0x342c6c: 0xaa6706bf  swl         $a3, 0x6BF($s3)
    ctx->pc = 0x342c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1727); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_342c70:
    // 0x342c70: 0xba6706bc  swr         $a3, 0x6BC($s3)
    ctx->pc = 0x342c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1724); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_342c74:
    // 0x342c74: 0xac460024  sw          $a2, 0x24($v0)
    ctx->pc = 0x342c74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 6));
label_342c78:
    // 0x342c78: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x342c78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
label_342c7c:
    // 0x342c7c: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x342c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
label_342c80:
    // 0x342c80: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x342c80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_342c84:
    // 0x342c84: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x342c84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_342c88:
    // 0x342c88: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x342c88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_342c8c:
    // 0x342c8c: 0x8e6606a8  lw          $a2, 0x6A8($s3)
    ctx->pc = 0x342c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1704)));
label_342c90:
    // 0x342c90: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x342c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_342c94:
    // 0x342c94: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x342c94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_342c98:
    // 0x342c98: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x342c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_342c9c:
    // 0x342c9c: 0x60f809  jalr        $v1
label_342ca0:
    if (ctx->pc == 0x342CA0u) {
        ctx->pc = 0x342CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342C9Cu;
        // 0x342ca0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342CA4u;
        goto label_342ca4;
    }
    ctx->pc = 0x342C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x342CA4u);
        ctx->pc = 0x342CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342C9Cu;
        // 0x342ca0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342C9Cu, 0x342CA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x342CA4u;
label_342ca4:
    // 0x342ca4: 0x100000c1  b           . + 4 + (0xC1 << 2)
label_342ca8:
    if (ctx->pc == 0x342CA8u) {
        ctx->pc = 0x342CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CA4u;
        // 0x342ca8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342CACu;
        goto label_342cac;
    }
    ctx->pc = 0x342CA4u;
    {
        const bool branch_taken_0x342ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CA4u;
        // 0x342ca8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342ca4) {
            ctx->pc = 0x342FACu;
            goto label_342fac;
        }
    }
    ctx->pc = 0x342CACu;
label_342cac:
    // 0x342cac: 0x8e6306c4  lw          $v1, 0x6C4($s3)
    ctx->pc = 0x342cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1732)));
label_342cb0:
    // 0x342cb0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_342cb4:
    if (ctx->pc == 0x342CB4u) {
        ctx->pc = 0x342CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CB0u;
        // 0x342cb4: 0xae630578  sw          $v1, 0x578($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1400), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342CB8u;
        goto label_342cb8;
    }
    ctx->pc = 0x342CB0u;
    {
        const bool branch_taken_0x342cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x342CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CB0u;
        // 0x342cb4: 0xae630578  sw          $v1, 0x578($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1400), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342cb0) {
            ctx->pc = 0x342CC4u;
            goto label_342cc4;
        }
    }
    ctx->pc = 0x342CB8u;
label_342cb8:
    // 0x342cb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x342cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_342cbc:
    // 0x342cbc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_342cc0:
    if (ctx->pc == 0x342CC0u) {
        ctx->pc = 0x342CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CBCu;
        // 0x342cc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342CC4u;
        goto label_342cc4;
    }
    ctx->pc = 0x342CBCu;
    {
        const bool branch_taken_0x342cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x342CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CBCu;
        // 0x342cc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342cbc) {
            ctx->pc = 0x342CCCu;
            goto label_342ccc;
        }
    }
    ctx->pc = 0x342CC4u;
label_342cc4:
    // 0x342cc4: 0x10000080  b           . + 4 + (0x80 << 2)
label_342cc8:
    if (ctx->pc == 0x342CC8u) {
        ctx->pc = 0x342CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CC4u;
        // 0x342cc8: 0x24020079  addiu       $v0, $zero, 0x79 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342CCCu;
        goto label_342ccc;
    }
    ctx->pc = 0x342CC4u;
    {
        const bool branch_taken_0x342cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CC4u;
        // 0x342cc8: 0x24020079  addiu       $v0, $zero, 0x79 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342cc4) {
            ctx->pc = 0x342EC8u;
            goto label_342ec8;
        }
    }
    ctx->pc = 0x342CCCu;
label_342ccc:
    // 0x342ccc: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x342cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_342cd0:
    // 0x342cd0: 0xae620574  sw          $v0, 0x574($s3)
    ctx->pc = 0x342cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1396), GPR_U32(ctx, 2));
label_342cd4:
    // 0x342cd4: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x342cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_342cd8:
    // 0x342cd8: 0x100000b3  b           . + 4 + (0xB3 << 2)
label_342cdc:
    if (ctx->pc == 0x342CDCu) {
        ctx->pc = 0x342CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CD8u;
        // 0x342cdc: 0xae80000c  sw          $zero, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342CE0u;
        goto label_342ce0;
    }
    ctx->pc = 0x342CD8u;
    {
        const bool branch_taken_0x342cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CD8u;
        // 0x342cdc: 0xae80000c  sw          $zero, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342cd8) {
            ctx->pc = 0x342FA8u;
            goto label_342fa8;
        }
    }
    ctx->pc = 0x342CE0u;
label_342ce0:
    // 0x342ce0: 0x8e62058c  lw          $v0, 0x58C($s3)
    ctx->pc = 0x342ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1420)));
label_342ce4:
    // 0x342ce4: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_342ce8:
    if (ctx->pc == 0x342CE8u) {
        ctx->pc = 0x342CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CE4u;
        // 0x342ce8: 0x266205c4  addiu       $v0, $s3, 0x5C4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1476));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342CECu;
        goto label_342cec;
    }
    ctx->pc = 0x342CE4u;
    {
        const bool branch_taken_0x342ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x342CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342CE4u;
        // 0x342ce8: 0x266205c4  addiu       $v0, $s3, 0x5C4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1476));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342ce4) {
            ctx->pc = 0x342D3Cu;
            goto label_342d3c;
        }
    }
    ctx->pc = 0x342CECu;
label_342cec:
    // 0x342cec: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x342cecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_342cf0:
    // 0x342cf0: 0x266205a0  addiu       $v0, $s3, 0x5A0
    ctx->pc = 0x342cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1440));
label_342cf4:
    // 0x342cf4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x342cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342cf8:
    // 0x342cf8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x342cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_342cfc:
    // 0x342cfc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x342cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_342d00:
    // 0x342d00: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x342d00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
label_342d04:
    // 0x342d04: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x342d04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
label_342d08:
    // 0x342d08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x342d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342d0c:
    // 0x342d0c: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x342d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_342d10:
    // 0x342d10: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x342d10u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_342d14:
    // 0x342d14: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x342d14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_342d18:
    // 0x342d18: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x342d18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_342d1c:
    // 0x342d1c: 0x8e6605a0  lw          $a2, 0x5A0($s3)
    ctx->pc = 0x342d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1440)));
label_342d20:
    // 0x342d20: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x342d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_342d24:
    // 0x342d24: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x342d24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_342d28:
    // 0x342d28: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x342d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_342d2c:
    // 0x342d2c: 0x60f809  jalr        $v1
label_342d30:
    if (ctx->pc == 0x342D30u) {
        ctx->pc = 0x342D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342D2Cu;
        // 0x342d30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342D34u;
        goto label_342d34;
    }
    ctx->pc = 0x342D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x342D34u);
        ctx->pc = 0x342D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342D2Cu;
        // 0x342d30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342D2Cu, 0x342D34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x342D34u;
label_342d34:
    // 0x342d34: 0x10000064  b           . + 4 + (0x64 << 2)
label_342d38:
    if (ctx->pc == 0x342D38u) {
        ctx->pc = 0x342D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342D34u;
        // 0x342d38: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342D3Cu;
        goto label_342d3c;
    }
    ctx->pc = 0x342D34u;
    {
        const bool branch_taken_0x342d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342D34u;
        // 0x342d38: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342d34) {
            ctx->pc = 0x342EC8u;
            goto label_342ec8;
        }
    }
    ctx->pc = 0x342D3Cu;
label_342d3c:
    // 0x342d3c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x342d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_342d40:
    // 0x342d40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x342d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342d44:
    // 0x342d44: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x342d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_342d48:
    // 0x342d48: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x342d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_342d4c:
    // 0x342d4c: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x342d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
label_342d50:
    // 0x342d50: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x342d50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
label_342d54:
    // 0x342d54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x342d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342d58:
    // 0x342d58: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x342d58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_342d5c:
    // 0x342d5c: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x342d5cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_342d60:
    // 0x342d60: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x342d60u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_342d64:
    // 0x342d64: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x342d64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_342d68:
    // 0x342d68: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x342d68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
label_342d6c:
    // 0x342d6c: 0x8e6605c4  lw          $a2, 0x5C4($s3)
    ctx->pc = 0x342d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1476)));
label_342d70:
    // 0x342d70: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x342d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_342d74:
    // 0x342d74: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x342d74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_342d78:
    // 0x342d78: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x342d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_342d7c:
    // 0x342d7c: 0x60f809  jalr        $v1
label_342d80:
    if (ctx->pc == 0x342D80u) {
        ctx->pc = 0x342D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342D7Cu;
        // 0x342d80: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342D84u;
        goto label_342d84;
    }
    ctx->pc = 0x342D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x342D84u);
        ctx->pc = 0x342D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342D7Cu;
        // 0x342d80: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342D7Cu, 0x342D84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x342D84u;
label_342d84:
    // 0x342d84: 0x10000050  b           . + 4 + (0x50 << 2)
label_342d88:
    if (ctx->pc == 0x342D88u) {
        ctx->pc = 0x342D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342D84u;
        // 0x342d88: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342D8Cu;
        goto label_342d8c;
    }
    ctx->pc = 0x342D84u;
    {
        const bool branch_taken_0x342d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342D84u;
        // 0x342d88: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342d84) {
            ctx->pc = 0x342EC8u;
            goto label_342ec8;
        }
    }
    ctx->pc = 0x342D8Cu;
label_342d8c:
    // 0x342d8c: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x342d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_342d90:
    // 0x342d90: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_342d94:
    if (ctx->pc == 0x342D94u) {
        ctx->pc = 0x342D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342D90u;
        // 0x342d94: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342D98u;
        goto label_342d98;
    }
    ctx->pc = 0x342D90u;
    {
        const bool branch_taken_0x342d90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x342D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342D90u;
        // 0x342d94: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342d90) {
            ctx->pc = 0x342DA8u;
            goto label_342da8;
        }
    }
    ctx->pc = 0x342D98u;
label_342d98:
    // 0x342d98: 0x10620046  beq         $v1, $v0, . + 4 + (0x46 << 2)
label_342d9c:
    if (ctx->pc == 0x342D9Cu) {
        ctx->pc = 0x342D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342D98u;
        // 0x342d9c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342DA0u;
        goto label_342da0;
    }
    ctx->pc = 0x342D98u;
    {
        const bool branch_taken_0x342d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x342D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342D98u;
        // 0x342d9c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342d98) {
            ctx->pc = 0x342EB4u;
            goto label_342eb4;
        }
    }
    ctx->pc = 0x342DA0u;
label_342da0:
    // 0x342da0: 0x10000083  b           . + 4 + (0x83 << 2)
label_342da4:
    if (ctx->pc == 0x342DA4u) {
        ctx->pc = 0x342DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DA0u;
        // 0x342da4: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342DA8u;
        goto label_342da8;
    }
    ctx->pc = 0x342DA0u;
    {
        const bool branch_taken_0x342da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DA0u;
        // 0x342da4: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342da0) {
            ctx->pc = 0x342FB0u;
            goto label_342fb0;
        }
    }
    ctx->pc = 0x342DA8u;
label_342da8:
    // 0x342da8: 0x8e630578  lw          $v1, 0x578($s3)
    ctx->pc = 0x342da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1400)));
label_342dac:
    // 0x342dac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x342dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_342db0:
    // 0x342db0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_342db4:
    if (ctx->pc == 0x342DB4u) {
        ctx->pc = 0x342DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DB0u;
        // 0x342db4: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x342DB8u;
        goto label_342db8;
    }
    ctx->pc = 0x342DB0u;
    {
        const bool branch_taken_0x342db0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x342DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DB0u;
        // 0x342db4: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x342db0) {
            ctx->pc = 0x342DE4u;
            goto label_342de4;
        }
    }
    ctx->pc = 0x342DB8u;
label_342db8:
    // 0x342db8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_342dbc:
    if (ctx->pc == 0x342DBCu) {
        ctx->pc = 0x342DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DB8u;
        // 0x342dbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342DC0u;
        goto label_342dc0;
    }
    ctx->pc = 0x342DB8u;
    {
        const bool branch_taken_0x342db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x342DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DB8u;
        // 0x342dbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342db8) {
            ctx->pc = 0x342DD0u;
            goto label_342dd0;
        }
    }
    ctx->pc = 0x342DC0u;
label_342dc0:
    // 0x342dc0: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
label_342dc4:
    if (ctx->pc == 0x342DC4u) {
        ctx->pc = 0x342DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DC0u;
        // 0x342dc4: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342DC8u;
        goto label_342dc8;
    }
    ctx->pc = 0x342DC0u;
    {
        const bool branch_taken_0x342dc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x342DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DC0u;
        // 0x342dc4: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342dc0) {
            ctx->pc = 0x342E3Cu;
            goto label_342e3c;
        }
    }
    ctx->pc = 0x342DC8u;
label_342dc8:
    // 0x342dc8: 0x10000040  b           . + 4 + (0x40 << 2)
label_342dcc:
    if (ctx->pc == 0x342DCCu) {
        ctx->pc = 0x342DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DC8u;
        // 0x342dcc: 0xae80000c  sw          $zero, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342DD0u;
        goto label_342dd0;
    }
    ctx->pc = 0x342DC8u;
    {
        const bool branch_taken_0x342dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DC8u;
        // 0x342dcc: 0xae80000c  sw          $zero, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342dc8) {
            ctx->pc = 0x342ECCu;
            goto label_342ecc;
        }
    }
    ctx->pc = 0x342DD0u;
label_342dd0:
    // 0x342dd0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x342dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_342dd4:
    // 0x342dd4: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
label_342dd8:
    if (ctx->pc == 0x342DD8u) {
        ctx->pc = 0x342DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DD4u;
        // 0x342dd8: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342DDCu;
        goto label_342ddc;
    }
    ctx->pc = 0x342DD4u;
    {
        const bool branch_taken_0x342dd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x342DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DD4u;
        // 0x342dd8: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342dd4) {
            ctx->pc = 0x342E3Cu;
            goto label_342e3c;
        }
    }
    ctx->pc = 0x342DDCu;
label_342ddc:
    // 0x342ddc: 0x1000003b  b           . + 4 + (0x3B << 2)
label_342de0:
    if (ctx->pc == 0x342DE0u) {
        ctx->pc = 0x342DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DDCu;
        // 0x342de0: 0xae80000c  sw          $zero, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342DE4u;
        goto label_342de4;
    }
    ctx->pc = 0x342DDCu;
    {
        const bool branch_taken_0x342ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DDCu;
        // 0x342de0: 0xae80000c  sw          $zero, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342ddc) {
            ctx->pc = 0x342ECCu;
            goto label_342ecc;
        }
    }
    ctx->pc = 0x342DE4u;
label_342de4:
    // 0x342de4: 0x8a620573  lwl         $v0, 0x573($s3)
    ctx->pc = 0x342de4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1395); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_342de8:
    // 0x342de8: 0x9a620570  lwr         $v0, 0x570($s3)
    ctx->pc = 0x342de8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1392); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_342dec:
    // 0x342dec: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x342decu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_342df0:
    // 0x342df0: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x342df0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_342df4:
    // 0x342df4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x342df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_342df8:
    // 0x342df8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x342df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_342dfc:
    // 0x342dfc: 0xc0ce858  jal         func_33A160
label_342e00:
    if (ctx->pc == 0x342E00u) {
        ctx->pc = 0x342E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342DFCu;
        // 0x342e00: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342E04u;
        goto label_342e04;
    }
    ctx->pc = 0x342DFCu;
    SET_GPR_U32(ctx, 31, 0x342E04u);
    ctx->pc = 0x342E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342DFCu;
    // 0x342e00: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x342DFCu, 0x342E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342E04u;
label_342e04:
    // 0x342e04: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x342e04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_342e08:
    // 0x342e08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342e0c:
    // 0x342e0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x342e0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342e10:
    // 0x342e10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342e14:
    // 0x342e14: 0xc1eb53a  jal         func_7AD4E8
label_342e18:
    if (ctx->pc == 0x342E18u) {
        ctx->pc = 0x342E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342E14u;
        // 0x342e18: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342E1Cu;
        goto label_342e1c;
    }
    ctx->pc = 0x342E14u;
    SET_GPR_U32(ctx, 31, 0x342E1Cu);
    ctx->pc = 0x342E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342E14u;
    // 0x342e18: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x342E14u, 0x342E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342E1Cu;
label_342e1c:
    // 0x342e1c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x342e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_342e20:
    // 0x342e20: 0xae710df4  sw          $s1, 0xDF4($s3)
    ctx->pc = 0x342e20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 17));
label_342e24:
    // 0x342e24: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x342e24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_342e28:
    // 0x342e28: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x342e28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_342e2c:
    // 0x342e2c: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x342e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_342e30:
    // 0x342e30: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x342e30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_342e34:
    // 0x342e34: 0x10000016  b           . + 4 + (0x16 << 2)
label_342e38:
    if (ctx->pc == 0x342E38u) {
        ctx->pc = 0x342E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342E34u;
        // 0x342e38: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342E3Cu;
        goto label_342e3c;
    }
    ctx->pc = 0x342E34u;
    {
        const bool branch_taken_0x342e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342E34u;
        // 0x342e38: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342e34) {
            ctx->pc = 0x342E90u;
            goto label_342e90;
        }
    }
    ctx->pc = 0x342E3Cu;
label_342e3c:
    // 0x342e3c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x342e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_342e40:
    // 0x342e40: 0x8a680573  lwl         $t0, 0x573($s3)
    ctx->pc = 0x342e40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1395); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_342e44:
    // 0x342e44: 0x9a680570  lwr         $t0, 0x570($s3)
    ctx->pc = 0x342e44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1392); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_342e48:
    // 0x342e48: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x342e48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_342e4c:
    // 0x342e4c: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x342e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_342e50:
    // 0x342e50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x342e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_342e54:
    // 0x342e54: 0xc0ce858  jal         func_33A160
label_342e58:
    if (ctx->pc == 0x342E58u) {
        ctx->pc = 0x342E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342E54u;
        // 0x342e58: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342E5Cu;
        goto label_342e5c;
    }
    ctx->pc = 0x342E54u;
    SET_GPR_U32(ctx, 31, 0x342E5Cu);
    ctx->pc = 0x342E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342E54u;
    // 0x342e58: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x342E54u, 0x342E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342E5Cu;
label_342e5c:
    // 0x342e5c: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x342e5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_342e60:
    // 0x342e60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342e64:
    // 0x342e64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x342e64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342e68:
    // 0x342e68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342e6c:
    // 0x342e6c: 0xc1eb53a  jal         func_7AD4E8
label_342e70:
    if (ctx->pc == 0x342E70u) {
        ctx->pc = 0x342E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342E6Cu;
        // 0x342e70: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342E74u;
        goto label_342e74;
    }
    ctx->pc = 0x342E6Cu;
    SET_GPR_U32(ctx, 31, 0x342E74u);
    ctx->pc = 0x342E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342E6Cu;
    // 0x342e70: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x342E6Cu, 0x342E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342E74u;
label_342e74:
    // 0x342e74: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x342e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_342e78:
    // 0x342e78: 0xae710df4  sw          $s1, 0xDF4($s3)
    ctx->pc = 0x342e78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 17));
label_342e7c:
    // 0x342e7c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x342e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_342e80:
    // 0x342e80: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x342e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_342e84:
    // 0x342e84: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x342e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_342e88:
    // 0x342e88: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x342e88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_342e8c:
    // 0x342e8c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x342e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_342e90:
    // 0x342e90: 0xc0ce344  jal         func_338D10
label_342e94:
    if (ctx->pc == 0x342E94u) {
        ctx->pc = 0x342E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342E90u;
        // 0x342e94: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342E98u;
        goto label_342e98;
    }
    ctx->pc = 0x342E90u;
    SET_GPR_U32(ctx, 31, 0x342E98u);
    ctx->pc = 0x342E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342E90u;
    // 0x342e94: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x342E90u, 0x342E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342E98u;
label_342e98:
    // 0x342e98: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x342e98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_342e9c:
    // 0x342e9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342ea0:
    // 0x342ea0: 0xc0ce29c  jal         func_338A70
label_342ea4:
    if (ctx->pc == 0x342EA4u) {
        ctx->pc = 0x342EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342EA0u;
        // 0x342ea4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342EA8u;
        goto label_342ea8;
    }
    ctx->pc = 0x342EA0u;
    SET_GPR_U32(ctx, 31, 0x342EA8u);
    ctx->pc = 0x342EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342EA0u;
    // 0x342ea4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x342EA0u, 0x342EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342EA8u;
label_342ea8:
    // 0x342ea8: 0xae600df0  sw          $zero, 0xDF0($s3)
    ctx->pc = 0x342ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3568), GPR_U32(ctx, 0));
label_342eac:
    // 0x342eac: 0x1000003e  b           . + 4 + (0x3E << 2)
label_342eb0:
    if (ctx->pc == 0x342EB0u) {
        ctx->pc = 0x342EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342EACu;
        // 0x342eb0: 0xae91000c  sw          $s1, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342EB4u;
        goto label_342eb4;
    }
    ctx->pc = 0x342EACu;
    {
        const bool branch_taken_0x342eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342EACu;
        // 0x342eb0: 0xae91000c  sw          $s1, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342eac) {
            ctx->pc = 0x342FA8u;
            goto label_342fa8;
        }
    }
    ctx->pc = 0x342EB4u;
label_342eb4:
    // 0x342eb4: 0x8e630df0  lw          $v1, 0xDF0($s3)
    ctx->pc = 0x342eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3568)));
label_342eb8:
    // 0x342eb8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x342eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_342ebc:
    // 0x342ebc: 0x1462003c  bne         $v1, $v0, . + 4 + (0x3C << 2)
label_342ec0:
    if (ctx->pc == 0x342EC0u) {
        ctx->pc = 0x342EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342EBCu;
        // 0x342ec0: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342EC4u;
        goto label_342ec4;
    }
    ctx->pc = 0x342EBCu;
    {
        const bool branch_taken_0x342ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x342EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342EBCu;
        // 0x342ec0: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342ebc) {
            ctx->pc = 0x342FB0u;
            goto label_342fb0;
        }
    }
    ctx->pc = 0x342EC4u;
label_342ec4:
    // 0x342ec4: 0x2402007b  addiu       $v0, $zero, 0x7B
    ctx->pc = 0x342ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_342ec8:
    // 0x342ec8: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x342ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
label_342ecc:
    // 0x342ecc: 0x10000036  b           . + 4 + (0x36 << 2)
label_342ed0:
    if (ctx->pc == 0x342ED0u) {
        ctx->pc = 0x342ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342ECCu;
        // 0x342ed0: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342ED4u;
        goto label_342ed4;
    }
    ctx->pc = 0x342ECCu;
    {
        const bool branch_taken_0x342ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342ECCu;
        // 0x342ed0: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342ecc) {
            ctx->pc = 0x342FA8u;
            goto label_342fa8;
        }
    }
    ctx->pc = 0x342ED4u;
label_342ed4:
    // 0x342ed4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x342ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_342ed8:
    // 0x342ed8: 0x8a630573  lwl         $v1, 0x573($s3)
    ctx->pc = 0x342ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1395); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_342edc:
    // 0x342edc: 0x9a630570  lwr         $v1, 0x570($s3)
    ctx->pc = 0x342edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1392); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_342ee0:
    // 0x342ee0: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x342ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_342ee4:
    // 0x342ee4: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x342ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_342ee8:
    // 0x342ee8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x342ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_342eec:
    // 0x342eec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x342eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342ef0:
    // 0x342ef0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x342ef0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342ef4:
    // 0x342ef4: 0xc0ce996  jal         func_33A658
label_342ef8:
    if (ctx->pc == 0x342EF8u) {
        ctx->pc = 0x342EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342EF4u;
        // 0x342ef8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342EFCu;
        goto label_342efc;
    }
    ctx->pc = 0x342EF4u;
    SET_GPR_U32(ctx, 31, 0x342EFCu);
    ctx->pc = 0x342EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342EF4u;
    // 0x342ef8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x342EF4u, 0x342EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342EFCu;
label_342efc:
    // 0x342efc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x342efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_342f00:
    // 0x342f00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x342f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342f04:
    // 0x342f04: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_342f08:
    if (ctx->pc == 0x342F08u) {
        ctx->pc = 0x342F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F04u;
        // 0x342f08: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342F0Cu;
        goto label_342f0c;
    }
    ctx->pc = 0x342F04u;
    {
        const bool branch_taken_0x342f04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x342F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F04u;
        // 0x342f08: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342f04) {
            ctx->pc = 0x342F14u;
            goto label_342f14;
        }
    }
    ctx->pc = 0x342F0Cu;
label_342f0c:
    // 0x342f0c: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
label_342f10:
    if (ctx->pc == 0x342F10u) {
        ctx->pc = 0x342F14u;
        goto label_342f14;
    }
    ctx->pc = 0x342F0Cu;
    {
        const bool branch_taken_0x342f0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x342f0c) {
            ctx->pc = 0x342F28u;
            goto label_342f28;
        }
    }
    ctx->pc = 0x342F14u;
label_342f14:
    // 0x342f14: 0x8e620578  lw          $v0, 0x578($s3)
    ctx->pc = 0x342f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1400)));
label_342f18:
    // 0x342f18: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_342f1c:
    if (ctx->pc == 0x342F1Cu) {
        ctx->pc = 0x342F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F18u;
        // 0x342f1c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342F20u;
        goto label_342f20;
    }
    ctx->pc = 0x342F18u;
    {
        const bool branch_taken_0x342f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x342F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F18u;
        // 0x342f1c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342f18) {
            ctx->pc = 0x342F28u;
            goto label_342f28;
        }
    }
    ctx->pc = 0x342F20u;
label_342f20:
    // 0x342f20: 0x1000000f  b           . + 4 + (0xF << 2)
label_342f24:
    if (ctx->pc == 0x342F24u) {
        ctx->pc = 0x342F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F20u;
        // 0x342f24: 0xae620578  sw          $v0, 0x578($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1400), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342F28u;
        goto label_342f28;
    }
    ctx->pc = 0x342F20u;
    {
        const bool branch_taken_0x342f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F20u;
        // 0x342f24: 0xae620578  sw          $v0, 0x578($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1400), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342f20) {
            ctx->pc = 0x342F60u;
            goto label_342f60;
        }
    }
    ctx->pc = 0x342F28u;
label_342f28:
    // 0x342f28: 0x5480000d  bnel        $a0, $zero, . + 4 + (0xD << 2)
label_342f2c:
    if (ctx->pc == 0x342F2Cu) {
        ctx->pc = 0x342F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F28u;
        // 0x342f2c: 0xae640578  sw          $a0, 0x578($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342F30u;
        goto label_342f30;
    }
    ctx->pc = 0x342F28u;
    {
        const bool branch_taken_0x342f28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x342f28) {
            ctx->pc = 0x342F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x342F28u;
            // 0x342f2c: 0xae640578  sw          $a0, 0x578($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 1400), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x342F60u;
            goto label_342f60;
        }
    }
    ctx->pc = 0x342F30u;
label_342f30:
    // 0x342f30: 0x8e630578  lw          $v1, 0x578($s3)
    ctx->pc = 0x342f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1400)));
label_342f34:
    // 0x342f34: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x342f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_342f38:
    // 0x342f38: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_342f3c:
    if (ctx->pc == 0x342F3Cu) {
        ctx->pc = 0x342F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F38u;
        // 0x342f3c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342F40u;
        goto label_342f40;
    }
    ctx->pc = 0x342F38u;
    {
        const bool branch_taken_0x342f38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x342F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F38u;
        // 0x342f3c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342f38) {
            ctx->pc = 0x342F4Cu;
            goto label_342f4c;
        }
    }
    ctx->pc = 0x342F40u;
label_342f40:
    // 0x342f40: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x342f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_342f44:
    // 0x342f44: 0x10000006  b           . + 4 + (0x6 << 2)
label_342f48:
    if (ctx->pc == 0x342F48u) {
        ctx->pc = 0x342F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F44u;
        // 0x342f48: 0xae620578  sw          $v0, 0x578($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1400), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342F4Cu;
        goto label_342f4c;
    }
    ctx->pc = 0x342F44u;
    {
        const bool branch_taken_0x342f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F44u;
        // 0x342f48: 0xae620578  sw          $v0, 0x578($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1400), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342f44) {
            ctx->pc = 0x342F60u;
            goto label_342f60;
        }
    }
    ctx->pc = 0x342F4Cu;
label_342f4c:
    // 0x342f4c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_342f50:
    if (ctx->pc == 0x342F50u) {
        ctx->pc = 0x342F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F4Cu;
        // 0x342f50: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342F54u;
        goto label_342f54;
    }
    ctx->pc = 0x342F4Cu;
    {
        const bool branch_taken_0x342f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x342F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F4Cu;
        // 0x342f50: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342f4c) {
            ctx->pc = 0x342F5Cu;
            goto label_342f5c;
        }
    }
    ctx->pc = 0x342F54u;
label_342f54:
    // 0x342f54: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_342f58:
    if (ctx->pc == 0x342F58u) {
        ctx->pc = 0x342F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F54u;
        // 0x342f58: 0xae640578  sw          $a0, 0x578($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342F5Cu;
        goto label_342f5c;
    }
    ctx->pc = 0x342F54u;
    {
        const bool branch_taken_0x342f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x342f54) {
            ctx->pc = 0x342F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x342F54u;
            // 0x342f58: 0xae640578  sw          $a0, 0x578($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 1400), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x342F60u;
            goto label_342f60;
        }
    }
    ctx->pc = 0x342F5Cu;
label_342f5c:
    // 0x342f5c: 0xae630578  sw          $v1, 0x578($s3)
    ctx->pc = 0x342f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1400), GPR_U32(ctx, 3));
label_342f60:
    // 0x342f60: 0x26700df4  addiu       $s0, $s3, 0xDF4
    ctx->pc = 0x342f60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
label_342f64:
    // 0x342f64: 0x8e720574  lw          $s2, 0x574($s3)
    ctx->pc = 0x342f64u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1396)));
label_342f68:
    // 0x342f68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_342f6c:
    // 0x342f6c: 0x8e710578  lw          $s1, 0x578($s3)
    ctx->pc = 0x342f6cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1400)));
label_342f70:
    // 0x342f70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_342f74:
    // 0x342f74: 0xc1eb53a  jal         func_7AD4E8
label_342f78:
    if (ctx->pc == 0x342F78u) {
        ctx->pc = 0x342F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342F74u;
        // 0x342f78: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342F7Cu;
        goto label_342f7c;
    }
    ctx->pc = 0x342F74u;
    SET_GPR_U32(ctx, 31, 0x342F7Cu);
    ctx->pc = 0x342F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342F74u;
    // 0x342f78: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x342F74u, 0x342F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342F7Cu;
label_342f7c:
    // 0x342f7c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x342f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_342f80:
    // 0x342f80: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x342f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_342f84:
    // 0x342f84: 0xae630df4  sw          $v1, 0xDF4($s3)
    ctx->pc = 0x342f84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 3));
label_342f88:
    // 0x342f88: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x342f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_342f8c:
    // 0x342f8c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x342f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_342f90:
    // 0x342f90: 0x8e66055c  lw          $a2, 0x55C($s3)
    ctx->pc = 0x342f90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1372)));
label_342f94:
    // 0x342f94: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x342f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_342f98:
    // 0x342f98: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x342f98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_342f9c:
    // 0x342f9c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x342f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_342fa0:
    // 0x342fa0: 0x60f809  jalr        $v1
label_342fa4:
    if (ctx->pc == 0x342FA4u) {
        ctx->pc = 0x342FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342FA0u;
        // 0x342fa4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342FA8u;
        goto label_342fa8;
    }
    ctx->pc = 0x342FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x342FA8u);
        ctx->pc = 0x342FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342FA0u;
        // 0x342fa4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342FA0u, 0x342FA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x342FA8u;
label_342fa8:
    // 0x342fa8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x342fa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_342fac:
    // 0x342fac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x342facu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_342fb0:
    // 0x342fb0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x342fb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_342fb4:
    // 0x342fb4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x342fb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_342fb8:
    // 0x342fb8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x342fb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_342fbc:
    // 0x342fbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x342fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_342fc0:
    // 0x342fc0: 0x3e00008  jr          $ra
label_342fc4:
    if (ctx->pc == 0x342FC4u) {
        ctx->pc = 0x342FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342FC0u;
        // 0x342fc4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x342FC8u;
        goto label_fallthrough_0x342fc0;
    }
    ctx->pc = 0x342FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x342FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342FC0u;
        // 0x342fc4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x342fc0:
    ctx->pc = 0x342FC8u;
}
