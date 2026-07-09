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

// Function: sub_007F28C8
// Address: 0x7f28c8 - 0x7f2cd8
void sub_007F28C8_0x7f28c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F28C8_0x7f28c8");
#endif

    switch (ctx->pc) {
        case 0x7f28c8u: goto label_7f28c8;
        case 0x7f28ccu: goto label_7f28cc;
        case 0x7f28d0u: goto label_7f28d0;
        case 0x7f28d4u: goto label_7f28d4;
        case 0x7f28d8u: goto label_7f28d8;
        case 0x7f28dcu: goto label_7f28dc;
        case 0x7f28e0u: goto label_7f28e0;
        case 0x7f28e4u: goto label_7f28e4;
        case 0x7f28e8u: goto label_7f28e8;
        case 0x7f28ecu: goto label_7f28ec;
        case 0x7f28f0u: goto label_7f28f0;
        case 0x7f28f4u: goto label_7f28f4;
        case 0x7f28f8u: goto label_7f28f8;
        case 0x7f28fcu: goto label_7f28fc;
        case 0x7f2900u: goto label_7f2900;
        case 0x7f2904u: goto label_7f2904;
        case 0x7f2908u: goto label_7f2908;
        case 0x7f290cu: goto label_7f290c;
        case 0x7f2910u: goto label_7f2910;
        case 0x7f2914u: goto label_7f2914;
        case 0x7f2918u: goto label_7f2918;
        case 0x7f291cu: goto label_7f291c;
        case 0x7f2920u: goto label_7f2920;
        case 0x7f2924u: goto label_7f2924;
        case 0x7f2928u: goto label_7f2928;
        case 0x7f292cu: goto label_7f292c;
        case 0x7f2930u: goto label_7f2930;
        case 0x7f2934u: goto label_7f2934;
        case 0x7f2938u: goto label_7f2938;
        case 0x7f293cu: goto label_7f293c;
        case 0x7f2940u: goto label_7f2940;
        case 0x7f2944u: goto label_7f2944;
        case 0x7f2948u: goto label_7f2948;
        case 0x7f294cu: goto label_7f294c;
        case 0x7f2950u: goto label_7f2950;
        case 0x7f2954u: goto label_7f2954;
        case 0x7f2958u: goto label_7f2958;
        case 0x7f295cu: goto label_7f295c;
        case 0x7f2960u: goto label_7f2960;
        case 0x7f2964u: goto label_7f2964;
        case 0x7f2968u: goto label_7f2968;
        case 0x7f296cu: goto label_7f296c;
        case 0x7f2970u: goto label_7f2970;
        case 0x7f2974u: goto label_7f2974;
        case 0x7f2978u: goto label_7f2978;
        case 0x7f297cu: goto label_7f297c;
        case 0x7f2980u: goto label_7f2980;
        case 0x7f2984u: goto label_7f2984;
        case 0x7f2988u: goto label_7f2988;
        case 0x7f298cu: goto label_7f298c;
        case 0x7f2990u: goto label_7f2990;
        case 0x7f2994u: goto label_7f2994;
        case 0x7f2998u: goto label_7f2998;
        case 0x7f299cu: goto label_7f299c;
        case 0x7f29a0u: goto label_7f29a0;
        case 0x7f29a4u: goto label_7f29a4;
        case 0x7f29a8u: goto label_7f29a8;
        case 0x7f29acu: goto label_7f29ac;
        case 0x7f29b0u: goto label_7f29b0;
        case 0x7f29b4u: goto label_7f29b4;
        case 0x7f29b8u: goto label_7f29b8;
        case 0x7f29bcu: goto label_7f29bc;
        case 0x7f29c0u: goto label_7f29c0;
        case 0x7f29c4u: goto label_7f29c4;
        case 0x7f29c8u: goto label_7f29c8;
        case 0x7f29ccu: goto label_7f29cc;
        case 0x7f29d0u: goto label_7f29d0;
        case 0x7f29d4u: goto label_7f29d4;
        case 0x7f29d8u: goto label_7f29d8;
        case 0x7f29dcu: goto label_7f29dc;
        case 0x7f29e0u: goto label_7f29e0;
        case 0x7f29e4u: goto label_7f29e4;
        case 0x7f29e8u: goto label_7f29e8;
        case 0x7f29ecu: goto label_7f29ec;
        case 0x7f29f0u: goto label_7f29f0;
        case 0x7f29f4u: goto label_7f29f4;
        case 0x7f29f8u: goto label_7f29f8;
        case 0x7f29fcu: goto label_7f29fc;
        case 0x7f2a00u: goto label_7f2a00;
        case 0x7f2a04u: goto label_7f2a04;
        case 0x7f2a08u: goto label_7f2a08;
        case 0x7f2a0cu: goto label_7f2a0c;
        case 0x7f2a10u: goto label_7f2a10;
        case 0x7f2a14u: goto label_7f2a14;
        case 0x7f2a18u: goto label_7f2a18;
        case 0x7f2a1cu: goto label_7f2a1c;
        case 0x7f2a20u: goto label_7f2a20;
        case 0x7f2a24u: goto label_7f2a24;
        case 0x7f2a28u: goto label_7f2a28;
        case 0x7f2a2cu: goto label_7f2a2c;
        case 0x7f2a30u: goto label_7f2a30;
        case 0x7f2a34u: goto label_7f2a34;
        case 0x7f2a38u: goto label_7f2a38;
        case 0x7f2a3cu: goto label_7f2a3c;
        case 0x7f2a40u: goto label_7f2a40;
        case 0x7f2a44u: goto label_7f2a44;
        case 0x7f2a48u: goto label_7f2a48;
        case 0x7f2a4cu: goto label_7f2a4c;
        case 0x7f2a50u: goto label_7f2a50;
        case 0x7f2a54u: goto label_7f2a54;
        case 0x7f2a58u: goto label_7f2a58;
        case 0x7f2a5cu: goto label_7f2a5c;
        case 0x7f2a60u: goto label_7f2a60;
        case 0x7f2a64u: goto label_7f2a64;
        case 0x7f2a68u: goto label_7f2a68;
        case 0x7f2a6cu: goto label_7f2a6c;
        case 0x7f2a70u: goto label_7f2a70;
        case 0x7f2a74u: goto label_7f2a74;
        case 0x7f2a78u: goto label_7f2a78;
        case 0x7f2a7cu: goto label_7f2a7c;
        case 0x7f2a80u: goto label_7f2a80;
        case 0x7f2a84u: goto label_7f2a84;
        case 0x7f2a88u: goto label_7f2a88;
        case 0x7f2a8cu: goto label_7f2a8c;
        case 0x7f2a90u: goto label_7f2a90;
        case 0x7f2a94u: goto label_7f2a94;
        case 0x7f2a98u: goto label_7f2a98;
        case 0x7f2a9cu: goto label_7f2a9c;
        case 0x7f2aa0u: goto label_7f2aa0;
        case 0x7f2aa4u: goto label_7f2aa4;
        case 0x7f2aa8u: goto label_7f2aa8;
        case 0x7f2aacu: goto label_7f2aac;
        case 0x7f2ab0u: goto label_7f2ab0;
        case 0x7f2ab4u: goto label_7f2ab4;
        case 0x7f2ab8u: goto label_7f2ab8;
        case 0x7f2abcu: goto label_7f2abc;
        case 0x7f2ac0u: goto label_7f2ac0;
        case 0x7f2ac4u: goto label_7f2ac4;
        case 0x7f2ac8u: goto label_7f2ac8;
        case 0x7f2accu: goto label_7f2acc;
        case 0x7f2ad0u: goto label_7f2ad0;
        case 0x7f2ad4u: goto label_7f2ad4;
        case 0x7f2ad8u: goto label_7f2ad8;
        case 0x7f2adcu: goto label_7f2adc;
        case 0x7f2ae0u: goto label_7f2ae0;
        case 0x7f2ae4u: goto label_7f2ae4;
        case 0x7f2ae8u: goto label_7f2ae8;
        case 0x7f2aecu: goto label_7f2aec;
        case 0x7f2af0u: goto label_7f2af0;
        case 0x7f2af4u: goto label_7f2af4;
        case 0x7f2af8u: goto label_7f2af8;
        case 0x7f2afcu: goto label_7f2afc;
        case 0x7f2b00u: goto label_7f2b00;
        case 0x7f2b04u: goto label_7f2b04;
        case 0x7f2b08u: goto label_7f2b08;
        case 0x7f2b0cu: goto label_7f2b0c;
        case 0x7f2b10u: goto label_7f2b10;
        case 0x7f2b14u: goto label_7f2b14;
        case 0x7f2b18u: goto label_7f2b18;
        case 0x7f2b1cu: goto label_7f2b1c;
        case 0x7f2b20u: goto label_7f2b20;
        case 0x7f2b24u: goto label_7f2b24;
        case 0x7f2b28u: goto label_7f2b28;
        case 0x7f2b2cu: goto label_7f2b2c;
        case 0x7f2b30u: goto label_7f2b30;
        case 0x7f2b34u: goto label_7f2b34;
        case 0x7f2b38u: goto label_7f2b38;
        case 0x7f2b3cu: goto label_7f2b3c;
        case 0x7f2b40u: goto label_7f2b40;
        case 0x7f2b44u: goto label_7f2b44;
        case 0x7f2b48u: goto label_7f2b48;
        case 0x7f2b4cu: goto label_7f2b4c;
        case 0x7f2b50u: goto label_7f2b50;
        case 0x7f2b54u: goto label_7f2b54;
        case 0x7f2b58u: goto label_7f2b58;
        case 0x7f2b5cu: goto label_7f2b5c;
        case 0x7f2b60u: goto label_7f2b60;
        case 0x7f2b64u: goto label_7f2b64;
        case 0x7f2b68u: goto label_7f2b68;
        case 0x7f2b6cu: goto label_7f2b6c;
        case 0x7f2b70u: goto label_7f2b70;
        case 0x7f2b74u: goto label_7f2b74;
        case 0x7f2b78u: goto label_7f2b78;
        case 0x7f2b7cu: goto label_7f2b7c;
        case 0x7f2b80u: goto label_7f2b80;
        case 0x7f2b84u: goto label_7f2b84;
        case 0x7f2b88u: goto label_7f2b88;
        case 0x7f2b8cu: goto label_7f2b8c;
        case 0x7f2b90u: goto label_7f2b90;
        case 0x7f2b94u: goto label_7f2b94;
        case 0x7f2b98u: goto label_7f2b98;
        case 0x7f2b9cu: goto label_7f2b9c;
        case 0x7f2ba0u: goto label_7f2ba0;
        case 0x7f2ba4u: goto label_7f2ba4;
        case 0x7f2ba8u: goto label_7f2ba8;
        case 0x7f2bacu: goto label_7f2bac;
        case 0x7f2bb0u: goto label_7f2bb0;
        case 0x7f2bb4u: goto label_7f2bb4;
        case 0x7f2bb8u: goto label_7f2bb8;
        case 0x7f2bbcu: goto label_7f2bbc;
        case 0x7f2bc0u: goto label_7f2bc0;
        case 0x7f2bc4u: goto label_7f2bc4;
        case 0x7f2bc8u: goto label_7f2bc8;
        case 0x7f2bccu: goto label_7f2bcc;
        case 0x7f2bd0u: goto label_7f2bd0;
        case 0x7f2bd4u: goto label_7f2bd4;
        case 0x7f2bd8u: goto label_7f2bd8;
        case 0x7f2bdcu: goto label_7f2bdc;
        case 0x7f2be0u: goto label_7f2be0;
        case 0x7f2be4u: goto label_7f2be4;
        case 0x7f2be8u: goto label_7f2be8;
        case 0x7f2becu: goto label_7f2bec;
        case 0x7f2bf0u: goto label_7f2bf0;
        case 0x7f2bf4u: goto label_7f2bf4;
        case 0x7f2bf8u: goto label_7f2bf8;
        case 0x7f2bfcu: goto label_7f2bfc;
        case 0x7f2c00u: goto label_7f2c00;
        case 0x7f2c04u: goto label_7f2c04;
        case 0x7f2c08u: goto label_7f2c08;
        case 0x7f2c0cu: goto label_7f2c0c;
        case 0x7f2c10u: goto label_7f2c10;
        case 0x7f2c14u: goto label_7f2c14;
        case 0x7f2c18u: goto label_7f2c18;
        case 0x7f2c1cu: goto label_7f2c1c;
        case 0x7f2c20u: goto label_7f2c20;
        case 0x7f2c24u: goto label_7f2c24;
        case 0x7f2c28u: goto label_7f2c28;
        case 0x7f2c2cu: goto label_7f2c2c;
        case 0x7f2c30u: goto label_7f2c30;
        case 0x7f2c34u: goto label_7f2c34;
        case 0x7f2c38u: goto label_7f2c38;
        case 0x7f2c3cu: goto label_7f2c3c;
        case 0x7f2c40u: goto label_7f2c40;
        case 0x7f2c44u: goto label_7f2c44;
        case 0x7f2c48u: goto label_7f2c48;
        case 0x7f2c4cu: goto label_7f2c4c;
        case 0x7f2c50u: goto label_7f2c50;
        case 0x7f2c54u: goto label_7f2c54;
        case 0x7f2c58u: goto label_7f2c58;
        case 0x7f2c5cu: goto label_7f2c5c;
        case 0x7f2c60u: goto label_7f2c60;
        case 0x7f2c64u: goto label_7f2c64;
        case 0x7f2c68u: goto label_7f2c68;
        case 0x7f2c6cu: goto label_7f2c6c;
        case 0x7f2c70u: goto label_7f2c70;
        case 0x7f2c74u: goto label_7f2c74;
        case 0x7f2c78u: goto label_7f2c78;
        case 0x7f2c7cu: goto label_7f2c7c;
        case 0x7f2c80u: goto label_7f2c80;
        case 0x7f2c84u: goto label_7f2c84;
        case 0x7f2c88u: goto label_7f2c88;
        case 0x7f2c8cu: goto label_7f2c8c;
        case 0x7f2c90u: goto label_7f2c90;
        case 0x7f2c94u: goto label_7f2c94;
        case 0x7f2c98u: goto label_7f2c98;
        case 0x7f2c9cu: goto label_7f2c9c;
        case 0x7f2ca0u: goto label_7f2ca0;
        case 0x7f2ca4u: goto label_7f2ca4;
        case 0x7f2ca8u: goto label_7f2ca8;
        case 0x7f2cacu: goto label_7f2cac;
        case 0x7f2cb0u: goto label_7f2cb0;
        case 0x7f2cb4u: goto label_7f2cb4;
        case 0x7f2cb8u: goto label_7f2cb8;
        case 0x7f2cbcu: goto label_7f2cbc;
        case 0x7f2cc0u: goto label_7f2cc0;
        case 0x7f2cc4u: goto label_7f2cc4;
        case 0x7f2cc8u: goto label_7f2cc8;
        case 0x7f2cccu: goto label_7f2ccc;
        case 0x7f2cd0u: goto label_7f2cd0;
        case 0x7f2cd4u: goto label_7f2cd4;
        default: break;
    }

    ctx->pc = 0x7f28c8u;

label_7f28c8:
    // 0x7f28c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f28c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7f28cc:
    // 0x7f28cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f28ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7f28d0:
    // 0x7f28d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f28d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7f28d4:
    // 0x7f28d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f28d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f28d8:
    // 0x7f28d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f28d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7f28dc:
    // 0x7f28dc: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x7f28dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7f28e0:
    // 0x7f28e0: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x7f28e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_7f28e4:
    // 0x7f28e4: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
label_7f28e8:
    if (ctx->pc == 0x7F28E8u) {
        ctx->pc = 0x7F28E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F28E4u;
        // 0x7f28e8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F28ECu;
        goto label_7f28ec;
    }
    ctx->pc = 0x7F28E4u;
    {
        const bool branch_taken_0x7f28e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F28E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F28E4u;
        // 0x7f28e8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f28e4) {
            ctx->pc = 0x7F29E8u;
            goto label_7f29e8;
        }
    }
    ctx->pc = 0x7F28ECu;
label_7f28ec:
    // 0x7f28ec: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x7f28ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_7f28f0:
    // 0x7f28f0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7f28f4:
    if (ctx->pc == 0x7F28F4u) {
        ctx->pc = 0x7F28F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F28F0u;
        // 0x7f28f4: 0x86040006  lh          $a0, 0x6($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F28F8u;
        goto label_7f28f8;
    }
    ctx->pc = 0x7F28F0u;
    {
        const bool branch_taken_0x7f28f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f28f0) {
            ctx->pc = 0x7F28F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F28F0u;
            // 0x7f28f4: 0x86040006  lh          $a0, 0x6($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2904u;
            goto label_7f2904;
        }
    }
    ctx->pc = 0x7F28F8u;
label_7f28f8:
    // 0x7f28f8: 0x5220003c  beql        $s1, $zero, . + 4 + (0x3C << 2)
label_7f28fc:
    if (ctx->pc == 0x7F28FCu) {
        ctx->pc = 0x7F28FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F28F8u;
        // 0x7f28fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2900u;
        goto label_7f2900;
    }
    ctx->pc = 0x7F28F8u;
    {
        const bool branch_taken_0x7f28f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f28f8) {
            ctx->pc = 0x7F28FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F28F8u;
            // 0x7f28fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F29ECu;
            goto label_7f29ec;
        }
    }
    ctx->pc = 0x7F2900u;
label_7f2900:
    // 0x7f2900: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x7f2900u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_7f2904:
    // 0x7f2904: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7f2904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7f2908:
    // 0x7f2908: 0x86050004  lh          $a1, 0x4($s0)
    ctx->pc = 0x7f2908u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7f290c:
    // 0x7f290c: 0xc1fbacc  jal         func_7EEB30
label_7f2910:
    if (ctx->pc == 0x7F2910u) {
        ctx->pc = 0x7F2910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F290Cu;
        // 0x7f2910: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2914u;
        goto label_7f2914;
    }
    ctx->pc = 0x7F290Cu;
    SET_GPR_U32(ctx, 31, 0x7F2914u);
    ctx->pc = 0x7F2910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F290Cu;
    // 0x7f2910: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEB30u, 0x7F290Cu, 0x7F2914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2914u;
label_7f2914:
    // 0x7f2914: 0xc1fb842  jal         func_7EE108
label_7f2918:
    if (ctx->pc == 0x7F2918u) {
        ctx->pc = 0x7F291Cu;
        goto label_7f291c;
    }
    ctx->pc = 0x7F2914u;
    SET_GPR_U32(ctx, 31, 0x7F291Cu);
    ctx->pc = 0x7EE108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE108u, 0x7F2914u, 0x7F291Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F291Cu;
label_7f291c:
    // 0x7f291c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x7f291cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7f2920:
    // 0x7f2920: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
label_7f2924:
    if (ctx->pc == 0x7F2924u) {
        ctx->pc = 0x7F2928u;
        goto label_7f2928;
    }
    ctx->pc = 0x7F2920u;
    {
        const bool branch_taken_0x7f2920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7f2920) {
            ctx->pc = 0x7F2938u;
            goto label_7f2938;
        }
    }
    ctx->pc = 0x7F2928u;
label_7f2928:
    // 0x7f2928: 0xc1fcb36  jal         func_7F2CD8
label_7f292c:
    if (ctx->pc == 0x7F292Cu) {
        ctx->pc = 0x7F2930u;
        goto label_7f2930;
    }
    ctx->pc = 0x7F2928u;
    SET_GPR_U32(ctx, 31, 0x7F2930u);
    ctx->pc = 0x7F2CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F2CD8u, 0x7F2928u, 0x7F2930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2930u;
label_7f2930:
    // 0x7f2930: 0xc1fb840  jal         func_7EE100
label_7f2934:
    if (ctx->pc == 0x7F2934u) {
        ctx->pc = 0x7F2934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2930u;
        // 0x7f2934: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2938u;
        goto label_7f2938;
    }
    ctx->pc = 0x7F2930u;
    SET_GPR_U32(ctx, 31, 0x7F2938u);
    ctx->pc = 0x7F2934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2930u;
    // 0x7f2934: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE100u, 0x7F2930u, 0x7F2938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2938u;
label_7f2938:
    // 0x7f2938: 0xc1fb84a  jal         func_7EE128
label_7f293c:
    if (ctx->pc == 0x7F293Cu) {
        ctx->pc = 0x7F293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2938u;
        // 0x7f293c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2940u;
        goto label_7f2940;
    }
    ctx->pc = 0x7F2938u;
    SET_GPR_U32(ctx, 31, 0x7F2940u);
    ctx->pc = 0x7F293Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2938u;
    // 0x7f293c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE128u, 0x7F2938u, 0x7F2940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2940u;
label_7f2940:
    // 0x7f2940: 0x8f821ff4  lw          $v0, 0x1FF4($gp)
    ctx->pc = 0x7f2940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8180)));
label_7f2944:
    // 0x7f2944: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7f2944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7f2948:
    // 0x7f2948: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7f294c:
    if (ctx->pc == 0x7F294Cu) {
        ctx->pc = 0x7F294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2948u;
        // 0x7f294c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2950u;
        goto label_7f2950;
    }
    ctx->pc = 0x7F2948u;
    {
        const bool branch_taken_0x7f2948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2948u;
        // 0x7f294c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2948) {
            ctx->pc = 0x7F2960u;
            goto label_7f2960;
        }
    }
    ctx->pc = 0x7F2950u;
label_7f2950:
    // 0x7f2950: 0xc1f06a8  jal         func_7C1AA0
label_7f2954:
    if (ctx->pc == 0x7F2954u) {
        ctx->pc = 0x7F2954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2950u;
        // 0x7f2954: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2958u;
        goto label_7f2958;
    }
    ctx->pc = 0x7F2950u;
    SET_GPR_U32(ctx, 31, 0x7F2958u);
    ctx->pc = 0x7F2954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2950u;
    // 0x7f2954: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x7F2950u, 0x7F2958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2958u;
label_7f2958:
    // 0x7f2958: 0x10000004  b           . + 4 + (0x4 << 2)
label_7f295c:
    if (ctx->pc == 0x7F295Cu) {
        ctx->pc = 0x7F295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2958u;
        // 0x7f295c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2960u;
        goto label_7f2960;
    }
    ctx->pc = 0x7F2958u;
    {
        const bool branch_taken_0x7f2958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2958u;
        // 0x7f295c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2958) {
            ctx->pc = 0x7F296Cu;
            goto label_7f296c;
        }
    }
    ctx->pc = 0x7F2960u;
label_7f2960:
    // 0x7f2960: 0xc1f06a8  jal         func_7C1AA0
label_7f2964:
    if (ctx->pc == 0x7F2964u) {
        ctx->pc = 0x7F2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2960u;
        // 0x7f2964: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2968u;
        goto label_7f2968;
    }
    ctx->pc = 0x7F2960u;
    SET_GPR_U32(ctx, 31, 0x7F2968u);
    ctx->pc = 0x7F2964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2960u;
    // 0x7f2964: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x7F2960u, 0x7F2968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2968u;
label_7f2968:
    // 0x7f2968: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f2968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f296c:
    // 0x7f296c: 0xc1f0674  jal         func_7C19D0
label_7f2970:
    if (ctx->pc == 0x7F2970u) {
        ctx->pc = 0x7F2970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F296Cu;
        // 0x7f2970: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2974u;
        goto label_7f2974;
    }
    ctx->pc = 0x7F296Cu;
    SET_GPR_U32(ctx, 31, 0x7F2974u);
    ctx->pc = 0x7F2970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F296Cu;
    // 0x7f2970: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x7F296Cu, 0x7F2974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2974u;
label_7f2974:
    // 0x7f2974: 0xc1fca12  jal         func_7F2848
label_7f2978:
    if (ctx->pc == 0x7F2978u) {
        ctx->pc = 0x7F2978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2974u;
        // 0x7f2978: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F297Cu;
        goto label_7f297c;
    }
    ctx->pc = 0x7F2974u;
    SET_GPR_U32(ctx, 31, 0x7F297Cu);
    ctx->pc = 0x7F2978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2974u;
    // 0x7f2978: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F2848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F2848u, 0x7F2974u, 0x7F297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F297Cu;
label_7f297c:
    // 0x7f297c: 0xc1f07f4  jal         func_7C1FD0
label_7f2980:
    if (ctx->pc == 0x7F2980u) {
        ctx->pc = 0x7F2980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F297Cu;
        // 0x7f2980: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2984u;
        goto label_7f2984;
    }
    ctx->pc = 0x7F297Cu;
    SET_GPR_U32(ctx, 31, 0x7F2984u);
    ctx->pc = 0x7F2980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F297Cu;
    // 0x7f2980: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD0u, 0x7F297Cu, 0x7F2984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2984u;
label_7f2984:
    // 0x7f2984: 0xc1f07f6  jal         func_7C1FD8
label_7f2988:
    if (ctx->pc == 0x7F2988u) {
        ctx->pc = 0x7F2988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2984u;
        // 0x7f2988: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F298Cu;
        goto label_7f298c;
    }
    ctx->pc = 0x7F2984u;
    SET_GPR_U32(ctx, 31, 0x7F298Cu);
    ctx->pc = 0x7F2988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2984u;
    // 0x7f2988: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x7F2984u, 0x7F298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F298Cu;
label_7f298c:
    // 0x7f298c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f298cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f2990:
    // 0x7f2990: 0xc1f0636  jal         func_7C18D8
label_7f2994:
    if (ctx->pc == 0x7F2994u) {
        ctx->pc = 0x7F2994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2990u;
        // 0x7f2994: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2998u;
        goto label_7f2998;
    }
    ctx->pc = 0x7F2990u;
    SET_GPR_U32(ctx, 31, 0x7F2998u);
    ctx->pc = 0x7F2994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2990u;
    // 0x7f2994: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x7F2990u, 0x7F2998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2998u;
label_7f2998:
    // 0x7f2998: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x7f2998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_7f299c:
    // 0x7f299c: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x7f299cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
label_7f29a0:
    // 0x7f29a0: 0x3c060096  lui         $a2, 0x96
    ctx->pc = 0x7f29a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
label_7f29a4:
    // 0x7f29a4: 0x3c09007f  lui         $t1, 0x7F
    ctx->pc = 0x7f29a4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)127 << 16));
label_7f29a8:
    // 0x7f29a8: 0x3c0a007f  lui         $t2, 0x7F
    ctx->pc = 0x7f29a8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)127 << 16));
label_7f29ac:
    // 0x7f29ac: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x7f29acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7f29b0:
    // 0x7f29b0: 0x25292a00  addiu       $t1, $t1, 0x2A00
    ctx->pc = 0x7f29b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 10752));
label_7f29b4:
    // 0x7f29b4: 0x254a2b10  addiu       $t2, $t2, 0x2B10
    ctx->pc = 0x7f29b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 11024));
label_7f29b8:
    // 0x7f29b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7f29b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7f29bc:
    // 0x7f29bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f29bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f29c0:
    // 0x7f29c0: 0x24a5bc78  addiu       $a1, $a1, -0x4388
    ctx->pc = 0x7f29c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950008));
label_7f29c4:
    // 0x7f29c4: 0x24c6cc78  addiu       $a2, $a2, -0x3388
    ctx->pc = 0x7f29c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954104));
label_7f29c8:
    // 0x7f29c8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7f29c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7f29cc:
    // 0x7f29cc: 0xc1fc6fa  jal         func_7F1BE8
label_7f29d0:
    if (ctx->pc == 0x7F29D0u) {
        ctx->pc = 0x7F29D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F29CCu;
        // 0x7f29d0: 0xaf911ff0  sw          $s1, 0x1FF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8176), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F29D4u;
        goto label_7f29d4;
    }
    ctx->pc = 0x7F29CCu;
    SET_GPR_U32(ctx, 31, 0x7F29D4u);
    ctx->pc = 0x7F29D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F29CCu;
    // 0x7f29d0: 0xaf911ff0  sw          $s1, 0x1FF0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 8176), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F1BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F1BE8u, 0x7F29CCu, 0x7F29D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F29D4u;
label_7f29d4:
    // 0x7f29d4: 0xc1f06ce  jal         func_7C1B38
label_7f29d8:
    if (ctx->pc == 0x7F29D8u) {
        ctx->pc = 0x7F29DCu;
        goto label_7f29dc;
    }
    ctx->pc = 0x7F29D4u;
    SET_GPR_U32(ctx, 31, 0x7F29DCu);
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x7F29D4u, 0x7F29DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F29DCu;
label_7f29dc:
    // 0x7f29dc: 0xc1f07f6  jal         func_7C1FD8
label_7f29e0:
    if (ctx->pc == 0x7F29E0u) {
        ctx->pc = 0x7F29E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F29DCu;
        // 0x7f29e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F29E4u;
        goto label_7f29e4;
    }
    ctx->pc = 0x7F29DCu;
    SET_GPR_U32(ctx, 31, 0x7F29E4u);
    ctx->pc = 0x7F29E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F29DCu;
    // 0x7f29e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x7F29DCu, 0x7F29E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F29E4u;
label_7f29e4:
    // 0x7f29e4: 0xaf801ff0  sw          $zero, 0x1FF0($gp)
    ctx->pc = 0x7f29e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8176), GPR_U32(ctx, 0));
label_7f29e8:
    // 0x7f29e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f29e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7f29ec:
    // 0x7f29ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f29ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7f29f0:
    // 0x7f29f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f29f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7f29f4:
    // 0x7f29f4: 0x3e00008  jr          $ra
label_7f29f8:
    if (ctx->pc == 0x7F29F8u) {
        ctx->pc = 0x7F29F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F29F4u;
        // 0x7f29f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F29FCu;
        goto label_7f29fc;
    }
    ctx->pc = 0x7F29F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F29F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F29F4u;
        // 0x7f29f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F29F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F29FCu;
label_7f29fc:
    // 0x7f29fc: 0x0  nop
    ctx->pc = 0x7f29fcu;
    // NOP
label_7f2a00:
    // 0x7f2a00: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x7f2a00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7f2a04:
    // 0x7f2a04: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7f2a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7f2a08:
    // 0x7f2a08: 0x2463bc78  addiu       $v1, $v1, -0x4388
    ctx->pc = 0x7f2a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950008));
label_7f2a0c:
    // 0x7f2a0c: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x7f2a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_7f2a10:
    // 0x7f2a10: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x7f2a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7f2a14:
    // 0x7f2a14: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x7f2a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_7f2a18:
    // 0x7f2a18: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7f2a18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7f2a1c:
    // 0x7f2a1c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7f2a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f2a20:
    // 0x7f2a20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7f2a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7f2a24:
    // 0x7f2a24: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x7f2a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f2a28:
    // 0x7f2a28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f2a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7f2a2c:
    // 0x7f2a2c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7f2a2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_7f2a30:
    // 0x7f2a30: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x7f2a30u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_7f2a34:
    // 0x7f2a34: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7f2a34u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_7f2a38:
    // 0x7f2a38: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x7f2a38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_7f2a3c:
    // 0x7f2a3c: 0x30a50004  andi        $a1, $a1, 0x4
    ctx->pc = 0x7f2a3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
label_7f2a40:
    // 0x7f2a40: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f2a40u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_7f2a44:
    // 0x7f2a44: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x7f2a44u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f2a48:
    // 0x7f2a48: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f2a48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_7f2a4c:
    // 0x7f2a4c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x7f2a4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_7f2a50:
    // 0x7f2a50: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x7f2a50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
label_7f2a54:
    // 0x7f2a54: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
label_7f2a58:
    if (ctx->pc == 0x7F2A58u) {
        ctx->pc = 0x7F2A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2A54u;
        // 0x7f2a58: 0xa7a30000  sh          $v1, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2A5Cu;
        goto label_7f2a5c;
    }
    ctx->pc = 0x7F2A54u;
    {
        const bool branch_taken_0x7f2a54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2A54u;
        // 0x7f2a58: 0xa7a30000  sh          $v1, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2a54) {
            ctx->pc = 0x7F2A90u;
            goto label_7f2a90;
        }
    }
    ctx->pc = 0x7F2A5Cu;
label_7f2a5c:
    // 0x7f2a5c: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x7f2a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f2a60:
    // 0x7f2a60: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x7f2a60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
label_7f2a64:
    // 0x7f2a64: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7f2a64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7f2a68:
    // 0x7f2a68: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x7f2a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f2a6c:
    // 0x7f2a6c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7f2a6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_7f2a70:
    // 0x7f2a70: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7f2a70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_7f2a74:
    // 0x7f2a74: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f2a74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_7f2a78:
    // 0x7f2a78: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x7f2a78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f2a7c:
    // 0x7f2a7c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f2a7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f2a80:
    // 0x7f2a80: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x7f2a80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_7f2a84:
    // 0x7f2a84: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x7f2a84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
label_7f2a88:
    // 0x7f2a88: 0x10000003  b           . + 4 + (0x3 << 2)
label_7f2a8c:
    if (ctx->pc == 0x7F2A8Cu) {
        ctx->pc = 0x7F2A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2A88u;
        // 0x7f2a8c: 0xa7a30010  sh          $v1, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2A90u;
        goto label_7f2a90;
    }
    ctx->pc = 0x7F2A88u;
    {
        const bool branch_taken_0x7f2a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2A88u;
        // 0x7f2a8c: 0xa7a30010  sh          $v1, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2a88) {
            ctx->pc = 0x7F2A98u;
            goto label_7f2a98;
        }
    }
    ctx->pc = 0x7F2A90u;
label_7f2a90:
    // 0x7f2a90: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x7f2a90u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
label_7f2a94:
    // 0x7f2a94: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x7f2a94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
label_7f2a98:
    // 0x7f2a98: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7f2a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7f2a9c:
    // 0x7f2a9c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x7f2a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_7f2aa0:
    // 0x7f2aa0: 0x2442cc78  addiu       $v0, $v0, -0x3388
    ctx->pc = 0x7f2aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954104));
label_7f2aa4:
    // 0x7f2aa4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x7f2aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7f2aa8:
    // 0x7f2aa8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7f2aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7f2aac:
    // 0x7f2aac: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x7f2aacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7f2ab0:
    // 0x7f2ab0: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x7f2ab0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7f2ab4:
    // 0x7f2ab4: 0x6faa0000  ldr         $t2, 0x0($sp)
    ctx->pc = 0x7f2ab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
label_7f2ab8:
    // 0x7f2ab8: 0x6baa0007  ldl         $t2, 0x7($sp)
    ctx->pc = 0x7f2ab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
label_7f2abc:
    // 0x7f2abc: 0x70084688  pextlb      $t0, $zero, $t0
    ctx->pc = 0x7f2abcu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
label_7f2ac0:
    // 0x7f2ac0: 0x70084588  pextlh      $t0, $zero, $t0
    ctx->pc = 0x7f2ac0u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
label_7f2ac4:
    // 0x7f2ac4: 0x70094d88  pextlh      $t1, $zero, $t1
    ctx->pc = 0x7f2ac4u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 9)));
label_7f2ac8:
    // 0x7f2ac8: 0x700a5588  pextlh      $t2, $zero, $t2
    ctx->pc = 0x7f2ac8u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
label_7f2acc:
    // 0x7f2acc: 0x70094c3c  psllw       $t1, $t1, 16
    ctx->pc = 0x7f2accu;
    SET_GPR_VEC(ctx, 9, _mm_slli_epi32(GPR_VEC(ctx, 9), 16));
label_7f2ad0:
    // 0x7f2ad0: 0x70094a7f  psraw       $t1, $t1, 9
    ctx->pc = 0x7f2ad0u;
    SET_GPR_VEC(ctx, 9, _mm_srai_epi32(GPR_VEC(ctx, 9), 9));
label_7f2ad4:
    // 0x7f2ad4: 0x700a543c  psllw       $t2, $t2, 16
    ctx->pc = 0x7f2ad4u;
    SET_GPR_VEC(ctx, 10, _mm_slli_epi32(GPR_VEC(ctx, 10), 16));
label_7f2ad8:
    // 0x7f2ad8: 0x700a543f  psraw       $t2, $t2, 16
    ctx->pc = 0x7f2ad8u;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi32(GPR_VEC(ctx, 10), 16));
label_7f2adc:
    // 0x7f2adc: 0x48a8e000  qmtc2.ni    $t0, $vf28
    ctx->pc = 0x7f2adcu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
label_7f2ae0:
    // 0x7f2ae0: 0x48a9d800  qmtc2.ni    $t1, $vf27
    ctx->pc = 0x7f2ae0u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
label_7f2ae4:
    // 0x7f2ae4: 0x48aaf000  qmtc2.ni    $t2, $vf30
    ctx->pc = 0x7f2ae4u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
label_7f2ae8:
    // 0x7f2ae8: 0x4bfce13c  vitof0.xyzw $vf28, $vf28
    ctx->pc = 0x7f2ae8u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[28]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
label_7f2aec:
    // 0x7f2aec: 0x4bfbd93f  vitof15.xyzw $vf27, $vf27
    ctx->pc = 0x7f2aecu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[27]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(3.05175781e-05f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[27] = _mm_blendv_ps(ctx->vu0_vf[27], res, _mm_castsi128_ps(mask)); }
label_7f2af0:
    // 0x7f2af0: 0x4bfef13d  vitof4.xyzw $vf30, $vf30
    ctx->pc = 0x7f2af0u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[30]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
label_7f2af4:
    // 0x7f2af4: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7f2af4u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7f2af8:
    // 0x7f2af8: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7f2af8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7f2afc:
    // 0x7f2afc: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7f2afcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_7f2b00:
    // 0x7f2b00: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7f2b00u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_7f2b04:
    // 0x7f2b04: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7f2b04u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_7f2b08:
    // 0x7f2b08: 0x3e00008  jr          $ra
label_7f2b0c:
    if (ctx->pc == 0x7F2B0Cu) {
        ctx->pc = 0x7F2B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2B08u;
        // 0x7f2b0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2B10u;
        goto label_7f2b10;
    }
    ctx->pc = 0x7F2B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F2B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2B08u;
        // 0x7f2b0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F2B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F2B10u;
label_7f2b10:
    // 0x7f2b10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f2b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_7f2b14:
    // 0x7f2b14: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f2b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_7f2b18:
    // 0x7f2b18: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f2b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_7f2b1c:
    // 0x7f2b1c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7f2b1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f2b20:
    // 0x7f2b20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f2b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_7f2b24:
    // 0x7f2b24: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f2b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_7f2b28:
    // 0x7f2b28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f2b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7f2b2c:
    // 0x7f2b2c: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x7f2b2cu;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_7f2b30:
    // 0x7f2b30: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x7f2b30u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_7f2b34:
    // 0x7f2b34: 0x8f901c40  lw          $s0, 0x1C40($gp)
    ctx->pc = 0x7f2b34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
label_7f2b38:
    // 0x7f2b38: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7f2b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_7f2b3c:
    // 0x7f2b3c: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x7f2b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
label_7f2b40:
    // 0x7f2b40: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7f2b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_7f2b44:
    // 0x7f2b44: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x7f2b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_7f2b48:
    // 0x7f2b48: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x7f2b48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f2b4c:
    // 0x7f2b4c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f2b4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f2b50:
    // 0x7f2b50: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7f2b50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f2b54:
    // 0x7f2b54: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x7f2b54u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_7f2b58:
    // 0x7f2b58: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x7f2b58u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_7f2b5c:
    // 0x7f2b5c: 0x8f821ff0  lw          $v0, 0x1FF0($gp)
    ctx->pc = 0x7f2b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8176)));
label_7f2b60:
    // 0x7f2b60: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_7f2b64:
    if (ctx->pc == 0x7F2B64u) {
        ctx->pc = 0x7F2B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2B60u;
        // 0x7f2b64: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2B68u;
        goto label_7f2b68;
    }
    ctx->pc = 0x7F2B60u;
    {
        const bool branch_taken_0x7f2b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2B60u;
        // 0x7f2b64: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2b60) {
            ctx->pc = 0x7F2BA8u;
            goto label_7f2ba8;
        }
    }
    ctx->pc = 0x7F2B68u;
label_7f2b68:
    // 0x7f2b68: 0xdc430028  ld          $v1, 0x28($v0)
    ctx->pc = 0x7f2b68u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 40)));
label_7f2b6c:
    // 0x7f2b6c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x7f2b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7f2b70:
    // 0x7f2b70: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7f2b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7f2b74:
    // 0x7f2b74: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x7f2b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7f2b78:
    // 0x7f2b78: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x7f2b78u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_7f2b7c:
    // 0x7f2b7c: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x7f2b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_7f2b80:
    // 0x7f2b80: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x7f2b80u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
label_7f2b84:
    // 0x7f2b84: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f2b84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f2b88:
    // 0x7f2b88: 0x8f821ff0  lw          $v0, 0x1FF0($gp)
    ctx->pc = 0x7f2b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8176)));
label_7f2b8c:
    // 0x7f2b8c: 0xdc430030  ld          $v1, 0x30($v0)
    ctx->pc = 0x7f2b8cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 48)));
label_7f2b90:
    // 0x7f2b90: 0xfe040008  sd          $a0, 0x8($s0)
    ctx->pc = 0x7f2b90u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 4));
label_7f2b94:
    // 0x7f2b94: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x7f2b94u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
label_7f2b98:
    // 0x7f2b98: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f2b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f2b9c:
    // 0x7f2b9c: 0xfe050008  sd          $a1, 0x8($s0)
    ctx->pc = 0x7f2b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 5));
label_7f2ba0:
    // 0x7f2ba0: 0xfe000000  sd          $zero, 0x0($s0)
    ctx->pc = 0x7f2ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 0));
label_7f2ba4:
    // 0x7f2ba4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f2ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f2ba8:
    // 0x7f2ba8: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x7f2ba8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_7f2bac:
    // 0x7f2bac: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x7f2bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_7f2bb0:
    // 0x7f2bb0: 0xfe060000  sd          $a2, 0x0($s0)
    ctx->pc = 0x7f2bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 6));
label_7f2bb4:
    // 0x7f2bb4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x7f2bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7f2bb8:
    // 0x7f2bb8: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x7f2bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_7f2bbc:
    // 0x7f2bbc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x7f2bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_7f2bc0:
    // 0x7f2bc0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x7f2bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7f2bc4:
    // 0x7f2bc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f2bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f2bc8:
    // 0x7f2bc8: 0x8f821ff4  lw          $v0, 0x1FF4($gp)
    ctx->pc = 0x7f2bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8180)));
label_7f2bcc:
    // 0x7f2bcc: 0x83280b  movn        $a1, $a0, $v1
    ctx->pc = 0x7f2bccu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
label_7f2bd0:
    // 0x7f2bd0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7f2bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7f2bd4:
    // 0x7f2bd4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7f2bd8:
    if (ctx->pc == 0x7F2BD8u) {
        ctx->pc = 0x7F2BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2BD4u;
        // 0x7f2bd8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2BDCu;
        goto label_7f2bdc;
    }
    ctx->pc = 0x7F2BD4u;
    {
        const bool branch_taken_0x7f2bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2BD4u;
        // 0x7f2bd8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2bd4) {
            ctx->pc = 0x7F2BECu;
            goto label_7f2bec;
        }
    }
    ctx->pc = 0x7F2BDCu;
label_7f2bdc:
    // 0x7f2bdc: 0xfe050000  sd          $a1, 0x0($s0)
    ctx->pc = 0x7f2bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 5));
label_7f2be0:
    // 0x7f2be0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7f2be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f2be4:
    // 0x7f2be4: 0xfe000008  sd          $zero, 0x8($s0)
    ctx->pc = 0x7f2be4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 0));
label_7f2be8:
    // 0x7f2be8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f2be8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f2bec:
    // 0x7f2bec: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x7f2becu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_7f2bf0:
    // 0x7f2bf0: 0x626bc  dsll32      $a0, $a2, 26
    ctx->pc = 0x7f2bf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 26));
label_7f2bf4:
    // 0x7f2bf4: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7f2bf4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_7f2bf8:
    // 0x7f2bf8: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x7f2bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_7f2bfc:
    // 0x7f2bfc: 0x31ff8  dsll        $v1, $v1, 31
    ctx->pc = 0x7f2bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 31);
label_7f2c00:
    // 0x7f2c00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7f2c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7f2c04:
    // 0x7f2c04: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x7f2c04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_7f2c08:
    // 0x7f2c08: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7f2c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_7f2c0c:
    // 0x7f2c0c: 0x51bfc  dsll32      $v1, $a1, 15
    ctx->pc = 0x7f2c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 15));
label_7f2c10:
    // 0x7f2c10: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x7f2c10u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
label_7f2c14:
    // 0x7f2c14: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7f2c14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_7f2c18:
    // 0x7f2c18: 0x3402c000  ori         $v0, $zero, 0xC000
    ctx->pc = 0x7f2c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
label_7f2c1c:
    // 0x7f2c1c: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x7f2c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_7f2c20:
    // 0x7f2c20: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7f2c20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f2c24:
    // 0x7f2c24: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7f2c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_7f2c28:
    // 0x7f2c28: 0x24050512  addiu       $a1, $zero, 0x512
    ctx->pc = 0x7f2c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_7f2c2c:
    // 0x7f2c2c: 0xfe230000  sd          $v1, 0x0($s1)
    ctx->pc = 0x7f2c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 3));
label_7f2c30:
    // 0x7f2c30: 0xfe250008  sd          $a1, 0x8($s1)
    ctx->pc = 0x7f2c30u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 5));
label_7f2c34:
    // 0x7f2c34: 0x8f821c58  lw          $v0, 0x1C58($gp)
    ctx->pc = 0x7f2c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7256)));
label_7f2c38:
    // 0x7f2c38: 0x40f809  jalr        $v0
label_7f2c3c:
    if (ctx->pc == 0x7F2C3Cu) {
        ctx->pc = 0x7F2C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2C38u;
        // 0x7f2c3c: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2C40u;
        goto label_7f2c40;
    }
    ctx->pc = 0x7F2C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7F2C40u);
        ctx->pc = 0x7F2C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2C38u;
        // 0x7f2c3c: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F2C38u, 0x7F2C40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F2C40u;
label_7f2c40:
    // 0x7f2c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f2c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f2c44:
    // 0x7f2c44: 0x48441000  cfc2.ni     $a0, $vi2
    ctx->pc = 0x7f2c44u;
    SET_GPR_U32(ctx, 4, ctx->vu0_vpu_stat);
label_7f2c48:
    // 0x7f2c48: 0x2121023  subu        $v0, $s0, $s2
    ctx->pc = 0x7f2c48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_7f2c4c:
    // 0x7f2c4c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7f2c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_7f2c50:
    // 0x7f2c50: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7f2c50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_7f2c54:
    // 0x7f2c54: 0x34848000  ori         $a0, $a0, 0x8000
    ctx->pc = 0x7f2c54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
label_7f2c58:
    // 0x7f2c58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7f2c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7f2c5c:
    // 0x7f2c5c: 0x3c055000  lui         $a1, 0x5000
    ctx->pc = 0x7f2c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20480 << 16));
label_7f2c60:
    // 0x7f2c60: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x7f2c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_7f2c64:
    // 0x7f2c64: 0xa6240000  sh          $a0, 0x0($s1)
    ctx->pc = 0x7f2c64u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
label_7f2c68:
    // 0x7f2c68: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7f2c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_7f2c6c:
    // 0x7f2c6c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7f2c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_7f2c70:
    // 0x7f2c70: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7f2c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_7f2c74:
    // 0x7f2c74: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x7f2c74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_7f2c78:
    // 0x7f2c78: 0xfe430000  sd          $v1, 0x0($s2)
    ctx->pc = 0x7f2c78u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 3));
label_7f2c7c:
    // 0x7f2c7c: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x7f2c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_7f2c80:
    // 0x7f2c80: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x7f2c80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_7f2c84:
    // 0x7f2c84: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7f2c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_7f2c88:
    // 0x7f2c88: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_7f2c8c:
    if (ctx->pc == 0x7F2C8Cu) {
        ctx->pc = 0x7F2C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2C88u;
        // 0x7f2c8c: 0xaf901c40  sw          $s0, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2C90u;
        goto label_7f2c90;
    }
    ctx->pc = 0x7F2C88u;
    {
        const bool branch_taken_0x7f2c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f2c88) {
            ctx->pc = 0x7F2C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F2C88u;
            // 0x7f2c8c: 0xaf901c40  sw          $s0, 0x1C40($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2CB8u;
            goto label_7f2cb8;
        }
    }
    ctx->pc = 0x7F2C90u;
label_7f2c90:
    // 0x7f2c90: 0x2604fff0  addiu       $a0, $s0, -0x10
    ctx->pc = 0x7f2c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
label_7f2c94:
    // 0x7f2c94: 0x2605ffc0  addiu       $a1, $s0, -0x40
    ctx->pc = 0x7f2c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
label_7f2c98:
    // 0x7f2c98: 0xc1fcb6c  jal         func_7F2DB0
label_7f2c9c:
    if (ctx->pc == 0x7F2C9Cu) {
        ctx->pc = 0x7F2C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2C98u;
        // 0x7f2c9c: 0x2606ff90  addiu       $a2, $s0, -0x70 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2CA0u;
        goto label_7f2ca0;
    }
    ctx->pc = 0x7F2C98u;
    SET_GPR_U32(ctx, 31, 0x7F2CA0u);
    ctx->pc = 0x7F2C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2C98u;
    // 0x7f2c9c: 0x2606ff90  addiu       $a2, $s0, -0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F2DB0u, 0x7F2C98u, 0x7F2CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2CA0u;
label_7f2ca0:
    // 0x7f2ca0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7f2ca0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f2ca4:
    // 0x7f2ca4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7f2ca4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7f2ca8:
    // 0x7f2ca8: 0x0  nop
    ctx->pc = 0x7f2ca8u;
    // NOP
label_7f2cac:
    // 0x7f2cac: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_7f2cb0:
    if (ctx->pc == 0x7F2CB0u) {
        ctx->pc = 0x7F2CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2CACu;
        // 0x7f2cb0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2CB4u;
        goto label_7f2cb4;
    }
    ctx->pc = 0x7F2CACu;
    {
        const bool branch_taken_0x7f2cac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7f2cac) {
            ctx->pc = 0x7F2CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F2CACu;
            // 0x7f2cb0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2CB4u;
            goto label_7f2cb4;
        }
    }
    ctx->pc = 0x7F2CB4u;
label_7f2cb4:
    // 0x7f2cb4: 0xaf901c40  sw          $s0, 0x1C40($gp)
    ctx->pc = 0x7f2cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
label_7f2cb8:
    // 0x7f2cb8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f2cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7f2cbc:
    // 0x7f2cbc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f2cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7f2cc0:
    // 0x7f2cc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f2cc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7f2cc4:
    // 0x7f2cc4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f2cc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7f2cc8:
    // 0x7f2cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f2cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7f2ccc:
    // 0x7f2ccc: 0x3e00008  jr          $ra
label_7f2cd0:
    if (ctx->pc == 0x7F2CD0u) {
        ctx->pc = 0x7F2CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2CCCu;
        // 0x7f2cd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2CD4u;
        goto label_7f2cd4;
    }
    ctx->pc = 0x7F2CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F2CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2CCCu;
        // 0x7f2cd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F2CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F2CD4u;
label_7f2cd4:
    // 0x7f2cd4: 0x0  nop
    ctx->pc = 0x7f2cd4u;
    // NOP
}
