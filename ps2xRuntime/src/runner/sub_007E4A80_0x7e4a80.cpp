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

// Function: sub_007E4A80
// Address: 0x7e4a80 - 0x7e4e70
void sub_007E4A80_0x7e4a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E4A80_0x7e4a80");
#endif

    switch (ctx->pc) {
        case 0x7e4a80u: goto label_7e4a80;
        case 0x7e4a84u: goto label_7e4a84;
        case 0x7e4a88u: goto label_7e4a88;
        case 0x7e4a8cu: goto label_7e4a8c;
        case 0x7e4a90u: goto label_7e4a90;
        case 0x7e4a94u: goto label_7e4a94;
        case 0x7e4a98u: goto label_7e4a98;
        case 0x7e4a9cu: goto label_7e4a9c;
        case 0x7e4aa0u: goto label_7e4aa0;
        case 0x7e4aa4u: goto label_7e4aa4;
        case 0x7e4aa8u: goto label_7e4aa8;
        case 0x7e4aacu: goto label_7e4aac;
        case 0x7e4ab0u: goto label_7e4ab0;
        case 0x7e4ab4u: goto label_7e4ab4;
        case 0x7e4ab8u: goto label_7e4ab8;
        case 0x7e4abcu: goto label_7e4abc;
        case 0x7e4ac0u: goto label_7e4ac0;
        case 0x7e4ac4u: goto label_7e4ac4;
        case 0x7e4ac8u: goto label_7e4ac8;
        case 0x7e4accu: goto label_7e4acc;
        case 0x7e4ad0u: goto label_7e4ad0;
        case 0x7e4ad4u: goto label_7e4ad4;
        case 0x7e4ad8u: goto label_7e4ad8;
        case 0x7e4adcu: goto label_7e4adc;
        case 0x7e4ae0u: goto label_7e4ae0;
        case 0x7e4ae4u: goto label_7e4ae4;
        case 0x7e4ae8u: goto label_7e4ae8;
        case 0x7e4aecu: goto label_7e4aec;
        case 0x7e4af0u: goto label_7e4af0;
        case 0x7e4af4u: goto label_7e4af4;
        case 0x7e4af8u: goto label_7e4af8;
        case 0x7e4afcu: goto label_7e4afc;
        case 0x7e4b00u: goto label_7e4b00;
        case 0x7e4b04u: goto label_7e4b04;
        case 0x7e4b08u: goto label_7e4b08;
        case 0x7e4b0cu: goto label_7e4b0c;
        case 0x7e4b10u: goto label_7e4b10;
        case 0x7e4b14u: goto label_7e4b14;
        case 0x7e4b18u: goto label_7e4b18;
        case 0x7e4b1cu: goto label_7e4b1c;
        case 0x7e4b20u: goto label_7e4b20;
        case 0x7e4b24u: goto label_7e4b24;
        case 0x7e4b28u: goto label_7e4b28;
        case 0x7e4b2cu: goto label_7e4b2c;
        case 0x7e4b30u: goto label_7e4b30;
        case 0x7e4b34u: goto label_7e4b34;
        case 0x7e4b38u: goto label_7e4b38;
        case 0x7e4b3cu: goto label_7e4b3c;
        case 0x7e4b40u: goto label_7e4b40;
        case 0x7e4b44u: goto label_7e4b44;
        case 0x7e4b48u: goto label_7e4b48;
        case 0x7e4b4cu: goto label_7e4b4c;
        case 0x7e4b50u: goto label_7e4b50;
        case 0x7e4b54u: goto label_7e4b54;
        case 0x7e4b58u: goto label_7e4b58;
        case 0x7e4b5cu: goto label_7e4b5c;
        case 0x7e4b60u: goto label_7e4b60;
        case 0x7e4b64u: goto label_7e4b64;
        case 0x7e4b68u: goto label_7e4b68;
        case 0x7e4b6cu: goto label_7e4b6c;
        case 0x7e4b70u: goto label_7e4b70;
        case 0x7e4b74u: goto label_7e4b74;
        case 0x7e4b78u: goto label_7e4b78;
        case 0x7e4b7cu: goto label_7e4b7c;
        case 0x7e4b80u: goto label_7e4b80;
        case 0x7e4b84u: goto label_7e4b84;
        case 0x7e4b88u: goto label_7e4b88;
        case 0x7e4b8cu: goto label_7e4b8c;
        case 0x7e4b90u: goto label_7e4b90;
        case 0x7e4b94u: goto label_7e4b94;
        case 0x7e4b98u: goto label_7e4b98;
        case 0x7e4b9cu: goto label_7e4b9c;
        case 0x7e4ba0u: goto label_7e4ba0;
        case 0x7e4ba4u: goto label_7e4ba4;
        case 0x7e4ba8u: goto label_7e4ba8;
        case 0x7e4bacu: goto label_7e4bac;
        case 0x7e4bb0u: goto label_7e4bb0;
        case 0x7e4bb4u: goto label_7e4bb4;
        case 0x7e4bb8u: goto label_7e4bb8;
        case 0x7e4bbcu: goto label_7e4bbc;
        case 0x7e4bc0u: goto label_7e4bc0;
        case 0x7e4bc4u: goto label_7e4bc4;
        case 0x7e4bc8u: goto label_7e4bc8;
        case 0x7e4bccu: goto label_7e4bcc;
        case 0x7e4bd0u: goto label_7e4bd0;
        case 0x7e4bd4u: goto label_7e4bd4;
        case 0x7e4bd8u: goto label_7e4bd8;
        case 0x7e4bdcu: goto label_7e4bdc;
        case 0x7e4be0u: goto label_7e4be0;
        case 0x7e4be4u: goto label_7e4be4;
        case 0x7e4be8u: goto label_7e4be8;
        case 0x7e4becu: goto label_7e4bec;
        case 0x7e4bf0u: goto label_7e4bf0;
        case 0x7e4bf4u: goto label_7e4bf4;
        case 0x7e4bf8u: goto label_7e4bf8;
        case 0x7e4bfcu: goto label_7e4bfc;
        case 0x7e4c00u: goto label_7e4c00;
        case 0x7e4c04u: goto label_7e4c04;
        case 0x7e4c08u: goto label_7e4c08;
        case 0x7e4c0cu: goto label_7e4c0c;
        case 0x7e4c10u: goto label_7e4c10;
        case 0x7e4c14u: goto label_7e4c14;
        case 0x7e4c18u: goto label_7e4c18;
        case 0x7e4c1cu: goto label_7e4c1c;
        case 0x7e4c20u: goto label_7e4c20;
        case 0x7e4c24u: goto label_7e4c24;
        case 0x7e4c28u: goto label_7e4c28;
        case 0x7e4c2cu: goto label_7e4c2c;
        case 0x7e4c30u: goto label_7e4c30;
        case 0x7e4c34u: goto label_7e4c34;
        case 0x7e4c38u: goto label_7e4c38;
        case 0x7e4c3cu: goto label_7e4c3c;
        case 0x7e4c40u: goto label_7e4c40;
        case 0x7e4c44u: goto label_7e4c44;
        case 0x7e4c48u: goto label_7e4c48;
        case 0x7e4c4cu: goto label_7e4c4c;
        case 0x7e4c50u: goto label_7e4c50;
        case 0x7e4c54u: goto label_7e4c54;
        case 0x7e4c58u: goto label_7e4c58;
        case 0x7e4c5cu: goto label_7e4c5c;
        case 0x7e4c60u: goto label_7e4c60;
        case 0x7e4c64u: goto label_7e4c64;
        case 0x7e4c68u: goto label_7e4c68;
        case 0x7e4c6cu: goto label_7e4c6c;
        case 0x7e4c70u: goto label_7e4c70;
        case 0x7e4c74u: goto label_7e4c74;
        case 0x7e4c78u: goto label_7e4c78;
        case 0x7e4c7cu: goto label_7e4c7c;
        case 0x7e4c80u: goto label_7e4c80;
        case 0x7e4c84u: goto label_7e4c84;
        case 0x7e4c88u: goto label_7e4c88;
        case 0x7e4c8cu: goto label_7e4c8c;
        case 0x7e4c90u: goto label_7e4c90;
        case 0x7e4c94u: goto label_7e4c94;
        case 0x7e4c98u: goto label_7e4c98;
        case 0x7e4c9cu: goto label_7e4c9c;
        case 0x7e4ca0u: goto label_7e4ca0;
        case 0x7e4ca4u: goto label_7e4ca4;
        case 0x7e4ca8u: goto label_7e4ca8;
        case 0x7e4cacu: goto label_7e4cac;
        case 0x7e4cb0u: goto label_7e4cb0;
        case 0x7e4cb4u: goto label_7e4cb4;
        case 0x7e4cb8u: goto label_7e4cb8;
        case 0x7e4cbcu: goto label_7e4cbc;
        case 0x7e4cc0u: goto label_7e4cc0;
        case 0x7e4cc4u: goto label_7e4cc4;
        case 0x7e4cc8u: goto label_7e4cc8;
        case 0x7e4cccu: goto label_7e4ccc;
        case 0x7e4cd0u: goto label_7e4cd0;
        case 0x7e4cd4u: goto label_7e4cd4;
        case 0x7e4cd8u: goto label_7e4cd8;
        case 0x7e4cdcu: goto label_7e4cdc;
        case 0x7e4ce0u: goto label_7e4ce0;
        case 0x7e4ce4u: goto label_7e4ce4;
        case 0x7e4ce8u: goto label_7e4ce8;
        case 0x7e4cecu: goto label_7e4cec;
        case 0x7e4cf0u: goto label_7e4cf0;
        case 0x7e4cf4u: goto label_7e4cf4;
        case 0x7e4cf8u: goto label_7e4cf8;
        case 0x7e4cfcu: goto label_7e4cfc;
        case 0x7e4d00u: goto label_7e4d00;
        case 0x7e4d04u: goto label_7e4d04;
        case 0x7e4d08u: goto label_7e4d08;
        case 0x7e4d0cu: goto label_7e4d0c;
        case 0x7e4d10u: goto label_7e4d10;
        case 0x7e4d14u: goto label_7e4d14;
        case 0x7e4d18u: goto label_7e4d18;
        case 0x7e4d1cu: goto label_7e4d1c;
        case 0x7e4d20u: goto label_7e4d20;
        case 0x7e4d24u: goto label_7e4d24;
        case 0x7e4d28u: goto label_7e4d28;
        case 0x7e4d2cu: goto label_7e4d2c;
        case 0x7e4d30u: goto label_7e4d30;
        case 0x7e4d34u: goto label_7e4d34;
        case 0x7e4d38u: goto label_7e4d38;
        case 0x7e4d3cu: goto label_7e4d3c;
        case 0x7e4d40u: goto label_7e4d40;
        case 0x7e4d44u: goto label_7e4d44;
        case 0x7e4d48u: goto label_7e4d48;
        case 0x7e4d4cu: goto label_7e4d4c;
        case 0x7e4d50u: goto label_7e4d50;
        case 0x7e4d54u: goto label_7e4d54;
        case 0x7e4d58u: goto label_7e4d58;
        case 0x7e4d5cu: goto label_7e4d5c;
        case 0x7e4d60u: goto label_7e4d60;
        case 0x7e4d64u: goto label_7e4d64;
        case 0x7e4d68u: goto label_7e4d68;
        case 0x7e4d6cu: goto label_7e4d6c;
        case 0x7e4d70u: goto label_7e4d70;
        case 0x7e4d74u: goto label_7e4d74;
        case 0x7e4d78u: goto label_7e4d78;
        case 0x7e4d7cu: goto label_7e4d7c;
        case 0x7e4d80u: goto label_7e4d80;
        case 0x7e4d84u: goto label_7e4d84;
        case 0x7e4d88u: goto label_7e4d88;
        case 0x7e4d8cu: goto label_7e4d8c;
        case 0x7e4d90u: goto label_7e4d90;
        case 0x7e4d94u: goto label_7e4d94;
        case 0x7e4d98u: goto label_7e4d98;
        case 0x7e4d9cu: goto label_7e4d9c;
        case 0x7e4da0u: goto label_7e4da0;
        case 0x7e4da4u: goto label_7e4da4;
        case 0x7e4da8u: goto label_7e4da8;
        case 0x7e4dacu: goto label_7e4dac;
        case 0x7e4db0u: goto label_7e4db0;
        case 0x7e4db4u: goto label_7e4db4;
        case 0x7e4db8u: goto label_7e4db8;
        case 0x7e4dbcu: goto label_7e4dbc;
        case 0x7e4dc0u: goto label_7e4dc0;
        case 0x7e4dc4u: goto label_7e4dc4;
        case 0x7e4dc8u: goto label_7e4dc8;
        case 0x7e4dccu: goto label_7e4dcc;
        case 0x7e4dd0u: goto label_7e4dd0;
        case 0x7e4dd4u: goto label_7e4dd4;
        case 0x7e4dd8u: goto label_7e4dd8;
        case 0x7e4ddcu: goto label_7e4ddc;
        case 0x7e4de0u: goto label_7e4de0;
        case 0x7e4de4u: goto label_7e4de4;
        case 0x7e4de8u: goto label_7e4de8;
        case 0x7e4decu: goto label_7e4dec;
        case 0x7e4df0u: goto label_7e4df0;
        case 0x7e4df4u: goto label_7e4df4;
        case 0x7e4df8u: goto label_7e4df8;
        case 0x7e4dfcu: goto label_7e4dfc;
        case 0x7e4e00u: goto label_7e4e00;
        case 0x7e4e04u: goto label_7e4e04;
        case 0x7e4e08u: goto label_7e4e08;
        case 0x7e4e0cu: goto label_7e4e0c;
        case 0x7e4e10u: goto label_7e4e10;
        case 0x7e4e14u: goto label_7e4e14;
        case 0x7e4e18u: goto label_7e4e18;
        case 0x7e4e1cu: goto label_7e4e1c;
        case 0x7e4e20u: goto label_7e4e20;
        case 0x7e4e24u: goto label_7e4e24;
        case 0x7e4e28u: goto label_7e4e28;
        case 0x7e4e2cu: goto label_7e4e2c;
        case 0x7e4e30u: goto label_7e4e30;
        case 0x7e4e34u: goto label_7e4e34;
        case 0x7e4e38u: goto label_7e4e38;
        case 0x7e4e3cu: goto label_7e4e3c;
        case 0x7e4e40u: goto label_7e4e40;
        case 0x7e4e44u: goto label_7e4e44;
        case 0x7e4e48u: goto label_7e4e48;
        case 0x7e4e4cu: goto label_7e4e4c;
        case 0x7e4e50u: goto label_7e4e50;
        case 0x7e4e54u: goto label_7e4e54;
        case 0x7e4e58u: goto label_7e4e58;
        case 0x7e4e5cu: goto label_7e4e5c;
        case 0x7e4e60u: goto label_7e4e60;
        case 0x7e4e64u: goto label_7e4e64;
        case 0x7e4e68u: goto label_7e4e68;
        case 0x7e4e6cu: goto label_7e4e6c;
        default: break;
    }

    ctx->pc = 0x7e4a80u;

label_7e4a80:
    // 0x7e4a80: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x7e4a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_7e4a84:
    // 0x7e4a84: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7e4a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_7e4a88:
    // 0x7e4a88: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7e4a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_7e4a8c:
    // 0x7e4a8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e4a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e4a90:
    // 0x7e4a90: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x7e4a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_7e4a94:
    // 0x7e4a94: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x7e4a94u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_7e4a98:
    // 0x7e4a98: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7e4a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_7e4a9c:
    // 0x7e4a9c: 0x30d5ffff  andi        $s5, $a2, 0xFFFF
    ctx->pc = 0x7e4a9cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_7e4aa0:
    // 0x7e4aa0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x7e4aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_7e4aa4:
    // 0x7e4aa4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7e4aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7e4aa8:
    // 0x7e4aa8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7e4aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_7e4aac:
    // 0x7e4aac: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x7e4aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_7e4ab0:
    // 0x7e4ab0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e4ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7e4ab4:
    // 0x7e4ab4: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x7e4ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_7e4ab8:
    // 0x7e4ab8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x7e4ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_7e4abc:
    // 0x7e4abc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7e4abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_7e4ac0:
    // 0x7e4ac0: 0xc1f9fde  jal         func_7E7F78
label_7e4ac4:
    if (ctx->pc == 0x7E4AC4u) {
        ctx->pc = 0x7E4AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4AC0u;
        // 0x7e4ac4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4AC8u;
        goto label_7e4ac8;
    }
    ctx->pc = 0x7E4AC0u;
    SET_GPR_U32(ctx, 31, 0x7E4AC8u);
    ctx->pc = 0x7E4AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4AC0u;
    // 0x7e4ac4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E4AC0u, 0x7E4AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4AC8u;
label_7e4ac8:
    // 0x7e4ac8: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x7e4ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7e4acc:
    // 0x7e4acc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7e4accu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e4ad0:
    // 0x7e4ad0: 0x283182b  sltu        $v1, $s4, $v1
    ctx->pc = 0x7e4ad0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7e4ad4:
    // 0x7e4ad4: 0x106000d8  beqz        $v1, . + 4 + (0xD8 << 2)
label_7e4ad8:
    if (ctx->pc == 0x7E4AD8u) {
        ctx->pc = 0x7E4AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4AD4u;
        // 0x7e4ad8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4ADCu;
        goto label_7e4adc;
    }
    ctx->pc = 0x7E4AD4u;
    {
        const bool branch_taken_0x7e4ad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4AD4u;
        // 0x7e4ad8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4ad4) {
            ctx->pc = 0x7E4E38u;
            goto label_7e4e38;
        }
    }
    ctx->pc = 0x7E4ADCu;
label_7e4adc:
    // 0x7e4adc: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x7e4adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_7e4ae0:
    // 0x7e4ae0: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x7e4ae0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7e4ae4:
    // 0x7e4ae4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7e4ae4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e4ae8:
    // 0x7e4ae8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e4ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e4aec:
    // 0x7e4aec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e4aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7e4af0:
    // 0x7e4af0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7e4af0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7e4af4:
    // 0x7e4af4: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x7e4af4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e4af8:
    // 0x7e4af8: 0x96420008  lhu         $v0, 0x8($s2)
    ctx->pc = 0x7e4af8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
label_7e4afc:
    // 0x7e4afc: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x7e4afcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_7e4b00:
    // 0x7e4b00: 0xc1f9236  jal         func_7E48D8
label_7e4b04:
    if (ctx->pc == 0x7E4B04u) {
        ctx->pc = 0x7E4B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B00u;
        // 0x7e4b04: 0x965e000a  lhu         $fp, 0xA($s2) (Delay Slot)
        SET_GPR_U32(ctx, 30, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4B08u;
        goto label_7e4b08;
    }
    ctx->pc = 0x7E4B00u;
    SET_GPR_U32(ctx, 31, 0x7E4B08u);
    ctx->pc = 0x7E4B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4B00u;
    // 0x7e4b04: 0x965e000a  lhu         $fp, 0xA($s2) (Delay Slot)
    SET_GPR_U32(ctx, 30, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E48D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E48D8u, 0x7E4B00u, 0x7E4B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4B08u;
label_7e4b08:
    // 0x7e4b08: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_7e4b0c:
    if (ctx->pc == 0x7E4B0Cu) {
        ctx->pc = 0x7E4B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B08u;
        // 0x7e4b0c: 0x8e22003c  lw          $v0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4B10u;
        goto label_7e4b10;
    }
    ctx->pc = 0x7E4B08u;
    {
        const bool branch_taken_0x7e4b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e4b08) {
            ctx->pc = 0x7E4B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4B08u;
            // 0x7e4b0c: 0x8e22003c  lw          $v0, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4B18u;
            goto label_7e4b18;
        }
    }
    ctx->pc = 0x7E4B10u;
label_7e4b10:
    // 0x7e4b10: 0x100000ca  b           . + 4 + (0xCA << 2)
label_7e4b14:
    if (ctx->pc == 0x7E4B14u) {
        ctx->pc = 0x7E4B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B10u;
        // 0x7e4b14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4B18u;
        goto label_7e4b18;
    }
    ctx->pc = 0x7E4B10u;
    {
        const bool branch_taken_0x7e4b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B10u;
        // 0x7e4b14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4b10) {
            ctx->pc = 0x7E4E3Cu;
            goto label_7e4e3c;
        }
    }
    ctx->pc = 0x7E4B18u;
label_7e4b18:
    // 0x7e4b18: 0x56820005  bnel        $s4, $v0, . + 4 + (0x5 << 2)
label_7e4b1c:
    if (ctx->pc == 0x7E4B1Cu) {
        ctx->pc = 0x7E4B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B18u;
        // 0x7e4b1c: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4B20u;
        goto label_7e4b20;
    }
    ctx->pc = 0x7E4B18u;
    {
        const bool branch_taken_0x7e4b18 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x7e4b18) {
            ctx->pc = 0x7E4B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4B18u;
            // 0x7e4b1c: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4B30u;
            goto label_7e4b30;
        }
    }
    ctx->pc = 0x7E4B20u;
label_7e4b20:
    // 0x7e4b20: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e4b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7e4b24:
    // 0x7e4b24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7e4b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7e4b28:
    // 0x7e4b28: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x7e4b28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
label_7e4b2c:
    // 0x7e4b2c: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7e4b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7e4b30:
    // 0x7e4b30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7e4b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e4b34:
    // 0x7e4b34: 0x26370074  addiu       $s7, $s1, 0x74
    ctx->pc = 0x7e4b34u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
label_7e4b38:
    // 0x7e4b38: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_7e4b3c:
    if (ctx->pc == 0x7E4B3Cu) {
        ctx->pc = 0x7E4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B38u;
        // 0x7e4b3c: 0x27b60010  addiu       $s6, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4B40u;
        goto label_7e4b40;
    }
    ctx->pc = 0x7E4B38u;
    {
        const bool branch_taken_0x7e4b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B38u;
        // 0x7e4b3c: 0x27b60010  addiu       $s6, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4b38) {
            ctx->pc = 0x7E4B88u;
            goto label_7e4b88;
        }
    }
    ctx->pc = 0x7E4B40u;
label_7e4b40:
    // 0x7e4b40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e4b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e4b44:
    // 0x7e4b44: 0x0  nop
    ctx->pc = 0x7e4b44u;
    // NOP
label_7e4b48:
    // 0x7e4b48: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x7e4b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_7e4b4c:
    // 0x7e4b4c: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x7e4b4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7e4b50:
    // 0x7e4b50: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x7e4b50u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_7e4b54:
    // 0x7e4b54: 0x54730008  bnel        $v1, $s3, . + 4 + (0x8 << 2)
label_7e4b58:
    if (ctx->pc == 0x7E4B58u) {
        ctx->pc = 0x7E4B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B54u;
        // 0x7e4b58: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4B5Cu;
        goto label_7e4b5c;
    }
    ctx->pc = 0x7E4B54u;
    {
        const bool branch_taken_0x7e4b54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x7e4b54) {
            ctx->pc = 0x7E4B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4B54u;
            // 0x7e4b58: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4B78u;
            goto label_7e4b78;
        }
    }
    ctx->pc = 0x7E4B5Cu;
label_7e4b5c:
    // 0x7e4b5c: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x7e4b5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_7e4b60:
    // 0x7e4b60: 0x54550005  bnel        $v0, $s5, . + 4 + (0x5 << 2)
label_7e4b64:
    if (ctx->pc == 0x7E4B64u) {
        ctx->pc = 0x7E4B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B60u;
        // 0x7e4b64: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4B68u;
        goto label_7e4b68;
    }
    ctx->pc = 0x7E4B60u;
    {
        const bool branch_taken_0x7e4b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x7e4b60) {
            ctx->pc = 0x7E4B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4B60u;
            // 0x7e4b64: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4B78u;
            goto label_7e4b78;
        }
    }
    ctx->pc = 0x7E4B68u;
label_7e4b68:
    // 0x7e4b68: 0xa61e000a  sh          $fp, 0xA($s0)
    ctx->pc = 0x7e4b68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 30));
label_7e4b6c:
    // 0x7e4b6c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7e4b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7e4b70:
    // 0x7e4b70: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x7e4b70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
label_7e4b74:
    // 0x7e4b74: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7e4b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7e4b78:
    // 0x7e4b78: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7e4b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7e4b7c:
    // 0x7e4b7c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7e4b7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e4b80:
    // 0x7e4b80: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_7e4b84:
    if (ctx->pc == 0x7E4B84u) {
        ctx->pc = 0x7E4B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B80u;
        // 0x7e4b84: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4B88u;
        goto label_7e4b88;
    }
    ctx->pc = 0x7E4B80u;
    {
        const bool branch_taken_0x7e4b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E4B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B80u;
        // 0x7e4b84: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4b80) {
            ctx->pc = 0x7E4B48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e4b48;
        }
    }
    ctx->pc = 0x7E4B88u;
label_7e4b88:
    // 0x7e4b88: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7e4b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7e4b8c:
    // 0x7e4b8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7e4b90:
    if (ctx->pc == 0x7E4B90u) {
        ctx->pc = 0x7E4B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B8Cu;
        // 0x7e4b90: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4B94u;
        goto label_7e4b94;
    }
    ctx->pc = 0x7E4B8Cu;
    {
        const bool branch_taken_0x7e4b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B8Cu;
        // 0x7e4b90: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4b8c) {
            ctx->pc = 0x7E4BA4u;
            goto label_7e4ba4;
        }
    }
    ctx->pc = 0x7E4B94u;
label_7e4b94:
    // 0x7e4b94: 0x96440004  lhu         $a0, 0x4($s2)
    ctx->pc = 0x7e4b94u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_7e4b98:
    // 0x7e4b98: 0x96450006  lhu         $a1, 0x6($s2)
    ctx->pc = 0x7e4b98u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
label_7e4b9c:
    // 0x7e4b9c: 0x40f809  jalr        $v0
label_7e4ba0:
    if (ctx->pc == 0x7E4BA0u) {
        ctx->pc = 0x7E4BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B9Cu;
        // 0x7e4ba0: 0x8e460010  lw          $a2, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4BA4u;
        goto label_7e4ba4;
    }
    ctx->pc = 0x7E4B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E4BA4u);
        ctx->pc = 0x7E4BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4B9Cu;
        // 0x7e4ba0: 0x8e460010  lw          $a2, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E4B9Cu, 0x7E4BA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E4BA4u;
label_7e4ba4:
    // 0x7e4ba4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7e4ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7e4ba8:
    // 0x7e4ba8: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x7e4ba8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
label_7e4bac:
    // 0x7e4bac: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x7e4bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
label_7e4bb0:
    // 0x7e4bb0: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x7e4bb0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
label_7e4bb4:
    // 0x7e4bb4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7e4bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_7e4bb8:
    // 0x7e4bb8: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x7e4bb8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
label_7e4bbc:
    // 0x7e4bbc: 0x3529fffd  ori         $t1, $t1, 0xFFFD
    ctx->pc = 0x7e4bbcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65533);
label_7e4bc0:
    // 0x7e4bc0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7e4bc0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e4bc4:
    // 0x7e4bc4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7e4bc4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e4bc8:
    // 0x7e4bc8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e4bc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e4bcc:
    // 0x7e4bcc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7e4bccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e4bd0:
    // 0x7e4bd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e4bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e4bd4:
    // 0x7e4bd4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7e4bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e4bd8:
    // 0x7e4bd8: 0xc1f8dd4  jal         func_7E3750
label_7e4bdc:
    if (ctx->pc == 0x7E4BDCu) {
        ctx->pc = 0x7E4BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4BD8u;
        // 0x7e4bdc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4BE0u;
        goto label_7e4be0;
    }
    ctx->pc = 0x7E4BD8u;
    SET_GPR_U32(ctx, 31, 0x7E4BE0u);
    ctx->pc = 0x7E4BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4BD8u;
    // 0x7e4bdc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3750u, 0x7E4BD8u, 0x7E4BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4BE0u;
label_7e4be0:
    // 0x7e4be0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7e4be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7e4be4:
    // 0x7e4be4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e4be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7e4be8:
    // 0x7e4be8: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7e4be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_7e4bec:
    // 0x7e4bec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e4becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7e4bf0:
    // 0x7e4bf0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7e4bf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_7e4bf4:
    // 0x7e4bf4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7e4bf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7e4bf8:
    // 0x7e4bf8: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x7e4bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_7e4bfc:
    // 0x7e4bfc: 0xc1fa4d2  jal         func_7E9348
label_7e4c00:
    if (ctx->pc == 0x7E4C00u) {
        ctx->pc = 0x7E4C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4BFCu;
        // 0x7e4c00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4C04u;
        goto label_7e4c04;
    }
    ctx->pc = 0x7E4BFCu;
    SET_GPR_U32(ctx, 31, 0x7E4C04u);
    ctx->pc = 0x7E4C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4BFCu;
    // 0x7e4c00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9348u, 0x7E4BFCu, 0x7E4C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4C04u;
label_7e4c04:
    // 0x7e4c04: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7e4c04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_7e4c08:
    // 0x7e4c08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e4c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e4c0c:
    // 0x7e4c0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7e4c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e4c10:
    // 0x7e4c10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e4c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e4c14:
    // 0x7e4c14: 0xc1f8aae  jal         func_7E2AB8
label_7e4c18:
    if (ctx->pc == 0x7E4C18u) {
        ctx->pc = 0x7E4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4C14u;
        // 0x7e4c18: 0x34e7fffd  ori         $a3, $a3, 0xFFFD (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65533);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4C1Cu;
        goto label_7e4c1c;
    }
    ctx->pc = 0x7E4C14u;
    SET_GPR_U32(ctx, 31, 0x7E4C1Cu);
    ctx->pc = 0x7E4C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4C14u;
    // 0x7e4c18: 0x34e7fffd  ori         $a3, $a3, 0xFFFD (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65533);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2AB8u, 0x7E4C14u, 0x7E4C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4C1Cu;
label_7e4c1c:
    // 0x7e4c1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e4c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e4c20:
    // 0x7e4c20: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7e4c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7e4c24:
    // 0x7e4c24: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7e4c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e4c28:
    // 0x7e4c28: 0xc1f8c8c  jal         func_7E3230
label_7e4c2c:
    if (ctx->pc == 0x7E4C2Cu) {
        ctx->pc = 0x7E4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4C28u;
        // 0x7e4c2c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4C30u;
        goto label_7e4c30;
    }
    ctx->pc = 0x7E4C28u;
    SET_GPR_U32(ctx, 31, 0x7E4C30u);
    ctx->pc = 0x7E4C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4C28u;
    // 0x7e4c2c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3230u, 0x7E4C28u, 0x7E4C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4C30u;
label_7e4c30:
    // 0x7e4c30: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x7e4c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_7e4c34:
    // 0x7e4c34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e4c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7e4c38:
    // 0x7e4c38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7e4c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7e4c3c:
    // 0x7e4c3c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7e4c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_7e4c40:
    // 0x7e4c40: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
label_7e4c44:
    if (ctx->pc == 0x7E4C44u) {
        ctx->pc = 0x7E4C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4C40u;
        // 0x7e4c44: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4C48u;
        goto label_7e4c48;
    }
    ctx->pc = 0x7E4C40u;
    {
        const bool branch_taken_0x7e4c40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E4C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4C40u;
        // 0x7e4c44: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4c40) {
            ctx->pc = 0x7E4C78u;
            goto label_7e4c78;
        }
    }
    ctx->pc = 0x7E4C48u;
label_7e4c48:
    // 0x7e4c48: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x7e4c48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_7e4c4c:
    // 0x7e4c4c: 0x822818  mult        $a1, $a0, $v0
    ctx->pc = 0x7e4c4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_7e4c50:
    // 0x7e4c50: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7e4c50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e4c54:
    // 0x7e4c54: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x7e4c54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_7e4c58:
    // 0x7e4c58: 0x8e220064  lw          $v0, 0x64($s1)
    ctx->pc = 0x7e4c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_7e4c5c:
    // 0x7e4c5c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7e4c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7e4c60:
    // 0x7e4c60: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x7e4c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_7e4c64:
    // 0x7e4c64: 0x50720001  beql        $v1, $s2, . + 4 + (0x1 << 2)
label_7e4c68:
    if (ctx->pc == 0x7E4C68u) {
        ctx->pc = 0x7E4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4C64u;
        // 0x7e4c68: 0xac470014  sw          $a3, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4C6Cu;
        goto label_7e4c6c;
    }
    ctx->pc = 0x7E4C64u;
    {
        const bool branch_taken_0x7e4c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x7e4c64) {
            ctx->pc = 0x7E4C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4C64u;
            // 0x7e4c68: 0xac470014  sw          $a3, 0x14($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4C6Cu;
            goto label_7e4c6c;
        }
    }
    ctx->pc = 0x7E4C6Cu;
label_7e4c6c:
    // 0x7e4c6c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7e4c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_7e4c70:
    // 0x7e4c70: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
label_7e4c74:
    if (ctx->pc == 0x7E4C74u) {
        ctx->pc = 0x7E4C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4C70u;
        // 0x7e4c74: 0x24a5ffcc  addiu       $a1, $a1, -0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4C78u;
        goto label_7e4c78;
    }
    ctx->pc = 0x7E4C70u;
    {
        const bool branch_taken_0x7e4c70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x7E4C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4C70u;
        // 0x7e4c74: 0x24a5ffcc  addiu       $a1, $a1, -0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4c70) {
            ctx->pc = 0x7E4C58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e4c58;
        }
    }
    ctx->pc = 0x7E4C78u;
label_7e4c78:
    // 0x7e4c78: 0xc1f97a6  jal         func_7E5E98
label_7e4c7c:
    if (ctx->pc == 0x7E4C7Cu) {
        ctx->pc = 0x7E4C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4C78u;
        // 0x7e4c7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4C80u;
        goto label_7e4c80;
    }
    ctx->pc = 0x7E4C78u;
    SET_GPR_U32(ctx, 31, 0x7E4C80u);
    ctx->pc = 0x7E4C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4C78u;
    // 0x7e4c7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5E98u, 0x7E4C78u, 0x7E4C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4C80u;
label_7e4c80:
    // 0x7e4c80: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7e4c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7e4c84:
    // 0x7e4c84: 0x96440004  lhu         $a0, 0x4($s2)
    ctx->pc = 0x7e4c84u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_7e4c88:
    // 0x7e4c88: 0x96450006  lhu         $a1, 0x6($s2)
    ctx->pc = 0x7e4c88u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
label_7e4c8c:
    // 0x7e4c8c: 0x40f809  jalr        $v0
label_7e4c90:
    if (ctx->pc == 0x7E4C90u) {
        ctx->pc = 0x7E4C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4C8Cu;
        // 0x7e4c90: 0x8e460010  lw          $a2, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4C94u;
        goto label_7e4c94;
    }
    ctx->pc = 0x7E4C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E4C94u);
        ctx->pc = 0x7E4C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4C8Cu;
        // 0x7e4c90: 0x8e460010  lw          $a2, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E4C8Cu, 0x7E4C94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E4C94u;
label_7e4c94:
    // 0x7e4c94: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x7e4c94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_7e4c98:
    // 0x7e4c98: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7e4c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7e4c9c:
    // 0x7e4c9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7e4c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7e4ca0:
    // 0x7e4ca0: 0x282182b  sltu        $v1, $s4, $v0
    ctx->pc = 0x7e4ca0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e4ca4:
    // 0x7e4ca4: 0x10600038  beqz        $v1, . + 4 + (0x38 << 2)
label_7e4ca8:
    if (ctx->pc == 0x7E4CA8u) {
        ctx->pc = 0x7E4CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4CA4u;
        // 0x7e4ca8: 0xae220044  sw          $v0, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4CACu;
        goto label_7e4cac;
    }
    ctx->pc = 0x7E4CA4u;
    {
        const bool branch_taken_0x7e4ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4CA4u;
        // 0x7e4ca8: 0xae220044  sw          $v0, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4ca4) {
            ctx->pc = 0x7E4D88u;
            goto label_7e4d88;
        }
    }
    ctx->pc = 0x7E4CACu;
label_7e4cac:
    // 0x7e4cac: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x7e4cacu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
label_7e4cb0:
    // 0x7e4cb0: 0x24170014  addiu       $s7, $zero, 0x14
    ctx->pc = 0x7e4cb0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7e4cb4:
    // 0x7e4cb4: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x7e4cb4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
label_7e4cb8:
    // 0x7e4cb8: 0x24160028  addiu       $s6, $zero, 0x28
    ctx->pc = 0x7e4cb8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_7e4cbc:
    // 0x7e4cbc: 0x24150034  addiu       $s5, $zero, 0x34
    ctx->pc = 0x7e4cbcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_7e4cc0:
    // 0x7e4cc0: 0x2971818  mult        $v1, $s4, $s7
    ctx->pc = 0x7e4cc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7e4cc4:
    // 0x7e4cc4: 0x0  nop
    ctx->pc = 0x7e4cc4u;
    // NOP
label_7e4cc8:
    // 0x7e4cc8: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x7e4cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_7e4ccc:
    // 0x7e4ccc: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x7e4cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7e4cd0:
    // 0x7e4cd0: 0x24620014  addiu       $v0, $v1, 0x14
    ctx->pc = 0x7e4cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
label_7e4cd4:
    // 0x7e4cd4: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x7e4cd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7e4cd8:
    // 0x7e4cd8: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x7e4cd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7e4cdc:
    // 0x7e4cdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e4cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e4ce0:
    // 0x7e4ce0: 0xc1eb592  jal         func_7AD648
label_7e4ce4:
    if (ctx->pc == 0x7E4CE4u) {
        ctx->pc = 0x7E4CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4CE0u;
        // 0x7e4ce4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4CE8u;
        goto label_7e4ce8;
    }
    ctx->pc = 0x7E4CE0u;
    SET_GPR_U32(ctx, 31, 0x7E4CE8u);
    ctx->pc = 0x7E4CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4CE0u;
    // 0x7e4ce4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x7E4CE0u, 0x7E4CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4CE8u;
label_7e4ce8:
    // 0x7e4ce8: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x7e4ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_7e4cec:
    // 0x7e4cec: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7e4cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_7e4cf0:
    // 0x7e4cf0: 0x1093000d  beq         $a0, $s3, . + 4 + (0xD << 2)
label_7e4cf4:
    if (ctx->pc == 0x7E4CF4u) {
        ctx->pc = 0x7E4CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4CF0u;
        // 0x7e4cf4: 0x26870001  addiu       $a3, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4CF8u;
        goto label_7e4cf8;
    }
    ctx->pc = 0x7E4CF0u;
    {
        const bool branch_taken_0x7e4cf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        ctx->pc = 0x7E4CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4CF0u;
        // 0x7e4cf4: 0x26870001  addiu       $a3, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4cf0) {
            ctx->pc = 0x7E4D28u;
            goto label_7e4d28;
        }
    }
    ctx->pc = 0x7E4CF8u;
label_7e4cf8:
    // 0x7e4cf8: 0x962818  mult        $a1, $a0, $s6
    ctx->pc = 0x7e4cf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_7e4cfc:
    // 0x7e4cfc: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x7e4cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_7e4d00:
    // 0x7e4d00: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x7e4d00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_7e4d04:
    // 0x7e4d04: 0x0  nop
    ctx->pc = 0x7e4d04u;
    // NOP
label_7e4d08:
    // 0x7e4d08: 0x8e220070  lw          $v0, 0x70($s1)
    ctx->pc = 0x7e4d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_7e4d0c:
    // 0x7e4d0c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7e4d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7e4d10:
    // 0x7e4d10: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x7e4d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_7e4d14:
    // 0x7e4d14: 0x50720001  beql        $v1, $s2, . + 4 + (0x1 << 2)
label_7e4d18:
    if (ctx->pc == 0x7E4D18u) {
        ctx->pc = 0x7E4D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4D14u;
        // 0x7e4d18: 0xac500018  sw          $s0, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4D1Cu;
        goto label_7e4d1c;
    }
    ctx->pc = 0x7E4D14u;
    {
        const bool branch_taken_0x7e4d14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x7e4d14) {
            ctx->pc = 0x7E4D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4D14u;
            // 0x7e4d18: 0xac500018  sw          $s0, 0x18($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4D1Cu;
            goto label_7e4d1c;
        }
    }
    ctx->pc = 0x7E4D1Cu;
label_7e4d1c:
    // 0x7e4d1c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7e4d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_7e4d20:
    // 0x7e4d20: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
label_7e4d24:
    if (ctx->pc == 0x7E4D24u) {
        ctx->pc = 0x7E4D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4D20u;
        // 0x7e4d24: 0x24a5ffd8  addiu       $a1, $a1, -0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4D28u;
        goto label_7e4d28;
    }
    ctx->pc = 0x7E4D20u;
    {
        const bool branch_taken_0x7e4d20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x7E4D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4D20u;
        // 0x7e4d24: 0x24a5ffd8  addiu       $a1, $a1, -0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4d20) {
            ctx->pc = 0x7E4D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e4d08;
        }
    }
    ctx->pc = 0x7E4D28u;
label_7e4d28:
    // 0x7e4d28: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x7e4d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_7e4d2c:
    // 0x7e4d2c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7e4d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_7e4d30:
    // 0x7e4d30: 0x5093000e  beql        $a0, $s3, . + 4 + (0xE << 2)
label_7e4d34:
    if (ctx->pc == 0x7E4D34u) {
        ctx->pc = 0x7E4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4D30u;
        // 0x7e4d34: 0x8e22003c  lw          $v0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4D38u;
        goto label_7e4d38;
    }
    ctx->pc = 0x7E4D30u;
    {
        const bool branch_taken_0x7e4d30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        if (branch_taken_0x7e4d30) {
            ctx->pc = 0x7E4D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4D30u;
            // 0x7e4d34: 0x8e22003c  lw          $v0, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4D6Cu;
            goto label_7e4d6c;
        }
    }
    ctx->pc = 0x7E4D38u;
label_7e4d38:
    // 0x7e4d38: 0x952818  mult        $a1, $a0, $s5
    ctx->pc = 0x7e4d38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_7e4d3c:
    // 0x7e4d3c: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x7e4d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_7e4d40:
    // 0x7e4d40: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x7e4d40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_7e4d44:
    // 0x7e4d44: 0x0  nop
    ctx->pc = 0x7e4d44u;
    // NOP
label_7e4d48:
    // 0x7e4d48: 0x8e220064  lw          $v0, 0x64($s1)
    ctx->pc = 0x7e4d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_7e4d4c:
    // 0x7e4d4c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7e4d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7e4d50:
    // 0x7e4d50: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x7e4d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_7e4d54:
    // 0x7e4d54: 0x50720001  beql        $v1, $s2, . + 4 + (0x1 << 2)
label_7e4d58:
    if (ctx->pc == 0x7E4D58u) {
        ctx->pc = 0x7E4D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4D54u;
        // 0x7e4d58: 0xac50001c  sw          $s0, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4D5Cu;
        goto label_7e4d5c;
    }
    ctx->pc = 0x7E4D54u;
    {
        const bool branch_taken_0x7e4d54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x7e4d54) {
            ctx->pc = 0x7E4D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4D54u;
            // 0x7e4d58: 0xac50001c  sw          $s0, 0x1C($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4D5Cu;
            goto label_7e4d5c;
        }
    }
    ctx->pc = 0x7E4D5Cu;
label_7e4d5c:
    // 0x7e4d5c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7e4d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_7e4d60:
    // 0x7e4d60: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
label_7e4d64:
    if (ctx->pc == 0x7E4D64u) {
        ctx->pc = 0x7E4D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4D60u;
        // 0x7e4d64: 0x24a5ffcc  addiu       $a1, $a1, -0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4D68u;
        goto label_7e4d68;
    }
    ctx->pc = 0x7E4D60u;
    {
        const bool branch_taken_0x7e4d60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x7E4D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4D60u;
        // 0x7e4d64: 0x24a5ffcc  addiu       $a1, $a1, -0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4d60) {
            ctx->pc = 0x7E4D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e4d48;
        }
    }
    ctx->pc = 0x7E4D68u;
label_7e4d68:
    // 0x7e4d68: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x7e4d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_7e4d6c:
    // 0x7e4d6c: 0x50e20001  beql        $a3, $v0, . + 4 + (0x1 << 2)
label_7e4d70:
    if (ctx->pc == 0x7E4D70u) {
        ctx->pc = 0x7E4D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4D6Cu;
        // 0x7e4d70: 0xae34003c  sw          $s4, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4D74u;
        goto label_7e4d74;
    }
    ctx->pc = 0x7E4D6Cu;
    {
        const bool branch_taken_0x7e4d6c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e4d6c) {
            ctx->pc = 0x7E4D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4D6Cu;
            // 0x7e4d70: 0xae34003c  sw          $s4, 0x3C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4D74u;
            goto label_7e4d74;
        }
    }
    ctx->pc = 0x7E4D74u;
label_7e4d74:
    // 0x7e4d74: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7e4d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7e4d78:
    // 0x7e4d78: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7e4d78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7e4d7c:
    // 0x7e4d7c: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x7e4d7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e4d80:
    // 0x7e4d80: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
label_7e4d84:
    if (ctx->pc == 0x7E4D84u) {
        ctx->pc = 0x7E4D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4D80u;
        // 0x7e4d84: 0x2971818  mult        $v1, $s4, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4D88u;
        goto label_7e4d88;
    }
    ctx->pc = 0x7E4D80u;
    {
        const bool branch_taken_0x7e4d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E4D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4D80u;
        // 0x7e4d84: 0x2971818  mult        $v1, $s4, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4d80) {
            ctx->pc = 0x7E4CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e4cc8;
        }
    }
    ctx->pc = 0x7E4D88u;
label_7e4d88:
    // 0x7e4d88: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e4d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7e4d8c:
    // 0x7e4d8c: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x7e4d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_7e4d90:
    // 0x7e4d90: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7e4d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7e4d94:
    // 0x7e4d94: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
label_7e4d98:
    if (ctx->pc == 0x7E4D98u) {
        ctx->pc = 0x7E4D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4D94u;
        // 0x7e4d98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4D9Cu;
        goto label_7e4d9c;
    }
    ctx->pc = 0x7E4D94u;
    {
        const bool branch_taken_0x7e4d94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E4D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4D94u;
        // 0x7e4d98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4d94) {
            ctx->pc = 0x7E4E3Cu;
            goto label_7e4e3c;
        }
    }
    ctx->pc = 0x7E4D9Cu;
label_7e4d9c:
    // 0x7e4d9c: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7e4d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7e4da0:
    // 0x7e4da0: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_7e4da4:
    if (ctx->pc == 0x7E4DA4u) {
        ctx->pc = 0x7E4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4DA0u;
        // 0x7e4da4: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4DA8u;
        goto label_7e4da8;
    }
    ctx->pc = 0x7E4DA0u;
    {
        const bool branch_taken_0x7e4da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4DA0u;
        // 0x7e4da4: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4da0) {
            ctx->pc = 0x7E4E34u;
            goto label_7e4e34;
        }
    }
    ctx->pc = 0x7E4DA8u;
label_7e4da8:
    // 0x7e4da8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e4da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e4dac:
    // 0x7e4dac: 0xc1f9fde  jal         func_7E7F78
label_7e4db0:
    if (ctx->pc == 0x7E4DB0u) {
        ctx->pc = 0x7E4DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4DACu;
        // 0x7e4db0: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4DB4u;
        goto label_7e4db4;
    }
    ctx->pc = 0x7E4DACu;
    SET_GPR_U32(ctx, 31, 0x7E4DB4u);
    ctx->pc = 0x7E4DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4DACu;
    // 0x7e4db0: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E4DACu, 0x7E4DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4DB4u;
label_7e4db4:
    // 0x7e4db4: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x7e4db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7e4db8:
    // 0x7e4db8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e4db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e4dbc:
    // 0x7e4dbc: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x7e4dbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7e4dc0:
    // 0x7e4dc0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7e4dc4:
    if (ctx->pc == 0x7E4DC4u) {
        ctx->pc = 0x7E4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4DC0u;
        // 0x7e4dc4: 0xae24003c  sw          $a0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4DC8u;
        goto label_7e4dc8;
    }
    ctx->pc = 0x7E4DC0u;
    {
        const bool branch_taken_0x7e4dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4DC0u;
        // 0x7e4dc4: 0xae24003c  sw          $a0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4dc0) {
            ctx->pc = 0x7E4DD8u;
            goto label_7e4dd8;
        }
    }
    ctx->pc = 0x7E4DC8u;
label_7e4dc8:
    // 0x7e4dc8: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x7e4dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_7e4dcc:
    // 0x7e4dcc: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x7e4dccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7e4dd0:
    // 0x7e4dd0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7e4dd4:
    if (ctx->pc == 0x7E4DD4u) {
        ctx->pc = 0x7E4DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4DD0u;
        // 0x7e4dd4: 0xae24003c  sw          $a0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4DD8u;
        goto label_7e4dd8;
    }
    ctx->pc = 0x7E4DD0u;
    {
        const bool branch_taken_0x7e4dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4DD0u;
        // 0x7e4dd4: 0xae24003c  sw          $a0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4dd0) {
            ctx->pc = 0x7E4DECu;
            goto label_7e4dec;
        }
    }
    ctx->pc = 0x7E4DD8u;
label_7e4dd8:
    // 0x7e4dd8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7e4dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7e4ddc:
    // 0x7e4ddc: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x7e4ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_7e4de0:
    // 0x7e4de0: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7e4de0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7e4de4:
    // 0x7e4de4: 0x10000002  b           . + 4 + (0x2 << 2)
label_7e4de8:
    if (ctx->pc == 0x7E4DE8u) {
        ctx->pc = 0x7E4DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4DE4u;
        // 0x7e4de8: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4DECu;
        goto label_7e4dec;
    }
    ctx->pc = 0x7E4DE4u;
    {
        const bool branch_taken_0x7e4de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4DE4u;
        // 0x7e4de8: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4de4) {
            ctx->pc = 0x7E4DF0u;
            goto label_7e4df0;
        }
    }
    ctx->pc = 0x7E4DECu;
label_7e4dec:
    // 0x7e4dec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7e4decu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e4df0:
    // 0x7e4df0: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
label_7e4df4:
    if (ctx->pc == 0x7E4DF4u) {
        ctx->pc = 0x7E4DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4DF0u;
        // 0x7e4df4: 0x93841f55  lbu         $a0, 0x1F55($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8021)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4DF8u;
        goto label_7e4df8;
    }
    ctx->pc = 0x7E4DF0u;
    {
        const bool branch_taken_0x7e4df0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4DF0u;
        // 0x7e4df4: 0x93841f55  lbu         $a0, 0x1F55($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8021)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4df0) {
            ctx->pc = 0x7E4E38u;
            goto label_7e4e38;
        }
    }
    ctx->pc = 0x7E4DF8u;
label_7e4df8:
    // 0x7e4df8: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x7e4df8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_7e4dfc:
    // 0x7e4dfc: 0xa7a20020  sh          $v0, 0x20($sp)
    ctx->pc = 0x7e4dfcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 2));
label_7e4e00:
    // 0x7e4e00: 0x96430006  lhu         $v1, 0x6($s2)
    ctx->pc = 0x7e4e00u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
label_7e4e04:
    // 0x7e4e04: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
label_7e4e08:
    if (ctx->pc == 0x7E4E08u) {
        ctx->pc = 0x7E4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4E04u;
        // 0x7e4e08: 0xa7a30022  sh          $v1, 0x22($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4E0Cu;
        goto label_7e4e0c;
    }
    ctx->pc = 0x7E4E04u;
    {
        const bool branch_taken_0x7e4e04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4E04u;
        // 0x7e4e08: 0xa7a30022  sh          $v1, 0x22($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4e04) {
            ctx->pc = 0x7E4E38u;
            goto label_7e4e38;
        }
    }
    ctx->pc = 0x7E4E0Cu;
label_7e4e0c:
    // 0x7e4e0c: 0x86450006  lh          $a1, 0x6($s2)
    ctx->pc = 0x7e4e0cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
label_7e4e10:
    // 0x7e4e10: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7e4e10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e4e14:
    // 0x7e4e14: 0x86440004  lh          $a0, 0x4($s2)
    ctx->pc = 0x7e4e14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_7e4e18:
    // 0x7e4e18: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x7e4e18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7e4e1c:
    // 0x7e4e1c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x7e4e1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7e4e20:
    // 0x7e4e20: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7e4e20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e4e24:
    // 0x7e4e24: 0xc1fa49a  jal         func_7E9268
label_7e4e28:
    if (ctx->pc == 0x7E4E28u) {
        ctx->pc = 0x7E4E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4E24u;
        // 0x7e4e28: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4E2Cu;
        goto label_7e4e2c;
    }
    ctx->pc = 0x7E4E24u;
    SET_GPR_U32(ctx, 31, 0x7E4E2Cu);
    ctx->pc = 0x7E4E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4E24u;
    // 0x7e4e28: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E4E24u, 0x7E4E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4E2Cu;
label_7e4e2c:
    // 0x7e4e2c: 0x10000003  b           . + 4 + (0x3 << 2)
label_7e4e30:
    if (ctx->pc == 0x7E4E30u) {
        ctx->pc = 0x7E4E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4E2Cu;
        // 0x7e4e30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4E34u;
        goto label_7e4e34;
    }
    ctx->pc = 0x7E4E2Cu;
    {
        const bool branch_taken_0x7e4e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4E2Cu;
        // 0x7e4e30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4e2c) {
            ctx->pc = 0x7E4E3Cu;
            goto label_7e4e3c;
        }
    }
    ctx->pc = 0x7E4E34u;
label_7e4e34:
    // 0x7e4e34: 0xae23003c  sw          $v1, 0x3C($s1)
    ctx->pc = 0x7e4e34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 3));
label_7e4e38:
    // 0x7e4e38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e4e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e4e3c:
    // 0x7e4e3c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7e4e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_7e4e40:
    // 0x7e4e40: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7e4e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_7e4e44:
    // 0x7e4e44: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7e4e44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7e4e48:
    // 0x7e4e48: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7e4e48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7e4e4c:
    // 0x7e4e4c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x7e4e4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7e4e50:
    // 0x7e4e50: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x7e4e50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7e4e54:
    // 0x7e4e54: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x7e4e54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7e4e58:
    // 0x7e4e58: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x7e4e58u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7e4e5c:
    // 0x7e4e5c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x7e4e5cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e4e60:
    // 0x7e4e60: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7e4e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_7e4e64:
    // 0x7e4e64: 0x3e00008  jr          $ra
label_7e4e68:
    if (ctx->pc == 0x7E4E68u) {
        ctx->pc = 0x7E4E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4E64u;
        // 0x7e4e68: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4E6Cu;
        goto label_7e4e6c;
    }
    ctx->pc = 0x7E4E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E4E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4E64u;
        // 0x7e4e68: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E4E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E4E6Cu;
label_7e4e6c:
    // 0x7e4e6c: 0x0  nop
    ctx->pc = 0x7e4e6cu;
    // NOP
}
