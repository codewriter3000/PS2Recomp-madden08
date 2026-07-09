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

// Function: FUN_00728860
// Address: 0x728860 - 0x728db0
void FUN_00728860_0x728860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00728860_0x728860");
#endif

    switch (ctx->pc) {
        case 0x728860u: goto label_728860;
        case 0x728864u: goto label_728864;
        case 0x728868u: goto label_728868;
        case 0x72886cu: goto label_72886c;
        case 0x728870u: goto label_728870;
        case 0x728874u: goto label_728874;
        case 0x728878u: goto label_728878;
        case 0x72887cu: goto label_72887c;
        case 0x728880u: goto label_728880;
        case 0x728884u: goto label_728884;
        case 0x728888u: goto label_728888;
        case 0x72888cu: goto label_72888c;
        case 0x728890u: goto label_728890;
        case 0x728894u: goto label_728894;
        case 0x728898u: goto label_728898;
        case 0x72889cu: goto label_72889c;
        case 0x7288a0u: goto label_7288a0;
        case 0x7288a4u: goto label_7288a4;
        case 0x7288a8u: goto label_7288a8;
        case 0x7288acu: goto label_7288ac;
        case 0x7288b0u: goto label_7288b0;
        case 0x7288b4u: goto label_7288b4;
        case 0x7288b8u: goto label_7288b8;
        case 0x7288bcu: goto label_7288bc;
        case 0x7288c0u: goto label_7288c0;
        case 0x7288c4u: goto label_7288c4;
        case 0x7288c8u: goto label_7288c8;
        case 0x7288ccu: goto label_7288cc;
        case 0x7288d0u: goto label_7288d0;
        case 0x7288d4u: goto label_7288d4;
        case 0x7288d8u: goto label_7288d8;
        case 0x7288dcu: goto label_7288dc;
        case 0x7288e0u: goto label_7288e0;
        case 0x7288e4u: goto label_7288e4;
        case 0x7288e8u: goto label_7288e8;
        case 0x7288ecu: goto label_7288ec;
        case 0x7288f0u: goto label_7288f0;
        case 0x7288f4u: goto label_7288f4;
        case 0x7288f8u: goto label_7288f8;
        case 0x7288fcu: goto label_7288fc;
        case 0x728900u: goto label_728900;
        case 0x728904u: goto label_728904;
        case 0x728908u: goto label_728908;
        case 0x72890cu: goto label_72890c;
        case 0x728910u: goto label_728910;
        case 0x728914u: goto label_728914;
        case 0x728918u: goto label_728918;
        case 0x72891cu: goto label_72891c;
        case 0x728920u: goto label_728920;
        case 0x728924u: goto label_728924;
        case 0x728928u: goto label_728928;
        case 0x72892cu: goto label_72892c;
        case 0x728930u: goto label_728930;
        case 0x728934u: goto label_728934;
        case 0x728938u: goto label_728938;
        case 0x72893cu: goto label_72893c;
        case 0x728940u: goto label_728940;
        case 0x728944u: goto label_728944;
        case 0x728948u: goto label_728948;
        case 0x72894cu: goto label_72894c;
        case 0x728950u: goto label_728950;
        case 0x728954u: goto label_728954;
        case 0x728958u: goto label_728958;
        case 0x72895cu: goto label_72895c;
        case 0x728960u: goto label_728960;
        case 0x728964u: goto label_728964;
        case 0x728968u: goto label_728968;
        case 0x72896cu: goto label_72896c;
        case 0x728970u: goto label_728970;
        case 0x728974u: goto label_728974;
        case 0x728978u: goto label_728978;
        case 0x72897cu: goto label_72897c;
        case 0x728980u: goto label_728980;
        case 0x728984u: goto label_728984;
        case 0x728988u: goto label_728988;
        case 0x72898cu: goto label_72898c;
        case 0x728990u: goto label_728990;
        case 0x728994u: goto label_728994;
        case 0x728998u: goto label_728998;
        case 0x72899cu: goto label_72899c;
        case 0x7289a0u: goto label_7289a0;
        case 0x7289a4u: goto label_7289a4;
        case 0x7289a8u: goto label_7289a8;
        case 0x7289acu: goto label_7289ac;
        case 0x7289b0u: goto label_7289b0;
        case 0x7289b4u: goto label_7289b4;
        case 0x7289b8u: goto label_7289b8;
        case 0x7289bcu: goto label_7289bc;
        case 0x7289c0u: goto label_7289c0;
        case 0x7289c4u: goto label_7289c4;
        case 0x7289c8u: goto label_7289c8;
        case 0x7289ccu: goto label_7289cc;
        case 0x7289d0u: goto label_7289d0;
        case 0x7289d4u: goto label_7289d4;
        case 0x7289d8u: goto label_7289d8;
        case 0x7289dcu: goto label_7289dc;
        case 0x7289e0u: goto label_7289e0;
        case 0x7289e4u: goto label_7289e4;
        case 0x7289e8u: goto label_7289e8;
        case 0x7289ecu: goto label_7289ec;
        case 0x7289f0u: goto label_7289f0;
        case 0x7289f4u: goto label_7289f4;
        case 0x7289f8u: goto label_7289f8;
        case 0x7289fcu: goto label_7289fc;
        case 0x728a00u: goto label_728a00;
        case 0x728a04u: goto label_728a04;
        case 0x728a08u: goto label_728a08;
        case 0x728a0cu: goto label_728a0c;
        case 0x728a10u: goto label_728a10;
        case 0x728a14u: goto label_728a14;
        case 0x728a18u: goto label_728a18;
        case 0x728a1cu: goto label_728a1c;
        case 0x728a20u: goto label_728a20;
        case 0x728a24u: goto label_728a24;
        case 0x728a28u: goto label_728a28;
        case 0x728a2cu: goto label_728a2c;
        case 0x728a30u: goto label_728a30;
        case 0x728a34u: goto label_728a34;
        case 0x728a38u: goto label_728a38;
        case 0x728a3cu: goto label_728a3c;
        case 0x728a40u: goto label_728a40;
        case 0x728a44u: goto label_728a44;
        case 0x728a48u: goto label_728a48;
        case 0x728a4cu: goto label_728a4c;
        case 0x728a50u: goto label_728a50;
        case 0x728a54u: goto label_728a54;
        case 0x728a58u: goto label_728a58;
        case 0x728a5cu: goto label_728a5c;
        case 0x728a60u: goto label_728a60;
        case 0x728a64u: goto label_728a64;
        case 0x728a68u: goto label_728a68;
        case 0x728a6cu: goto label_728a6c;
        case 0x728a70u: goto label_728a70;
        case 0x728a74u: goto label_728a74;
        case 0x728a78u: goto label_728a78;
        case 0x728a7cu: goto label_728a7c;
        case 0x728a80u: goto label_728a80;
        case 0x728a84u: goto label_728a84;
        case 0x728a88u: goto label_728a88;
        case 0x728a8cu: goto label_728a8c;
        case 0x728a90u: goto label_728a90;
        case 0x728a94u: goto label_728a94;
        case 0x728a98u: goto label_728a98;
        case 0x728a9cu: goto label_728a9c;
        case 0x728aa0u: goto label_728aa0;
        case 0x728aa4u: goto label_728aa4;
        case 0x728aa8u: goto label_728aa8;
        case 0x728aacu: goto label_728aac;
        case 0x728ab0u: goto label_728ab0;
        case 0x728ab4u: goto label_728ab4;
        case 0x728ab8u: goto label_728ab8;
        case 0x728abcu: goto label_728abc;
        case 0x728ac0u: goto label_728ac0;
        case 0x728ac4u: goto label_728ac4;
        case 0x728ac8u: goto label_728ac8;
        case 0x728accu: goto label_728acc;
        case 0x728ad0u: goto label_728ad0;
        case 0x728ad4u: goto label_728ad4;
        case 0x728ad8u: goto label_728ad8;
        case 0x728adcu: goto label_728adc;
        case 0x728ae0u: goto label_728ae0;
        case 0x728ae4u: goto label_728ae4;
        case 0x728ae8u: goto label_728ae8;
        case 0x728aecu: goto label_728aec;
        case 0x728af0u: goto label_728af0;
        case 0x728af4u: goto label_728af4;
        case 0x728af8u: goto label_728af8;
        case 0x728afcu: goto label_728afc;
        case 0x728b00u: goto label_728b00;
        case 0x728b04u: goto label_728b04;
        case 0x728b08u: goto label_728b08;
        case 0x728b0cu: goto label_728b0c;
        case 0x728b10u: goto label_728b10;
        case 0x728b14u: goto label_728b14;
        case 0x728b18u: goto label_728b18;
        case 0x728b1cu: goto label_728b1c;
        case 0x728b20u: goto label_728b20;
        case 0x728b24u: goto label_728b24;
        case 0x728b28u: goto label_728b28;
        case 0x728b2cu: goto label_728b2c;
        case 0x728b30u: goto label_728b30;
        case 0x728b34u: goto label_728b34;
        case 0x728b38u: goto label_728b38;
        case 0x728b3cu: goto label_728b3c;
        case 0x728b40u: goto label_728b40;
        case 0x728b44u: goto label_728b44;
        case 0x728b48u: goto label_728b48;
        case 0x728b4cu: goto label_728b4c;
        case 0x728b50u: goto label_728b50;
        case 0x728b54u: goto label_728b54;
        case 0x728b58u: goto label_728b58;
        case 0x728b5cu: goto label_728b5c;
        case 0x728b60u: goto label_728b60;
        case 0x728b64u: goto label_728b64;
        case 0x728b68u: goto label_728b68;
        case 0x728b6cu: goto label_728b6c;
        case 0x728b70u: goto label_728b70;
        case 0x728b74u: goto label_728b74;
        case 0x728b78u: goto label_728b78;
        case 0x728b7cu: goto label_728b7c;
        case 0x728b80u: goto label_728b80;
        case 0x728b84u: goto label_728b84;
        case 0x728b88u: goto label_728b88;
        case 0x728b8cu: goto label_728b8c;
        case 0x728b90u: goto label_728b90;
        case 0x728b94u: goto label_728b94;
        case 0x728b98u: goto label_728b98;
        case 0x728b9cu: goto label_728b9c;
        case 0x728ba0u: goto label_728ba0;
        case 0x728ba4u: goto label_728ba4;
        case 0x728ba8u: goto label_728ba8;
        case 0x728bacu: goto label_728bac;
        case 0x728bb0u: goto label_728bb0;
        case 0x728bb4u: goto label_728bb4;
        case 0x728bb8u: goto label_728bb8;
        case 0x728bbcu: goto label_728bbc;
        case 0x728bc0u: goto label_728bc0;
        case 0x728bc4u: goto label_728bc4;
        case 0x728bc8u: goto label_728bc8;
        case 0x728bccu: goto label_728bcc;
        case 0x728bd0u: goto label_728bd0;
        case 0x728bd4u: goto label_728bd4;
        case 0x728bd8u: goto label_728bd8;
        case 0x728bdcu: goto label_728bdc;
        case 0x728be0u: goto label_728be0;
        case 0x728be4u: goto label_728be4;
        case 0x728be8u: goto label_728be8;
        case 0x728becu: goto label_728bec;
        case 0x728bf0u: goto label_728bf0;
        case 0x728bf4u: goto label_728bf4;
        case 0x728bf8u: goto label_728bf8;
        case 0x728bfcu: goto label_728bfc;
        case 0x728c00u: goto label_728c00;
        case 0x728c04u: goto label_728c04;
        case 0x728c08u: goto label_728c08;
        case 0x728c0cu: goto label_728c0c;
        case 0x728c10u: goto label_728c10;
        case 0x728c14u: goto label_728c14;
        case 0x728c18u: goto label_728c18;
        case 0x728c1cu: goto label_728c1c;
        case 0x728c20u: goto label_728c20;
        case 0x728c24u: goto label_728c24;
        case 0x728c28u: goto label_728c28;
        case 0x728c2cu: goto label_728c2c;
        case 0x728c30u: goto label_728c30;
        case 0x728c34u: goto label_728c34;
        case 0x728c38u: goto label_728c38;
        case 0x728c3cu: goto label_728c3c;
        case 0x728c40u: goto label_728c40;
        case 0x728c44u: goto label_728c44;
        case 0x728c48u: goto label_728c48;
        case 0x728c4cu: goto label_728c4c;
        case 0x728c50u: goto label_728c50;
        case 0x728c54u: goto label_728c54;
        case 0x728c58u: goto label_728c58;
        case 0x728c5cu: goto label_728c5c;
        case 0x728c60u: goto label_728c60;
        case 0x728c64u: goto label_728c64;
        case 0x728c68u: goto label_728c68;
        case 0x728c6cu: goto label_728c6c;
        case 0x728c70u: goto label_728c70;
        case 0x728c74u: goto label_728c74;
        case 0x728c78u: goto label_728c78;
        case 0x728c7cu: goto label_728c7c;
        case 0x728c80u: goto label_728c80;
        case 0x728c84u: goto label_728c84;
        case 0x728c88u: goto label_728c88;
        case 0x728c8cu: goto label_728c8c;
        case 0x728c90u: goto label_728c90;
        case 0x728c94u: goto label_728c94;
        case 0x728c98u: goto label_728c98;
        case 0x728c9cu: goto label_728c9c;
        case 0x728ca0u: goto label_728ca0;
        case 0x728ca4u: goto label_728ca4;
        case 0x728ca8u: goto label_728ca8;
        case 0x728cacu: goto label_728cac;
        case 0x728cb0u: goto label_728cb0;
        case 0x728cb4u: goto label_728cb4;
        case 0x728cb8u: goto label_728cb8;
        case 0x728cbcu: goto label_728cbc;
        case 0x728cc0u: goto label_728cc0;
        case 0x728cc4u: goto label_728cc4;
        case 0x728cc8u: goto label_728cc8;
        case 0x728cccu: goto label_728ccc;
        case 0x728cd0u: goto label_728cd0;
        case 0x728cd4u: goto label_728cd4;
        case 0x728cd8u: goto label_728cd8;
        case 0x728cdcu: goto label_728cdc;
        case 0x728ce0u: goto label_728ce0;
        case 0x728ce4u: goto label_728ce4;
        case 0x728ce8u: goto label_728ce8;
        case 0x728cecu: goto label_728cec;
        case 0x728cf0u: goto label_728cf0;
        case 0x728cf4u: goto label_728cf4;
        case 0x728cf8u: goto label_728cf8;
        case 0x728cfcu: goto label_728cfc;
        case 0x728d00u: goto label_728d00;
        case 0x728d04u: goto label_728d04;
        case 0x728d08u: goto label_728d08;
        case 0x728d0cu: goto label_728d0c;
        case 0x728d10u: goto label_728d10;
        case 0x728d14u: goto label_728d14;
        case 0x728d18u: goto label_728d18;
        case 0x728d1cu: goto label_728d1c;
        case 0x728d20u: goto label_728d20;
        case 0x728d24u: goto label_728d24;
        case 0x728d28u: goto label_728d28;
        case 0x728d2cu: goto label_728d2c;
        case 0x728d30u: goto label_728d30;
        case 0x728d34u: goto label_728d34;
        case 0x728d38u: goto label_728d38;
        case 0x728d3cu: goto label_728d3c;
        case 0x728d40u: goto label_728d40;
        case 0x728d44u: goto label_728d44;
        case 0x728d48u: goto label_728d48;
        case 0x728d4cu: goto label_728d4c;
        case 0x728d50u: goto label_728d50;
        case 0x728d54u: goto label_728d54;
        case 0x728d58u: goto label_728d58;
        case 0x728d5cu: goto label_728d5c;
        case 0x728d60u: goto label_728d60;
        case 0x728d64u: goto label_728d64;
        case 0x728d68u: goto label_728d68;
        case 0x728d6cu: goto label_728d6c;
        case 0x728d70u: goto label_728d70;
        case 0x728d74u: goto label_728d74;
        case 0x728d78u: goto label_728d78;
        case 0x728d7cu: goto label_728d7c;
        case 0x728d80u: goto label_728d80;
        case 0x728d84u: goto label_728d84;
        case 0x728d88u: goto label_728d88;
        case 0x728d8cu: goto label_728d8c;
        case 0x728d90u: goto label_728d90;
        case 0x728d94u: goto label_728d94;
        case 0x728d98u: goto label_728d98;
        case 0x728d9cu: goto label_728d9c;
        case 0x728da0u: goto label_728da0;
        case 0x728da4u: goto label_728da4;
        case 0x728da8u: goto label_728da8;
        case 0x728dacu: goto label_728dac;
        default: break;
    }

    ctx->pc = 0x728860u;

label_728860:
    // 0x728860: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x728860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_728864:
    // 0x728864: 0x9382cc70  lbu         $v0, -0x3390($gp)
    ctx->pc = 0x728864u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954096)));
label_728868:
    // 0x728868: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x728868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_72886c:
    // 0x72886c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x72886cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
label_728870:
    // 0x728870: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x728870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_728874:
    // 0x728874: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x728874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_728878:
    // 0x728878: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x728878u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72887c:
    // 0x72887c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x72887cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_728880:
    // 0x728880: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x728880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
label_728884:
    // 0x728884: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x728884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
label_728888:
    // 0x728888: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x728888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
label_72888c:
    // 0x72888c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x72888cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_728890:
    // 0x728890: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x728890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
label_728894:
    // 0x728894: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x728894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_728898:
    // 0x728898: 0x14400139  bnez        $v0, . + 4 + (0x139 << 2)
label_72889c:
    if (ctx->pc == 0x72889Cu) {
        ctx->pc = 0x72889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728898u;
        // 0x72889c: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7288A0u;
        goto label_7288a0;
    }
    ctx->pc = 0x728898u;
    {
        const bool branch_taken_0x728898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728898u;
        // 0x72889c: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728898) {
            ctx->pc = 0x728D80u;
            goto label_728d80;
        }
    }
    ctx->pc = 0x7288A0u;
label_7288a0:
    // 0x7288a0: 0xc18777c  jal         func_61DDF0
label_7288a4:
    if (ctx->pc == 0x7288A4u) {
        ctx->pc = 0x7288A8u;
        goto label_7288a8;
    }
    ctx->pc = 0x7288A0u;
    SET_GPR_U32(ctx, 31, 0x7288A8u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x7288A0u, 0x7288A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7288A8u;
label_7288a8:
    // 0x7288a8: 0x14400136  bnez        $v0, . + 4 + (0x136 << 2)
label_7288ac:
    if (ctx->pc == 0x7288ACu) {
        ctx->pc = 0x7288ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7288A8u;
        // 0x7288ac: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7288B0u;
        goto label_7288b0;
    }
    ctx->pc = 0x7288A8u;
    {
        const bool branch_taken_0x7288a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7288ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7288A8u;
        // 0x7288ac: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7288a8) {
            ctx->pc = 0x728D84u;
            goto label_728d84;
        }
    }
    ctx->pc = 0x7288B0u;
label_7288b0:
    // 0x7288b0: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x7288b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_7288b4:
    // 0x7288b4: 0xc1782b0  jal         func_5E0AC0
label_7288b8:
    if (ctx->pc == 0x7288B8u) {
        ctx->pc = 0x7288B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7288B4u;
        // 0x7288b8: 0x2413270f  addiu       $s3, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7288BCu;
        goto label_7288bc;
    }
    ctx->pc = 0x7288B4u;
    SET_GPR_U32(ctx, 31, 0x7288BCu);
    ctx->pc = 0x7288B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7288B4u;
    // 0x7288b8: 0x2413270f  addiu       $s3, $zero, 0x270F (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7288B4u, 0x7288BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7288BCu;
label_7288bc:
    // 0x7288bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7288bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7288c0:
    // 0x7288c0: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x7288c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
label_7288c4:
    // 0x7288c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7288c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7288c8:
    // 0x7288c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7288c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7288cc:
    // 0x7288cc: 0xc1ca930  jal         func_72A4C0
label_7288d0:
    if (ctx->pc == 0x7288D0u) {
        ctx->pc = 0x7288D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7288CCu;
        // 0x7288d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7288D4u;
        goto label_7288d4;
    }
    ctx->pc = 0x7288CCu;
    SET_GPR_U32(ctx, 31, 0x7288D4u);
    ctx->pc = 0x7288D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7288CCu;
    // 0x7288d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x7288CCu, 0x7288D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7288D4u;
label_7288d4:
    // 0x7288d4: 0xc1cad00  jal         func_72B400
label_7288d8:
    if (ctx->pc == 0x7288D8u) {
        ctx->pc = 0x7288D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7288D4u;
        // 0x7288d8: 0x27a40034  addiu       $a0, $sp, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7288DCu;
        goto label_7288dc;
    }
    ctx->pc = 0x7288D4u;
    SET_GPR_U32(ctx, 31, 0x7288DCu);
    ctx->pc = 0x7288D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7288D4u;
    // 0x7288d8: 0x27a40034  addiu       $a0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x7288D4u, 0x7288DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7288DCu;
label_7288dc:
    // 0x7288dc: 0xc1cab5e  jal         func_72AD78
label_7288e0:
    if (ctx->pc == 0x7288E0u) {
        ctx->pc = 0x7288E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7288DCu;
        // 0x7288e0: 0x27a40038  addiu       $a0, $sp, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7288E4u;
        goto label_7288e4;
    }
    ctx->pc = 0x7288DCu;
    SET_GPR_U32(ctx, 31, 0x7288E4u);
    ctx->pc = 0x7288E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7288DCu;
    // 0x7288e0: 0x27a40038  addiu       $a0, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x7288DCu, 0x7288E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7288E4u;
label_7288e4:
    // 0x7288e4: 0xc1caace  jal         func_72AB38
label_7288e8:
    if (ctx->pc == 0x7288E8u) {
        ctx->pc = 0x7288ECu;
        goto label_7288ec;
    }
    ctx->pc = 0x7288E4u;
    SET_GPR_U32(ctx, 31, 0x7288ECu);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x7288E4u, 0x7288ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7288ECu;
label_7288ec:
    // 0x7288ec: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x7288ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_7288f0:
    // 0x7288f0: 0xc1cbba0  jal         func_72EE80
label_7288f4:
    if (ctx->pc == 0x7288F4u) {
        ctx->pc = 0x7288F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7288F0u;
        // 0x7288f4: 0x8f96cc84  lw          $s6, -0x337C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7288F8u;
        goto label_7288f8;
    }
    ctx->pc = 0x7288F0u;
    SET_GPR_U32(ctx, 31, 0x7288F8u);
    ctx->pc = 0x7288F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7288F0u;
    // 0x7288f4: 0x8f96cc84  lw          $s6, -0x337C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE80u, 0x7288F0u, 0x7288F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7288F8u;
label_7288f8:
    // 0x7288f8: 0xc1cb206  jal         func_72C818
label_7288fc:
    if (ctx->pc == 0x7288FCu) {
        ctx->pc = 0x7288FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7288F8u;
        // 0x7288fc: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728900u;
        goto label_728900;
    }
    ctx->pc = 0x7288F8u;
    SET_GPR_U32(ctx, 31, 0x728900u);
    ctx->pc = 0x7288FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7288F8u;
    // 0x7288fc: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C818u, 0x7288F8u, 0x728900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728900u;
label_728900:
    // 0x728900: 0xc1cc09a  jal         func_730268
label_728904:
    if (ctx->pc == 0x728904u) {
        ctx->pc = 0x728904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728900u;
        // 0x728904: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728908u;
        goto label_728908;
    }
    ctx->pc = 0x728900u;
    SET_GPR_U32(ctx, 31, 0x728908u);
    ctx->pc = 0x728904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728900u;
    // 0x728904: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730268u, 0x728900u, 0x728908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728908u;
label_728908:
    // 0x728908: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x728908u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72890c:
    // 0x72890c: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x72890cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_728910:
    // 0x728910: 0x2402005d  addiu       $v0, $zero, 0x5D
    ctx->pc = 0x728910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
label_728914:
    // 0x728914: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_728918:
    if (ctx->pc == 0x728918u) {
        ctx->pc = 0x72891Cu;
        goto label_72891c;
    }
    ctx->pc = 0x728914u;
    {
        const bool branch_taken_0x728914 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x728914) {
            ctx->pc = 0x728924u;
            goto label_728924;
        }
    }
    ctx->pc = 0x72891Cu;
label_72891c:
    // 0x72891c: 0x10000004  b           . + 4 + (0x4 << 2)
label_728920:
    if (ctx->pc == 0x728920u) {
        ctx->pc = 0x728920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72891Cu;
        // 0x728920: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728924u;
        goto label_728924;
    }
    ctx->pc = 0x72891Cu;
    {
        const bool branch_taken_0x72891c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x728920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72891Cu;
        // 0x728920: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72891c) {
            ctx->pc = 0x728930u;
            goto label_728930;
        }
    }
    ctx->pc = 0x728924u;
label_728924:
    // 0x728924: 0xc14df20  jal         func_537C80
label_728928:
    if (ctx->pc == 0x728928u) {
        ctx->pc = 0x728928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728924u;
        // 0x728928: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72892Cu;
        goto label_72892c;
    }
    ctx->pc = 0x728924u;
    SET_GPR_U32(ctx, 31, 0x72892Cu);
    ctx->pc = 0x728928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728924u;
    // 0x728928: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x728924u, 0x72892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72892Cu;
label_72892c:
    // 0x72892c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x72892cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_728930:
    // 0x728930: 0xc1caf56  jal         func_72BD58
label_728934:
    if (ctx->pc == 0x728934u) {
        ctx->pc = 0x728934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728930u;
        // 0x728934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728938u;
        goto label_728938;
    }
    ctx->pc = 0x728930u;
    SET_GPR_U32(ctx, 31, 0x728938u);
    ctx->pc = 0x728934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728930u;
    // 0x728934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x728930u, 0x728938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728938u;
label_728938:
    // 0x728938: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x728938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72893c:
    // 0x72893c: 0xc1caf56  jal         func_72BD58
label_728940:
    if (ctx->pc == 0x728940u) {
        ctx->pc = 0x728940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72893Cu;
        // 0x728940: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728944u;
        goto label_728944;
    }
    ctx->pc = 0x72893Cu;
    SET_GPR_U32(ctx, 31, 0x728944u);
    ctx->pc = 0x728940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72893Cu;
    // 0x728940: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x72893Cu, 0x728944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728944u;
label_728944:
    // 0x728944: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x728944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_728948:
    // 0x728948: 0xc1cc192  jal         func_730648
label_72894c:
    if (ctx->pc == 0x72894Cu) {
        ctx->pc = 0x72894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728948u;
        // 0x72894c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728950u;
        goto label_728950;
    }
    ctx->pc = 0x728948u;
    SET_GPR_U32(ctx, 31, 0x728950u);
    ctx->pc = 0x72894Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728948u;
    // 0x72894c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x730648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730648u, 0x728948u, 0x728950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728950u;
label_728950:
    // 0x728950: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_728954:
    if (ctx->pc == 0x728954u) {
        ctx->pc = 0x728954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728950u;
        // 0x728954: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728958u;
        goto label_728958;
    }
    ctx->pc = 0x728950u;
    {
        const bool branch_taken_0x728950 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x728954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728950u;
        // 0x728954: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728950) {
            ctx->pc = 0x728978u;
            goto label_728978;
        }
    }
    ctx->pc = 0x728958u;
label_728958:
    // 0x728958: 0xc1c8b2c  jal         func_722CB0
label_72895c:
    if (ctx->pc == 0x72895Cu) {
        ctx->pc = 0x72895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728958u;
        // 0x72895c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728960u;
        goto label_728960;
    }
    ctx->pc = 0x728958u;
    SET_GPR_U32(ctx, 31, 0x728960u);
    ctx->pc = 0x72895Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728958u;
    // 0x72895c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x728958u, 0x728960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728960u;
label_728960:
    // 0x728960: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x728960u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_728964:
    // 0x728964: 0xc1c3d60  jal         func_70F580
label_728968:
    if (ctx->pc == 0x728968u) {
        ctx->pc = 0x728968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728964u;
        // 0x728968: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72896Cu;
        goto label_72896c;
    }
    ctx->pc = 0x728964u;
    SET_GPR_U32(ctx, 31, 0x72896Cu);
    ctx->pc = 0x728968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728964u;
    // 0x728968: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x728964u, 0x72896Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72896Cu;
label_72896c:
    // 0x72896c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_728970:
    if (ctx->pc == 0x728970u) {
        ctx->pc = 0x728970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72896Cu;
        // 0x728970: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728974u;
        goto label_728974;
    }
    ctx->pc = 0x72896Cu;
    {
        const bool branch_taken_0x72896c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x728970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72896Cu;
        // 0x728970: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72896c) {
            ctx->pc = 0x728978u;
            goto label_728978;
        }
    }
    ctx->pc = 0x728974u;
label_728974:
    // 0x728974: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x728974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_728978:
    // 0x728978: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x728978u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_72897c:
    // 0x72897c: 0x24020082  addiu       $v0, $zero, 0x82
    ctx->pc = 0x72897cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
label_728980:
    // 0x728980: 0x10620093  beq         $v1, $v0, . + 4 + (0x93 << 2)
label_728984:
    if (ctx->pc == 0x728984u) {
        ctx->pc = 0x728984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728980u;
        // 0x728984: 0x28620083  slti        $v0, $v1, 0x83 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)131) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x728988u;
        goto label_728988;
    }
    ctx->pc = 0x728980u;
    {
        const bool branch_taken_0x728980 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x728984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728980u;
        // 0x728984: 0x28620083  slti        $v0, $v1, 0x83 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)131) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x728980) {
            ctx->pc = 0x728BD0u;
            goto label_728bd0;
        }
    }
    ctx->pc = 0x728988u;
label_728988:
    // 0x728988: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_72898c:
    if (ctx->pc == 0x72898Cu) {
        ctx->pc = 0x72898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728988u;
        // 0x72898c: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728990u;
        goto label_728990;
    }
    ctx->pc = 0x728988u;
    {
        const bool branch_taken_0x728988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728988u;
        // 0x72898c: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728988) {
            ctx->pc = 0x7289C4u;
            goto label_7289c4;
        }
    }
    ctx->pc = 0x728990u;
label_728990:
    // 0x728990: 0x1062008f  beq         $v1, $v0, . + 4 + (0x8F << 2)
label_728994:
    if (ctx->pc == 0x728994u) {
        ctx->pc = 0x728994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728990u;
        // 0x728994: 0x28620080  slti        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x728998u;
        goto label_728998;
    }
    ctx->pc = 0x728990u;
    {
        const bool branch_taken_0x728990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x728994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728990u;
        // 0x728994: 0x28620080  slti        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x728990) {
            ctx->pc = 0x728BD0u;
            goto label_728bd0;
        }
    }
    ctx->pc = 0x728998u;
label_728998:
    // 0x728998: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_72899c:
    if (ctx->pc == 0x72899Cu) {
        ctx->pc = 0x72899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728998u;
        // 0x72899c: 0x2402005d  addiu       $v0, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7289A0u;
        goto label_7289a0;
    }
    ctx->pc = 0x728998u;
    {
        const bool branch_taken_0x728998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728998u;
        // 0x72899c: 0x2402005d  addiu       $v0, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728998) {
            ctx->pc = 0x7289B0u;
            goto label_7289b0;
        }
    }
    ctx->pc = 0x7289A0u;
label_7289a0:
    // 0x7289a0: 0x50620052  beql        $v1, $v0, . + 4 + (0x52 << 2)
label_7289a4:
    if (ctx->pc == 0x7289A4u) {
        ctx->pc = 0x7289A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7289A0u;
        // 0x7289a4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7289A8u;
        goto label_7289a8;
    }
    ctx->pc = 0x7289A0u;
    {
        const bool branch_taken_0x7289a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7289a0) {
            ctx->pc = 0x7289A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7289A0u;
            // 0x7289a4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x728AECu;
            goto label_728aec;
        }
    }
    ctx->pc = 0x7289A8u;
label_7289a8:
    // 0x7289a8: 0x100000aa  b           . + 4 + (0xAA << 2)
label_7289ac:
    if (ctx->pc == 0x7289ACu) {
        ctx->pc = 0x7289B0u;
        goto label_7289b0;
    }
    ctx->pc = 0x7289A8u;
    {
        const bool branch_taken_0x7289a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7289a8) {
            ctx->pc = 0x728C54u;
            goto label_728c54;
        }
    }
    ctx->pc = 0x7289B0u;
label_7289b0:
    // 0x7289b0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x7289b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_7289b4:
    // 0x7289b4: 0x10620052  beq         $v1, $v0, . + 4 + (0x52 << 2)
label_7289b8:
    if (ctx->pc == 0x7289B8u) {
        ctx->pc = 0x7289BCu;
        goto label_7289bc;
    }
    ctx->pc = 0x7289B4u;
    {
        const bool branch_taken_0x7289b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7289b4) {
            ctx->pc = 0x728B00u;
            goto label_728b00;
        }
    }
    ctx->pc = 0x7289BCu;
label_7289bc:
    // 0x7289bc: 0x100000a5  b           . + 4 + (0xA5 << 2)
label_7289c0:
    if (ctx->pc == 0x7289C0u) {
        ctx->pc = 0x7289C4u;
        goto label_7289c4;
    }
    ctx->pc = 0x7289BCu;
    {
        const bool branch_taken_0x7289bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7289bc) {
            ctx->pc = 0x728C54u;
            goto label_728c54;
        }
    }
    ctx->pc = 0x7289C4u;
label_7289c4:
    // 0x7289c4: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x7289c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_7289c8:
    // 0x7289c8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_7289cc:
    if (ctx->pc == 0x7289CCu) {
        ctx->pc = 0x7289CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7289C8u;
        // 0x7289cc: 0x2862008d  slti        $v0, $v1, 0x8D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)141) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7289D0u;
        goto label_7289d0;
    }
    ctx->pc = 0x7289C8u;
    {
        const bool branch_taken_0x7289c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7289CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7289C8u;
        // 0x7289cc: 0x2862008d  slti        $v0, $v1, 0x8D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)141) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7289c8) {
            ctx->pc = 0x7289ECu;
            goto label_7289ec;
        }
    }
    ctx->pc = 0x7289D0u;
label_7289d0:
    // 0x7289d0: 0x1440009e  bnez        $v0, . + 4 + (0x9E << 2)
label_7289d4:
    if (ctx->pc == 0x7289D4u) {
        ctx->pc = 0x7289D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7289D0u;
        // 0x7289d4: 0x2402008a  addiu       $v0, $zero, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7289D8u;
        goto label_7289d8;
    }
    ctx->pc = 0x7289D0u;
    {
        const bool branch_taken_0x7289d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7289D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7289D0u;
        // 0x7289d4: 0x2402008a  addiu       $v0, $zero, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7289d0) {
            ctx->pc = 0x728C4Cu;
            goto label_728c4c;
        }
    }
    ctx->pc = 0x7289D8u;
label_7289d8:
    // 0x7289d8: 0x240200af  addiu       $v0, $zero, 0xAF
    ctx->pc = 0x7289d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
label_7289dc:
    // 0x7289dc: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
label_7289e0:
    if (ctx->pc == 0x7289E0u) {
        ctx->pc = 0x7289E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7289DCu;
        // 0x7289e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7289E4u;
        goto label_7289e4;
    }
    ctx->pc = 0x7289DCu;
    {
        const bool branch_taken_0x7289dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7289E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7289DCu;
        // 0x7289e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7289dc) {
            ctx->pc = 0x728AF4u;
            goto label_728af4;
        }
    }
    ctx->pc = 0x7289E4u;
label_7289e4:
    // 0x7289e4: 0x1000009b  b           . + 4 + (0x9B << 2)
label_7289e8:
    if (ctx->pc == 0x7289E8u) {
        ctx->pc = 0x7289ECu;
        goto label_7289ec;
    }
    ctx->pc = 0x7289E4u;
    {
        const bool branch_taken_0x7289e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7289e4) {
            ctx->pc = 0x728C54u;
            goto label_728c54;
        }
    }
    ctx->pc = 0x7289ECu;
label_7289ec:
    // 0x7289ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7289ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7289f0:
    // 0x7289f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7289f4:
    if (ctx->pc == 0x7289F4u) {
        ctx->pc = 0x7289F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7289F0u;
        // 0x7289f4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7289F8u;
        goto label_7289f8;
    }
    ctx->pc = 0x7289F0u;
    {
        const bool branch_taken_0x7289f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7289F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7289F0u;
        // 0x7289f4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7289f0) {
            ctx->pc = 0x728A08u;
            goto label_728a08;
        }
    }
    ctx->pc = 0x7289F8u;
label_7289f8:
    // 0x7289f8: 0xc1c9fd4  jal         func_727F50
label_7289fc:
    if (ctx->pc == 0x7289FCu) {
        ctx->pc = 0x7289FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7289F8u;
        // 0x7289fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728A00u;
        goto label_728a00;
    }
    ctx->pc = 0x7289F8u;
    SET_GPR_U32(ctx, 31, 0x728A00u);
    ctx->pc = 0x7289FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7289F8u;
    // 0x7289fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x727F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x727F50u, 0x7289F8u, 0x728A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728A00u;
label_728a00:
    // 0x728a00: 0x100000e0  b           . + 4 + (0xE0 << 2)
label_728a04:
    if (ctx->pc == 0x728A04u) {
        ctx->pc = 0x728A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728A00u;
        // 0x728a04: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728A08u;
        goto label_728a08;
    }
    ctx->pc = 0x728A00u;
    {
        const bool branch_taken_0x728a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x728A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728A00u;
        // 0x728a04: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728a00) {
            ctx->pc = 0x728D84u;
            goto label_728d84;
        }
    }
    ctx->pc = 0x728A08u;
label_728a08:
    // 0x728a08: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x728a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_728a0c:
    // 0x728a0c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x728a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_728a10:
    // 0x728a10: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x728a10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_728a14:
    // 0x728a14: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x728a14u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_728a18:
    // 0x728a18: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x728a18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_728a1c:
    // 0x728a1c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x728a1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_728a20:
    // 0x728a20: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x728a20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_728a24:
    // 0x728a24: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x728a24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_728a28:
    // 0x728a28: 0x0  nop
    ctx->pc = 0x728a28u;
    // NOP
label_728a2c:
    // 0x728a2c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
label_728a30:
    if (ctx->pc == 0x728A30u) {
        ctx->pc = 0x728A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728A2Cu;
        // 0x728a30: 0x9382cc77  lbu         $v0, -0x3389($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954103)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728A34u;
        goto label_728a34;
    }
    ctx->pc = 0x728A2Cu;
    {
        const bool branch_taken_0x728a2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x728A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728A2Cu;
        // 0x728a30: 0x9382cc77  lbu         $v0, -0x3389($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954103)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728a2c) {
            ctx->pc = 0x728A80u;
            goto label_728a80;
        }
    }
    ctx->pc = 0x728A34u;
label_728a34:
    // 0x728a34: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x728a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_728a38:
    // 0x728a38: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x728a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
label_728a3c:
    // 0x728a3c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x728a3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_728a40:
    // 0x728a40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x728a40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_728a44:
    // 0x728a44: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x728a44u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
label_728a48:
    // 0x728a48: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x728a48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_728a4c:
    // 0x728a4c: 0x0  nop
    ctx->pc = 0x728a4cu;
    // NOP
label_728a50:
    // 0x728a50: 0x4500000b  bc1f        . + 4 + (0xB << 2)
label_728a54:
    if (ctx->pc == 0x728A54u) {
        ctx->pc = 0x728A58u;
        goto label_728a58;
    }
    ctx->pc = 0x728A50u;
    {
        const bool branch_taken_0x728a50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x728a50) {
            ctx->pc = 0x728A80u;
            goto label_728a80;
        }
    }
    ctx->pc = 0x728A58u;
label_728a58:
    // 0x728a58: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x728a58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
label_728a5c:
    // 0x728a5c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x728a5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_728a60:
    // 0x728a60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x728a60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_728a64:
    // 0x728a64: 0x0  nop
    ctx->pc = 0x728a64u;
    // NOP
label_728a68:
    // 0x728a68: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x728a68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_728a6c:
    // 0x728a6c: 0x0  nop
    ctx->pc = 0x728a6cu;
    // NOP
label_728a70:
    // 0x728a70: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_728a74:
    if (ctx->pc == 0x728A74u) {
        ctx->pc = 0x728A78u;
        goto label_728a78;
    }
    ctx->pc = 0x728A70u;
    {
        const bool branch_taken_0x728a70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x728a70) {
            ctx->pc = 0x728A80u;
            goto label_728a80;
        }
    }
    ctx->pc = 0x728A78u;
label_728a78:
    // 0x728a78: 0x10000076  b           . + 4 + (0x76 << 2)
label_728a7c:
    if (ctx->pc == 0x728A7Cu) {
        ctx->pc = 0x728A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728A78u;
        // 0x728a7c: 0x24120018  addiu       $s2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728A80u;
        goto label_728a80;
    }
    ctx->pc = 0x728A78u;
    {
        const bool branch_taken_0x728a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x728A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728A78u;
        // 0x728a7c: 0x24120018  addiu       $s2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728a78) {
            ctx->pc = 0x728C54u;
            goto label_728c54;
        }
    }
    ctx->pc = 0x728A80u;
label_728a80:
    // 0x728a80: 0x544000c0  bnel        $v0, $zero, . + 4 + (0xC0 << 2)
label_728a84:
    if (ctx->pc == 0x728A84u) {
        ctx->pc = 0x728A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728A80u;
        // 0x728a84: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728A88u;
        goto label_728a88;
    }
    ctx->pc = 0x728A80u;
    {
        const bool branch_taken_0x728a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x728a80) {
            ctx->pc = 0x728A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x728A80u;
            // 0x728a84: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x728D84u;
            goto label_728d84;
        }
    }
    ctx->pc = 0x728A88u;
label_728a88:
    // 0x728a88: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x728a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_728a8c:
    // 0x728a8c: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x728a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
label_728a90:
    // 0x728a90: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x728a90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_728a94:
    // 0x728a94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x728a94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_728a98:
    // 0x728a98: 0x0  nop
    ctx->pc = 0x728a98u;
    // NOP
label_728a9c:
    // 0x728a9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x728a9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_728aa0:
    // 0x728aa0: 0x0  nop
    ctx->pc = 0x728aa0u;
    // NOP
label_728aa4:
    // 0x728aa4: 0x4500000d  bc1f        . + 4 + (0xD << 2)
label_728aa8:
    if (ctx->pc == 0x728AA8u) {
        ctx->pc = 0x728AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728AA4u;
        // 0x728aa8: 0x32822000  andi        $v0, $s4, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        ctx->pc = 0x728AACu;
        goto label_728aac;
    }
    ctx->pc = 0x728AA4u;
    {
        const bool branch_taken_0x728aa4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x728AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728AA4u;
        // 0x728aa8: 0x32822000  andi        $v0, $s4, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x728aa4) {
            ctx->pc = 0x728ADCu;
            goto label_728adc;
        }
    }
    ctx->pc = 0x728AACu;
label_728aac:
    // 0x728aac: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x728aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
label_728ab0:
    // 0x728ab0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x728ab0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_728ab4:
    // 0x728ab4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x728ab4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_728ab8:
    // 0x728ab8: 0x0  nop
    ctx->pc = 0x728ab8u;
    // NOP
label_728abc:
    // 0x728abc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x728abcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_728ac0:
    // 0x728ac0: 0x0  nop
    ctx->pc = 0x728ac0u;
    // NOP
label_728ac4:
    // 0x728ac4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_728ac8:
    if (ctx->pc == 0x728AC8u) {
        ctx->pc = 0x728ACCu;
        goto label_728acc;
    }
    ctx->pc = 0x728AC4u;
    {
        const bool branch_taken_0x728ac4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x728ac4) {
            ctx->pc = 0x728ADCu;
            goto label_728adc;
        }
    }
    ctx->pc = 0x728ACCu;
label_728acc:
    // 0x728acc: 0x54400061  bnel        $v0, $zero, . + 4 + (0x61 << 2)
label_728ad0:
    if (ctx->pc == 0x728AD0u) {
        ctx->pc = 0x728AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728ACCu;
        // 0x728ad0: 0x3c151000  lui         $s5, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728AD4u;
        goto label_728ad4;
    }
    ctx->pc = 0x728ACCu;
    {
        const bool branch_taken_0x728acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x728acc) {
            ctx->pc = 0x728AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x728ACCu;
            // 0x728ad0: 0x3c151000  lui         $s5, 0x1000 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)4096 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x728C54u;
            goto label_728c54;
        }
    }
    ctx->pc = 0x728AD4u;
label_728ad4:
    // 0x728ad4: 0x1000005f  b           . + 4 + (0x5F << 2)
label_728ad8:
    if (ctx->pc == 0x728AD8u) {
        ctx->pc = 0x728ADCu;
        goto label_728adc;
    }
    ctx->pc = 0x728AD4u;
    {
        const bool branch_taken_0x728ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x728ad4) {
            ctx->pc = 0x728C54u;
            goto label_728c54;
        }
    }
    ctx->pc = 0x728ADCu;
label_728adc:
    // 0x728adc: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
label_728ae0:
    if (ctx->pc == 0x728AE0u) {
        ctx->pc = 0x728AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728ADCu;
        // 0x728ae0: 0x24122000  addiu       $s2, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728AE4u;
        goto label_728ae4;
    }
    ctx->pc = 0x728ADCu;
    {
        const bool branch_taken_0x728adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x728AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728ADCu;
        // 0x728ae0: 0x24122000  addiu       $s2, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728adc) {
            ctx->pc = 0x728C54u;
            goto label_728c54;
        }
    }
    ctx->pc = 0x728AE4u;
label_728ae4:
    // 0x728ae4: 0x1000005b  b           . + 4 + (0x5B << 2)
label_728ae8:
    if (ctx->pc == 0x728AE8u) {
        ctx->pc = 0x728AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728AE4u;
        // 0x728ae8: 0x24120800  addiu       $s2, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728AECu;
        goto label_728aec;
    }
    ctx->pc = 0x728AE4u;
    {
        const bool branch_taken_0x728ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x728AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728AE4u;
        // 0x728ae8: 0x24120800  addiu       $s2, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728ae4) {
            ctx->pc = 0x728C54u;
            goto label_728c54;
        }
    }
    ctx->pc = 0x728AECu;
label_728aec:
    // 0x728aec: 0x10000059  b           . + 4 + (0x59 << 2)
label_728af0:
    if (ctx->pc == 0x728AF0u) {
        ctx->pc = 0x728AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728AECu;
        // 0x728af0: 0xa392cc6d  sb          $s2, -0x3393($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954093), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728AF4u;
        goto label_728af4;
    }
    ctx->pc = 0x728AECu;
    {
        const bool branch_taken_0x728aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x728AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728AECu;
        // 0x728af0: 0xa392cc6d  sb          $s2, -0x3393($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954093), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728aec) {
            ctx->pc = 0x728C54u;
            goto label_728c54;
        }
    }
    ctx->pc = 0x728AF4u;
label_728af4:
    // 0x728af4: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x728af4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_728af8:
    // 0x728af8: 0x10000056  b           . + 4 + (0x56 << 2)
label_728afc:
    if (ctx->pc == 0x728AFCu) {
        ctx->pc = 0x728AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728AF8u;
        // 0x728afc: 0xa382cc77  sb          $v0, -0x3389($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954103), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728B00u;
        goto label_728b00;
    }
    ctx->pc = 0x728AF8u;
    {
        const bool branch_taken_0x728af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x728AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728AF8u;
        // 0x728afc: 0xa382cc77  sb          $v0, -0x3389($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954103), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728af8) {
            ctx->pc = 0x728C54u;
            goto label_728c54;
        }
    }
    ctx->pc = 0x728B00u;
label_728b00:
    // 0x728b00: 0xc187750  jal         func_61DD40
label_728b04:
    if (ctx->pc == 0x728B04u) {
        ctx->pc = 0x728B08u;
        goto label_728b08;
    }
    ctx->pc = 0x728B00u;
    SET_GPR_U32(ctx, 31, 0x728B08u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x728B00u, 0x728B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728B08u;
label_728b08:
    // 0x728b08: 0x1040009d  beqz        $v0, . + 4 + (0x9D << 2)
label_728b0c:
    if (ctx->pc == 0x728B0Cu) {
        ctx->pc = 0x728B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728B08u;
        // 0x728b0c: 0x9382cc6f  lbu         $v0, -0x3391($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954095)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728B10u;
        goto label_728b10;
    }
    ctx->pc = 0x728B08u;
    {
        const bool branch_taken_0x728b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x728B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728B08u;
        // 0x728b0c: 0x9382cc6f  lbu         $v0, -0x3391($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954095)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728b08) {
            ctx->pc = 0x728D80u;
            goto label_728d80;
        }
    }
    ctx->pc = 0x728B10u;
label_728b10:
    // 0x728b10: 0x5440009c  bnel        $v0, $zero, . + 4 + (0x9C << 2)
label_728b14:
    if (ctx->pc == 0x728B14u) {
        ctx->pc = 0x728B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728B10u;
        // 0x728b14: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728B18u;
        goto label_728b18;
    }
    ctx->pc = 0x728B10u;
    {
        const bool branch_taken_0x728b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x728b10) {
            ctx->pc = 0x728B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x728B10u;
            // 0x728b14: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x728D84u;
            goto label_728d84;
        }
    }
    ctx->pc = 0x728B18u;
label_728b18:
    // 0x728b18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x728b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_728b1c:
    // 0x728b1c: 0xc1472da  jal         func_51CB68
label_728b20:
    if (ctx->pc == 0x728B20u) {
        ctx->pc = 0x728B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728B1Cu;
        // 0x728b20: 0xa382cc6f  sb          $v0, -0x3391($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954095), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728B24u;
        goto label_728b24;
    }
    ctx->pc = 0x728B1Cu;
    SET_GPR_U32(ctx, 31, 0x728B24u);
    ctx->pc = 0x728B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728B1Cu;
    // 0x728b20: 0xa382cc6f  sb          $v0, -0x3391($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954095), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x728B1Cu, 0x728B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728B24u;
label_728b24:
    // 0x728b24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x728b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_728b28:
    // 0x728b28: 0xc14750a  jal         func_51D428
label_728b2c:
    if (ctx->pc == 0x728B2Cu) {
        ctx->pc = 0x728B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728B28u;
        // 0x728b2c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728B30u;
        goto label_728b30;
    }
    ctx->pc = 0x728B28u;
    SET_GPR_U32(ctx, 31, 0x728B30u);
    ctx->pc = 0x728B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728B28u;
    // 0x728b2c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x728B28u, 0x728B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728B30u;
label_728b30:
    // 0x728b30: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_728b34:
    if (ctx->pc == 0x728B34u) {
        ctx->pc = 0x728B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728B30u;
        // 0x728b34: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x728B38u;
        goto label_728b38;
    }
    ctx->pc = 0x728B30u;
    {
        const bool branch_taken_0x728b30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x728B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728B30u;
        // 0x728b34: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x728b30) {
            ctx->pc = 0x728B9Cu;
            goto label_728b9c;
        }
    }
    ctx->pc = 0x728B38u;
label_728b38:
    // 0x728b38: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x728b38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_728b3c:
    // 0x728b3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x728b3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_728b40:
    // 0x728b40: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x728b40u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
label_728b44:
    // 0x728b44: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x728b44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_728b48:
    // 0x728b48: 0x0  nop
    ctx->pc = 0x728b48u;
    // NOP
label_728b4c:
    // 0x728b4c: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
label_728b50:
    if (ctx->pc == 0x728B50u) {
        ctx->pc = 0x728B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728B4Cu;
        // 0x728b50: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x728B54u;
        goto label_728b54;
    }
    ctx->pc = 0x728B4Cu;
    {
        const bool branch_taken_0x728b4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x728B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728B4Cu;
        // 0x728b50: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x728b4c) {
            ctx->pc = 0x728BBCu;
            goto label_728bbc;
        }
    }
    ctx->pc = 0x728B54u;
label_728b54:
    // 0x728b54: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x728b54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
label_728b58:
    // 0x728b58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x728b58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_728b5c:
    // 0x728b5c: 0x0  nop
    ctx->pc = 0x728b5cu;
    // NOP
label_728b60:
    // 0x728b60: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x728b60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_728b64:
    // 0x728b64: 0x0  nop
    ctx->pc = 0x728b64u;
    // NOP
label_728b68:
    // 0x728b68: 0x45010014  bc1t        . + 4 + (0x14 << 2)
label_728b6c:
    if (ctx->pc == 0x728B6Cu) {
        ctx->pc = 0x728B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728B68u;
        // 0x728b6c: 0x3c120002  lui         $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728B70u;
        goto label_728b70;
    }
    ctx->pc = 0x728B68u;
    {
        const bool branch_taken_0x728b68 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x728B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728B68u;
        // 0x728b6c: 0x3c120002  lui         $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728b68) {
            ctx->pc = 0x728BBCu;
            goto label_728bbc;
        }
    }
    ctx->pc = 0x728B70u;
label_728b70:
    // 0x728b70: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x728b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_728b74:
    // 0x728b74: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x728b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
label_728b78:
    // 0x728b78: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x728b78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_728b7c:
    // 0x728b7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x728b7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_728b80:
    // 0x728b80: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x728b80u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_728b84:
    // 0x728b84: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x728b84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_728b88:
    // 0x728b88: 0x0  nop
    ctx->pc = 0x728b88u;
    // NOP
label_728b8c:
    // 0x728b8c: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
label_728b90:
    if (ctx->pc == 0x728B90u) {
        ctx->pc = 0x728B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728B8Cu;
        // 0x728b90: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728B94u;
        goto label_728b94;
    }
    ctx->pc = 0x728B8Cu;
    {
        const bool branch_taken_0x728b8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x728b8c) {
            ctx->pc = 0x728B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x728B8Cu;
            // 0x728b90: 0x24121000  addiu       $s2, $zero, 0x1000 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
            ctx->in_delay_slot = false;
            ctx->pc = 0x728BBCu;
            goto label_728bbc;
        }
    }
    ctx->pc = 0x728B94u;
label_728b94:
    // 0x728b94: 0x1000000a  b           . + 4 + (0xA << 2)
label_728b98:
    if (ctx->pc == 0x728B98u) {
        ctx->pc = 0x728B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728B94u;
        // 0x728b98: 0x36520400  ori         $s2, $s2, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        ctx->pc = 0x728B9Cu;
        goto label_728b9c;
    }
    ctx->pc = 0x728B94u;
    {
        const bool branch_taken_0x728b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x728B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728B94u;
        // 0x728b98: 0x36520400  ori         $s2, $s2, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x728b94) {
            ctx->pc = 0x728BC0u;
            goto label_728bc0;
        }
    }
    ctx->pc = 0x728B9Cu;
label_728b9c:
    // 0x728b9c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x728b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_728ba0:
    // 0x728ba0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x728ba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_728ba4:
    // 0x728ba4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x728ba4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_728ba8:
    // 0x728ba8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x728ba8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_728bac:
    // 0x728bac: 0x0  nop
    ctx->pc = 0x728bacu;
    // NOP
label_728bb0:
    // 0x728bb0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_728bb4:
    if (ctx->pc == 0x728BB4u) {
        ctx->pc = 0x728BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728BB0u;
        // 0x728bb4: 0x24120018  addiu       $s2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728BB8u;
        goto label_728bb8;
    }
    ctx->pc = 0x728BB0u;
    {
        const bool branch_taken_0x728bb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x728bb0) {
            ctx->pc = 0x728BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x728BB0u;
            // 0x728bb4: 0x24120018  addiu       $s2, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x728BB8u;
            goto label_728bb8;
        }
    }
    ctx->pc = 0x728BB8u;
label_728bb8:
    // 0x728bb8: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x728bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_728bbc:
    // 0x728bbc: 0x36520400  ori         $s2, $s2, 0x400
    ctx->pc = 0x728bbcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1024);
label_728bc0:
    // 0x728bc0: 0xc1cafd0  jal         func_72BF40
label_728bc4:
    if (ctx->pc == 0x728BC4u) {
        ctx->pc = 0x728BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728BC0u;
        // 0x728bc4: 0x3c150800  lui         $s5, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)2048 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728BC8u;
        goto label_728bc8;
    }
    ctx->pc = 0x728BC0u;
    SET_GPR_U32(ctx, 31, 0x728BC8u);
    ctx->pc = 0x728BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728BC0u;
    // 0x728bc4: 0x3c150800  lui         $s5, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)2048 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x728BC0u, 0x728BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728BC8u;
label_728bc8:
    // 0x728bc8: 0x10000022  b           . + 4 + (0x22 << 2)
label_728bcc:
    if (ctx->pc == 0x728BCCu) {
        ctx->pc = 0x728BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728BC8u;
        // 0x728bcc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728BD0u;
        goto label_728bd0;
    }
    ctx->pc = 0x728BC8u;
    {
        const bool branch_taken_0x728bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x728BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728BC8u;
        // 0x728bcc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728bc8) {
            ctx->pc = 0x728C54u;
            goto label_728c54;
        }
    }
    ctx->pc = 0x728BD0u;
label_728bd0:
    // 0x728bd0: 0x9382cc6d  lbu         $v0, -0x3393($gp)
    ctx->pc = 0x728bd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954093)));
label_728bd4:
    // 0x728bd4: 0x5440006b  bnel        $v0, $zero, . + 4 + (0x6B << 2)
label_728bd8:
    if (ctx->pc == 0x728BD8u) {
        ctx->pc = 0x728BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728BD4u;
        // 0x728bd8: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728BDCu;
        goto label_728bdc;
    }
    ctx->pc = 0x728BD4u;
    {
        const bool branch_taken_0x728bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x728bd4) {
            ctx->pc = 0x728BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x728BD4u;
            // 0x728bd8: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x728D84u;
            goto label_728d84;
        }
    }
    ctx->pc = 0x728BDCu;
label_728bdc:
    // 0x728bdc: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
label_728be0:
    if (ctx->pc == 0x728BE0u) {
        ctx->pc = 0x728BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728BDCu;
        // 0x728be0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728BE4u;
        goto label_728be4;
    }
    ctx->pc = 0x728BDCu;
    {
        const bool branch_taken_0x728bdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x728BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728BDCu;
        // 0x728be0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728bdc) {
            ctx->pc = 0x728C10u;
            goto label_728c10;
        }
    }
    ctx->pc = 0x728BE4u;
label_728be4:
    // 0x728be4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x728be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728be8:
    // 0x728be8: 0xc14339a  jal         func_50CE68
label_728bec:
    if (ctx->pc == 0x728BECu) {
        ctx->pc = 0x728BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728BE8u;
        // 0x728bec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728BF0u;
        goto label_728bf0;
    }
    ctx->pc = 0x728BE8u;
    SET_GPR_U32(ctx, 31, 0x728BF0u);
    ctx->pc = 0x728BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728BE8u;
    // 0x728bec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50CE68u, 0x728BE8u, 0x728BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728BF0u;
label_728bf0:
    // 0x728bf0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_728bf4:
    if (ctx->pc == 0x728BF4u) {
        ctx->pc = 0x728BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728BF0u;
        // 0x728bf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728BF8u;
        goto label_728bf8;
    }
    ctx->pc = 0x728BF0u;
    {
        const bool branch_taken_0x728bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x728BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728BF0u;
        // 0x728bf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728bf0) {
            ctx->pc = 0x728BFCu;
            goto label_728bfc;
        }
    }
    ctx->pc = 0x728BF8u;
label_728bf8:
    // 0x728bf8: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x728bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_728bfc:
    // 0x728bfc: 0xc1cafc0  jal         func_72BF00
label_728c00:
    if (ctx->pc == 0x728C00u) {
        ctx->pc = 0x728C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728BFCu;
        // 0x728c00: 0xc60c01b4  lwc1        $f12, 0x1B4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x728C04u;
        goto label_728c04;
    }
    ctx->pc = 0x728BFCu;
    SET_GPR_U32(ctx, 31, 0x728C04u);
    ctx->pc = 0x728C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728BFCu;
    // 0x728c00: 0xc60c01b4  lwc1        $f12, 0x1B4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF00u, 0x728BFCu, 0x728C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728C04u;
label_728c04:
    // 0x728c04: 0xc1cafd0  jal         func_72BF40
label_728c08:
    if (ctx->pc == 0x728C08u) {
        ctx->pc = 0x728C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728C04u;
        // 0x728c08: 0xc60c01b4  lwc1        $f12, 0x1B4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x728C0Cu;
        goto label_728c0c;
    }
    ctx->pc = 0x728C04u;
    SET_GPR_U32(ctx, 31, 0x728C0Cu);
    ctx->pc = 0x728C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728C04u;
    // 0x728c08: 0xc60c01b4  lwc1        $f12, 0x1B4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x728C04u, 0x728C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728C0Cu;
label_728c0c:
    // 0x728c0c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x728c0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_728c10:
    // 0x728c10: 0x32820020  andi        $v0, $s4, 0x20
    ctx->pc = 0x728c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)32);
label_728c14:
    // 0x728c14: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_728c18:
    if (ctx->pc == 0x728C18u) {
        ctx->pc = 0x728C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728C14u;
        // 0x728c18: 0x24120400  addiu       $s2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728C1Cu;
        goto label_728c1c;
    }
    ctx->pc = 0x728C14u;
    {
        const bool branch_taken_0x728c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x728C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728C14u;
        // 0x728c18: 0x24120400  addiu       $s2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728c14) {
            ctx->pc = 0x728C38u;
            goto label_728c38;
        }
    }
    ctx->pc = 0x728C1Cu;
label_728c1c:
    // 0x728c1c: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x728c1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_728c20:
    // 0x728c20: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x728c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_728c24:
    // 0x728c24: 0x8c422cb0  lw          $v0, 0x2CB0($v0)
    ctx->pc = 0x728c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11440)));
label_728c28:
    // 0x728c28: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_728c2c:
    if (ctx->pc == 0x728C2Cu) {
        ctx->pc = 0x728C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728C28u;
        // 0x728c2c: 0x24120200  addiu       $s2, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728C30u;
        goto label_728c30;
    }
    ctx->pc = 0x728C28u;
    {
        const bool branch_taken_0x728c28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x728C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728C28u;
        // 0x728c2c: 0x24120200  addiu       $s2, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728c28) {
            ctx->pc = 0x728C54u;
            goto label_728c54;
        }
    }
    ctx->pc = 0x728C30u;
label_728c30:
    // 0x728c30: 0x10000008  b           . + 4 + (0x8 << 2)
label_728c34:
    if (ctx->pc == 0x728C34u) {
        ctx->pc = 0x728C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728C30u;
        // 0x728c34: 0x24120100  addiu       $s2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728C38u;
        goto label_728c38;
    }
    ctx->pc = 0x728C30u;
    {
        const bool branch_taken_0x728c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x728C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728C30u;
        // 0x728c34: 0x24120100  addiu       $s2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728c30) {
            ctx->pc = 0x728C54u;
            goto label_728c54;
        }
    }
    ctx->pc = 0x728C38u;
label_728c38:
    // 0x728c38: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x728c38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_728c3c:
    // 0x728c3c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x728c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_728c40:
    // 0x728c40: 0x8c632cb0  lw          $v1, 0x2CB0($v1)
    ctx->pc = 0x728c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11440)));
label_728c44:
    // 0x728c44: 0x1043004e  beq         $v0, $v1, . + 4 + (0x4E << 2)
label_728c48:
    if (ctx->pc == 0x728C48u) {
        ctx->pc = 0x728C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728C44u;
        // 0x728c48: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728C4Cu;
        goto label_728c4c;
    }
    ctx->pc = 0x728C44u;
    {
        const bool branch_taken_0x728c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x728C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728C44u;
        // 0x728c48: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728c44) {
            ctx->pc = 0x728D80u;
            goto label_728d80;
        }
    }
    ctx->pc = 0x728C4Cu;
label_728c4c:
    // 0x728c4c: 0x5062004d  beql        $v1, $v0, . + 4 + (0x4D << 2)
label_728c50:
    if (ctx->pc == 0x728C50u) {
        ctx->pc = 0x728C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728C4Cu;
        // 0x728c50: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728C54u;
        goto label_728c54;
    }
    ctx->pc = 0x728C4Cu;
    {
        const bool branch_taken_0x728c4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x728c4c) {
            ctx->pc = 0x728C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x728C4Cu;
            // 0x728c50: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x728D84u;
            goto label_728d84;
        }
    }
    ctx->pc = 0x728C54u;
label_728c54:
    // 0x728c54: 0x52000011  beql        $s0, $zero, . + 4 + (0x11 << 2)
label_728c58:
    if (ctx->pc == 0x728C58u) {
        ctx->pc = 0x728C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728C54u;
        // 0x728c58: 0x2413270f  addiu       $s3, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728C5Cu;
        goto label_728c5c;
    }
    ctx->pc = 0x728C54u;
    {
        const bool branch_taken_0x728c54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x728c54) {
            ctx->pc = 0x728C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x728C54u;
            // 0x728c58: 0x2413270f  addiu       $s3, $zero, 0x270F (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
            ctx->in_delay_slot = false;
            ctx->pc = 0x728C9Cu;
            goto label_728c9c;
        }
    }
    ctx->pc = 0x728C5Cu;
label_728c5c:
    // 0x728c5c: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x728c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_728c60:
    // 0x728c60: 0x3c014246  lui         $at, 0x4246
    ctx->pc = 0x728c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16966 << 16));
label_728c64:
    // 0x728c64: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x728c64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_728c68:
    // 0x728c68: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x728c68u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
label_728c6c:
    // 0x728c6c: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x728c6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_728c70:
    // 0x728c70: 0x0  nop
    ctx->pc = 0x728c70u;
    // NOP
label_728c74:
    // 0x728c74: 0x4500000a  bc1f        . + 4 + (0xA << 2)
label_728c78:
    if (ctx->pc == 0x728C78u) {
        ctx->pc = 0x728C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728C74u;
        // 0x728c78: 0x9382cc7a  lbu         $v0, -0x3386($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954106)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728C7Cu;
        goto label_728c7c;
    }
    ctx->pc = 0x728C74u;
    {
        const bool branch_taken_0x728c74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x728C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728C74u;
        // 0x728c78: 0x9382cc7a  lbu         $v0, -0x3386($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954106)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728c74) {
            ctx->pc = 0x728CA0u;
            goto label_728ca0;
        }
    }
    ctx->pc = 0x728C7Cu;
label_728c7c:
    // 0x728c7c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x728c7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
label_728c80:
    // 0x728c80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x728c80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_728c84:
    // 0x728c84: 0x0  nop
    ctx->pc = 0x728c84u;
    // NOP
label_728c88:
    // 0x728c88: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x728c88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_728c8c:
    // 0x728c8c: 0x0  nop
    ctx->pc = 0x728c8cu;
    // NOP
label_728c90:
    // 0x728c90: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_728c94:
    if (ctx->pc == 0x728C94u) {
        ctx->pc = 0x728C98u;
        goto label_728c98;
    }
    ctx->pc = 0x728C90u;
    {
        const bool branch_taken_0x728c90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x728c90) {
            ctx->pc = 0x728CA0u;
            goto label_728ca0;
        }
    }
    ctx->pc = 0x728C98u;
label_728c98:
    // 0x728c98: 0x2413270f  addiu       $s3, $zero, 0x270F
    ctx->pc = 0x728c98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_728c9c:
    // 0x728c9c: 0x9382cc7a  lbu         $v0, -0x3386($gp)
    ctx->pc = 0x728c9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954106)));
label_728ca0:
    // 0x728ca0: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
label_728ca4:
    if (ctx->pc == 0x728CA4u) {
        ctx->pc = 0x728CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728CA0u;
        // 0x728ca4: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728CA8u;
        goto label_728ca8;
    }
    ctx->pc = 0x728CA0u;
    {
        const bool branch_taken_0x728ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x728CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728CA0u;
        // 0x728ca4: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728ca0) {
            ctx->pc = 0x728D84u;
            goto label_728d84;
        }
    }
    ctx->pc = 0x728CA8u;
label_728ca8:
    // 0x728ca8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x728ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_728cac:
    // 0x728cac: 0x32832000  andi        $v1, $s4, 0x2000
    ctx->pc = 0x728cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8192);
label_728cb0:
    // 0x728cb0: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
label_728cb4:
    if (ctx->pc == 0x728CB4u) {
        ctx->pc = 0x728CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728CB0u;
        // 0x728cb4: 0xa382cc7a  sb          $v0, -0x3386($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954106), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728CB8u;
        goto label_728cb8;
    }
    ctx->pc = 0x728CB0u;
    {
        const bool branch_taken_0x728cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x728CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728CB0u;
        // 0x728cb4: 0xa382cc7a  sb          $v0, -0x3386($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954106), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728cb0) {
            ctx->pc = 0x728D30u;
            goto label_728d30;
        }
    }
    ctx->pc = 0x728CB8u;
label_728cb8:
    // 0x728cb8: 0x9382cc6d  lbu         $v0, -0x3393($gp)
    ctx->pc = 0x728cb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954093)));
label_728cbc:
    // 0x728cbc: 0x2403270f  addiu       $v1, $zero, 0x270F
    ctx->pc = 0x728cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_728cc0:
    // 0x728cc0: 0x9384cc77  lbu         $a0, -0x3389($gp)
    ctx->pc = 0x728cc0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954103)));
label_728cc4:
    // 0x728cc4: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
label_728cc8:
    if (ctx->pc == 0x728CC8u) {
        ctx->pc = 0x728CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728CC4u;
        // 0x728cc8: 0x62980b  movn        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728CCCu;
        goto label_728ccc;
    }
    ctx->pc = 0x728CC4u;
    {
        const bool branch_taken_0x728cc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x728CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728CC4u;
        // 0x728cc8: 0x62980b  movn        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728cc4) {
            ctx->pc = 0x728CD8u;
            goto label_728cd8;
        }
    }
    ctx->pc = 0x728CCCu;
label_728ccc:
    // 0x728ccc: 0x9382cc6f  lbu         $v0, -0x3391($gp)
    ctx->pc = 0x728cccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954095)));
label_728cd0:
    // 0x728cd0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_728cd4:
    if (ctx->pc == 0x728CD4u) {
        ctx->pc = 0x728CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728CD0u;
        // 0x728cd4: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728CD8u;
        goto label_728cd8;
    }
    ctx->pc = 0x728CD0u;
    {
        const bool branch_taken_0x728cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x728CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728CD0u;
        // 0x728cd4: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728cd0) {
            ctx->pc = 0x728CDCu;
            goto label_728cdc;
        }
    }
    ctx->pc = 0x728CD8u;
label_728cd8:
    // 0x728cd8: 0x2410270f  addiu       $s0, $zero, 0x270F
    ctx->pc = 0x728cd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_728cdc:
    // 0x728cdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x728cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728ce0:
    // 0x728ce0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x728ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728ce4:
    // 0x728ce4: 0xc1e84ae  jal         func_7A12B8
label_728ce8:
    if (ctx->pc == 0x728CE8u) {
        ctx->pc = 0x728CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728CE4u;
        // 0x728ce8: 0x2406006b  addiu       $a2, $zero, 0x6B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728CECu;
        goto label_728cec;
    }
    ctx->pc = 0x728CE4u;
    SET_GPR_U32(ctx, 31, 0x728CECu);
    ctx->pc = 0x728CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728CE4u;
    // 0x728ce8: 0x2406006b  addiu       $a2, $zero, 0x6B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x728CE4u, 0x728CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728CECu;
label_728cec:
    // 0x728cec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x728cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_728cf0:
    // 0x728cf0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x728cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_728cf4:
    // 0x728cf4: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x728cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_728cf8:
    // 0x728cf8: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x728cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_728cfc:
    // 0x728cfc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x728cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_728d00:
    // 0x728d00: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x728d00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_728d04:
    // 0x728d04: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x728d04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_728d08:
    // 0x728d08: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x728d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_728d0c:
    // 0x728d0c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x728d0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_728d10:
    // 0x728d10: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x728d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_728d14:
    // 0x728d14: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x728d14u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_728d18:
    // 0x728d18: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x728d18u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_728d1c:
    // 0x728d1c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x728d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_728d20:
    // 0x728d20: 0x60f809  jalr        $v1
label_728d24:
    if (ctx->pc == 0x728D24u) {
        ctx->pc = 0x728D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728D20u;
        // 0x728d24: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728D28u;
        goto label_728d28;
    }
    ctx->pc = 0x728D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x728D28u);
        ctx->pc = 0x728D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728D20u;
        // 0x728d24: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x728D20u, 0x728D28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x728D28u;
label_728d28:
    // 0x728d28: 0x10000016  b           . + 4 + (0x16 << 2)
label_728d2c:
    if (ctx->pc == 0x728D2Cu) {
        ctx->pc = 0x728D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728D28u;
        // 0x728d2c: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728D30u;
        goto label_728d30;
    }
    ctx->pc = 0x728D28u;
    {
        const bool branch_taken_0x728d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x728D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728D28u;
        // 0x728d2c: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728d28) {
            ctx->pc = 0x728D84u;
            goto label_728d84;
        }
    }
    ctx->pc = 0x728D30u;
label_728d30:
    // 0x728d30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x728d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728d34:
    // 0x728d34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x728d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_728d38:
    // 0x728d38: 0xc1e84ae  jal         func_7A12B8
label_728d3c:
    if (ctx->pc == 0x728D3Cu) {
        ctx->pc = 0x728D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728D38u;
        // 0x728d3c: 0x2406006e  addiu       $a2, $zero, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728D40u;
        goto label_728d40;
    }
    ctx->pc = 0x728D38u;
    SET_GPR_U32(ctx, 31, 0x728D40u);
    ctx->pc = 0x728D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728D38u;
    // 0x728d3c: 0x2406006e  addiu       $a2, $zero, 0x6E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x728D38u, 0x728D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728D40u;
label_728d40:
    // 0x728d40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x728d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_728d44:
    // 0x728d44: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x728d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_728d48:
    // 0x728d48: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x728d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_728d4c:
    // 0x728d4c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x728d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_728d50:
    // 0x728d50: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x728d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_728d54:
    // 0x728d54: 0x8fa90030  lw          $t1, 0x30($sp)
    ctx->pc = 0x728d54u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_728d58:
    // 0x728d58: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x728d58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_728d5c:
    // 0x728d5c: 0x8fab0034  lw          $t3, 0x34($sp)
    ctx->pc = 0x728d5cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_728d60:
    // 0x728d60: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x728d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_728d64:
    // 0x728d64: 0x8fa8003c  lw          $t0, 0x3C($sp)
    ctx->pc = 0x728d64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_728d68:
    // 0x728d68: 0x8faa0040  lw          $t2, 0x40($sp)
    ctx->pc = 0x728d68u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_728d6c:
    // 0x728d6c: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x728d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_728d70:
    // 0x728d70: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x728d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_728d74:
    // 0x728d74: 0xafb60010  sw          $s6, 0x10($sp)
    ctx->pc = 0x728d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
label_728d78:
    // 0x728d78: 0x60f809  jalr        $v1
label_728d7c:
    if (ctx->pc == 0x728D7Cu) {
        ctx->pc = 0x728D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728D78u;
        // 0x728d7c: 0xafb30018  sw          $s3, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728D80u;
        goto label_728d80;
    }
    ctx->pc = 0x728D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x728D80u);
        ctx->pc = 0x728D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728D78u;
        // 0x728d7c: 0xafb30018  sw          $s3, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x728D78u, 0x728D80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x728D80u;
label_728d80:
    // 0x728d80: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x728d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_728d84:
    // 0x728d84: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x728d84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_728d88:
    // 0x728d88: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x728d88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_728d8c:
    // 0x728d8c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x728d8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_728d90:
    // 0x728d90: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x728d90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_728d94:
    // 0x728d94: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x728d94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_728d98:
    // 0x728d98: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x728d98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_728d9c:
    // 0x728d9c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x728d9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_728da0:
    // 0x728da0: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x728da0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_728da4:
    // 0x728da4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x728da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_728da8:
    // 0x728da8: 0x3e00008  jr          $ra
label_728dac:
    if (ctx->pc == 0x728DACu) {
        ctx->pc = 0x728DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728DA8u;
        // 0x728dac: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x728DB0u;
        goto label_fallthrough_0x728da8;
    }
    ctx->pc = 0x728DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x728DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728DA8u;
        // 0x728dac: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x728DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x728da8:
    ctx->pc = 0x728DB0u;
}
