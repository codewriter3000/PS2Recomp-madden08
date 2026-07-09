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

// Function: FUN_006638e8
// Address: 0x6638e8 - 0x663da8
void FUN_006638e8_0x6638e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006638e8_0x6638e8");
#endif

    switch (ctx->pc) {
        case 0x6638e8u: goto label_6638e8;
        case 0x6638ecu: goto label_6638ec;
        case 0x6638f0u: goto label_6638f0;
        case 0x6638f4u: goto label_6638f4;
        case 0x6638f8u: goto label_6638f8;
        case 0x6638fcu: goto label_6638fc;
        case 0x663900u: goto label_663900;
        case 0x663904u: goto label_663904;
        case 0x663908u: goto label_663908;
        case 0x66390cu: goto label_66390c;
        case 0x663910u: goto label_663910;
        case 0x663914u: goto label_663914;
        case 0x663918u: goto label_663918;
        case 0x66391cu: goto label_66391c;
        case 0x663920u: goto label_663920;
        case 0x663924u: goto label_663924;
        case 0x663928u: goto label_663928;
        case 0x66392cu: goto label_66392c;
        case 0x663930u: goto label_663930;
        case 0x663934u: goto label_663934;
        case 0x663938u: goto label_663938;
        case 0x66393cu: goto label_66393c;
        case 0x663940u: goto label_663940;
        case 0x663944u: goto label_663944;
        case 0x663948u: goto label_663948;
        case 0x66394cu: goto label_66394c;
        case 0x663950u: goto label_663950;
        case 0x663954u: goto label_663954;
        case 0x663958u: goto label_663958;
        case 0x66395cu: goto label_66395c;
        case 0x663960u: goto label_663960;
        case 0x663964u: goto label_663964;
        case 0x663968u: goto label_663968;
        case 0x66396cu: goto label_66396c;
        case 0x663970u: goto label_663970;
        case 0x663974u: goto label_663974;
        case 0x663978u: goto label_663978;
        case 0x66397cu: goto label_66397c;
        case 0x663980u: goto label_663980;
        case 0x663984u: goto label_663984;
        case 0x663988u: goto label_663988;
        case 0x66398cu: goto label_66398c;
        case 0x663990u: goto label_663990;
        case 0x663994u: goto label_663994;
        case 0x663998u: goto label_663998;
        case 0x66399cu: goto label_66399c;
        case 0x6639a0u: goto label_6639a0;
        case 0x6639a4u: goto label_6639a4;
        case 0x6639a8u: goto label_6639a8;
        case 0x6639acu: goto label_6639ac;
        case 0x6639b0u: goto label_6639b0;
        case 0x6639b4u: goto label_6639b4;
        case 0x6639b8u: goto label_6639b8;
        case 0x6639bcu: goto label_6639bc;
        case 0x6639c0u: goto label_6639c0;
        case 0x6639c4u: goto label_6639c4;
        case 0x6639c8u: goto label_6639c8;
        case 0x6639ccu: goto label_6639cc;
        case 0x6639d0u: goto label_6639d0;
        case 0x6639d4u: goto label_6639d4;
        case 0x6639d8u: goto label_6639d8;
        case 0x6639dcu: goto label_6639dc;
        case 0x6639e0u: goto label_6639e0;
        case 0x6639e4u: goto label_6639e4;
        case 0x6639e8u: goto label_6639e8;
        case 0x6639ecu: goto label_6639ec;
        case 0x6639f0u: goto label_6639f0;
        case 0x6639f4u: goto label_6639f4;
        case 0x6639f8u: goto label_6639f8;
        case 0x6639fcu: goto label_6639fc;
        case 0x663a00u: goto label_663a00;
        case 0x663a04u: goto label_663a04;
        case 0x663a08u: goto label_663a08;
        case 0x663a0cu: goto label_663a0c;
        case 0x663a10u: goto label_663a10;
        case 0x663a14u: goto label_663a14;
        case 0x663a18u: goto label_663a18;
        case 0x663a1cu: goto label_663a1c;
        case 0x663a20u: goto label_663a20;
        case 0x663a24u: goto label_663a24;
        case 0x663a28u: goto label_663a28;
        case 0x663a2cu: goto label_663a2c;
        case 0x663a30u: goto label_663a30;
        case 0x663a34u: goto label_663a34;
        case 0x663a38u: goto label_663a38;
        case 0x663a3cu: goto label_663a3c;
        case 0x663a40u: goto label_663a40;
        case 0x663a44u: goto label_663a44;
        case 0x663a48u: goto label_663a48;
        case 0x663a4cu: goto label_663a4c;
        case 0x663a50u: goto label_663a50;
        case 0x663a54u: goto label_663a54;
        case 0x663a58u: goto label_663a58;
        case 0x663a5cu: goto label_663a5c;
        case 0x663a60u: goto label_663a60;
        case 0x663a64u: goto label_663a64;
        case 0x663a68u: goto label_663a68;
        case 0x663a6cu: goto label_663a6c;
        case 0x663a70u: goto label_663a70;
        case 0x663a74u: goto label_663a74;
        case 0x663a78u: goto label_663a78;
        case 0x663a7cu: goto label_663a7c;
        case 0x663a80u: goto label_663a80;
        case 0x663a84u: goto label_663a84;
        case 0x663a88u: goto label_663a88;
        case 0x663a8cu: goto label_663a8c;
        case 0x663a90u: goto label_663a90;
        case 0x663a94u: goto label_663a94;
        case 0x663a98u: goto label_663a98;
        case 0x663a9cu: goto label_663a9c;
        case 0x663aa0u: goto label_663aa0;
        case 0x663aa4u: goto label_663aa4;
        case 0x663aa8u: goto label_663aa8;
        case 0x663aacu: goto label_663aac;
        case 0x663ab0u: goto label_663ab0;
        case 0x663ab4u: goto label_663ab4;
        case 0x663ab8u: goto label_663ab8;
        case 0x663abcu: goto label_663abc;
        case 0x663ac0u: goto label_663ac0;
        case 0x663ac4u: goto label_663ac4;
        case 0x663ac8u: goto label_663ac8;
        case 0x663accu: goto label_663acc;
        case 0x663ad0u: goto label_663ad0;
        case 0x663ad4u: goto label_663ad4;
        case 0x663ad8u: goto label_663ad8;
        case 0x663adcu: goto label_663adc;
        case 0x663ae0u: goto label_663ae0;
        case 0x663ae4u: goto label_663ae4;
        case 0x663ae8u: goto label_663ae8;
        case 0x663aecu: goto label_663aec;
        case 0x663af0u: goto label_663af0;
        case 0x663af4u: goto label_663af4;
        case 0x663af8u: goto label_663af8;
        case 0x663afcu: goto label_663afc;
        case 0x663b00u: goto label_663b00;
        case 0x663b04u: goto label_663b04;
        case 0x663b08u: goto label_663b08;
        case 0x663b0cu: goto label_663b0c;
        case 0x663b10u: goto label_663b10;
        case 0x663b14u: goto label_663b14;
        case 0x663b18u: goto label_663b18;
        case 0x663b1cu: goto label_663b1c;
        case 0x663b20u: goto label_663b20;
        case 0x663b24u: goto label_663b24;
        case 0x663b28u: goto label_663b28;
        case 0x663b2cu: goto label_663b2c;
        case 0x663b30u: goto label_663b30;
        case 0x663b34u: goto label_663b34;
        case 0x663b38u: goto label_663b38;
        case 0x663b3cu: goto label_663b3c;
        case 0x663b40u: goto label_663b40;
        case 0x663b44u: goto label_663b44;
        case 0x663b48u: goto label_663b48;
        case 0x663b4cu: goto label_663b4c;
        case 0x663b50u: goto label_663b50;
        case 0x663b54u: goto label_663b54;
        case 0x663b58u: goto label_663b58;
        case 0x663b5cu: goto label_663b5c;
        case 0x663b60u: goto label_663b60;
        case 0x663b64u: goto label_663b64;
        case 0x663b68u: goto label_663b68;
        case 0x663b6cu: goto label_663b6c;
        case 0x663b70u: goto label_663b70;
        case 0x663b74u: goto label_663b74;
        case 0x663b78u: goto label_663b78;
        case 0x663b7cu: goto label_663b7c;
        case 0x663b80u: goto label_663b80;
        case 0x663b84u: goto label_663b84;
        case 0x663b88u: goto label_663b88;
        case 0x663b8cu: goto label_663b8c;
        case 0x663b90u: goto label_663b90;
        case 0x663b94u: goto label_663b94;
        case 0x663b98u: goto label_663b98;
        case 0x663b9cu: goto label_663b9c;
        case 0x663ba0u: goto label_663ba0;
        case 0x663ba4u: goto label_663ba4;
        case 0x663ba8u: goto label_663ba8;
        case 0x663bacu: goto label_663bac;
        case 0x663bb0u: goto label_663bb0;
        case 0x663bb4u: goto label_663bb4;
        case 0x663bb8u: goto label_663bb8;
        case 0x663bbcu: goto label_663bbc;
        case 0x663bc0u: goto label_663bc0;
        case 0x663bc4u: goto label_663bc4;
        case 0x663bc8u: goto label_663bc8;
        case 0x663bccu: goto label_663bcc;
        case 0x663bd0u: goto label_663bd0;
        case 0x663bd4u: goto label_663bd4;
        case 0x663bd8u: goto label_663bd8;
        case 0x663bdcu: goto label_663bdc;
        case 0x663be0u: goto label_663be0;
        case 0x663be4u: goto label_663be4;
        case 0x663be8u: goto label_663be8;
        case 0x663becu: goto label_663bec;
        case 0x663bf0u: goto label_663bf0;
        case 0x663bf4u: goto label_663bf4;
        case 0x663bf8u: goto label_663bf8;
        case 0x663bfcu: goto label_663bfc;
        case 0x663c00u: goto label_663c00;
        case 0x663c04u: goto label_663c04;
        case 0x663c08u: goto label_663c08;
        case 0x663c0cu: goto label_663c0c;
        case 0x663c10u: goto label_663c10;
        case 0x663c14u: goto label_663c14;
        case 0x663c18u: goto label_663c18;
        case 0x663c1cu: goto label_663c1c;
        case 0x663c20u: goto label_663c20;
        case 0x663c24u: goto label_663c24;
        case 0x663c28u: goto label_663c28;
        case 0x663c2cu: goto label_663c2c;
        case 0x663c30u: goto label_663c30;
        case 0x663c34u: goto label_663c34;
        case 0x663c38u: goto label_663c38;
        case 0x663c3cu: goto label_663c3c;
        case 0x663c40u: goto label_663c40;
        case 0x663c44u: goto label_663c44;
        case 0x663c48u: goto label_663c48;
        case 0x663c4cu: goto label_663c4c;
        case 0x663c50u: goto label_663c50;
        case 0x663c54u: goto label_663c54;
        case 0x663c58u: goto label_663c58;
        case 0x663c5cu: goto label_663c5c;
        case 0x663c60u: goto label_663c60;
        case 0x663c64u: goto label_663c64;
        case 0x663c68u: goto label_663c68;
        case 0x663c6cu: goto label_663c6c;
        case 0x663c70u: goto label_663c70;
        case 0x663c74u: goto label_663c74;
        case 0x663c78u: goto label_663c78;
        case 0x663c7cu: goto label_663c7c;
        case 0x663c80u: goto label_663c80;
        case 0x663c84u: goto label_663c84;
        case 0x663c88u: goto label_663c88;
        case 0x663c8cu: goto label_663c8c;
        case 0x663c90u: goto label_663c90;
        case 0x663c94u: goto label_663c94;
        case 0x663c98u: goto label_663c98;
        case 0x663c9cu: goto label_663c9c;
        case 0x663ca0u: goto label_663ca0;
        case 0x663ca4u: goto label_663ca4;
        case 0x663ca8u: goto label_663ca8;
        case 0x663cacu: goto label_663cac;
        case 0x663cb0u: goto label_663cb0;
        case 0x663cb4u: goto label_663cb4;
        case 0x663cb8u: goto label_663cb8;
        case 0x663cbcu: goto label_663cbc;
        case 0x663cc0u: goto label_663cc0;
        case 0x663cc4u: goto label_663cc4;
        case 0x663cc8u: goto label_663cc8;
        case 0x663cccu: goto label_663ccc;
        case 0x663cd0u: goto label_663cd0;
        case 0x663cd4u: goto label_663cd4;
        case 0x663cd8u: goto label_663cd8;
        case 0x663cdcu: goto label_663cdc;
        case 0x663ce0u: goto label_663ce0;
        case 0x663ce4u: goto label_663ce4;
        case 0x663ce8u: goto label_663ce8;
        case 0x663cecu: goto label_663cec;
        case 0x663cf0u: goto label_663cf0;
        case 0x663cf4u: goto label_663cf4;
        case 0x663cf8u: goto label_663cf8;
        case 0x663cfcu: goto label_663cfc;
        case 0x663d00u: goto label_663d00;
        case 0x663d04u: goto label_663d04;
        case 0x663d08u: goto label_663d08;
        case 0x663d0cu: goto label_663d0c;
        case 0x663d10u: goto label_663d10;
        case 0x663d14u: goto label_663d14;
        case 0x663d18u: goto label_663d18;
        case 0x663d1cu: goto label_663d1c;
        case 0x663d20u: goto label_663d20;
        case 0x663d24u: goto label_663d24;
        case 0x663d28u: goto label_663d28;
        case 0x663d2cu: goto label_663d2c;
        case 0x663d30u: goto label_663d30;
        case 0x663d34u: goto label_663d34;
        case 0x663d38u: goto label_663d38;
        case 0x663d3cu: goto label_663d3c;
        case 0x663d40u: goto label_663d40;
        case 0x663d44u: goto label_663d44;
        case 0x663d48u: goto label_663d48;
        case 0x663d4cu: goto label_663d4c;
        case 0x663d50u: goto label_663d50;
        case 0x663d54u: goto label_663d54;
        case 0x663d58u: goto label_663d58;
        case 0x663d5cu: goto label_663d5c;
        case 0x663d60u: goto label_663d60;
        case 0x663d64u: goto label_663d64;
        case 0x663d68u: goto label_663d68;
        case 0x663d6cu: goto label_663d6c;
        case 0x663d70u: goto label_663d70;
        case 0x663d74u: goto label_663d74;
        case 0x663d78u: goto label_663d78;
        case 0x663d7cu: goto label_663d7c;
        case 0x663d80u: goto label_663d80;
        case 0x663d84u: goto label_663d84;
        case 0x663d88u: goto label_663d88;
        case 0x663d8cu: goto label_663d8c;
        case 0x663d90u: goto label_663d90;
        case 0x663d94u: goto label_663d94;
        case 0x663d98u: goto label_663d98;
        case 0x663d9cu: goto label_663d9c;
        case 0x663da0u: goto label_663da0;
        case 0x663da4u: goto label_663da4;
        default: break;
    }

    ctx->pc = 0x6638e8u;

label_6638e8:
    // 0x6638e8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6638e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_6638ec:
    // 0x6638ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6638ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_6638f0:
    // 0x6638f0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6638f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_6638f4:
    // 0x6638f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6638f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_6638f8:
    // 0x6638f8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6638f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6638fc:
    // 0x6638fc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6638fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_663900:
    // 0x663900: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x663900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_663904:
    // 0x663904: 0x2a630005  slti        $v1, $s3, 0x5
    ctx->pc = 0x663904u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
label_663908:
    // 0x663908: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x663908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_66390c:
    // 0x66390c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x66390cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_663910:
    // 0x663910: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x663910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_663914:
    // 0x663914: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x663914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_663918:
    // 0x663918: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x663918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_66391c:
    // 0x66391c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x66391cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_663920:
    // 0x663920: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x663920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_663924:
    // 0x663924: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x663924u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_663928:
    // 0x663928: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_66392c:
    if (ctx->pc == 0x66392Cu) {
        ctx->pc = 0x66392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663928u;
        // 0x66392c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663930u;
        goto label_663930;
    }
    ctx->pc = 0x663928u;
    {
        const bool branch_taken_0x663928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663928u;
        // 0x66392c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663928) {
            ctx->pc = 0x66395Cu;
            goto label_66395c;
        }
    }
    ctx->pc = 0x663930u;
label_663930:
    // 0x663930: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x663930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_663934:
    // 0x663934: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x663934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663938:
    // 0x663938: 0x24a50a60  addiu       $a1, $a1, 0xA60
    ctx->pc = 0x663938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2656));
label_66393c:
    // 0x66393c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x66393cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_663940:
    // 0x663940: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x663940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_663944:
    // 0x663944: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x663944u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_663948:
    // 0x663948: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x663948u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_66394c:
    // 0x66394c: 0xc1ff91c  jal         func_7FE470
label_663950:
    if (ctx->pc == 0x663950u) {
        ctx->pc = 0x663950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66394Cu;
        // 0x663950: 0x27aa001c  addiu       $t2, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663954u;
        goto label_663954;
    }
    ctx->pc = 0x66394Cu;
    SET_GPR_U32(ctx, 31, 0x663954u);
    ctx->pc = 0x663950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66394Cu;
    // 0x663950: 0x27aa001c  addiu       $t2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66394Cu, 0x663954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663954u;
label_663954:
    // 0x663954: 0x1000000a  b           . + 4 + (0xA << 2)
label_663958:
    if (ctx->pc == 0x663958u) {
        ctx->pc = 0x663958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663954u;
        // 0x663958: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66395Cu;
        goto label_66395c;
    }
    ctx->pc = 0x663954u;
    {
        const bool branch_taken_0x663954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663954u;
        // 0x663958: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663954) {
            ctx->pc = 0x663980u;
            goto label_663980;
        }
    }
    ctx->pc = 0x66395Cu;
label_66395c:
    // 0x66395c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66395cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_663960:
    // 0x663960: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x663960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663964:
    // 0x663964: 0x24a50ad8  addiu       $a1, $a1, 0xAD8
    ctx->pc = 0x663964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2776));
label_663968:
    // 0x663968: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x663968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_66396c:
    // 0x66396c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x66396cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_663970:
    // 0x663970: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x663970u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_663974:
    // 0x663974: 0xc1ff91c  jal         func_7FE470
label_663978:
    if (ctx->pc == 0x663978u) {
        ctx->pc = 0x663978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663974u;
        // 0x663978: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66397Cu;
        goto label_66397c;
    }
    ctx->pc = 0x663974u;
    SET_GPR_U32(ctx, 31, 0x66397Cu);
    ctx->pc = 0x663978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663974u;
    // 0x663978: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x663974u, 0x66397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66397Cu;
label_66397c:
    // 0x66397c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x66397cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_663980:
    // 0x663980: 0x162000e8  bnez        $s1, . + 4 + (0xE8 << 2)
label_663984:
    if (ctx->pc == 0x663984u) {
        ctx->pc = 0x663984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663980u;
        // 0x663984: 0x2a740005  slti        $s4, $s3, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x663988u;
        goto label_663988;
    }
    ctx->pc = 0x663980u;
    {
        const bool branch_taken_0x663980 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x663984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663980u;
        // 0x663984: 0x2a740005  slti        $s4, $s3, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x663980) {
            ctx->pc = 0x663D24u;
            goto label_663d24;
        }
    }
    ctx->pc = 0x663988u;
label_663988:
    // 0x663988: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
label_66398c:
    if (ctx->pc == 0x66398Cu) {
        ctx->pc = 0x66398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663988u;
        // 0x66398c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663990u;
        goto label_663990;
    }
    ctx->pc = 0x663988u;
    {
        const bool branch_taken_0x663988 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x66398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663988u;
        // 0x66398c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663988) {
            ctx->pc = 0x6639ACu;
            goto label_6639ac;
        }
    }
    ctx->pc = 0x663990u;
label_663990:
    // 0x663990: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x663990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_663994:
    // 0x663994: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x663994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663998:
    // 0x663998: 0x24a50b38  addiu       $a1, $a1, 0xB38
    ctx->pc = 0x663998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2872));
label_66399c:
    // 0x66399c: 0xc1ff91c  jal         func_7FE470
label_6639a0:
    if (ctx->pc == 0x6639A0u) {
        ctx->pc = 0x6639A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66399Cu;
        // 0x6639a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6639A4u;
        goto label_6639a4;
    }
    ctx->pc = 0x66399Cu;
    SET_GPR_U32(ctx, 31, 0x6639A4u);
    ctx->pc = 0x6639A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66399Cu;
    // 0x6639a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66399Cu, 0x6639A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6639A4u;
label_6639a4:
    // 0x6639a4: 0x10000009  b           . + 4 + (0x9 << 2)
label_6639a8:
    if (ctx->pc == 0x6639A8u) {
        ctx->pc = 0x6639A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6639A4u;
        // 0x6639a8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6639ACu;
        goto label_6639ac;
    }
    ctx->pc = 0x6639A4u;
    {
        const bool branch_taken_0x6639a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6639A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6639A4u;
        // 0x6639a8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6639a4) {
            ctx->pc = 0x6639CCu;
            goto label_6639cc;
        }
    }
    ctx->pc = 0x6639ACu;
label_6639ac:
    // 0x6639ac: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6639acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6639b0:
    // 0x6639b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6639b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6639b4:
    // 0x6639b4: 0x24a50b38  addiu       $a1, $a1, 0xB38
    ctx->pc = 0x6639b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2872));
label_6639b8:
    // 0x6639b8: 0xc1ff91c  jal         func_7FE470
label_6639bc:
    if (ctx->pc == 0x6639BCu) {
        ctx->pc = 0x6639BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6639B8u;
        // 0x6639bc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6639C0u;
        goto label_6639c0;
    }
    ctx->pc = 0x6639B8u;
    SET_GPR_U32(ctx, 31, 0x6639C0u);
    ctx->pc = 0x6639BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6639B8u;
    // 0x6639bc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6639B8u, 0x6639C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6639C0u;
label_6639c0:
    // 0x6639c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6639c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6639c4:
    // 0x6639c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6639c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6639c8:
    // 0x6639c8: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x6639c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
label_6639cc:
    // 0x6639cc: 0x162000d5  bnez        $s1, . + 4 + (0xD5 << 2)
label_6639d0:
    if (ctx->pc == 0x6639D0u) {
        ctx->pc = 0x6639D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6639CCu;
        // 0x6639d0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6639D4u;
        goto label_6639d4;
    }
    ctx->pc = 0x6639CCu;
    {
        const bool branch_taken_0x6639cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6639D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6639CCu;
        // 0x6639d0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6639cc) {
            ctx->pc = 0x663D24u;
            goto label_663d24;
        }
    }
    ctx->pc = 0x6639D4u;
label_6639d4:
    // 0x6639d4: 0x2e620007  sltiu       $v0, $s3, 0x7
    ctx->pc = 0x6639d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6639d8:
    // 0x6639d8: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
label_6639dc:
    if (ctx->pc == 0x6639DCu) {
        ctx->pc = 0x6639DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6639D8u;
        // 0x6639dc: 0x8fb00014  lw          $s0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6639E0u;
        goto label_6639e0;
    }
    ctx->pc = 0x6639D8u;
    {
        const bool branch_taken_0x6639d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6639DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6639D8u;
        // 0x6639dc: 0x8fb00014  lw          $s0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6639d8) {
            ctx->pc = 0x663B8Cu;
            goto label_663b8c;
        }
    }
    ctx->pc = 0x6639E0u;
label_6639e0:
    // 0x6639e0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6639e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_6639e4:
    // 0x6639e4: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x6639e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_6639e8:
    // 0x6639e8: 0x24420c80  addiu       $v0, $v0, 0xC80
    ctx->pc = 0x6639e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3200));
label_6639ec:
    // 0x6639ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6639ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6639f0:
    // 0x6639f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6639f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6639f4:
    // 0x6639f4: 0x800008  jr          $a0
label_6639f8:
    if (ctx->pc == 0x6639F8u) {
        ctx->pc = 0x6639FCu;
        goto label_6639fc;
    }
    ctx->pc = 0x6639F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6639FCu: goto label_6639fc;
            case 0x663A6Cu: goto label_663a6c;
            case 0x663A98u: goto label_663a98;
            case 0x663AF8u: goto label_663af8;
            case 0x663B1Cu: goto label_663b1c;
            case 0x663B24u: goto label_663b24;
            case 0x663B80u: goto label_663b80;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6639F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6639FCu;
label_6639fc:
    // 0x6639fc: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x6639fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_663a00:
    // 0x663a00: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_663a04:
    if (ctx->pc == 0x663A04u) {
        ctx->pc = 0x663A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A00u;
        // 0x663a04: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663A08u;
        goto label_663a08;
    }
    ctx->pc = 0x663A00u;
    {
        const bool branch_taken_0x663a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x663A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A00u;
        // 0x663a04: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663a00) {
            ctx->pc = 0x663A24u;
            goto label_663a24;
        }
    }
    ctx->pc = 0x663A08u;
label_663a08:
    // 0x663a08: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x663a08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_663a0c:
    // 0x663a0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x663a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663a10:
    // 0x663a10: 0x8c622d98  lw          $v0, 0x2D98($v1)
    ctx->pc = 0x663a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11672)));
label_663a14:
    // 0x663a14: 0x40f809  jalr        $v0
label_663a18:
    if (ctx->pc == 0x663A18u) {
        ctx->pc = 0x663A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A14u;
        // 0x663a18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663A1Cu;
        goto label_663a1c;
    }
    ctx->pc = 0x663A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x663A1Cu);
        ctx->pc = 0x663A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A14u;
        // 0x663a18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663A14u, 0x663A1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x663A1Cu;
label_663a1c:
    // 0x663a1c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x663a1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_663a20:
    // 0x663a20: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x663a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_663a24:
    // 0x663a24: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x663a24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_663a28:
    // 0x663a28: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
label_663a2c:
    if (ctx->pc == 0x663A2Cu) {
        ctx->pc = 0x663A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A28u;
        // 0x663a2c: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663A30u;
        goto label_663a30;
    }
    ctx->pc = 0x663A28u;
    {
        const bool branch_taken_0x663a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x663A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A28u;
        // 0x663a2c: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663a28) {
            ctx->pc = 0x663B90u;
            goto label_663b90;
        }
    }
    ctx->pc = 0x663A30u;
label_663a30:
    // 0x663a30: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x663a30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_663a34:
    // 0x663a34: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
label_663a38:
    if (ctx->pc == 0x663A38u) {
        ctx->pc = 0x663A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A34u;
        // 0x663a38: 0x2c62000b  sltiu       $v0, $v1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x663A3Cu;
        goto label_663a3c;
    }
    ctx->pc = 0x663A34u;
    {
        const bool branch_taken_0x663a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A34u;
        // 0x663a38: 0x2c62000b  sltiu       $v0, $v1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x663a34) {
            ctx->pc = 0x663B8Cu;
            goto label_663b8c;
        }
    }
    ctx->pc = 0x663A3Cu;
label_663a3c:
    // 0x663a3c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_663a40:
    if (ctx->pc == 0x663A40u) {
        ctx->pc = 0x663A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A3Cu;
        // 0x663a40: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663A44u;
        goto label_663a44;
    }
    ctx->pc = 0x663A3Cu;
    {
        const bool branch_taken_0x663a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A3Cu;
        // 0x663a40: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663a3c) {
            ctx->pc = 0x663AE8u;
            goto label_663ae8;
        }
    }
    ctx->pc = 0x663A44u;
label_663a44:
    // 0x663a44: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x663a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_663a48:
    // 0x663a48: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x663a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_663a4c:
    // 0x663a4c: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x663a4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_663a50:
    // 0x663a50: 0x24421c60  addiu       $v0, $v0, 0x1C60
    ctx->pc = 0x663a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7264));
label_663a54:
    // 0x663a54: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x663a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_663a58:
    // 0x663a58: 0x9483000a  lhu         $v1, 0xA($a0)
    ctx->pc = 0x663a58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
label_663a5c:
    // 0x663a5c: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
label_663a60:
    if (ctx->pc == 0x663A60u) {
        ctx->pc = 0x663A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A5Cu;
        // 0x663a60: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663A64u;
        goto label_663a64;
    }
    ctx->pc = 0x663A5Cu;
    {
        const bool branch_taken_0x663a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x663A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A5Cu;
        // 0x663a60: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663a5c) {
            ctx->pc = 0x663B1Cu;
            goto label_663b1c;
        }
    }
    ctx->pc = 0x663A64u;
label_663a64:
    // 0x663a64: 0x1000003a  b           . + 4 + (0x3A << 2)
label_663a68:
    if (ctx->pc == 0x663A68u) {
        ctx->pc = 0x663A6Cu;
        goto label_663a6c;
    }
    ctx->pc = 0x663A64u;
    {
        const bool branch_taken_0x663a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x663a64) {
            ctx->pc = 0x663B50u;
            goto label_663b50;
        }
    }
    ctx->pc = 0x663A6Cu;
label_663a6c:
    // 0x663a6c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x663a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_663a70:
    // 0x663a70: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x663a70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_663a74:
    // 0x663a74: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
label_663a78:
    if (ctx->pc == 0x663A78u) {
        ctx->pc = 0x663A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A74u;
        // 0x663a78: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663A7Cu;
        goto label_663a7c;
    }
    ctx->pc = 0x663A74u;
    {
        const bool branch_taken_0x663a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x663A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A74u;
        // 0x663a78: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663a74) {
            ctx->pc = 0x663B90u;
            goto label_663b90;
        }
    }
    ctx->pc = 0x663A7Cu;
label_663a7c:
    // 0x663a7c: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x663a7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
label_663a80:
    // 0x663a80: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_663a84:
    if (ctx->pc == 0x663A84u) {
        ctx->pc = 0x663A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A80u;
        // 0x663a84: 0x2c620017  sltiu       $v0, $v1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x663A88u;
        goto label_663a88;
    }
    ctx->pc = 0x663A80u;
    {
        const bool branch_taken_0x663a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A80u;
        // 0x663a84: 0x2c620017  sltiu       $v0, $v1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x663a80) {
            ctx->pc = 0x663AE0u;
            goto label_663ae0;
        }
    }
    ctx->pc = 0x663A88u;
label_663a88:
    // 0x663a88: 0xc19912c  jal         func_6644B0
label_663a8c:
    if (ctx->pc == 0x663A8Cu) {
        ctx->pc = 0x663A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A88u;
        // 0x663a8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663A90u;
        goto label_663a90;
    }
    ctx->pc = 0x663A88u;
    SET_GPR_U32(ctx, 31, 0x663A90u);
    ctx->pc = 0x663A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663A88u;
    // 0x663a8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6644B0u, 0x663A88u, 0x663A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663A90u;
label_663a90:
    // 0x663a90: 0x1000003e  b           . + 4 + (0x3E << 2)
label_663a94:
    if (ctx->pc == 0x663A94u) {
        ctx->pc = 0x663A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A90u;
        // 0x663a94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663A98u;
        goto label_663a98;
    }
    ctx->pc = 0x663A90u;
    {
        const bool branch_taken_0x663a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663A90u;
        // 0x663a94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663a90) {
            ctx->pc = 0x663B8Cu;
            goto label_663b8c;
        }
    }
    ctx->pc = 0x663A98u;
label_663a98:
    // 0x663a98: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x663a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_663a9c:
    // 0x663a9c: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x663a9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_663aa0:
    // 0x663aa0: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
label_663aa4:
    if (ctx->pc == 0x663AA4u) {
        ctx->pc = 0x663AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663AA0u;
        // 0x663aa4: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663AA8u;
        goto label_663aa8;
    }
    ctx->pc = 0x663AA0u;
    {
        const bool branch_taken_0x663aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x663AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663AA0u;
        // 0x663aa4: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663aa0) {
            ctx->pc = 0x663B90u;
            goto label_663b90;
        }
    }
    ctx->pc = 0x663AA8u;
label_663aa8:
    // 0x663aa8: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x663aa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
label_663aac:
    // 0x663aac: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_663ab0:
    if (ctx->pc == 0x663AB0u) {
        ctx->pc = 0x663AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663AACu;
        // 0x663ab0: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663AB4u;
        goto label_663ab4;
    }
    ctx->pc = 0x663AACu;
    {
        const bool branch_taken_0x663aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663AACu;
        // 0x663ab0: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663aac) {
            ctx->pc = 0x663ADCu;
            goto label_663adc;
        }
    }
    ctx->pc = 0x663AB4u;
label_663ab4:
    // 0x663ab4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x663ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_663ab8:
    // 0x663ab8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x663ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_663abc:
    // 0x663abc: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x663abcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_663ac0:
    // 0x663ac0: 0x24421c60  addiu       $v0, $v0, 0x1C60
    ctx->pc = 0x663ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7264));
label_663ac4:
    // 0x663ac4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x663ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_663ac8:
    // 0x663ac8: 0x9483000a  lhu         $v1, 0xA($a0)
    ctx->pc = 0x663ac8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
label_663acc:
    // 0x663acc: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_663ad0:
    if (ctx->pc == 0x663AD0u) {
        ctx->pc = 0x663AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663ACCu;
        // 0x663ad0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663AD4u;
        goto label_663ad4;
    }
    ctx->pc = 0x663ACCu;
    {
        const bool branch_taken_0x663acc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x663AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663ACCu;
        // 0x663ad0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663acc) {
            ctx->pc = 0x663B1Cu;
            goto label_663b1c;
        }
    }
    ctx->pc = 0x663AD4u;
label_663ad4:
    // 0x663ad4: 0x1000001e  b           . + 4 + (0x1E << 2)
label_663ad8:
    if (ctx->pc == 0x663AD8u) {
        ctx->pc = 0x663ADCu;
        goto label_663adc;
    }
    ctx->pc = 0x663AD4u;
    {
        const bool branch_taken_0x663ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x663ad4) {
            ctx->pc = 0x663B50u;
            goto label_663b50;
        }
    }
    ctx->pc = 0x663ADCu;
label_663adc:
    // 0x663adc: 0x2c620017  sltiu       $v0, $v1, 0x17
    ctx->pc = 0x663adcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
label_663ae0:
    // 0x663ae0: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_663ae4:
    if (ctx->pc == 0x663AE4u) {
        ctx->pc = 0x663AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663AE0u;
        // 0x663ae4: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663AE8u;
        goto label_663ae8;
    }
    ctx->pc = 0x663AE0u;
    {
        const bool branch_taken_0x663ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663AE0u;
        // 0x663ae4: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663ae0) {
            ctx->pc = 0x663B90u;
            goto label_663b90;
        }
    }
    ctx->pc = 0x663AE8u;
label_663ae8:
    // 0x663ae8: 0x93a20014  lbu         $v0, 0x14($sp)
    ctx->pc = 0x663ae8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
label_663aec:
    // 0x663aec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x663aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_663af0:
    // 0x663af0: 0x10000026  b           . + 4 + (0x26 << 2)
label_663af4:
    if (ctx->pc == 0x663AF4u) {
        ctx->pc = 0x663AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663AF0u;
        // 0x663af4: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x663AF8u;
        goto label_663af8;
    }
    ctx->pc = 0x663AF0u;
    {
        const bool branch_taken_0x663af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663AF0u;
        // 0x663af4: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x663af0) {
            ctx->pc = 0x663B8Cu;
            goto label_663b8c;
        }
    }
    ctx->pc = 0x663AF8u;
label_663af8:
    // 0x663af8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x663af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_663afc:
    // 0x663afc: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x663afcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_663b00:
    // 0x663b00: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_663b04:
    if (ctx->pc == 0x663B04u) {
        ctx->pc = 0x663B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B00u;
        // 0x663b04: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663B08u;
        goto label_663b08;
    }
    ctx->pc = 0x663B00u;
    {
        const bool branch_taken_0x663b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x663B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B00u;
        // 0x663b04: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663b00) {
            ctx->pc = 0x663B90u;
            goto label_663b90;
        }
    }
    ctx->pc = 0x663B08u;
label_663b08:
    // 0x663b08: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x663b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
label_663b0c:
    // 0x663b0c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_663b10:
    if (ctx->pc == 0x663B10u) {
        ctx->pc = 0x663B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B0Cu;
        // 0x663b10: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663B14u;
        goto label_663b14;
    }
    ctx->pc = 0x663B0Cu;
    {
        const bool branch_taken_0x663b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B0Cu;
        // 0x663b10: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663b0c) {
            ctx->pc = 0x663B8Cu;
            goto label_663b8c;
        }
    }
    ctx->pc = 0x663B14u;
label_663b14:
    // 0x663b14: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_663b18:
    if (ctx->pc == 0x663B18u) {
        ctx->pc = 0x663B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B14u;
        // 0x663b18: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663B1Cu;
        goto label_663b1c;
    }
    ctx->pc = 0x663B14u;
    {
        const bool branch_taken_0x663b14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x663B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B14u;
        // 0x663b18: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663b14) {
            ctx->pc = 0x663B4Cu;
            goto label_663b4c;
        }
    }
    ctx->pc = 0x663B1Cu;
label_663b1c:
    // 0x663b1c: 0x1000001b  b           . + 4 + (0x1B << 2)
label_663b20:
    if (ctx->pc == 0x663B20u) {
        ctx->pc = 0x663B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B1Cu;
        // 0x663b20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663B24u;
        goto label_663b24;
    }
    ctx->pc = 0x663B1Cu;
    {
        const bool branch_taken_0x663b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B1Cu;
        // 0x663b20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663b1c) {
            ctx->pc = 0x663B8Cu;
            goto label_663b8c;
        }
    }
    ctx->pc = 0x663B24u;
label_663b24:
    // 0x663b24: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x663b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_663b28:
    // 0x663b28: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x663b28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_663b2c:
    // 0x663b2c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_663b30:
    if (ctx->pc == 0x663B30u) {
        ctx->pc = 0x663B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B2Cu;
        // 0x663b30: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663B34u;
        goto label_663b34;
    }
    ctx->pc = 0x663B2Cu;
    {
        const bool branch_taken_0x663b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x663B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B2Cu;
        // 0x663b30: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663b2c) {
            ctx->pc = 0x663B6Cu;
            goto label_663b6c;
        }
    }
    ctx->pc = 0x663B34u;
label_663b34:
    // 0x663b34: 0x2c6200fe  sltiu       $v0, $v1, 0xFE
    ctx->pc = 0x663b34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)254) ? 1 : 0);
label_663b38:
    // 0x663b38: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_663b3c:
    if (ctx->pc == 0x663B3Cu) {
        ctx->pc = 0x663B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B38u;
        // 0x663b3c: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663B40u;
        goto label_663b40;
    }
    ctx->pc = 0x663B38u;
    {
        const bool branch_taken_0x663b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B38u;
        // 0x663b3c: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663b38) {
            ctx->pc = 0x663B8Cu;
            goto label_663b8c;
        }
    }
    ctx->pc = 0x663B40u;
label_663b40:
    // 0x663b40: 0x28420018  slti        $v0, $v0, 0x18
    ctx->pc = 0x663b40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
label_663b44:
    // 0x663b44: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_663b48:
    if (ctx->pc == 0x663B48u) {
        ctx->pc = 0x663B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B44u;
        // 0x663b48: 0x93a20014  lbu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663B4Cu;
        goto label_663b4c;
    }
    ctx->pc = 0x663B44u;
    {
        const bool branch_taken_0x663b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B44u;
        // 0x663b48: 0x93a20014  lbu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663b44) {
            ctx->pc = 0x663B60u;
            goto label_663b60;
        }
    }
    ctx->pc = 0x663B4Cu;
label_663b4c:
    // 0x663b4c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x663b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_663b50:
    // 0x663b50: 0xc198d7e  jal         func_6635F8
label_663b54:
    if (ctx->pc == 0x663B54u) {
        ctx->pc = 0x663B58u;
        goto label_663b58;
    }
    ctx->pc = 0x663B50u;
    SET_GPR_U32(ctx, 31, 0x663B58u);
    ctx->pc = 0x6635F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6635F8u, 0x663B50u, 0x663B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663B58u;
label_663b58:
    // 0x663b58: 0x1000000c  b           . + 4 + (0xC << 2)
label_663b5c:
    if (ctx->pc == 0x663B5Cu) {
        ctx->pc = 0x663B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B58u;
        // 0x663b5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663B60u;
        goto label_663b60;
    }
    ctx->pc = 0x663B58u;
    {
        const bool branch_taken_0x663b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B58u;
        // 0x663b5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663b58) {
            ctx->pc = 0x663B8Cu;
            goto label_663b8c;
        }
    }
    ctx->pc = 0x663B60u;
label_663b60:
    // 0x663b60: 0x2442ffec  addiu       $v0, $v0, -0x14
    ctx->pc = 0x663b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967276));
label_663b64:
    // 0x663b64: 0x10000009  b           . + 4 + (0x9 << 2)
label_663b68:
    if (ctx->pc == 0x663B68u) {
        ctx->pc = 0x663B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B64u;
        // 0x663b68: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x663B6Cu;
        goto label_663b6c;
    }
    ctx->pc = 0x663B64u;
    {
        const bool branch_taken_0x663b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B64u;
        // 0x663b68: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x663b64) {
            ctx->pc = 0x663B8Cu;
            goto label_663b8c;
        }
    }
    ctx->pc = 0x663B6Cu;
label_663b6c:
    // 0x663b6c: 0x93a50014  lbu         $a1, 0x14($sp)
    ctx->pc = 0x663b6cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
label_663b70:
    // 0x663b70: 0xc198d40  jal         func_663500
label_663b74:
    if (ctx->pc == 0x663B74u) {
        ctx->pc = 0x663B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B70u;
        // 0x663b74: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663B78u;
        goto label_663b78;
    }
    ctx->pc = 0x663B70u;
    SET_GPR_U32(ctx, 31, 0x663B78u);
    ctx->pc = 0x663B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663B70u;
    // 0x663b74: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663500u, 0x663B70u, 0x663B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663B78u;
label_663b78:
    // 0x663b78: 0x10000004  b           . + 4 + (0x4 << 2)
label_663b7c:
    if (ctx->pc == 0x663B7Cu) {
        ctx->pc = 0x663B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B78u;
        // 0x663b7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663B80u;
        goto label_663b80;
    }
    ctx->pc = 0x663B78u;
    {
        const bool branch_taken_0x663b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B78u;
        // 0x663b7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663b78) {
            ctx->pc = 0x663B8Cu;
            goto label_663b8c;
        }
    }
    ctx->pc = 0x663B80u;
label_663b80:
    // 0x663b80: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x663b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_663b84:
    // 0x663b84: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x663b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
label_663b88:
    // 0x663b88: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x663b88u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_663b8c:
    // 0x663b8c: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x663b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_663b90:
    // 0x663b90: 0x1052000e  beq         $v0, $s2, . + 4 + (0xE << 2)
label_663b94:
    if (ctx->pc == 0x663B94u) {
        ctx->pc = 0x663B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B90u;
        // 0x663b94: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663B98u;
        goto label_663b98;
    }
    ctx->pc = 0x663B90u;
    {
        const bool branch_taken_0x663b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x663B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B90u;
        // 0x663b94: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663b90) {
            ctx->pc = 0x663BCCu;
            goto label_663bcc;
        }
    }
    ctx->pc = 0x663B98u;
label_663b98:
    // 0x663b98: 0x8c422d94  lw          $v0, 0x2D94($v0)
    ctx->pc = 0x663b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11668)));
label_663b9c:
    // 0x663b9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_663ba0:
    if (ctx->pc == 0x663BA0u) {
        ctx->pc = 0x663BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B9Cu;
        // 0x663ba0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663BA4u;
        goto label_663ba4;
    }
    ctx->pc = 0x663B9Cu;
    {
        const bool branch_taken_0x663b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663B9Cu;
        // 0x663ba0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663b9c) {
            ctx->pc = 0x663BB4u;
            goto label_663bb4;
        }
    }
    ctx->pc = 0x663BA4u;
label_663ba4:
    // 0x663ba4: 0x40f809  jalr        $v0
label_663ba8:
    if (ctx->pc == 0x663BA8u) {
        ctx->pc = 0x663BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663BA4u;
        // 0x663ba8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663BACu;
        goto label_663bac;
    }
    ctx->pc = 0x663BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x663BACu);
        ctx->pc = 0x663BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663BA4u;
        // 0x663ba8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663BA4u, 0x663BACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x663BACu;
label_663bac:
    // 0x663bac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_663bb0:
    if (ctx->pc == 0x663BB0u) {
        ctx->pc = 0x663BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663BACu;
        // 0x663bb0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663BB4u;
        goto label_663bb4;
    }
    ctx->pc = 0x663BACu;
    {
        const bool branch_taken_0x663bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663BACu;
        // 0x663bb0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663bac) {
            ctx->pc = 0x663BCCu;
            goto label_663bcc;
        }
    }
    ctx->pc = 0x663BB4u;
label_663bb4:
    // 0x663bb4: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x663bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_663bb8:
    // 0x663bb8: 0x24a50b48  addiu       $a1, $a1, 0xB48
    ctx->pc = 0x663bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2888));
label_663bbc:
    // 0x663bbc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x663bbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_663bc0:
    // 0x663bc0: 0xc1ff91c  jal         func_7FE470
label_663bc4:
    if (ctx->pc == 0x663BC4u) {
        ctx->pc = 0x663BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663BC0u;
        // 0x663bc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663BC8u;
        goto label_663bc8;
    }
    ctx->pc = 0x663BC0u;
    SET_GPR_U32(ctx, 31, 0x663BC8u);
    ctx->pc = 0x663BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663BC0u;
    // 0x663bc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x663BC0u, 0x663BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663BC8u;
label_663bc8:
    // 0x663bc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x663bc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_663bcc:
    // 0x663bcc: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x663bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_663bd0:
    // 0x663bd0: 0x1050004c  beq         $v0, $s0, . + 4 + (0x4C << 2)
label_663bd4:
    if (ctx->pc == 0x663BD4u) {
        ctx->pc = 0x663BD8u;
        goto label_663bd8;
    }
    ctx->pc = 0x663BD0u;
    {
        const bool branch_taken_0x663bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x663bd0) {
            ctx->pc = 0x663D04u;
            goto label_663d04;
        }
    }
    ctx->pc = 0x663BD8u;
label_663bd8:
    // 0x663bd8: 0x12800028  beqz        $s4, . + 4 + (0x28 << 2)
label_663bdc:
    if (ctx->pc == 0x663BDCu) {
        ctx->pc = 0x663BE0u;
        goto label_663be0;
    }
    ctx->pc = 0x663BD8u;
    {
        const bool branch_taken_0x663bd8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x663bd8) {
            ctx->pc = 0x663C7Cu;
            goto label_663c7c;
        }
    }
    ctx->pc = 0x663BE0u;
label_663be0:
    // 0x663be0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_663be4:
    if (ctx->pc == 0x663BE4u) {
        ctx->pc = 0x663BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663BE0u;
        // 0x663be4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663BE8u;
        goto label_663be8;
    }
    ctx->pc = 0x663BE0u;
    {
        const bool branch_taken_0x663be0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x663BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663BE0u;
        // 0x663be4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663be0) {
            ctx->pc = 0x663BF4u;
            goto label_663bf4;
        }
    }
    ctx->pc = 0x663BE8u;
label_663be8:
    // 0x663be8: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x663be8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_663bec:
    // 0x663bec: 0x10000027  b           . + 4 + (0x27 << 2)
label_663bf0:
    if (ctx->pc == 0x663BF0u) {
        ctx->pc = 0x663BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663BECu;
        // 0x663bf0: 0x24a50b80  addiu       $a1, $a1, 0xB80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2944));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663BF4u;
        goto label_663bf4;
    }
    ctx->pc = 0x663BECu;
    {
        const bool branch_taken_0x663bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663BECu;
        // 0x663bf0: 0x24a50b80  addiu       $a1, $a1, 0xB80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663bec) {
            ctx->pc = 0x663C8Cu;
            goto label_663c8c;
        }
    }
    ctx->pc = 0x663BF4u;
label_663bf4:
    // 0x663bf4: 0xc198cc6  jal         func_663318
label_663bf8:
    if (ctx->pc == 0x663BF8u) {
        ctx->pc = 0x663BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663BF4u;
        // 0x663bf8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663BFCu;
        goto label_663bfc;
    }
    ctx->pc = 0x663BF4u;
    SET_GPR_U32(ctx, 31, 0x663BFCu);
    ctx->pc = 0x663BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663BF4u;
    // 0x663bf8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663318u, 0x663BF4u, 0x663BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663BFCu;
label_663bfc:
    // 0x663bfc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x663bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_663c00:
    // 0x663c00: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x663c00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_663c04:
    // 0x663c04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x663c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663c08:
    // 0x663c08: 0x24a50bb8  addiu       $a1, $a1, 0xBB8
    ctx->pc = 0x663c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3000));
label_663c0c:
    // 0x663c0c: 0xc1ff91c  jal         func_7FE470
label_663c10:
    if (ctx->pc == 0x663C10u) {
        ctx->pc = 0x663C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663C0Cu;
        // 0x663c10: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663C14u;
        goto label_663c14;
    }
    ctx->pc = 0x663C0Cu;
    SET_GPR_U32(ctx, 31, 0x663C14u);
    ctx->pc = 0x663C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663C0Cu;
    // 0x663c10: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x663C0Cu, 0x663C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663C14u;
label_663c14:
    // 0x663c14: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x663c14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_663c18:
    // 0x663c18: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x663c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_663c1c:
    // 0x663c1c: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x663c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_663c20:
    // 0x663c20: 0x24632d88  addiu       $v1, $v1, 0x2D88
    ctx->pc = 0x663c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11656));
label_663c24:
    // 0x663c24: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x663c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_663c28:
    // 0x663c28: 0x54820005  bnel        $a0, $v0, . + 4 + (0x5 << 2)
label_663c2c:
    if (ctx->pc == 0x663C2Cu) {
        ctx->pc = 0x663C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663C28u;
        // 0x663c2c: 0x8c620028  lw          $v0, 0x28($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663C30u;
        goto label_663c30;
    }
    ctx->pc = 0x663C28u;
    {
        const bool branch_taken_0x663c28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x663c28) {
            ctx->pc = 0x663C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x663C28u;
            // 0x663c2c: 0x8c620028  lw          $v0, 0x28($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x663C40u;
            goto label_663c40;
        }
    }
    ctx->pc = 0x663C30u;
label_663c30:
    // 0x663c30: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x663c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_663c34:
    // 0x663c34: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x663c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_663c38:
    // 0x663c38: 0x10000003  b           . + 4 + (0x3 << 2)
label_663c3c:
    if (ctx->pc == 0x663C3Cu) {
        ctx->pc = 0x663C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663C38u;
        // 0x663c3c: 0xac620024  sw          $v0, 0x24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663C40u;
        goto label_663c40;
    }
    ctx->pc = 0x663C38u;
    {
        const bool branch_taken_0x663c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663C38u;
        // 0x663c3c: 0xac620024  sw          $v0, 0x24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663c38) {
            ctx->pc = 0x663C48u;
            goto label_663c48;
        }
    }
    ctx->pc = 0x663C40u;
label_663c40:
    // 0x663c40: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x663c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_663c44:
    // 0x663c44: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x663c44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_663c48:
    // 0x663c48: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x663c48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_663c4c:
    // 0x663c4c: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x663c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_663c50:
    // 0x663c50: 0x24a50bf0  addiu       $a1, $a1, 0xBF0
    ctx->pc = 0x663c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3056));
label_663c54:
    // 0x663c54: 0xc1ff91c  jal         func_7FE470
label_663c58:
    if (ctx->pc == 0x663C58u) {
        ctx->pc = 0x663C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663C54u;
        // 0x663c58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663C5Cu;
        goto label_663c5c;
    }
    ctx->pc = 0x663C54u;
    SET_GPR_U32(ctx, 31, 0x663C5Cu);
    ctx->pc = 0x663C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663C54u;
    // 0x663c58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x663C54u, 0x663C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663C5Cu;
label_663c5c:
    // 0x663c5c: 0x26032d88  addiu       $v1, $s0, 0x2D88
    ctx->pc = 0x663c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 11656));
label_663c60:
    // 0x663c60: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x663c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_663c64:
    // 0x663c64: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
label_663c68:
    if (ctx->pc == 0x663C68u) {
        ctx->pc = 0x663C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663C64u;
        // 0x663c68: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663C6Cu;
        goto label_663c6c;
    }
    ctx->pc = 0x663C64u;
    {
        const bool branch_taken_0x663c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x663C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663C64u;
        // 0x663c68: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663c64) {
            ctx->pc = 0x663D00u;
            goto label_663d00;
        }
    }
    ctx->pc = 0x663C6Cu;
label_663c6c:
    // 0x663c6c: 0x60f809  jalr        $v1
label_663c70:
    if (ctx->pc == 0x663C70u) {
        ctx->pc = 0x663C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663C6Cu;
        // 0x663c70: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663C74u;
        goto label_663c74;
    }
    ctx->pc = 0x663C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x663C74u);
        ctx->pc = 0x663C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663C6Cu;
        // 0x663c70: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663C6Cu, 0x663C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x663C74u;
label_663c74:
    // 0x663c74: 0x10000023  b           . + 4 + (0x23 << 2)
label_663c78:
    if (ctx->pc == 0x663C78u) {
        ctx->pc = 0x663C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663C74u;
        // 0x663c78: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663C7Cu;
        goto label_663c7c;
    }
    ctx->pc = 0x663C74u;
    {
        const bool branch_taken_0x663c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663C74u;
        // 0x663c78: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663c74) {
            ctx->pc = 0x663D04u;
            goto label_663d04;
        }
    }
    ctx->pc = 0x663C7Cu;
label_663c7c:
    // 0x663c7c: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
label_663c80:
    if (ctx->pc == 0x663C80u) {
        ctx->pc = 0x663C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663C7Cu;
        // 0x663c80: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663C84u;
        goto label_663c84;
    }
    ctx->pc = 0x663C7Cu;
    {
        const bool branch_taken_0x663c7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x663C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663C7Cu;
        // 0x663c80: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663c7c) {
            ctx->pc = 0x663CD0u;
            goto label_663cd0;
        }
    }
    ctx->pc = 0x663C84u;
label_663c84:
    // 0x663c84: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x663c84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_663c88:
    // 0x663c88: 0x24a50c18  addiu       $a1, $a1, 0xC18
    ctx->pc = 0x663c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3096));
label_663c8c:
    // 0x663c8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x663c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_663c90:
    // 0x663c90: 0xc1ff91c  jal         func_7FE470
label_663c94:
    if (ctx->pc == 0x663C94u) {
        ctx->pc = 0x663C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663C90u;
        // 0x663c94: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663C98u;
        goto label_663c98;
    }
    ctx->pc = 0x663C90u;
    SET_GPR_U32(ctx, 31, 0x663C98u);
    ctx->pc = 0x663C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663C90u;
    // 0x663c94: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x663C90u, 0x663C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663C98u;
label_663c98:
    // 0x663c98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x663c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_663c9c:
    // 0x663c9c: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x663c9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_663ca0:
    // 0x663ca0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_663ca4:
    if (ctx->pc == 0x663CA4u) {
        ctx->pc = 0x663CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663CA0u;
        // 0x663ca4: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663CA8u;
        goto label_663ca8;
    }
    ctx->pc = 0x663CA0u;
    {
        const bool branch_taken_0x663ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663CA0u;
        // 0x663ca4: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663ca0) {
            ctx->pc = 0x663D04u;
            goto label_663d04;
        }
    }
    ctx->pc = 0x663CA8u;
label_663ca8:
    // 0x663ca8: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x663ca8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_663cac:
    // 0x663cac: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_663cb0:
    if (ctx->pc == 0x663CB0u) {
        ctx->pc = 0x663CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663CACu;
        // 0x663cb0: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663CB4u;
        goto label_663cb4;
    }
    ctx->pc = 0x663CACu;
    {
        const bool branch_taken_0x663cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x663CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663CACu;
        // 0x663cb0: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663cac) {
            ctx->pc = 0x663D04u;
            goto label_663d04;
        }
    }
    ctx->pc = 0x663CB4u;
label_663cb4:
    // 0x663cb4: 0x8c422d8c  lw          $v0, 0x2D8C($v0)
    ctx->pc = 0x663cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11660)));
label_663cb8:
    // 0x663cb8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_663cbc:
    if (ctx->pc == 0x663CBCu) {
        ctx->pc = 0x663CC0u;
        goto label_663cc0;
    }
    ctx->pc = 0x663CB8u;
    {
        const bool branch_taken_0x663cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x663cb8) {
            ctx->pc = 0x663D04u;
            goto label_663d04;
        }
    }
    ctx->pc = 0x663CC0u;
label_663cc0:
    // 0x663cc0: 0x40f809  jalr        $v0
label_663cc4:
    if (ctx->pc == 0x663CC4u) {
        ctx->pc = 0x663CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663CC0u;
        // 0x663cc4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663CC8u;
        goto label_663cc8;
    }
    ctx->pc = 0x663CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x663CC8u);
        ctx->pc = 0x663CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663CC0u;
        // 0x663cc4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663CC0u, 0x663CC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x663CC8u;
label_663cc8:
    // 0x663cc8: 0x1000000e  b           . + 4 + (0xE << 2)
label_663ccc:
    if (ctx->pc == 0x663CCCu) {
        ctx->pc = 0x663CD0u;
        goto label_663cd0;
    }
    ctx->pc = 0x663CC8u;
    {
        const bool branch_taken_0x663cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x663cc8) {
            ctx->pc = 0x663D04u;
            goto label_663d04;
        }
    }
    ctx->pc = 0x663CD0u;
label_663cd0:
    // 0x663cd0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x663cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_663cd4:
    // 0x663cd4: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x663cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_663cd8:
    // 0x663cd8: 0x24a50c50  addiu       $a1, $a1, 0xC50
    ctx->pc = 0x663cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3152));
label_663cdc:
    // 0x663cdc: 0xc1ff91c  jal         func_7FE470
label_663ce0:
    if (ctx->pc == 0x663CE0u) {
        ctx->pc = 0x663CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663CDCu;
        // 0x663ce0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663CE4u;
        goto label_663ce4;
    }
    ctx->pc = 0x663CDCu;
    SET_GPR_U32(ctx, 31, 0x663CE4u);
    ctx->pc = 0x663CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663CDCu;
    // 0x663ce0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x663CDCu, 0x663CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663CE4u;
label_663ce4:
    // 0x663ce4: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x663ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_663ce8:
    // 0x663ce8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x663ce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_663cec:
    // 0x663cec: 0x8c622d8c  lw          $v0, 0x2D8C($v1)
    ctx->pc = 0x663cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11660)));
label_663cf0:
    // 0x663cf0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_663cf4:
    if (ctx->pc == 0x663CF4u) {
        ctx->pc = 0x663CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663CF0u;
        // 0x663cf4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663CF8u;
        goto label_663cf8;
    }
    ctx->pc = 0x663CF0u;
    {
        const bool branch_taken_0x663cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663CF0u;
        // 0x663cf4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663cf0) {
            ctx->pc = 0x663D04u;
            goto label_663d04;
        }
    }
    ctx->pc = 0x663CF8u;
label_663cf8:
    // 0x663cf8: 0x40f809  jalr        $v0
label_663cfc:
    if (ctx->pc == 0x663CFCu) {
        ctx->pc = 0x663CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663CF8u;
        // 0x663cfc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663D00u;
        goto label_663d00;
    }
    ctx->pc = 0x663CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x663D00u);
        ctx->pc = 0x663CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663CF8u;
        // 0x663cfc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663CF8u, 0x663D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x663D00u;
label_663d00:
    // 0x663d00: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x663d00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_663d04:
    // 0x663d04: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
label_663d08:
    if (ctx->pc == 0x663D08u) {
        ctx->pc = 0x663D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D04u;
        // 0x663d08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663D0Cu;
        goto label_663d0c;
    }
    ctx->pc = 0x663D04u;
    {
        const bool branch_taken_0x663d04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x663D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D04u;
        // 0x663d08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663d04) {
            ctx->pc = 0x663D24u;
            goto label_663d24;
        }
    }
    ctx->pc = 0x663D0Cu;
label_663d0c:
    // 0x663d0c: 0x16a2ff1e  bne         $s5, $v0, . + 4 + (-0xE2 << 2)
label_663d10:
    if (ctx->pc == 0x663D10u) {
        ctx->pc = 0x663D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D0Cu;
        // 0x663d10: 0x2a740005  slti        $s4, $s3, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x663D14u;
        goto label_663d14;
    }
    ctx->pc = 0x663D0Cu;
    {
        const bool branch_taken_0x663d0c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x663D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D0Cu;
        // 0x663d10: 0x2a740005  slti        $s4, $s3, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x663d0c) {
            ctx->pc = 0x663988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_663988;
        }
    }
    ctx->pc = 0x663D14u;
label_663d14:
    // 0x663d14: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x663d14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_663d18:
    // 0x663d18: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x663d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_663d1c:
    // 0x663d1c: 0x1000ff1a  b           . + 4 + (-0xE6 << 2)
label_663d20:
    if (ctx->pc == 0x663D20u) {
        ctx->pc = 0x663D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D1Cu;
        // 0x663d20: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663D24u;
        goto label_663d24;
    }
    ctx->pc = 0x663D1Cu;
    {
        const bool branch_taken_0x663d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D1Cu;
        // 0x663d20: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663d1c) {
            ctx->pc = 0x663988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_663988;
        }
    }
    ctx->pc = 0x663D24u;
label_663d24:
    // 0x663d24: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
label_663d28:
    if (ctx->pc == 0x663D28u) {
        ctx->pc = 0x663D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D24u;
        // 0x663d28: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663D2Cu;
        goto label_663d2c;
    }
    ctx->pc = 0x663D24u;
    {
        const bool branch_taken_0x663d24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x663D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D24u;
        // 0x663d28: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663d24) {
            ctx->pc = 0x663D48u;
            goto label_663d48;
        }
    }
    ctx->pc = 0x663D2Cu;
label_663d2c:
    // 0x663d2c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x663d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_663d30:
    // 0x663d30: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
label_663d34:
    if (ctx->pc == 0x663D34u) {
        ctx->pc = 0x663D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D30u;
        // 0x663d34: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663D38u;
        goto label_663d38;
    }
    ctx->pc = 0x663D30u;
    {
        const bool branch_taken_0x663d30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x663D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D30u;
        // 0x663d34: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663d30) {
            ctx->pc = 0x663D48u;
            goto label_663d48;
        }
    }
    ctx->pc = 0x663D38u;
label_663d38:
    // 0x663d38: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_663d3c:
    if (ctx->pc == 0x663D3Cu) {
        ctx->pc = 0x663D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D38u;
        // 0x663d3c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663D40u;
        goto label_663d40;
    }
    ctx->pc = 0x663D38u;
    {
        const bool branch_taken_0x663d38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x663D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D38u;
        // 0x663d3c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663d38) {
            ctx->pc = 0x663D48u;
            goto label_663d48;
        }
    }
    ctx->pc = 0x663D40u;
label_663d40:
    // 0x663d40: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
label_663d44:
    if (ctx->pc == 0x663D44u) {
        ctx->pc = 0x663D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D40u;
        // 0x663d44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663D48u;
        goto label_663d48;
    }
    ctx->pc = 0x663D40u;
    {
        const bool branch_taken_0x663d40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x663D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D40u;
        // 0x663d44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663d40) {
            ctx->pc = 0x663D50u;
            goto label_663d50;
        }
    }
    ctx->pc = 0x663D48u;
label_663d48:
    // 0x663d48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x663d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_663d4c:
    // 0x663d4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x663d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_663d50:
    // 0x663d50: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_663d54:
    if (ctx->pc == 0x663D54u) {
        ctx->pc = 0x663D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D50u;
        // 0x663d54: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663D58u;
        goto label_663d58;
    }
    ctx->pc = 0x663D50u;
    {
        const bool branch_taken_0x663d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x663D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D50u;
        // 0x663d54: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663d50) {
            ctx->pc = 0x663D70u;
            goto label_663d70;
        }
    }
    ctx->pc = 0x663D58u;
label_663d58:
    // 0x663d58: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_663d5c:
    if (ctx->pc == 0x663D5Cu) {
        ctx->pc = 0x663D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D58u;
        // 0x663d5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663D60u;
        goto label_663d60;
    }
    ctx->pc = 0x663D58u;
    {
        const bool branch_taken_0x663d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D58u;
        // 0x663d5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663d58) {
            ctx->pc = 0x663D80u;
            goto label_663d80;
        }
    }
    ctx->pc = 0x663D60u;
label_663d60:
    // 0x663d60: 0xc1ff972  jal         func_7FE5C8
label_663d64:
    if (ctx->pc == 0x663D64u) {
        ctx->pc = 0x663D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D60u;
        // 0x663d64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663D68u;
        goto label_663d68;
    }
    ctx->pc = 0x663D60u;
    SET_GPR_U32(ctx, 31, 0x663D68u);
    ctx->pc = 0x663D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663D60u;
    // 0x663d64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x663D60u, 0x663D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663D68u;
label_663d68:
    // 0x663d68: 0x10000005  b           . + 4 + (0x5 << 2)
label_663d6c:
    if (ctx->pc == 0x663D6Cu) {
        ctx->pc = 0x663D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D68u;
        // 0x663d6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663D70u;
        goto label_663d70;
    }
    ctx->pc = 0x663D68u;
    {
        const bool branch_taken_0x663d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x663D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D68u;
        // 0x663d6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663d68) {
            ctx->pc = 0x663D80u;
            goto label_663d80;
        }
    }
    ctx->pc = 0x663D70u;
label_663d70:
    // 0x663d70: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_663d74:
    if (ctx->pc == 0x663D74u) {
        ctx->pc = 0x663D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D70u;
        // 0x663d74: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663D78u;
        goto label_663d78;
    }
    ctx->pc = 0x663D70u;
    {
        const bool branch_taken_0x663d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D70u;
        // 0x663d74: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663d70) {
            ctx->pc = 0x663D84u;
            goto label_663d84;
        }
    }
    ctx->pc = 0x663D78u;
label_663d78:
    // 0x663d78: 0xc1ff972  jal         func_7FE5C8
label_663d7c:
    if (ctx->pc == 0x663D7Cu) {
        ctx->pc = 0x663D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663D78u;
        // 0x663d7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663D80u;
        goto label_663d80;
    }
    ctx->pc = 0x663D78u;
    SET_GPR_U32(ctx, 31, 0x663D80u);
    ctx->pc = 0x663D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663D78u;
    // 0x663d7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x663D78u, 0x663D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663D80u;
label_663d80:
    // 0x663d80: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x663d80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_663d84:
    // 0x663d84: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x663d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_663d88:
    // 0x663d88: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x663d88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_663d8c:
    // 0x663d8c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x663d8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_663d90:
    // 0x663d90: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x663d90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_663d94:
    // 0x663d94: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x663d94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_663d98:
    // 0x663d98: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x663d98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_663d9c:
    // 0x663d9c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x663d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_663da0:
    // 0x663da0: 0x3e00008  jr          $ra
label_663da4:
    if (ctx->pc == 0x663DA4u) {
        ctx->pc = 0x663DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663DA0u;
        // 0x663da4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x663DA8u;
        goto label_fallthrough_0x663da0;
    }
    ctx->pc = 0x663DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x663DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663DA0u;
        // 0x663da4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x663da0:
    ctx->pc = 0x663DA8u;
}
