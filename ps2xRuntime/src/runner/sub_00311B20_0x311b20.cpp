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

// Function: sub_00311B20
// Address: 0x311b20 - 0x311f78
void sub_00311B20_0x311b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00311B20_0x311b20");
#endif

    switch (ctx->pc) {
        case 0x311b20u: goto label_311b20;
        case 0x311b24u: goto label_311b24;
        case 0x311b28u: goto label_311b28;
        case 0x311b2cu: goto label_311b2c;
        case 0x311b30u: goto label_311b30;
        case 0x311b34u: goto label_311b34;
        case 0x311b38u: goto label_311b38;
        case 0x311b3cu: goto label_311b3c;
        case 0x311b40u: goto label_311b40;
        case 0x311b44u: goto label_311b44;
        case 0x311b48u: goto label_311b48;
        case 0x311b4cu: goto label_311b4c;
        case 0x311b50u: goto label_311b50;
        case 0x311b54u: goto label_311b54;
        case 0x311b58u: goto label_311b58;
        case 0x311b5cu: goto label_311b5c;
        case 0x311b60u: goto label_311b60;
        case 0x311b64u: goto label_311b64;
        case 0x311b68u: goto label_311b68;
        case 0x311b6cu: goto label_311b6c;
        case 0x311b70u: goto label_311b70;
        case 0x311b74u: goto label_311b74;
        case 0x311b78u: goto label_311b78;
        case 0x311b7cu: goto label_311b7c;
        case 0x311b80u: goto label_311b80;
        case 0x311b84u: goto label_311b84;
        case 0x311b88u: goto label_311b88;
        case 0x311b8cu: goto label_311b8c;
        case 0x311b90u: goto label_311b90;
        case 0x311b94u: goto label_311b94;
        case 0x311b98u: goto label_311b98;
        case 0x311b9cu: goto label_311b9c;
        case 0x311ba0u: goto label_311ba0;
        case 0x311ba4u: goto label_311ba4;
        case 0x311ba8u: goto label_311ba8;
        case 0x311bacu: goto label_311bac;
        case 0x311bb0u: goto label_311bb0;
        case 0x311bb4u: goto label_311bb4;
        case 0x311bb8u: goto label_311bb8;
        case 0x311bbcu: goto label_311bbc;
        case 0x311bc0u: goto label_311bc0;
        case 0x311bc4u: goto label_311bc4;
        case 0x311bc8u: goto label_311bc8;
        case 0x311bccu: goto label_311bcc;
        case 0x311bd0u: goto label_311bd0;
        case 0x311bd4u: goto label_311bd4;
        case 0x311bd8u: goto label_311bd8;
        case 0x311bdcu: goto label_311bdc;
        case 0x311be0u: goto label_311be0;
        case 0x311be4u: goto label_311be4;
        case 0x311be8u: goto label_311be8;
        case 0x311becu: goto label_311bec;
        case 0x311bf0u: goto label_311bf0;
        case 0x311bf4u: goto label_311bf4;
        case 0x311bf8u: goto label_311bf8;
        case 0x311bfcu: goto label_311bfc;
        case 0x311c00u: goto label_311c00;
        case 0x311c04u: goto label_311c04;
        case 0x311c08u: goto label_311c08;
        case 0x311c0cu: goto label_311c0c;
        case 0x311c10u: goto label_311c10;
        case 0x311c14u: goto label_311c14;
        case 0x311c18u: goto label_311c18;
        case 0x311c1cu: goto label_311c1c;
        case 0x311c20u: goto label_311c20;
        case 0x311c24u: goto label_311c24;
        case 0x311c28u: goto label_311c28;
        case 0x311c2cu: goto label_311c2c;
        case 0x311c30u: goto label_311c30;
        case 0x311c34u: goto label_311c34;
        case 0x311c38u: goto label_311c38;
        case 0x311c3cu: goto label_311c3c;
        case 0x311c40u: goto label_311c40;
        case 0x311c44u: goto label_311c44;
        case 0x311c48u: goto label_311c48;
        case 0x311c4cu: goto label_311c4c;
        case 0x311c50u: goto label_311c50;
        case 0x311c54u: goto label_311c54;
        case 0x311c58u: goto label_311c58;
        case 0x311c5cu: goto label_311c5c;
        case 0x311c60u: goto label_311c60;
        case 0x311c64u: goto label_311c64;
        case 0x311c68u: goto label_311c68;
        case 0x311c6cu: goto label_311c6c;
        case 0x311c70u: goto label_311c70;
        case 0x311c74u: goto label_311c74;
        case 0x311c78u: goto label_311c78;
        case 0x311c7cu: goto label_311c7c;
        case 0x311c80u: goto label_311c80;
        case 0x311c84u: goto label_311c84;
        case 0x311c88u: goto label_311c88;
        case 0x311c8cu: goto label_311c8c;
        case 0x311c90u: goto label_311c90;
        case 0x311c94u: goto label_311c94;
        case 0x311c98u: goto label_311c98;
        case 0x311c9cu: goto label_311c9c;
        case 0x311ca0u: goto label_311ca0;
        case 0x311ca4u: goto label_311ca4;
        case 0x311ca8u: goto label_311ca8;
        case 0x311cacu: goto label_311cac;
        case 0x311cb0u: goto label_311cb0;
        case 0x311cb4u: goto label_311cb4;
        case 0x311cb8u: goto label_311cb8;
        case 0x311cbcu: goto label_311cbc;
        case 0x311cc0u: goto label_311cc0;
        case 0x311cc4u: goto label_311cc4;
        case 0x311cc8u: goto label_311cc8;
        case 0x311cccu: goto label_311ccc;
        case 0x311cd0u: goto label_311cd0;
        case 0x311cd4u: goto label_311cd4;
        case 0x311cd8u: goto label_311cd8;
        case 0x311cdcu: goto label_311cdc;
        case 0x311ce0u: goto label_311ce0;
        case 0x311ce4u: goto label_311ce4;
        case 0x311ce8u: goto label_311ce8;
        case 0x311cecu: goto label_311cec;
        case 0x311cf0u: goto label_311cf0;
        case 0x311cf4u: goto label_311cf4;
        case 0x311cf8u: goto label_311cf8;
        case 0x311cfcu: goto label_311cfc;
        case 0x311d00u: goto label_311d00;
        case 0x311d04u: goto label_311d04;
        case 0x311d08u: goto label_311d08;
        case 0x311d0cu: goto label_311d0c;
        case 0x311d10u: goto label_311d10;
        case 0x311d14u: goto label_311d14;
        case 0x311d18u: goto label_311d18;
        case 0x311d1cu: goto label_311d1c;
        case 0x311d20u: goto label_311d20;
        case 0x311d24u: goto label_311d24;
        case 0x311d28u: goto label_311d28;
        case 0x311d2cu: goto label_311d2c;
        case 0x311d30u: goto label_311d30;
        case 0x311d34u: goto label_311d34;
        case 0x311d38u: goto label_311d38;
        case 0x311d3cu: goto label_311d3c;
        case 0x311d40u: goto label_311d40;
        case 0x311d44u: goto label_311d44;
        case 0x311d48u: goto label_311d48;
        case 0x311d4cu: goto label_311d4c;
        case 0x311d50u: goto label_311d50;
        case 0x311d54u: goto label_311d54;
        case 0x311d58u: goto label_311d58;
        case 0x311d5cu: goto label_311d5c;
        case 0x311d60u: goto label_311d60;
        case 0x311d64u: goto label_311d64;
        case 0x311d68u: goto label_311d68;
        case 0x311d6cu: goto label_311d6c;
        case 0x311d70u: goto label_311d70;
        case 0x311d74u: goto label_311d74;
        case 0x311d78u: goto label_311d78;
        case 0x311d7cu: goto label_311d7c;
        case 0x311d80u: goto label_311d80;
        case 0x311d84u: goto label_311d84;
        case 0x311d88u: goto label_311d88;
        case 0x311d8cu: goto label_311d8c;
        case 0x311d90u: goto label_311d90;
        case 0x311d94u: goto label_311d94;
        case 0x311d98u: goto label_311d98;
        case 0x311d9cu: goto label_311d9c;
        case 0x311da0u: goto label_311da0;
        case 0x311da4u: goto label_311da4;
        case 0x311da8u: goto label_311da8;
        case 0x311dacu: goto label_311dac;
        case 0x311db0u: goto label_311db0;
        case 0x311db4u: goto label_311db4;
        case 0x311db8u: goto label_311db8;
        case 0x311dbcu: goto label_311dbc;
        case 0x311dc0u: goto label_311dc0;
        case 0x311dc4u: goto label_311dc4;
        case 0x311dc8u: goto label_311dc8;
        case 0x311dccu: goto label_311dcc;
        case 0x311dd0u: goto label_311dd0;
        case 0x311dd4u: goto label_311dd4;
        case 0x311dd8u: goto label_311dd8;
        case 0x311ddcu: goto label_311ddc;
        case 0x311de0u: goto label_311de0;
        case 0x311de4u: goto label_311de4;
        case 0x311de8u: goto label_311de8;
        case 0x311decu: goto label_311dec;
        case 0x311df0u: goto label_311df0;
        case 0x311df4u: goto label_311df4;
        case 0x311df8u: goto label_311df8;
        case 0x311dfcu: goto label_311dfc;
        case 0x311e00u: goto label_311e00;
        case 0x311e04u: goto label_311e04;
        case 0x311e08u: goto label_311e08;
        case 0x311e0cu: goto label_311e0c;
        case 0x311e10u: goto label_311e10;
        case 0x311e14u: goto label_311e14;
        case 0x311e18u: goto label_311e18;
        case 0x311e1cu: goto label_311e1c;
        case 0x311e20u: goto label_311e20;
        case 0x311e24u: goto label_311e24;
        case 0x311e28u: goto label_311e28;
        case 0x311e2cu: goto label_311e2c;
        case 0x311e30u: goto label_311e30;
        case 0x311e34u: goto label_311e34;
        case 0x311e38u: goto label_311e38;
        case 0x311e3cu: goto label_311e3c;
        case 0x311e40u: goto label_311e40;
        case 0x311e44u: goto label_311e44;
        case 0x311e48u: goto label_311e48;
        case 0x311e4cu: goto label_311e4c;
        case 0x311e50u: goto label_311e50;
        case 0x311e54u: goto label_311e54;
        case 0x311e58u: goto label_311e58;
        case 0x311e5cu: goto label_311e5c;
        case 0x311e60u: goto label_311e60;
        case 0x311e64u: goto label_311e64;
        case 0x311e68u: goto label_311e68;
        case 0x311e6cu: goto label_311e6c;
        case 0x311e70u: goto label_311e70;
        case 0x311e74u: goto label_311e74;
        case 0x311e78u: goto label_311e78;
        case 0x311e7cu: goto label_311e7c;
        case 0x311e80u: goto label_311e80;
        case 0x311e84u: goto label_311e84;
        case 0x311e88u: goto label_311e88;
        case 0x311e8cu: goto label_311e8c;
        case 0x311e90u: goto label_311e90;
        case 0x311e94u: goto label_311e94;
        case 0x311e98u: goto label_311e98;
        case 0x311e9cu: goto label_311e9c;
        case 0x311ea0u: goto label_311ea0;
        case 0x311ea4u: goto label_311ea4;
        case 0x311ea8u: goto label_311ea8;
        case 0x311eacu: goto label_311eac;
        case 0x311eb0u: goto label_311eb0;
        case 0x311eb4u: goto label_311eb4;
        case 0x311eb8u: goto label_311eb8;
        case 0x311ebcu: goto label_311ebc;
        case 0x311ec0u: goto label_311ec0;
        case 0x311ec4u: goto label_311ec4;
        case 0x311ec8u: goto label_311ec8;
        case 0x311eccu: goto label_311ecc;
        case 0x311ed0u: goto label_311ed0;
        case 0x311ed4u: goto label_311ed4;
        case 0x311ed8u: goto label_311ed8;
        case 0x311edcu: goto label_311edc;
        case 0x311ee0u: goto label_311ee0;
        case 0x311ee4u: goto label_311ee4;
        case 0x311ee8u: goto label_311ee8;
        case 0x311eecu: goto label_311eec;
        case 0x311ef0u: goto label_311ef0;
        case 0x311ef4u: goto label_311ef4;
        case 0x311ef8u: goto label_311ef8;
        case 0x311efcu: goto label_311efc;
        case 0x311f00u: goto label_311f00;
        case 0x311f04u: goto label_311f04;
        case 0x311f08u: goto label_311f08;
        case 0x311f0cu: goto label_311f0c;
        case 0x311f10u: goto label_311f10;
        case 0x311f14u: goto label_311f14;
        case 0x311f18u: goto label_311f18;
        case 0x311f1cu: goto label_311f1c;
        case 0x311f20u: goto label_311f20;
        case 0x311f24u: goto label_311f24;
        case 0x311f28u: goto label_311f28;
        case 0x311f2cu: goto label_311f2c;
        case 0x311f30u: goto label_311f30;
        case 0x311f34u: goto label_311f34;
        case 0x311f38u: goto label_311f38;
        case 0x311f3cu: goto label_311f3c;
        case 0x311f40u: goto label_311f40;
        case 0x311f44u: goto label_311f44;
        case 0x311f48u: goto label_311f48;
        case 0x311f4cu: goto label_311f4c;
        case 0x311f50u: goto label_311f50;
        case 0x311f54u: goto label_311f54;
        case 0x311f58u: goto label_311f58;
        case 0x311f5cu: goto label_311f5c;
        case 0x311f60u: goto label_311f60;
        case 0x311f64u: goto label_311f64;
        case 0x311f68u: goto label_311f68;
        case 0x311f6cu: goto label_311f6c;
        case 0x311f70u: goto label_311f70;
        case 0x311f74u: goto label_311f74;
        default: break;
    }

    ctx->pc = 0x311b20u;

label_311b20:
    // 0x311b20: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x311b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_311b24:
    // 0x311b24: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x311b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_311b28:
    // 0x311b28: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x311b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_311b2c:
    // 0x311b2c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x311b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_311b30:
    // 0x311b30: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x311b30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_311b34:
    // 0x311b34: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x311b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_311b38:
    // 0x311b38: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x311b38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_311b3c:
    // 0x311b3c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x311b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_311b40:
    // 0x311b40: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x311b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_311b44:
    // 0x311b44: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x311b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_311b48:
    // 0x311b48: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x311b48u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_311b4c:
    // 0x311b4c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x311b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_311b50:
    // 0x311b50: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x311b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_311b54:
    // 0x311b54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x311b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_311b58:
    // 0x311b58: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x311b58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_311b5c:
    // 0x311b5c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x311b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_311b60:
    // 0x311b60: 0x94a60006  lhu         $a2, 0x6($a1)
    ctx->pc = 0x311b60u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
label_311b64:
    // 0x311b64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x311b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_311b68:
    // 0x311b68: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x311b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_311b6c:
    // 0x311b6c: 0xc2b024  and         $s6, $a2, $v0
    ctx->pc = 0x311b6cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
label_311b70:
    // 0x311b70: 0x1680c0  sll         $s0, $s6, 3
    ctx->pc = 0x311b70u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
label_311b74:
    // 0x311b74: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x311b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_311b78:
    // 0x311b78: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x311b78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_311b7c:
    // 0x311b7c: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
label_311b80:
    if (ctx->pc == 0x311B80u) {
        ctx->pc = 0x311B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311B7Cu;
        // 0x311b80: 0x2417ffff  addiu       $s7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311B84u;
        goto label_311b84;
    }
    ctx->pc = 0x311B7Cu;
    {
        const bool branch_taken_0x311b7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x311B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311B7Cu;
        // 0x311b80: 0x2417ffff  addiu       $s7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311b7c) {
            ctx->pc = 0x311BB4u;
            goto label_311bb4;
        }
    }
    ctx->pc = 0x311B84u;
label_311b84:
    // 0x311b84: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x311b84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_311b88:
    // 0x311b88: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x311b88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_311b8c:
    // 0x311b8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x311b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_311b90:
    // 0x311b90: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x311b90u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_311b94:
    // 0x311b94: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x311b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_311b98:
    // 0x311b98: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x311b98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_311b9c:
    // 0x311b9c: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x311b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_311ba0:
    // 0x311ba0: 0xa0f809  jalr        $a1
label_311ba4:
    if (ctx->pc == 0x311BA4u) {
        ctx->pc = 0x311BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BA0u;
        // 0x311ba4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311BA8u;
        goto label_311ba8;
    }
    ctx->pc = 0x311BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x311BA8u);
        ctx->pc = 0x311BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BA0u;
        // 0x311ba4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311BA0u, 0x311BA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311BA8u;
label_311ba8:
    // 0x311ba8: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x311ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_311bac:
    // 0x311bac: 0x100000e4  b           . + 4 + (0xE4 << 2)
label_311bb0:
    if (ctx->pc == 0x311BB0u) {
        ctx->pc = 0x311BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BACu;
        // 0x311bb0: 0x2021021  addu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311BB4u;
        goto label_311bb4;
    }
    ctx->pc = 0x311BACu;
    {
        const bool branch_taken_0x311bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BACu;
        // 0x311bb0: 0x2021021  addu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311bac) {
            ctx->pc = 0x311F40u;
            goto label_311f40;
        }
    }
    ctx->pc = 0x311BB4u;
label_311bb4:
    // 0x311bb4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x311bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_311bb8:
    // 0x311bb8: 0x24422cc8  addiu       $v0, $v0, 0x2CC8
    ctx->pc = 0x311bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_311bbc:
    // 0x311bbc: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_311bc0:
    if (ctx->pc == 0x311BC0u) {
        ctx->pc = 0x311BC4u;
        goto label_311bc4;
    }
    ctx->pc = 0x311BBCu;
    {
        const bool branch_taken_0x311bbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x311bbc) {
            ctx->pc = 0x311BCCu;
            goto label_311bcc;
        }
    }
    ctx->pc = 0x311BC4u;
label_311bc4:
    // 0x311bc4: 0x1000001d  b           . + 4 + (0x1D << 2)
label_311bc8:
    if (ctx->pc == 0x311BC8u) {
        ctx->pc = 0x311BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BC4u;
        // 0x311bc8: 0x2c0b82d  daddu       $s7, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311BCCu;
        goto label_311bcc;
    }
    ctx->pc = 0x311BC4u;
    {
        const bool branch_taken_0x311bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BC4u;
        // 0x311bc8: 0x2c0b82d  daddu       $s7, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311bc4) {
            ctx->pc = 0x311C3Cu;
            goto label_311c3c;
        }
    }
    ctx->pc = 0x311BCCu;
label_311bcc:
    // 0x311bcc: 0x10850008  beq         $a0, $a1, . + 4 + (0x8 << 2)
label_311bd0:
    if (ctx->pc == 0x311BD0u) {
        ctx->pc = 0x311BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BCCu;
        // 0x311bd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311BD4u;
        goto label_311bd4;
    }
    ctx->pc = 0x311BCCu;
    {
        const bool branch_taken_0x311bcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x311BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BCCu;
        // 0x311bd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311bcc) {
            ctx->pc = 0x311BF0u;
            goto label_311bf0;
        }
    }
    ctx->pc = 0x311BD4u;
label_311bd4:
    // 0x311bd4: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x311bd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
label_311bd8:
    // 0x311bd8: 0x14460005  bne         $v0, $a2, . + 4 + (0x5 << 2)
label_311bdc:
    if (ctx->pc == 0x311BDCu) {
        ctx->pc = 0x311BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BD8u;
        // 0x311bdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311BE0u;
        goto label_311be0;
    }
    ctx->pc = 0x311BD8u;
    {
        const bool branch_taken_0x311bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x311BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BD8u;
        // 0x311bdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311bd8) {
            ctx->pc = 0x311BF0u;
            goto label_311bf0;
        }
    }
    ctx->pc = 0x311BE0u;
label_311be0:
    // 0x311be0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x311be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_311be4:
    // 0x311be4: 0xc1eba04  jal         func_7AE810
label_311be8:
    if (ctx->pc == 0x311BE8u) {
        ctx->pc = 0x311BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BE4u;
        // 0x311be8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311BECu;
        goto label_311bec;
    }
    ctx->pc = 0x311BE4u;
    SET_GPR_U32(ctx, 31, 0x311BECu);
    ctx->pc = 0x311BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311BE4u;
    // 0x311be8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x311BE4u, 0x311BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311BECu;
label_311bec:
    // 0x311bec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x311becu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_311bf0:
    // 0x311bf0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_311bf4:
    if (ctx->pc == 0x311BF4u) {
        ctx->pc = 0x311BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BF0u;
        // 0x311bf4: 0x1688c0  sll         $s1, $s6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311BF8u;
        goto label_311bf8;
    }
    ctx->pc = 0x311BF0u;
    {
        const bool branch_taken_0x311bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x311BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311BF0u;
        // 0x311bf4: 0x1688c0  sll         $s1, $s6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311bf0) {
            ctx->pc = 0x311C3Cu;
            goto label_311c3c;
        }
    }
    ctx->pc = 0x311BF8u;
label_311bf8:
    // 0x311bf8: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x311bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_311bfc:
    // 0x311bfc: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x311bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_311c00:
    // 0x311c00: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x311c00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_311c04:
    // 0x311c04: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x311c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_311c08:
    // 0x311c08: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x311c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_311c0c:
    // 0x311c0c: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x311c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_311c10:
    // 0x311c10: 0x60f809  jalr        $v1
label_311c14:
    if (ctx->pc == 0x311C14u) {
        ctx->pc = 0x311C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C10u;
        // 0x311c14: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C18u;
        goto label_311c18;
    }
    ctx->pc = 0x311C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x311C18u);
        ctx->pc = 0x311C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C10u;
        // 0x311c14: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311C10u, 0x311C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311C18u;
label_311c18:
    // 0x311c18: 0x520000c8  beql        $s0, $zero, . + 4 + (0xC8 << 2)
label_311c1c:
    if (ctx->pc == 0x311C1Cu) {
        ctx->pc = 0x311C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C18u;
        // 0x311c1c: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C20u;
        goto label_311c20;
    }
    ctx->pc = 0x311C18u;
    {
        const bool branch_taken_0x311c18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x311c18) {
            ctx->pc = 0x311C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311C18u;
            // 0x311c1c: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311F3Cu;
            goto label_311f3c;
        }
    }
    ctx->pc = 0x311C20u;
label_311c20:
    // 0x311c20: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x311c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_311c24:
    // 0x311c24: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x311c24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_311c28:
    // 0x311c28: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x311c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_311c2c:
    // 0x311c2c: 0x60f809  jalr        $v1
label_311c30:
    if (ctx->pc == 0x311C30u) {
        ctx->pc = 0x311C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C2Cu;
        // 0x311c30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C34u;
        goto label_311c34;
    }
    ctx->pc = 0x311C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x311C34u);
        ctx->pc = 0x311C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C2Cu;
        // 0x311c30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311C2Cu, 0x311C34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311C34u;
label_311c34:
    // 0x311c34: 0x100000c1  b           . + 4 + (0xC1 << 2)
label_311c38:
    if (ctx->pc == 0x311C38u) {
        ctx->pc = 0x311C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C34u;
        // 0x311c38: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C3Cu;
        goto label_311c3c;
    }
    ctx->pc = 0x311C34u;
    {
        const bool branch_taken_0x311c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C34u;
        // 0x311c38: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311c34) {
            ctx->pc = 0x311F3Cu;
            goto label_311f3c;
        }
    }
    ctx->pc = 0x311C3Cu;
label_311c3c:
    // 0x311c3c: 0x26d5fff8  addiu       $s5, $s6, -0x8
    ctx->pc = 0x311c3cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967288));
label_311c40:
    // 0x311c40: 0x6a30008  bgezl       $s5, . + 4 + (0x8 << 2)
label_311c44:
    if (ctx->pc == 0x311C44u) {
        ctx->pc = 0x311C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C40u;
        // 0x311c44: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C48u;
        goto label_311c48;
    }
    ctx->pc = 0x311C40u;
    {
        const bool branch_taken_0x311c40 = (GPR_S32(ctx, 21) >= 0);
        if (branch_taken_0x311c40) {
            ctx->pc = 0x311C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311C40u;
            // 0x311c44: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311C64u;
            goto label_311c64;
        }
    }
    ctx->pc = 0x311C48u;
label_311c48:
    // 0x311c48: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x311c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_311c4c:
    // 0x311c4c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x311c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_311c50:
    // 0x311c50: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x311c50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_311c54:
    // 0x311c54: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x311c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_311c58:
    // 0x311c58: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x311c58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_311c5c:
    // 0x311c5c: 0x1000000a  b           . + 4 + (0xA << 2)
label_311c60:
    if (ctx->pc == 0x311C60u) {
        ctx->pc = 0x311C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C5Cu;
        // 0x311c60: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C64u;
        goto label_311c64;
    }
    ctx->pc = 0x311C5Cu;
    {
        const bool branch_taken_0x311c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C5Cu;
        // 0x311c60: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311c5c) {
            ctx->pc = 0x311C88u;
            goto label_311c88;
        }
    }
    ctx->pc = 0x311C64u;
label_311c64:
    // 0x311c64: 0x26c40008  addiu       $a0, $s6, 0x8
    ctx->pc = 0x311c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
label_311c68:
    // 0x311c68: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x311c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_311c6c:
    // 0x311c6c: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x311c6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_311c70:
    // 0x311c70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_311c74:
    if (ctx->pc == 0x311C74u) {
        ctx->pc = 0x311C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C70u;
        // 0x311c74: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311C78u;
        goto label_311c78;
    }
    ctx->pc = 0x311C70u;
    {
        const bool branch_taken_0x311c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x311C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C70u;
        // 0x311c74: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311c70) {
            ctx->pc = 0x311C88u;
            goto label_311c88;
        }
    }
    ctx->pc = 0x311C78u;
label_311c78:
    // 0x311c78: 0x2475ffef  addiu       $s5, $v1, -0x11
    ctx->pc = 0x311c78u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967279));
label_311c7c:
    // 0x311c7c: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x311c7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_311c80:
    // 0x311c80: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x311c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_311c84:
    // 0x311c84: 0x2a80a  movz        $s5, $zero, $v0
    ctx->pc = 0x311c84u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_311c88:
    // 0x311c88: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x311c88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_311c8c:
    // 0x311c8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x311c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_311c90:
    // 0x311c90: 0x918023  subu        $s0, $a0, $s1
    ctx->pc = 0x311c90u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
label_311c94:
    // 0x311c94: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x311c94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_311c98:
    // 0x311c98: 0x52020035  beql        $s0, $v0, . + 4 + (0x35 << 2)
label_311c9c:
    if (ctx->pc == 0x311C9Cu) {
        ctx->pc = 0x311C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311C98u;
        // 0x311c9c: 0x2358023  subu        $s0, $s1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311CA0u;
        goto label_311ca0;
    }
    ctx->pc = 0x311C98u;
    {
        const bool branch_taken_0x311c98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x311c98) {
            ctx->pc = 0x311C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311C98u;
            // 0x311c9c: 0x2358023  subu        $s0, $s1, $s5 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311D70u;
            goto label_311d70;
        }
    }
    ctx->pc = 0x311CA0u;
label_311ca0:
    // 0x311ca0: 0x1190c0  sll         $s2, $s1, 3
    ctx->pc = 0x311ca0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_311ca4:
    // 0x311ca4: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x311ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_311ca8:
    // 0x311ca8: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x311ca8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_311cac:
    // 0x311cac: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x311cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_311cb0:
    // 0x311cb0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x311cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_311cb4:
    // 0x311cb4: 0x1080006e  beqz        $a0, . + 4 + (0x6E << 2)
label_311cb8:
    if (ctx->pc == 0x311CB8u) {
        ctx->pc = 0x311CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311CB4u;
        // 0x311cb8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311CBCu;
        goto label_311cbc;
    }
    ctx->pc = 0x311CB4u;
    {
        const bool branch_taken_0x311cb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x311CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311CB4u;
        // 0x311cb8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311cb4) {
            ctx->pc = 0x311E70u;
            goto label_311e70;
        }
    }
    ctx->pc = 0x311CBCu;
label_311cbc:
    // 0x311cbc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x311cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_311cc0:
    // 0x311cc0: 0x24622cc8  addiu       $v0, $v1, 0x2CC8
    ctx->pc = 0x311cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 11464));
label_311cc4:
    // 0x311cc4: 0x54820004  bnel        $a0, $v0, . + 4 + (0x4 << 2)
label_311cc8:
    if (ctx->pc == 0x311CC8u) {
        ctx->pc = 0x311CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311CC4u;
        // 0x311cc8: 0x8fc50000  lw          $a1, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311CCCu;
        goto label_311ccc;
    }
    ctx->pc = 0x311CC4u;
    {
        const bool branch_taken_0x311cc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x311cc4) {
            ctx->pc = 0x311CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311CC4u;
            // 0x311cc8: 0x8fc50000  lw          $a1, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311CD8u;
            goto label_311cd8;
        }
    }
    ctx->pc = 0x311CCCu;
label_311ccc:
    // 0x311ccc: 0x171027  nor         $v0, $zero, $s7
    ctx->pc = 0x311cccu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 23)));
label_311cd0:
    // 0x311cd0: 0x10000020  b           . + 4 + (0x20 << 2)
label_311cd4:
    if (ctx->pc == 0x311CD4u) {
        ctx->pc = 0x311CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311CD0u;
        // 0x311cd4: 0x222b80b  movn        $s7, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311CD8u;
        goto label_311cd8;
    }
    ctx->pc = 0x311CD0u;
    {
        const bool branch_taken_0x311cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311CD0u;
        // 0x311cd4: 0x222b80b  movn        $s7, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311cd0) {
            ctx->pc = 0x311D54u;
            goto label_311d54;
        }
    }
    ctx->pc = 0x311CD8u;
label_311cd8:
    // 0x311cd8: 0x54850003  bnel        $a0, $a1, . + 4 + (0x3 << 2)
label_311cdc:
    if (ctx->pc == 0x311CDCu) {
        ctx->pc = 0x311CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311CD8u;
        // 0x311cdc: 0x94830006  lhu         $v1, 0x6($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311CE0u;
        goto label_311ce0;
    }
    ctx->pc = 0x311CD8u;
    {
        const bool branch_taken_0x311cd8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x311cd8) {
            ctx->pc = 0x311CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311CD8u;
            // 0x311cdc: 0x94830006  lhu         $v1, 0x6($a0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311CE8u;
            goto label_311ce8;
        }
    }
    ctx->pc = 0x311CE0u;
label_311ce0:
    // 0x311ce0: 0x10000008  b           . + 4 + (0x8 << 2)
label_311ce4:
    if (ctx->pc == 0x311CE4u) {
        ctx->pc = 0x311CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311CE0u;
        // 0x311ce4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311CE8u;
        goto label_311ce8;
    }
    ctx->pc = 0x311CE0u;
    {
        const bool branch_taken_0x311ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311CE0u;
        // 0x311ce4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311ce0) {
            ctx->pc = 0x311D04u;
            goto label_311d04;
        }
    }
    ctx->pc = 0x311CE8u;
label_311ce8:
    // 0x311ce8: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x311ce8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
label_311cec:
    // 0x311cec: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_311cf0:
    if (ctx->pc == 0x311CF0u) {
        ctx->pc = 0x311CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311CECu;
        // 0x311cf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311CF4u;
        goto label_311cf4;
    }
    ctx->pc = 0x311CECu;
    {
        const bool branch_taken_0x311cec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x311CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311CECu;
        // 0x311cf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311cec) {
            ctx->pc = 0x311D04u;
            goto label_311d04;
        }
    }
    ctx->pc = 0x311CF4u;
label_311cf4:
    // 0x311cf4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x311cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_311cf8:
    // 0x311cf8: 0xc1eba04  jal         func_7AE810
label_311cfc:
    if (ctx->pc == 0x311CFCu) {
        ctx->pc = 0x311CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311CF8u;
        // 0x311cfc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311D00u;
        goto label_311d00;
    }
    ctx->pc = 0x311CF8u;
    SET_GPR_U32(ctx, 31, 0x311D00u);
    ctx->pc = 0x311CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311CF8u;
    // 0x311cfc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x311CF8u, 0x311D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311D00u;
label_311d00:
    // 0x311d00: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x311d00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_311d04:
    // 0x311d04: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_311d08:
    if (ctx->pc == 0x311D08u) {
        ctx->pc = 0x311D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D04u;
        // 0x311d08: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311D0Cu;
        goto label_311d0c;
    }
    ctx->pc = 0x311D04u;
    {
        const bool branch_taken_0x311d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x311D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D04u;
        // 0x311d08: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311d04) {
            ctx->pc = 0x311D58u;
            goto label_311d58;
        }
    }
    ctx->pc = 0x311D0Cu;
label_311d0c:
    // 0x311d0c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x311d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_311d10:
    // 0x311d10: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x311d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_311d14:
    // 0x311d14: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x311d14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_311d18:
    // 0x311d18: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x311d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_311d1c:
    // 0x311d1c: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x311d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_311d20:
    // 0x311d20: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x311d20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_311d24:
    // 0x311d24: 0xa0f809  jalr        $a1
label_311d28:
    if (ctx->pc == 0x311D28u) {
        ctx->pc = 0x311D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D24u;
        // 0x311d28: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311D2Cu;
        goto label_311d2c;
    }
    ctx->pc = 0x311D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x311D2Cu);
        ctx->pc = 0x311D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D24u;
        // 0x311d28: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311D24u, 0x311D2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311D2Cu;
label_311d2c:
    // 0x311d2c: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
label_311d30:
    if (ctx->pc == 0x311D30u) {
        ctx->pc = 0x311D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D2Cu;
        // 0x311d30: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311D34u;
        goto label_311d34;
    }
    ctx->pc = 0x311D2Cu;
    {
        const bool branch_taken_0x311d2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x311d2c) {
            ctx->pc = 0x311D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311D2Cu;
            // 0x311d30: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311D4Cu;
            goto label_311d4c;
        }
    }
    ctx->pc = 0x311D34u;
label_311d34:
    // 0x311d34: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x311d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_311d38:
    // 0x311d38: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x311d38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_311d3c:
    // 0x311d3c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x311d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_311d40:
    // 0x311d40: 0x60f809  jalr        $v1
label_311d44:
    if (ctx->pc == 0x311D44u) {
        ctx->pc = 0x311D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D40u;
        // 0x311d44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311D48u;
        goto label_311d48;
    }
    ctx->pc = 0x311D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x311D48u);
        ctx->pc = 0x311D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D40u;
        // 0x311d44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311D40u, 0x311D48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311D48u;
label_311d48:
    // 0x311d48: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x311d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_311d4c:
    // 0x311d4c: 0x1000007c  b           . + 4 + (0x7C << 2)
label_311d50:
    if (ctx->pc == 0x311D50u) {
        ctx->pc = 0x311D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D4Cu;
        // 0x311d50: 0x2421021  addu        $v0, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311D54u;
        goto label_311d54;
    }
    ctx->pc = 0x311D4Cu;
    {
        const bool branch_taken_0x311d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D4Cu;
        // 0x311d50: 0x2421021  addu        $v0, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311d4c) {
            ctx->pc = 0x311F40u;
            goto label_311f40;
        }
    }
    ctx->pc = 0x311D54u;
label_311d54:
    // 0x311d54: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x311d54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_311d58:
    // 0x311d58: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x311d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_311d5c:
    // 0x311d5c: 0x5602ffd2  bnel        $s0, $v0, . + 4 + (-0x2E << 2)
label_311d60:
    if (ctx->pc == 0x311D60u) {
        ctx->pc = 0x311D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D5Cu;
        // 0x311d60: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311D64u;
        goto label_311d64;
    }
    ctx->pc = 0x311D5Cu;
    {
        const bool branch_taken_0x311d5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x311d5c) {
            ctx->pc = 0x311D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311D5Cu;
            // 0x311d60: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311CA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_311ca8;
        }
    }
    ctx->pc = 0x311D64u;
label_311d64:
    // 0x311d64: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x311d64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_311d68:
    // 0x311d68: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x311d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_311d6c:
    // 0x311d6c: 0x2358023  subu        $s0, $s1, $s5
    ctx->pc = 0x311d6cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
label_311d70:
    // 0x311d70: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x311d70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_311d74:
    // 0x311d74: 0x12020034  beq         $s0, $v0, . + 4 + (0x34 << 2)
label_311d78:
    if (ctx->pc == 0x311D78u) {
        ctx->pc = 0x311D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D74u;
        // 0x311d78: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311D7Cu;
        goto label_311d7c;
    }
    ctx->pc = 0x311D74u;
    {
        const bool branch_taken_0x311d74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x311D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D74u;
        // 0x311d78: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311d74) {
            ctx->pc = 0x311E48u;
            goto label_311e48;
        }
    }
    ctx->pc = 0x311D7Cu;
label_311d7c:
    // 0x311d7c: 0x1190c0  sll         $s2, $s1, 3
    ctx->pc = 0x311d7cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_311d80:
    // 0x311d80: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x311d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_311d84:
    // 0x311d84: 0x0  nop
    ctx->pc = 0x311d84u;
    // NOP
label_311d88:
    // 0x311d88: 0x2652fff8  addiu       $s2, $s2, -0x8
    ctx->pc = 0x311d88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
label_311d8c:
    // 0x311d8c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x311d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_311d90:
    // 0x311d90: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x311d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_311d94:
    // 0x311d94: 0x10800043  beqz        $a0, . + 4 + (0x43 << 2)
label_311d98:
    if (ctx->pc == 0x311D98u) {
        ctx->pc = 0x311D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D94u;
        // 0x311d98: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311D9Cu;
        goto label_311d9c;
    }
    ctx->pc = 0x311D94u;
    {
        const bool branch_taken_0x311d94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x311D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D94u;
        // 0x311d98: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311d94) {
            ctx->pc = 0x311EA4u;
            goto label_311ea4;
        }
    }
    ctx->pc = 0x311D9Cu;
label_311d9c:
    // 0x311d9c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x311d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_311da0:
    // 0x311da0: 0x24622cc8  addiu       $v0, $v1, 0x2CC8
    ctx->pc = 0x311da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 11464));
label_311da4:
    // 0x311da4: 0x54820004  bnel        $a0, $v0, . + 4 + (0x4 << 2)
label_311da8:
    if (ctx->pc == 0x311DA8u) {
        ctx->pc = 0x311DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311DA4u;
        // 0x311da8: 0x8fc50000  lw          $a1, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311DACu;
        goto label_311dac;
    }
    ctx->pc = 0x311DA4u;
    {
        const bool branch_taken_0x311da4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x311da4) {
            ctx->pc = 0x311DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311DA4u;
            // 0x311da8: 0x8fc50000  lw          $a1, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311DB8u;
            goto label_311db8;
        }
    }
    ctx->pc = 0x311DACu;
label_311dac:
    // 0x311dac: 0x171027  nor         $v0, $zero, $s7
    ctx->pc = 0x311dacu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 23)));
label_311db0:
    // 0x311db0: 0x10000020  b           . + 4 + (0x20 << 2)
label_311db4:
    if (ctx->pc == 0x311DB4u) {
        ctx->pc = 0x311DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311DB0u;
        // 0x311db4: 0x222b80b  movn        $s7, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311DB8u;
        goto label_311db8;
    }
    ctx->pc = 0x311DB0u;
    {
        const bool branch_taken_0x311db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311DB0u;
        // 0x311db4: 0x222b80b  movn        $s7, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311db0) {
            ctx->pc = 0x311E34u;
            goto label_311e34;
        }
    }
    ctx->pc = 0x311DB8u;
label_311db8:
    // 0x311db8: 0x54850003  bnel        $a0, $a1, . + 4 + (0x3 << 2)
label_311dbc:
    if (ctx->pc == 0x311DBCu) {
        ctx->pc = 0x311DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311DB8u;
        // 0x311dbc: 0x94830006  lhu         $v1, 0x6($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311DC0u;
        goto label_311dc0;
    }
    ctx->pc = 0x311DB8u;
    {
        const bool branch_taken_0x311db8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x311db8) {
            ctx->pc = 0x311DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311DB8u;
            // 0x311dbc: 0x94830006  lhu         $v1, 0x6($a0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311DC8u;
            goto label_311dc8;
        }
    }
    ctx->pc = 0x311DC0u;
label_311dc0:
    // 0x311dc0: 0x10000008  b           . + 4 + (0x8 << 2)
label_311dc4:
    if (ctx->pc == 0x311DC4u) {
        ctx->pc = 0x311DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311DC0u;
        // 0x311dc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311DC8u;
        goto label_311dc8;
    }
    ctx->pc = 0x311DC0u;
    {
        const bool branch_taken_0x311dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311DC0u;
        // 0x311dc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311dc0) {
            ctx->pc = 0x311DE4u;
            goto label_311de4;
        }
    }
    ctx->pc = 0x311DC8u;
label_311dc8:
    // 0x311dc8: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x311dc8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
label_311dcc:
    // 0x311dcc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_311dd0:
    if (ctx->pc == 0x311DD0u) {
        ctx->pc = 0x311DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311DCCu;
        // 0x311dd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311DD4u;
        goto label_311dd4;
    }
    ctx->pc = 0x311DCCu;
    {
        const bool branch_taken_0x311dcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x311DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311DCCu;
        // 0x311dd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311dcc) {
            ctx->pc = 0x311DE4u;
            goto label_311de4;
        }
    }
    ctx->pc = 0x311DD4u;
label_311dd4:
    // 0x311dd4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x311dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_311dd8:
    // 0x311dd8: 0xc1eba04  jal         func_7AE810
label_311ddc:
    if (ctx->pc == 0x311DDCu) {
        ctx->pc = 0x311DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311DD8u;
        // 0x311ddc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311DE0u;
        goto label_311de0;
    }
    ctx->pc = 0x311DD8u;
    SET_GPR_U32(ctx, 31, 0x311DE0u);
    ctx->pc = 0x311DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311DD8u;
    // 0x311ddc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x311DD8u, 0x311DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311DE0u;
label_311de0:
    // 0x311de0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x311de0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_311de4:
    // 0x311de4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_311de8:
    if (ctx->pc == 0x311DE8u) {
        ctx->pc = 0x311DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311DE4u;
        // 0x311de8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311DECu;
        goto label_311dec;
    }
    ctx->pc = 0x311DE4u;
    {
        const bool branch_taken_0x311de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x311DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311DE4u;
        // 0x311de8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311de4) {
            ctx->pc = 0x311E38u;
            goto label_311e38;
        }
    }
    ctx->pc = 0x311DECu;
label_311dec:
    // 0x311dec: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x311decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_311df0:
    // 0x311df0: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x311df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_311df4:
    // 0x311df4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x311df4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_311df8:
    // 0x311df8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x311df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_311dfc:
    // 0x311dfc: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x311dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_311e00:
    // 0x311e00: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x311e00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_311e04:
    // 0x311e04: 0xa0f809  jalr        $a1
label_311e08:
    if (ctx->pc == 0x311E08u) {
        ctx->pc = 0x311E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E04u;
        // 0x311e08: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311E0Cu;
        goto label_311e0c;
    }
    ctx->pc = 0x311E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x311E0Cu);
        ctx->pc = 0x311E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E04u;
        // 0x311e08: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311E04u, 0x311E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311E0Cu;
label_311e0c:
    // 0x311e0c: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
label_311e10:
    if (ctx->pc == 0x311E10u) {
        ctx->pc = 0x311E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E0Cu;
        // 0x311e10: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311E14u;
        goto label_311e14;
    }
    ctx->pc = 0x311E0Cu;
    {
        const bool branch_taken_0x311e0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x311e0c) {
            ctx->pc = 0x311E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311E0Cu;
            // 0x311e10: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311E2Cu;
            goto label_311e2c;
        }
    }
    ctx->pc = 0x311E14u;
label_311e14:
    // 0x311e14: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x311e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_311e18:
    // 0x311e18: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x311e18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_311e1c:
    // 0x311e1c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x311e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_311e20:
    // 0x311e20: 0x60f809  jalr        $v1
label_311e24:
    if (ctx->pc == 0x311E24u) {
        ctx->pc = 0x311E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E20u;
        // 0x311e24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311E28u;
        goto label_311e28;
    }
    ctx->pc = 0x311E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x311E28u);
        ctx->pc = 0x311E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E20u;
        // 0x311e24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311E20u, 0x311E28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311E28u;
label_311e28:
    // 0x311e28: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x311e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_311e2c:
    // 0x311e2c: 0x10000044  b           . + 4 + (0x44 << 2)
label_311e30:
    if (ctx->pc == 0x311E30u) {
        ctx->pc = 0x311E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E2Cu;
        // 0x311e30: 0x2421021  addu        $v0, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311E34u;
        goto label_311e34;
    }
    ctx->pc = 0x311E2Cu;
    {
        const bool branch_taken_0x311e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E2Cu;
        // 0x311e30: 0x2421021  addu        $v0, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311e2c) {
            ctx->pc = 0x311F40u;
            goto label_311f40;
        }
    }
    ctx->pc = 0x311E34u;
label_311e34:
    // 0x311e34: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x311e34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_311e38:
    // 0x311e38: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x311e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_311e3c:
    // 0x311e3c: 0x5602ffd2  bnel        $s0, $v0, . + 4 + (-0x2E << 2)
label_311e40:
    if (ctx->pc == 0x311E40u) {
        ctx->pc = 0x311E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E3Cu;
        // 0x311e40: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311E44u;
        goto label_311e44;
    }
    ctx->pc = 0x311E3Cu;
    {
        const bool branch_taken_0x311e3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x311e3c) {
            ctx->pc = 0x311E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311E3Cu;
            // 0x311e40: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_311d88;
        }
    }
    ctx->pc = 0x311E44u;
label_311e44:
    // 0x311e44: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x311e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_311e48:
    // 0x311e48: 0x56e20023  bnel        $s7, $v0, . + 4 + (0x23 << 2)
label_311e4c:
    if (ctx->pc == 0x311E4Cu) {
        ctx->pc = 0x311E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E48u;
        // 0x311e4c: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311E50u;
        goto label_311e50;
    }
    ctx->pc = 0x311E48u;
    {
        const bool branch_taken_0x311e48 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x311e48) {
            ctx->pc = 0x311E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311E48u;
            // 0x311e4c: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311ED8u;
            goto label_311ed8;
        }
    }
    ctx->pc = 0x311E50u;
label_311e50:
    // 0x311e50: 0xc0c468a  jal         func_311A28
label_311e54:
    if (ctx->pc == 0x311E54u) {
        ctx->pc = 0x311E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E50u;
        // 0x311e54: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311E58u;
        goto label_311e58;
    }
    ctx->pc = 0x311E50u;
    SET_GPR_U32(ctx, 31, 0x311E58u);
    ctx->pc = 0x311E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311E50u;
    // 0x311e54: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311A28u, 0x311E50u, 0x311E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311E58u;
label_311e58:
    // 0x311e58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x311e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_311e5c:
    // 0x311e5c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x311e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_311e60:
    // 0x311e60: 0xc0c46c8  jal         func_311B20
label_311e64:
    if (ctx->pc == 0x311E64u) {
        ctx->pc = 0x311E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E60u;
        // 0x311e64: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311E68u;
        goto label_311e68;
    }
    ctx->pc = 0x311E60u;
    SET_GPR_U32(ctx, 31, 0x311E68u);
    ctx->pc = 0x311E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311E60u;
    // 0x311e64: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311B20u;
    goto label_311b20;
    ctx->pc = 0x311E68u;
label_311e68:
    // 0x311e68: 0x10000037  b           . + 4 + (0x37 << 2)
label_311e6c:
    if (ctx->pc == 0x311E6Cu) {
        ctx->pc = 0x311E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E68u;
        // 0x311e6c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311E70u;
        goto label_311e70;
    }
    ctx->pc = 0x311E68u;
    {
        const bool branch_taken_0x311e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E68u;
        // 0x311e6c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311e68) {
            ctx->pc = 0x311F48u;
            goto label_311f48;
        }
    }
    ctx->pc = 0x311E70u;
label_311e70:
    // 0x311e70: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x311e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_311e74:
    // 0x311e74: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x311e74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_311e78:
    // 0x311e78: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x311e78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_311e7c:
    // 0x311e7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x311e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_311e80:
    // 0x311e80: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x311e80u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_311e84:
    // 0x311e84: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x311e84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_311e88:
    // 0x311e88: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x311e88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_311e8c:
    // 0x311e8c: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x311e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_311e90:
    // 0x311e90: 0x60f809  jalr        $v1
label_311e94:
    if (ctx->pc == 0x311E94u) {
        ctx->pc = 0x311E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E90u;
        // 0x311e94: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311E98u;
        goto label_311e98;
    }
    ctx->pc = 0x311E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x311E98u);
        ctx->pc = 0x311E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E90u;
        // 0x311e94: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311E90u, 0x311E98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311E98u;
label_311e98:
    // 0x311e98: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x311e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_311e9c:
    // 0x311e9c: 0x10000028  b           . + 4 + (0x28 << 2)
label_311ea0:
    if (ctx->pc == 0x311EA0u) {
        ctx->pc = 0x311EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E9Cu;
        // 0x311ea0: 0x2421021  addu        $v0, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311EA4u;
        goto label_311ea4;
    }
    ctx->pc = 0x311E9Cu;
    {
        const bool branch_taken_0x311e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E9Cu;
        // 0x311ea0: 0x2421021  addu        $v0, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311e9c) {
            ctx->pc = 0x311F40u;
            goto label_311f40;
        }
    }
    ctx->pc = 0x311EA4u;
label_311ea4:
    // 0x311ea4: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x311ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_311ea8:
    // 0x311ea8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x311ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_311eac:
    // 0x311eac: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x311eacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_311eb0:
    // 0x311eb0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x311eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_311eb4:
    // 0x311eb4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x311eb4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_311eb8:
    // 0x311eb8: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x311eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_311ebc:
    // 0x311ebc: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x311ebcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_311ec0:
    // 0x311ec0: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x311ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_311ec4:
    // 0x311ec4: 0x60f809  jalr        $v1
label_311ec8:
    if (ctx->pc == 0x311EC8u) {
        ctx->pc = 0x311EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311EC4u;
        // 0x311ec8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311ECCu;
        goto label_311ecc;
    }
    ctx->pc = 0x311EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x311ECCu);
        ctx->pc = 0x311EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311EC4u;
        // 0x311ec8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311EC4u, 0x311ECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311ECCu;
label_311ecc:
    // 0x311ecc: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x311eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_311ed0:
    // 0x311ed0: 0x1000001b  b           . + 4 + (0x1B << 2)
label_311ed4:
    if (ctx->pc == 0x311ED4u) {
        ctx->pc = 0x311ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311ED0u;
        // 0x311ed4: 0x2421021  addu        $v0, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311ED8u;
        goto label_311ed8;
    }
    ctx->pc = 0x311ED0u;
    {
        const bool branch_taken_0x311ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311ED0u;
        // 0x311ed4: 0x2421021  addu        $v0, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311ed0) {
            ctx->pc = 0x311F40u;
            goto label_311f40;
        }
    }
    ctx->pc = 0x311ED8u;
label_311ed8:
    // 0x311ed8: 0x1788c0  sll         $s1, $s7, 3
    ctx->pc = 0x311ed8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
label_311edc:
    // 0x311edc: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x311edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_311ee0:
    // 0x311ee0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x311ee0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_311ee4:
    // 0x311ee4: 0x2238021  addu        $s0, $s1, $v1
    ctx->pc = 0x311ee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_311ee8:
    // 0x311ee8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x311ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_311eec:
    // 0x311eec: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x311eecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_311ef0:
    // 0x311ef0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x311ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_311ef4:
    // 0x311ef4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x311ef4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_311ef8:
    // 0x311ef8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x311ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_311efc:
    // 0x311efc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x311efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_311f00:
    // 0x311f00: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_311f04:
    if (ctx->pc == 0x311F04u) {
        ctx->pc = 0x311F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311F00u;
        // 0x311f04: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311F08u;
        goto label_311f08;
    }
    ctx->pc = 0x311F00u;
    {
        const bool branch_taken_0x311f00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x311F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311F00u;
        // 0x311f04: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311f00) {
            ctx->pc = 0x311F1Cu;
            goto label_311f1c;
        }
    }
    ctx->pc = 0x311F08u;
label_311f08:
    // 0x311f08: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x311f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_311f0c:
    // 0x311f0c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x311f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_311f10:
    // 0x311f10: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x311f10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_311f14:
    // 0x311f14: 0xa0f809  jalr        $a1
label_311f18:
    if (ctx->pc == 0x311F18u) {
        ctx->pc = 0x311F1Cu;
        goto label_311f1c;
    }
    ctx->pc = 0x311F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x311F1Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311F14u, 0x311F1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311F1Cu;
label_311f1c:
    // 0x311f1c: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x311f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_311f20:
    // 0x311f20: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x311f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_311f24:
    // 0x311f24: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x311f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_311f28:
    // 0x311f28: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x311f28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_311f2c:
    // 0x311f2c: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x311f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_311f30:
    // 0x311f30: 0xa0f809  jalr        $a1
label_311f34:
    if (ctx->pc == 0x311F34u) {
        ctx->pc = 0x311F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311F30u;
        // 0x311f34: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311F38u;
        goto label_311f38;
    }
    ctx->pc = 0x311F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x311F38u);
        ctx->pc = 0x311F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311F30u;
        // 0x311f34: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311F30u, 0x311F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311F38u;
label_311f38:
    // 0x311f38: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x311f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_311f3c:
    // 0x311f3c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x311f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_311f40:
    // 0x311f40: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x311f40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
label_311f44:
    // 0x311f44: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x311f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_311f48:
    // 0x311f48: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x311f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_311f4c:
    // 0x311f4c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x311f4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_311f50:
    // 0x311f50: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x311f50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_311f54:
    // 0x311f54: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x311f54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_311f58:
    // 0x311f58: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x311f58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_311f5c:
    // 0x311f5c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x311f5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_311f60:
    // 0x311f60: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x311f60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_311f64:
    // 0x311f64: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x311f64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_311f68:
    // 0x311f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x311f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_311f6c:
    // 0x311f6c: 0x3e00008  jr          $ra
label_311f70:
    if (ctx->pc == 0x311F70u) {
        ctx->pc = 0x311F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311F6Cu;
        // 0x311f70: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311F74u;
        goto label_311f74;
    }
    ctx->pc = 0x311F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x311F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311F6Cu;
        // 0x311f70: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x311F74u;
label_311f74:
    // 0x311f74: 0x0  nop
    ctx->pc = 0x311f74u;
    // NOP
}
