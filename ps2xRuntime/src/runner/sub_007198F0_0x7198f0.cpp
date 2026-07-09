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

// Function: sub_007198F0
// Address: 0x7198f0 - 0x719d70
void sub_007198F0_0x7198f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007198F0_0x7198f0");
#endif

    switch (ctx->pc) {
        case 0x7198f0u: goto label_7198f0;
        case 0x7198f4u: goto label_7198f4;
        case 0x7198f8u: goto label_7198f8;
        case 0x7198fcu: goto label_7198fc;
        case 0x719900u: goto label_719900;
        case 0x719904u: goto label_719904;
        case 0x719908u: goto label_719908;
        case 0x71990cu: goto label_71990c;
        case 0x719910u: goto label_719910;
        case 0x719914u: goto label_719914;
        case 0x719918u: goto label_719918;
        case 0x71991cu: goto label_71991c;
        case 0x719920u: goto label_719920;
        case 0x719924u: goto label_719924;
        case 0x719928u: goto label_719928;
        case 0x71992cu: goto label_71992c;
        case 0x719930u: goto label_719930;
        case 0x719934u: goto label_719934;
        case 0x719938u: goto label_719938;
        case 0x71993cu: goto label_71993c;
        case 0x719940u: goto label_719940;
        case 0x719944u: goto label_719944;
        case 0x719948u: goto label_719948;
        case 0x71994cu: goto label_71994c;
        case 0x719950u: goto label_719950;
        case 0x719954u: goto label_719954;
        case 0x719958u: goto label_719958;
        case 0x71995cu: goto label_71995c;
        case 0x719960u: goto label_719960;
        case 0x719964u: goto label_719964;
        case 0x719968u: goto label_719968;
        case 0x71996cu: goto label_71996c;
        case 0x719970u: goto label_719970;
        case 0x719974u: goto label_719974;
        case 0x719978u: goto label_719978;
        case 0x71997cu: goto label_71997c;
        case 0x719980u: goto label_719980;
        case 0x719984u: goto label_719984;
        case 0x719988u: goto label_719988;
        case 0x71998cu: goto label_71998c;
        case 0x719990u: goto label_719990;
        case 0x719994u: goto label_719994;
        case 0x719998u: goto label_719998;
        case 0x71999cu: goto label_71999c;
        case 0x7199a0u: goto label_7199a0;
        case 0x7199a4u: goto label_7199a4;
        case 0x7199a8u: goto label_7199a8;
        case 0x7199acu: goto label_7199ac;
        case 0x7199b0u: goto label_7199b0;
        case 0x7199b4u: goto label_7199b4;
        case 0x7199b8u: goto label_7199b8;
        case 0x7199bcu: goto label_7199bc;
        case 0x7199c0u: goto label_7199c0;
        case 0x7199c4u: goto label_7199c4;
        case 0x7199c8u: goto label_7199c8;
        case 0x7199ccu: goto label_7199cc;
        case 0x7199d0u: goto label_7199d0;
        case 0x7199d4u: goto label_7199d4;
        case 0x7199d8u: goto label_7199d8;
        case 0x7199dcu: goto label_7199dc;
        case 0x7199e0u: goto label_7199e0;
        case 0x7199e4u: goto label_7199e4;
        case 0x7199e8u: goto label_7199e8;
        case 0x7199ecu: goto label_7199ec;
        case 0x7199f0u: goto label_7199f0;
        case 0x7199f4u: goto label_7199f4;
        case 0x7199f8u: goto label_7199f8;
        case 0x7199fcu: goto label_7199fc;
        case 0x719a00u: goto label_719a00;
        case 0x719a04u: goto label_719a04;
        case 0x719a08u: goto label_719a08;
        case 0x719a0cu: goto label_719a0c;
        case 0x719a10u: goto label_719a10;
        case 0x719a14u: goto label_719a14;
        case 0x719a18u: goto label_719a18;
        case 0x719a1cu: goto label_719a1c;
        case 0x719a20u: goto label_719a20;
        case 0x719a24u: goto label_719a24;
        case 0x719a28u: goto label_719a28;
        case 0x719a2cu: goto label_719a2c;
        case 0x719a30u: goto label_719a30;
        case 0x719a34u: goto label_719a34;
        case 0x719a38u: goto label_719a38;
        case 0x719a3cu: goto label_719a3c;
        case 0x719a40u: goto label_719a40;
        case 0x719a44u: goto label_719a44;
        case 0x719a48u: goto label_719a48;
        case 0x719a4cu: goto label_719a4c;
        case 0x719a50u: goto label_719a50;
        case 0x719a54u: goto label_719a54;
        case 0x719a58u: goto label_719a58;
        case 0x719a5cu: goto label_719a5c;
        case 0x719a60u: goto label_719a60;
        case 0x719a64u: goto label_719a64;
        case 0x719a68u: goto label_719a68;
        case 0x719a6cu: goto label_719a6c;
        case 0x719a70u: goto label_719a70;
        case 0x719a74u: goto label_719a74;
        case 0x719a78u: goto label_719a78;
        case 0x719a7cu: goto label_719a7c;
        case 0x719a80u: goto label_719a80;
        case 0x719a84u: goto label_719a84;
        case 0x719a88u: goto label_719a88;
        case 0x719a8cu: goto label_719a8c;
        case 0x719a90u: goto label_719a90;
        case 0x719a94u: goto label_719a94;
        case 0x719a98u: goto label_719a98;
        case 0x719a9cu: goto label_719a9c;
        case 0x719aa0u: goto label_719aa0;
        case 0x719aa4u: goto label_719aa4;
        case 0x719aa8u: goto label_719aa8;
        case 0x719aacu: goto label_719aac;
        case 0x719ab0u: goto label_719ab0;
        case 0x719ab4u: goto label_719ab4;
        case 0x719ab8u: goto label_719ab8;
        case 0x719abcu: goto label_719abc;
        case 0x719ac0u: goto label_719ac0;
        case 0x719ac4u: goto label_719ac4;
        case 0x719ac8u: goto label_719ac8;
        case 0x719accu: goto label_719acc;
        case 0x719ad0u: goto label_719ad0;
        case 0x719ad4u: goto label_719ad4;
        case 0x719ad8u: goto label_719ad8;
        case 0x719adcu: goto label_719adc;
        case 0x719ae0u: goto label_719ae0;
        case 0x719ae4u: goto label_719ae4;
        case 0x719ae8u: goto label_719ae8;
        case 0x719aecu: goto label_719aec;
        case 0x719af0u: goto label_719af0;
        case 0x719af4u: goto label_719af4;
        case 0x719af8u: goto label_719af8;
        case 0x719afcu: goto label_719afc;
        case 0x719b00u: goto label_719b00;
        case 0x719b04u: goto label_719b04;
        case 0x719b08u: goto label_719b08;
        case 0x719b0cu: goto label_719b0c;
        case 0x719b10u: goto label_719b10;
        case 0x719b14u: goto label_719b14;
        case 0x719b18u: goto label_719b18;
        case 0x719b1cu: goto label_719b1c;
        case 0x719b20u: goto label_719b20;
        case 0x719b24u: goto label_719b24;
        case 0x719b28u: goto label_719b28;
        case 0x719b2cu: goto label_719b2c;
        case 0x719b30u: goto label_719b30;
        case 0x719b34u: goto label_719b34;
        case 0x719b38u: goto label_719b38;
        case 0x719b3cu: goto label_719b3c;
        case 0x719b40u: goto label_719b40;
        case 0x719b44u: goto label_719b44;
        case 0x719b48u: goto label_719b48;
        case 0x719b4cu: goto label_719b4c;
        case 0x719b50u: goto label_719b50;
        case 0x719b54u: goto label_719b54;
        case 0x719b58u: goto label_719b58;
        case 0x719b5cu: goto label_719b5c;
        case 0x719b60u: goto label_719b60;
        case 0x719b64u: goto label_719b64;
        case 0x719b68u: goto label_719b68;
        case 0x719b6cu: goto label_719b6c;
        case 0x719b70u: goto label_719b70;
        case 0x719b74u: goto label_719b74;
        case 0x719b78u: goto label_719b78;
        case 0x719b7cu: goto label_719b7c;
        case 0x719b80u: goto label_719b80;
        case 0x719b84u: goto label_719b84;
        case 0x719b88u: goto label_719b88;
        case 0x719b8cu: goto label_719b8c;
        case 0x719b90u: goto label_719b90;
        case 0x719b94u: goto label_719b94;
        case 0x719b98u: goto label_719b98;
        case 0x719b9cu: goto label_719b9c;
        case 0x719ba0u: goto label_719ba0;
        case 0x719ba4u: goto label_719ba4;
        case 0x719ba8u: goto label_719ba8;
        case 0x719bacu: goto label_719bac;
        case 0x719bb0u: goto label_719bb0;
        case 0x719bb4u: goto label_719bb4;
        case 0x719bb8u: goto label_719bb8;
        case 0x719bbcu: goto label_719bbc;
        case 0x719bc0u: goto label_719bc0;
        case 0x719bc4u: goto label_719bc4;
        case 0x719bc8u: goto label_719bc8;
        case 0x719bccu: goto label_719bcc;
        case 0x719bd0u: goto label_719bd0;
        case 0x719bd4u: goto label_719bd4;
        case 0x719bd8u: goto label_719bd8;
        case 0x719bdcu: goto label_719bdc;
        case 0x719be0u: goto label_719be0;
        case 0x719be4u: goto label_719be4;
        case 0x719be8u: goto label_719be8;
        case 0x719becu: goto label_719bec;
        case 0x719bf0u: goto label_719bf0;
        case 0x719bf4u: goto label_719bf4;
        case 0x719bf8u: goto label_719bf8;
        case 0x719bfcu: goto label_719bfc;
        case 0x719c00u: goto label_719c00;
        case 0x719c04u: goto label_719c04;
        case 0x719c08u: goto label_719c08;
        case 0x719c0cu: goto label_719c0c;
        case 0x719c10u: goto label_719c10;
        case 0x719c14u: goto label_719c14;
        case 0x719c18u: goto label_719c18;
        case 0x719c1cu: goto label_719c1c;
        case 0x719c20u: goto label_719c20;
        case 0x719c24u: goto label_719c24;
        case 0x719c28u: goto label_719c28;
        case 0x719c2cu: goto label_719c2c;
        case 0x719c30u: goto label_719c30;
        case 0x719c34u: goto label_719c34;
        case 0x719c38u: goto label_719c38;
        case 0x719c3cu: goto label_719c3c;
        case 0x719c40u: goto label_719c40;
        case 0x719c44u: goto label_719c44;
        case 0x719c48u: goto label_719c48;
        case 0x719c4cu: goto label_719c4c;
        case 0x719c50u: goto label_719c50;
        case 0x719c54u: goto label_719c54;
        case 0x719c58u: goto label_719c58;
        case 0x719c5cu: goto label_719c5c;
        case 0x719c60u: goto label_719c60;
        case 0x719c64u: goto label_719c64;
        case 0x719c68u: goto label_719c68;
        case 0x719c6cu: goto label_719c6c;
        case 0x719c70u: goto label_719c70;
        case 0x719c74u: goto label_719c74;
        case 0x719c78u: goto label_719c78;
        case 0x719c7cu: goto label_719c7c;
        case 0x719c80u: goto label_719c80;
        case 0x719c84u: goto label_719c84;
        case 0x719c88u: goto label_719c88;
        case 0x719c8cu: goto label_719c8c;
        case 0x719c90u: goto label_719c90;
        case 0x719c94u: goto label_719c94;
        case 0x719c98u: goto label_719c98;
        case 0x719c9cu: goto label_719c9c;
        case 0x719ca0u: goto label_719ca0;
        case 0x719ca4u: goto label_719ca4;
        case 0x719ca8u: goto label_719ca8;
        case 0x719cacu: goto label_719cac;
        case 0x719cb0u: goto label_719cb0;
        case 0x719cb4u: goto label_719cb4;
        case 0x719cb8u: goto label_719cb8;
        case 0x719cbcu: goto label_719cbc;
        case 0x719cc0u: goto label_719cc0;
        case 0x719cc4u: goto label_719cc4;
        case 0x719cc8u: goto label_719cc8;
        case 0x719cccu: goto label_719ccc;
        case 0x719cd0u: goto label_719cd0;
        case 0x719cd4u: goto label_719cd4;
        case 0x719cd8u: goto label_719cd8;
        case 0x719cdcu: goto label_719cdc;
        case 0x719ce0u: goto label_719ce0;
        case 0x719ce4u: goto label_719ce4;
        case 0x719ce8u: goto label_719ce8;
        case 0x719cecu: goto label_719cec;
        case 0x719cf0u: goto label_719cf0;
        case 0x719cf4u: goto label_719cf4;
        case 0x719cf8u: goto label_719cf8;
        case 0x719cfcu: goto label_719cfc;
        case 0x719d00u: goto label_719d00;
        case 0x719d04u: goto label_719d04;
        case 0x719d08u: goto label_719d08;
        case 0x719d0cu: goto label_719d0c;
        case 0x719d10u: goto label_719d10;
        case 0x719d14u: goto label_719d14;
        case 0x719d18u: goto label_719d18;
        case 0x719d1cu: goto label_719d1c;
        case 0x719d20u: goto label_719d20;
        case 0x719d24u: goto label_719d24;
        case 0x719d28u: goto label_719d28;
        case 0x719d2cu: goto label_719d2c;
        case 0x719d30u: goto label_719d30;
        case 0x719d34u: goto label_719d34;
        case 0x719d38u: goto label_719d38;
        case 0x719d3cu: goto label_719d3c;
        case 0x719d40u: goto label_719d40;
        case 0x719d44u: goto label_719d44;
        case 0x719d48u: goto label_719d48;
        case 0x719d4cu: goto label_719d4c;
        case 0x719d50u: goto label_719d50;
        case 0x719d54u: goto label_719d54;
        case 0x719d58u: goto label_719d58;
        case 0x719d5cu: goto label_719d5c;
        case 0x719d60u: goto label_719d60;
        case 0x719d64u: goto label_719d64;
        case 0x719d68u: goto label_719d68;
        case 0x719d6cu: goto label_719d6c;
        default: break;
    }

    ctx->pc = 0x7198f0u;

label_7198f0:
    // 0x7198f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7198f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_7198f4:
    // 0x7198f4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7198f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_7198f8:
    // 0x7198f8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7198f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_7198fc:
    // 0x7198fc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7198fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_719900:
    // 0x719900: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x719900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_719904:
    // 0x719904: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x719904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_719908:
    // 0x719908: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x719908u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71990c:
    // 0x71990c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x71990cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_719910:
    // 0x719910: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x719910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_719914:
    // 0x719914: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x719914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_719918:
    // 0x719918: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x719918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_71991c:
    // 0x71991c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x71991cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_719920:
    // 0x719920: 0xc156224  jal         func_558890
label_719924:
    if (ctx->pc == 0x719924u) {
        ctx->pc = 0x719924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719920u;
        // 0x719924: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719928u;
        goto label_719928;
    }
    ctx->pc = 0x719920u;
    SET_GPR_U32(ctx, 31, 0x719928u);
    ctx->pc = 0x719924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719920u;
    // 0x719924: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x719920u, 0x719928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719928u;
label_719928:
    // 0x719928: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x719928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71992c:
    // 0x71992c: 0x96620020  lhu         $v0, 0x20($s3)
    ctx->pc = 0x71992cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 32)));
label_719930:
    // 0x719930: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x719930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_719934:
    // 0x719934: 0x2443ffc9  addiu       $v1, $v0, -0x37
    ctx->pc = 0x719934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967241));
label_719938:
    // 0x719938: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x719938u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_71993c:
    // 0x71993c: 0x10400100  beqz        $v0, . + 4 + (0x100 << 2)
label_719940:
    if (ctx->pc == 0x719940u) {
        ctx->pc = 0x719940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71993Cu;
        // 0x719940: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719944u;
        goto label_719944;
    }
    ctx->pc = 0x71993Cu;
    {
        const bool branch_taken_0x71993c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x719940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71993Cu;
        // 0x719940: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71993c) {
            ctx->pc = 0x719D40u;
            goto label_719d40;
        }
    }
    ctx->pc = 0x719944u;
label_719944:
    // 0x719944: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x719944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_719948:
    // 0x719948: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x719948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71994c:
    // 0x71994c: 0x244266b0  addiu       $v0, $v0, 0x66B0
    ctx->pc = 0x71994cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26288));
label_719950:
    // 0x719950: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x719950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_719954:
    // 0x719954: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x719954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_719958:
    // 0x719958: 0x800008  jr          $a0
label_71995c:
    if (ctx->pc == 0x71995Cu) {
        ctx->pc = 0x719960u;
        goto label_719960;
    }
    ctx->pc = 0x719958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x719960u: goto label_719960;
            case 0x719B70u: goto label_719b70;
            case 0x719C04u: goto label_719c04;
            case 0x719CFCu: goto label_719cfc;
            case 0x719D40u: goto label_719d40;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719958u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x719960u;
label_719960:
    // 0x719960: 0xc15625a  jal         func_558968
label_719964:
    if (ctx->pc == 0x719964u) {
        ctx->pc = 0x719968u;
        goto label_719968;
    }
    ctx->pc = 0x719960u;
    SET_GPR_U32(ctx, 31, 0x719968u);
    ctx->pc = 0x558968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558968u, 0x719960u, 0x719968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719968u;
label_719968:
    // 0x719968: 0xc175730  jal         func_5D5CC0
label_71996c:
    if (ctx->pc == 0x71996Cu) {
        ctx->pc = 0x71996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719968u;
        // 0x71996c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719970u;
        goto label_719970;
    }
    ctx->pc = 0x719968u;
    SET_GPR_U32(ctx, 31, 0x719970u);
    ctx->pc = 0x71996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719968u;
    // 0x71996c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x719968u, 0x719970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719970u;
label_719970:
    // 0x719970: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x719970u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_719974:
    // 0x719974: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x719974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_719978:
    // 0x719978: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_71997c:
    if (ctx->pc == 0x71997Cu) {
        ctx->pc = 0x71997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719978u;
        // 0x71997c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x719980u;
        goto label_719980;
    }
    ctx->pc = 0x719978u;
    {
        const bool branch_taken_0x719978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719978u;
        // 0x71997c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x719978) {
            ctx->pc = 0x71999Cu;
            goto label_71999c;
        }
    }
    ctx->pc = 0x719980u;
label_719980:
    // 0x719980: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_719984:
    if (ctx->pc == 0x719984u) {
        ctx->pc = 0x719984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719980u;
        // 0x719984: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x719988u;
        goto label_719988;
    }
    ctx->pc = 0x719980u;
    {
        const bool branch_taken_0x719980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x719984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719980u;
        // 0x719984: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x719980) {
            ctx->pc = 0x7199BCu;
            goto label_7199bc;
        }
    }
    ctx->pc = 0x719988u;
label_719988:
    // 0x719988: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x719988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_71998c:
    // 0x71998c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_719990:
    if (ctx->pc == 0x719990u) {
        ctx->pc = 0x719990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71998Cu;
        // 0x719990: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x719994u;
        goto label_719994;
    }
    ctx->pc = 0x71998Cu;
    {
        const bool branch_taken_0x71998c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x719990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71998Cu;
        // 0x719990: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71998c) {
            ctx->pc = 0x7199B8u;
            goto label_7199b8;
        }
    }
    ctx->pc = 0x719994u;
label_719994:
    // 0x719994: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_719998:
    if (ctx->pc == 0x719998u) {
        ctx->pc = 0x719998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719994u;
        // 0x719998: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71999Cu;
        goto label_71999c;
    }
    ctx->pc = 0x719994u;
    {
        const bool branch_taken_0x719994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x719998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719994u;
        // 0x719998: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x719994) {
            ctx->pc = 0x7199BCu;
            goto label_7199bc;
        }
    }
    ctx->pc = 0x71999Cu;
label_71999c:
    // 0x71999c: 0xc17577a  jal         func_5D5DE8
label_7199a0:
    if (ctx->pc == 0x7199A0u) {
        ctx->pc = 0x7199A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71999Cu;
        // 0x7199a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7199A4u;
        goto label_7199a4;
    }
    ctx->pc = 0x71999Cu;
    SET_GPR_U32(ctx, 31, 0x7199A4u);
    ctx->pc = 0x7199A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71999Cu;
    // 0x7199a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x71999Cu, 0x7199A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7199A4u;
label_7199a4:
    // 0x7199a4: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x7199a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
label_7199a8:
    // 0x7199a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7199ac:
    if (ctx->pc == 0x7199ACu) {
        ctx->pc = 0x7199ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7199A8u;
        // 0x7199ac: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7199B0u;
        goto label_7199b0;
    }
    ctx->pc = 0x7199A8u;
    {
        const bool branch_taken_0x7199a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7199ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7199A8u;
        // 0x7199ac: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7199a8) {
            ctx->pc = 0x7199B8u;
            goto label_7199b8;
        }
    }
    ctx->pc = 0x7199B0u;
label_7199b0:
    // 0x7199b0: 0x10000006  b           . + 4 + (0x6 << 2)
label_7199b4:
    if (ctx->pc == 0x7199B4u) {
        ctx->pc = 0x7199B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7199B0u;
        // 0x7199b4: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7199B8u;
        goto label_7199b8;
    }
    ctx->pc = 0x7199B0u;
    {
        const bool branch_taken_0x7199b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7199B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7199B0u;
        // 0x7199b4: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7199b0) {
            ctx->pc = 0x7199CCu;
            goto label_7199cc;
        }
    }
    ctx->pc = 0x7199B8u;
label_7199b8:
    // 0x7199b8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x7199b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_7199bc:
    // 0x7199bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_7199c0:
    if (ctx->pc == 0x7199C0u) {
        ctx->pc = 0x7199C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7199BCu;
        // 0x7199c0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7199C4u;
        goto label_7199c4;
    }
    ctx->pc = 0x7199BCu;
    {
        const bool branch_taken_0x7199bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7199C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7199BCu;
        // 0x7199c0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7199bc) {
            ctx->pc = 0x7199C8u;
            goto label_7199c8;
        }
    }
    ctx->pc = 0x7199C4u;
label_7199c4:
    // 0x7199c4: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x7199c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_7199c8:
    // 0x7199c8: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x7199c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7199cc:
    // 0x7199cc: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x7199ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
label_7199d0:
    // 0x7199d0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7199d4:
    if (ctx->pc == 0x7199D4u) {
        ctx->pc = 0x7199D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7199D0u;
        // 0x7199d4: 0x36940004  ori         $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7199D8u;
        goto label_7199d8;
    }
    ctx->pc = 0x7199D0u;
    {
        const bool branch_taken_0x7199d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7199d0) {
            ctx->pc = 0x7199D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7199D0u;
            // 0x7199d4: 0x36940004  ori         $s4, $s4, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7199D8u;
            goto label_7199d8;
        }
    }
    ctx->pc = 0x7199D8u;
label_7199d8:
    // 0x7199d8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7199d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_7199dc:
    // 0x7199dc: 0xac342c28  sw          $s4, 0x2C28($at)
    ctx->pc = 0x7199dcu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11304), GPR_U32(ctx, 20));
label_7199e0:
    // 0x7199e0: 0xc1caace  jal         func_72AB38
label_7199e4:
    if (ctx->pc == 0x7199E4u) {
        ctx->pc = 0x7199E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7199E0u;
        // 0x7199e4: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7199E8u;
        goto label_7199e8;
    }
    ctx->pc = 0x7199E0u;
    SET_GPR_U32(ctx, 31, 0x7199E8u);
    ctx->pc = 0x7199E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7199E0u;
    // 0x7199e4: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x7199E0u, 0x7199E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7199E8u;
label_7199e8:
    // 0x7199e8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7199e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7199ec:
    // 0x7199ec: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x7199ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7199f0:
    // 0x7199f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7199f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7199f4:
    // 0x7199f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7199f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7199f8:
    // 0x7199f8: 0xc1ca930  jal         func_72A4C0
label_7199fc:
    if (ctx->pc == 0x7199FCu) {
        ctx->pc = 0x7199FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7199F8u;
        // 0x7199fc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719A00u;
        goto label_719a00;
    }
    ctx->pc = 0x7199F8u;
    SET_GPR_U32(ctx, 31, 0x719A00u);
    ctx->pc = 0x7199FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7199F8u;
    // 0x7199fc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x7199F8u, 0x719A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719A00u;
label_719a00:
    // 0x719a00: 0xc1cb93c  jal         func_72E4F0
label_719a04:
    if (ctx->pc == 0x719A04u) {
        ctx->pc = 0x719A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719A00u;
        // 0x719a04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719A08u;
        goto label_719a08;
    }
    ctx->pc = 0x719A00u;
    SET_GPR_U32(ctx, 31, 0x719A08u);
    ctx->pc = 0x719A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719A00u;
    // 0x719a04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E4F0u, 0x719A00u, 0x719A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719A08u;
label_719a08:
    // 0x719a08: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x719a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_719a0c:
    // 0x719a0c: 0xc1cad00  jal         func_72B400
label_719a10:
    if (ctx->pc == 0x719A10u) {
        ctx->pc = 0x719A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719A0Cu;
        // 0x719a10: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719A14u;
        goto label_719a14;
    }
    ctx->pc = 0x719A0Cu;
    SET_GPR_U32(ctx, 31, 0x719A14u);
    ctx->pc = 0x719A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719A0Cu;
    // 0x719a10: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x719A0Cu, 0x719A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719A14u;
label_719a14:
    // 0x719a14: 0xc1c3d7c  jal         func_70F5F0
label_719a18:
    if (ctx->pc == 0x719A18u) {
        ctx->pc = 0x719A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719A14u;
        // 0x719a18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719A1Cu;
        goto label_719a1c;
    }
    ctx->pc = 0x719A14u;
    SET_GPR_U32(ctx, 31, 0x719A1Cu);
    ctx->pc = 0x719A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719A14u;
    // 0x719a18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5F0u, 0x719A14u, 0x719A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719A1Cu;
label_719a1c:
    // 0x719a1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x719a1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_719a20:
    // 0x719a20: 0xc1c3d74  jal         func_70F5D0
label_719a24:
    if (ctx->pc == 0x719A24u) {
        ctx->pc = 0x719A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719A20u;
        // 0x719a24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719A28u;
        goto label_719a28;
    }
    ctx->pc = 0x719A20u;
    SET_GPR_U32(ctx, 31, 0x719A28u);
    ctx->pc = 0x719A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719A20u;
    // 0x719a24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5D0u, 0x719A20u, 0x719A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719A28u;
label_719a28:
    // 0x719a28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x719a28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_719a2c:
    // 0x719a2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x719a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_719a30:
    // 0x719a30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x719a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_719a34:
    // 0x719a34: 0xc1e84ae  jal         func_7A12B8
label_719a38:
    if (ctx->pc == 0x719A38u) {
        ctx->pc = 0x719A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719A34u;
        // 0x719a38: 0x2406004c  addiu       $a2, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719A3Cu;
        goto label_719a3c;
    }
    ctx->pc = 0x719A34u;
    SET_GPR_U32(ctx, 31, 0x719A3Cu);
    ctx->pc = 0x719A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719A34u;
    // 0x719a38: 0x2406004c  addiu       $a2, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x719A34u, 0x719A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719A3Cu;
label_719a3c:
    // 0x719a3c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x719a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_719a40:
    // 0x719a40: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x719a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_719a44:
    // 0x719a44: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x719a44u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_719a48:
    // 0x719a48: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x719a48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_719a4c:
    // 0x719a4c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x719a4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_719a50:
    // 0x719a50: 0x8faa0014  lw          $t2, 0x14($sp)
    ctx->pc = 0x719a50u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_719a54:
    // 0x719a54: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x719a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_719a58:
    // 0x719a58: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x719a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_719a5c:
    // 0x719a5c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x719a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_719a60:
    // 0x719a60: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x719a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_719a64:
    // 0x719a64: 0x60f809  jalr        $v1
label_719a68:
    if (ctx->pc == 0x719A68u) {
        ctx->pc = 0x719A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719A64u;
        // 0x719a68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719A6Cu;
        goto label_719a6c;
    }
    ctx->pc = 0x719A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x719A6Cu);
        ctx->pc = 0x719A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719A64u;
        // 0x719a68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719A64u, 0x719A6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x719A6Cu;
label_719a6c:
    // 0x719a6c: 0xc156224  jal         func_558890
label_719a70:
    if (ctx->pc == 0x719A70u) {
        ctx->pc = 0x719A74u;
        goto label_719a74;
    }
    ctx->pc = 0x719A6Cu;
    SET_GPR_U32(ctx, 31, 0x719A74u);
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x719A6Cu, 0x719A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719A74u;
label_719a74:
    // 0x719a74: 0xc1c3d92  jal         func_70F648
label_719a78:
    if (ctx->pc == 0x719A78u) {
        ctx->pc = 0x719A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719A74u;
        // 0x719a78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719A7Cu;
        goto label_719a7c;
    }
    ctx->pc = 0x719A74u;
    SET_GPR_U32(ctx, 31, 0x719A7Cu);
    ctx->pc = 0x719A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719A74u;
    // 0x719a78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F648u, 0x719A74u, 0x719A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719A7Cu;
label_719a7c:
    // 0x719a7c: 0xc156224  jal         func_558890
label_719a80:
    if (ctx->pc == 0x719A80u) {
        ctx->pc = 0x719A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719A7Cu;
        // 0x719a80: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719A84u;
        goto label_719a84;
    }
    ctx->pc = 0x719A7Cu;
    SET_GPR_U32(ctx, 31, 0x719A84u);
    ctx->pc = 0x719A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719A7Cu;
    // 0x719a80: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x719A7Cu, 0x719A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719A84u;
label_719a84:
    // 0x719a84: 0xc1c3d40  jal         func_70F500
label_719a88:
    if (ctx->pc == 0x719A88u) {
        ctx->pc = 0x719A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719A84u;
        // 0x719a88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719A8Cu;
        goto label_719a8c;
    }
    ctx->pc = 0x719A84u;
    SET_GPR_U32(ctx, 31, 0x719A8Cu);
    ctx->pc = 0x719A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719A84u;
    // 0x719a88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F500u, 0x719A84u, 0x719A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719A8Cu;
label_719a8c:
    // 0x719a8c: 0xc156264  jal         func_558990
label_719a90:
    if (ctx->pc == 0x719A90u) {
        ctx->pc = 0x719A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719A8Cu;
        // 0x719a90: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719A94u;
        goto label_719a94;
    }
    ctx->pc = 0x719A8Cu;
    SET_GPR_U32(ctx, 31, 0x719A94u);
    ctx->pc = 0x719A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719A8Cu;
    // 0x719a90: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558990u, 0x719A8Cu, 0x719A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719A94u;
label_719a94:
    // 0x719a94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x719a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_719a98:
    // 0x719a98: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x719a98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_719a9c:
    // 0x719a9c: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x719a9cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
label_719aa0:
    // 0x719aa0: 0x2c620040  sltiu       $v0, $v1, 0x40
    ctx->pc = 0x719aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
label_719aa4:
    // 0x719aa4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_719aa8:
    if (ctx->pc == 0x719AA8u) {
        ctx->pc = 0x719AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719AA4u;
        // 0x719aa8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719AACu;
        goto label_719aac;
    }
    ctx->pc = 0x719AA4u;
    {
        const bool branch_taken_0x719aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x719AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719AA4u;
        // 0x719aa8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719aa4) {
            ctx->pc = 0x719AECu;
            goto label_719aec;
        }
    }
    ctx->pc = 0x719AACu;
label_719aac:
    // 0x719aac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x719aacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_719ab0:
    // 0x719ab0: 0x244266d0  addiu       $v0, $v0, 0x66D0
    ctx->pc = 0x719ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26320));
label_719ab4:
    // 0x719ab4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x719ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_719ab8:
    // 0x719ab8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x719ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_719abc:
    // 0x719abc: 0x800008  jr          $a0
label_719ac0:
    if (ctx->pc == 0x719AC0u) {
        ctx->pc = 0x719AC4u;
        goto label_719ac4;
    }
    ctx->pc = 0x719ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x719AC4u: goto label_719ac4;
            case 0x719AD0u: goto label_719ad0;
            case 0x719ADCu: goto label_719adc;
            case 0x719AE8u: goto label_719ae8;
            case 0x719AECu: goto label_719aec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719ABCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x719AC4u;
label_719ac4:
    // 0x719ac4: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x719ac4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_719ac8:
    // 0x719ac8: 0x10000008  b           . + 4 + (0x8 << 2)
label_719acc:
    if (ctx->pc == 0x719ACCu) {
        ctx->pc = 0x719ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719AC8u;
        // 0x719acc: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719AD0u;
        goto label_719ad0;
    }
    ctx->pc = 0x719AC8u;
    {
        const bool branch_taken_0x719ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719AC8u;
        // 0x719acc: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719ac8) {
            ctx->pc = 0x719AECu;
            goto label_719aec;
        }
    }
    ctx->pc = 0x719AD0u;
label_719ad0:
    // 0x719ad0: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x719ad0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_719ad4:
    // 0x719ad4: 0x10000005  b           . + 4 + (0x5 << 2)
label_719ad8:
    if (ctx->pc == 0x719AD8u) {
        ctx->pc = 0x719AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719AD4u;
        // 0x719ad8: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719ADCu;
        goto label_719adc;
    }
    ctx->pc = 0x719AD4u;
    {
        const bool branch_taken_0x719ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719AD4u;
        // 0x719ad8: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719ad4) {
            ctx->pc = 0x719AECu;
            goto label_719aec;
        }
    }
    ctx->pc = 0x719ADCu;
label_719adc:
    // 0x719adc: 0x24160009  addiu       $s6, $zero, 0x9
    ctx->pc = 0x719adcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_719ae0:
    // 0x719ae0: 0x10000002  b           . + 4 + (0x2 << 2)
label_719ae4:
    if (ctx->pc == 0x719AE4u) {
        ctx->pc = 0x719AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719AE0u;
        // 0x719ae4: 0x24150040  addiu       $s5, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719AE8u;
        goto label_719ae8;
    }
    ctx->pc = 0x719AE0u;
    {
        const bool branch_taken_0x719ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719AE0u;
        // 0x719ae4: 0x24150040  addiu       $s5, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719ae0) {
            ctx->pc = 0x719AECu;
            goto label_719aec;
        }
    }
    ctx->pc = 0x719AE8u;
label_719ae8:
    // 0x719ae8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x719ae8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_719aec:
    // 0x719aec: 0xc156224  jal         func_558890
label_719af0:
    if (ctx->pc == 0x719AF0u) {
        ctx->pc = 0x719AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719AECu;
        // 0x719af0: 0x36b50008  ori         $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x719AF4u;
        goto label_719af4;
    }
    ctx->pc = 0x719AECu;
    SET_GPR_U32(ctx, 31, 0x719AF4u);
    ctx->pc = 0x719AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719AECu;
    // 0x719af0: 0x36b50008  ori         $s5, $s5, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x719AECu, 0x719AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719AF4u;
label_719af4:
    // 0x719af4: 0xc1c3d40  jal         func_70F500
label_719af8:
    if (ctx->pc == 0x719AF8u) {
        ctx->pc = 0x719AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719AF4u;
        // 0x719af8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719AFCu;
        goto label_719afc;
    }
    ctx->pc = 0x719AF4u;
    SET_GPR_U32(ctx, 31, 0x719AFCu);
    ctx->pc = 0x719AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719AF4u;
    // 0x719af8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F500u, 0x719AF4u, 0x719AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719AFCu;
label_719afc:
    // 0x719afc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x719afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_719b00:
    // 0x719b00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x719b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_719b04:
    // 0x719b04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x719b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_719b08:
    // 0x719b08: 0xc1e84ae  jal         func_7A12B8
label_719b0c:
    if (ctx->pc == 0x719B0Cu) {
        ctx->pc = 0x719B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719B08u;
        // 0x719b0c: 0x24062007  addiu       $a2, $zero, 0x2007 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8199));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719B10u;
        goto label_719b10;
    }
    ctx->pc = 0x719B08u;
    SET_GPR_U32(ctx, 31, 0x719B10u);
    ctx->pc = 0x719B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719B08u;
    // 0x719b0c: 0x24062007  addiu       $a2, $zero, 0x2007 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8199));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x719B08u, 0x719B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719B10u;
label_719b10:
    // 0x719b10: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x719b10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_719b14:
    // 0x719b14: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x719b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_719b18:
    // 0x719b18: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x719b18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_719b1c:
    // 0x719b1c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x719b1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_719b20:
    // 0x719b20: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x719b20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_719b24:
    // 0x719b24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x719b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_719b28:
    // 0x719b28: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x719b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_719b2c:
    // 0x719b2c: 0x60f809  jalr        $v1
label_719b30:
    if (ctx->pc == 0x719B30u) {
        ctx->pc = 0x719B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719B2Cu;
        // 0x719b30: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719B34u;
        goto label_719b34;
    }
    ctx->pc = 0x719B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x719B34u);
        ctx->pc = 0x719B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719B2Cu;
        // 0x719b30: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719B2Cu, 0x719B34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x719B34u;
label_719b34:
    // 0x719b34: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x719b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_719b38:
    // 0x719b38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x719b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_719b3c:
    // 0x719b3c: 0xc1e84ae  jal         func_7A12B8
label_719b40:
    if (ctx->pc == 0x719B40u) {
        ctx->pc = 0x719B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719B3Cu;
        // 0x719b40: 0x24064046  addiu       $a2, $zero, 0x4046 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16454));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719B44u;
        goto label_719b44;
    }
    ctx->pc = 0x719B3Cu;
    SET_GPR_U32(ctx, 31, 0x719B44u);
    ctx->pc = 0x719B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719B3Cu;
    // 0x719b40: 0x24064046  addiu       $a2, $zero, 0x4046 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16454));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x719B3Cu, 0x719B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719B44u;
label_719b44:
    // 0x719b44: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x719b44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_719b48:
    // 0x719b48: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x719b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_719b4c:
    // 0x719b4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x719b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_719b50:
    // 0x719b50: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x719b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_719b54:
    // 0x719b54: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x719b54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_719b58:
    // 0x719b58: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x719b58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_719b5c:
    // 0x719b5c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x719b5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_719b60:
    // 0x719b60: 0x60f809  jalr        $v1
label_719b64:
    if (ctx->pc == 0x719B64u) {
        ctx->pc = 0x719B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719B60u;
        // 0x719b64: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719B68u;
        goto label_719b68;
    }
    ctx->pc = 0x719B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x719B68u);
        ctx->pc = 0x719B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719B60u;
        // 0x719b64: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719B60u, 0x719B68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x719B68u;
label_719b68:
    // 0x719b68: 0x10000076  b           . + 4 + (0x76 << 2)
label_719b6c:
    if (ctx->pc == 0x719B6Cu) {
        ctx->pc = 0x719B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719B68u;
        // 0x719b6c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719B70u;
        goto label_719b70;
    }
    ctx->pc = 0x719B68u;
    {
        const bool branch_taken_0x719b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719B68u;
        // 0x719b6c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719b68) {
            ctx->pc = 0x719D44u;
            goto label_719d44;
        }
    }
    ctx->pc = 0x719B70u;
label_719b70:
    // 0x719b70: 0xc156264  jal         func_558990
label_719b74:
    if (ctx->pc == 0x719B74u) {
        ctx->pc = 0x719B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719B70u;
        // 0x719b74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719B78u;
        goto label_719b78;
    }
    ctx->pc = 0x719B70u;
    SET_GPR_U32(ctx, 31, 0x719B78u);
    ctx->pc = 0x719B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719B70u;
    // 0x719b74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558990u, 0x719B70u, 0x719B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719B78u;
label_719b78:
    // 0x719b78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x719b78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_719b7c:
    // 0x719b7c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x719b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_719b80:
    // 0x719b80: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_719b84:
    if (ctx->pc == 0x719B84u) {
        ctx->pc = 0x719B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719B80u;
        // 0x719b84: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719B88u;
        goto label_719b88;
    }
    ctx->pc = 0x719B80u;
    {
        const bool branch_taken_0x719b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x719b80) {
            ctx->pc = 0x719B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x719B80u;
            // 0x719b84: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x719B88u;
            goto label_719b88;
        }
    }
    ctx->pc = 0x719B88u;
label_719b88:
    // 0x719b88: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x719b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_719b8c:
    // 0x719b8c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_719b90:
    if (ctx->pc == 0x719B90u) {
        ctx->pc = 0x719B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719B8Cu;
        // 0x719b90: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x719B94u;
        goto label_719b94;
    }
    ctx->pc = 0x719B8Cu;
    {
        const bool branch_taken_0x719b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x719b8c) {
            ctx->pc = 0x719B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x719B8Cu;
            // 0x719b90: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x719B94u;
            goto label_719b94;
        }
    }
    ctx->pc = 0x719B94u;
label_719b94:
    // 0x719b94: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x719b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_719b98:
    // 0x719b98: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_719b9c:
    if (ctx->pc == 0x719B9Cu) {
        ctx->pc = 0x719B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719B98u;
        // 0x719b9c: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x719BA0u;
        goto label_719ba0;
    }
    ctx->pc = 0x719B98u;
    {
        const bool branch_taken_0x719b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x719b98) {
            ctx->pc = 0x719B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x719B98u;
            // 0x719b9c: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x719BA0u;
            goto label_719ba0;
        }
    }
    ctx->pc = 0x719BA0u;
label_719ba0:
    // 0x719ba0: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x719ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_719ba4:
    // 0x719ba4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_719ba8:
    if (ctx->pc == 0x719BA8u) {
        ctx->pc = 0x719BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719BA4u;
        // 0x719ba8: 0x36100008  ori         $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x719BACu;
        goto label_719bac;
    }
    ctx->pc = 0x719BA4u;
    {
        const bool branch_taken_0x719ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x719ba4) {
            ctx->pc = 0x719BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x719BA4u;
            // 0x719ba8: 0x36100008  ori         $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x719BACu;
            goto label_719bac;
        }
    }
    ctx->pc = 0x719BACu;
label_719bac:
    // 0x719bac: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x719bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_719bb0:
    // 0x719bb0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_719bb4:
    if (ctx->pc == 0x719BB4u) {
        ctx->pc = 0x719BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719BB0u;
        // 0x719bb4: 0x36100010  ori         $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x719BB8u;
        goto label_719bb8;
    }
    ctx->pc = 0x719BB0u;
    {
        const bool branch_taken_0x719bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x719bb0) {
            ctx->pc = 0x719BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x719BB0u;
            // 0x719bb4: 0x36100010  ori         $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x719BB8u;
            goto label_719bb8;
        }
    }
    ctx->pc = 0x719BB8u;
label_719bb8:
    // 0x719bb8: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x719bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
label_719bbc:
    // 0x719bbc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_719bc0:
    if (ctx->pc == 0x719BC0u) {
        ctx->pc = 0x719BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719BBCu;
        // 0x719bc0: 0x36100020  ori         $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x719BC4u;
        goto label_719bc4;
    }
    ctx->pc = 0x719BBCu;
    {
        const bool branch_taken_0x719bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x719bbc) {
            ctx->pc = 0x719BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x719BBCu;
            // 0x719bc0: 0x36100020  ori         $s0, $s0, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
            ctx->in_delay_slot = false;
            ctx->pc = 0x719BC4u;
            goto label_719bc4;
        }
    }
    ctx->pc = 0x719BC4u;
label_719bc4:
    // 0x719bc4: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x719bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
label_719bc8:
    // 0x719bc8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_719bcc:
    if (ctx->pc == 0x719BCCu) {
        ctx->pc = 0x719BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719BC8u;
        // 0x719bcc: 0x36100040  ori         $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x719BD0u;
        goto label_719bd0;
    }
    ctx->pc = 0x719BC8u;
    {
        const bool branch_taken_0x719bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x719bc8) {
            ctx->pc = 0x719BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x719BC8u;
            // 0x719bcc: 0x36100040  ori         $s0, $s0, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
            ctx->in_delay_slot = false;
            ctx->pc = 0x719BD0u;
            goto label_719bd0;
        }
    }
    ctx->pc = 0x719BD0u;
label_719bd0:
    // 0x719bd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x719bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_719bd4:
    // 0x719bd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x719bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_719bd8:
    // 0x719bd8: 0xc1e84ae  jal         func_7A12B8
label_719bdc:
    if (ctx->pc == 0x719BDCu) {
        ctx->pc = 0x719BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719BD8u;
        // 0x719bdc: 0x2406004d  addiu       $a2, $zero, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719BE0u;
        goto label_719be0;
    }
    ctx->pc = 0x719BD8u;
    SET_GPR_U32(ctx, 31, 0x719BE0u);
    ctx->pc = 0x719BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719BD8u;
    // 0x719bdc: 0x2406004d  addiu       $a2, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x719BD8u, 0x719BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719BE0u;
label_719be0:
    // 0x719be0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x719be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_719be4:
    // 0x719be4: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x719be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_719be8:
    // 0x719be8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x719be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_719bec:
    // 0x719bec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x719becu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_719bf0:
    // 0x719bf0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x719bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_719bf4:
    // 0x719bf4: 0x60f809  jalr        $v1
label_719bf8:
    if (ctx->pc == 0x719BF8u) {
        ctx->pc = 0x719BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719BF4u;
        // 0x719bf8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719BFCu;
        goto label_719bfc;
    }
    ctx->pc = 0x719BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x719BFCu);
        ctx->pc = 0x719BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719BF4u;
        // 0x719bf8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719BF4u, 0x719BFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x719BFCu;
label_719bfc:
    // 0x719bfc: 0x10000051  b           . + 4 + (0x51 << 2)
label_719c00:
    if (ctx->pc == 0x719C00u) {
        ctx->pc = 0x719C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719BFCu;
        // 0x719c00: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719C04u;
        goto label_719c04;
    }
    ctx->pc = 0x719BFCu;
    {
        const bool branch_taken_0x719bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719BFCu;
        // 0x719c00: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719bfc) {
            ctx->pc = 0x719D44u;
            goto label_719d44;
        }
    }
    ctx->pc = 0x719C04u;
label_719c04:
    // 0x719c04: 0xc156224  jal         func_558890
label_719c08:
    if (ctx->pc == 0x719C08u) {
        ctx->pc = 0x719C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C04u;
        // 0x719c08: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719C0Cu;
        goto label_719c0c;
    }
    ctx->pc = 0x719C04u;
    SET_GPR_U32(ctx, 31, 0x719C0Cu);
    ctx->pc = 0x719C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719C04u;
    // 0x719c08: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x719C04u, 0x719C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719C0Cu;
label_719c0c:
    // 0x719c0c: 0xc1c3d40  jal         func_70F500
label_719c10:
    if (ctx->pc == 0x719C10u) {
        ctx->pc = 0x719C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C0Cu;
        // 0x719c10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719C14u;
        goto label_719c14;
    }
    ctx->pc = 0x719C0Cu;
    SET_GPR_U32(ctx, 31, 0x719C14u);
    ctx->pc = 0x719C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719C0Cu;
    // 0x719c10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F500u, 0x719C0Cu, 0x719C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719C14u;
label_719c14:
    // 0x719c14: 0xc1562e0  jal         func_558B80
label_719c18:
    if (ctx->pc == 0x719C18u) {
        ctx->pc = 0x719C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C14u;
        // 0x719c18: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719C1Cu;
        goto label_719c1c;
    }
    ctx->pc = 0x719C14u;
    SET_GPR_U32(ctx, 31, 0x719C1Cu);
    ctx->pc = 0x719C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719C14u;
    // 0x719c18: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558B80u, 0x719C14u, 0x719C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719C1Cu;
label_719c1c:
    // 0x719c1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_719c20:
    if (ctx->pc == 0x719C20u) {
        ctx->pc = 0x719C24u;
        goto label_719c24;
    }
    ctx->pc = 0x719C1Cu;
    {
        const bool branch_taken_0x719c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x719c1c) {
            ctx->pc = 0x719C3Cu;
            goto label_719c3c;
        }
    }
    ctx->pc = 0x719C24u;
label_719c24:
    // 0x719c24: 0xc156228  jal         func_5588A0
label_719c28:
    if (ctx->pc == 0x719C28u) {
        ctx->pc = 0x719C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C24u;
        // 0x719c28: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719C2Cu;
        goto label_719c2c;
    }
    ctx->pc = 0x719C24u;
    SET_GPR_U32(ctx, 31, 0x719C2Cu);
    ctx->pc = 0x719C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719C24u;
    // 0x719c28: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5588A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5588A0u, 0x719C24u, 0x719C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719C2Cu;
label_719c2c:
    // 0x719c2c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_719c30:
    if (ctx->pc == 0x719C30u) {
        ctx->pc = 0x719C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C2Cu;
        // 0x719c30: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719C34u;
        goto label_719c34;
    }
    ctx->pc = 0x719C2Cu;
    {
        const bool branch_taken_0x719c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x719c2c) {
            ctx->pc = 0x719C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x719C2Cu;
            // 0x719c30: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x719C5Cu;
            goto label_719c5c;
        }
    }
    ctx->pc = 0x719C34u;
label_719c34:
    // 0x719c34: 0x10000009  b           . + 4 + (0x9 << 2)
label_719c38:
    if (ctx->pc == 0x719C38u) {
        ctx->pc = 0x719C3Cu;
        goto label_719c3c;
    }
    ctx->pc = 0x719C34u;
    {
        const bool branch_taken_0x719c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x719c34) {
            ctx->pc = 0x719C5Cu;
            goto label_719c5c;
        }
    }
    ctx->pc = 0x719C3Cu;
label_719c3c:
    // 0x719c3c: 0xc156228  jal         func_5588A0
label_719c40:
    if (ctx->pc == 0x719C40u) {
        ctx->pc = 0x719C44u;
        goto label_719c44;
    }
    ctx->pc = 0x719C3Cu;
    SET_GPR_U32(ctx, 31, 0x719C44u);
    ctx->pc = 0x5588A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5588A0u, 0x719C3Cu, 0x719C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719C44u;
label_719c44:
    // 0x719c44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_719c48:
    if (ctx->pc == 0x719C48u) {
        ctx->pc = 0x719C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C44u;
        // 0x719c48: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719C4Cu;
        goto label_719c4c;
    }
    ctx->pc = 0x719C44u;
    {
        const bool branch_taken_0x719c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x719C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C44u;
        // 0x719c48: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719c44) {
            ctx->pc = 0x719C54u;
            goto label_719c54;
        }
    }
    ctx->pc = 0x719C4Cu;
label_719c4c:
    // 0x719c4c: 0x10000003  b           . + 4 + (0x3 << 2)
label_719c50:
    if (ctx->pc == 0x719C50u) {
        ctx->pc = 0x719C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C4Cu;
        // 0x719c50: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719C54u;
        goto label_719c54;
    }
    ctx->pc = 0x719C4Cu;
    {
        const bool branch_taken_0x719c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C4Cu;
        // 0x719c50: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719c4c) {
            ctx->pc = 0x719C5Cu;
            goto label_719c5c;
        }
    }
    ctx->pc = 0x719C54u;
label_719c54:
    // 0x719c54: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x719c54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_719c58:
    // 0x719c58: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x719c58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_719c5c:
    // 0x719c5c: 0xc156224  jal         func_558890
label_719c60:
    if (ctx->pc == 0x719C60u) {
        ctx->pc = 0x719C64u;
        goto label_719c64;
    }
    ctx->pc = 0x719C5Cu;
    SET_GPR_U32(ctx, 31, 0x719C64u);
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x719C5Cu, 0x719C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719C64u;
label_719c64:
    // 0x719c64: 0xc1782b0  jal         func_5E0AC0
label_719c68:
    if (ctx->pc == 0x719C68u) {
        ctx->pc = 0x719C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C64u;
        // 0x719c68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719C6Cu;
        goto label_719c6c;
    }
    ctx->pc = 0x719C64u;
    SET_GPR_U32(ctx, 31, 0x719C6Cu);
    ctx->pc = 0x719C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719C64u;
    // 0x719c68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x719C64u, 0x719C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719C6Cu;
label_719c6c:
    // 0x719c6c: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
label_719c70:
    if (ctx->pc == 0x719C70u) {
        ctx->pc = 0x719C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C6Cu;
        // 0x719c70: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719C74u;
        goto label_719c74;
    }
    ctx->pc = 0x719C6Cu;
    {
        const bool branch_taken_0x719c6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x719C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C6Cu;
        // 0x719c70: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719c6c) {
            ctx->pc = 0x719C78u;
            goto label_719c78;
        }
    }
    ctx->pc = 0x719C74u;
label_719c74:
    // 0x719c74: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x719c74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_719c78:
    // 0x719c78: 0xc156228  jal         func_5588A0
label_719c7c:
    if (ctx->pc == 0x719C7Cu) {
        ctx->pc = 0x719C80u;
        goto label_719c80;
    }
    ctx->pc = 0x719C78u;
    SET_GPR_U32(ctx, 31, 0x719C80u);
    ctx->pc = 0x5588A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5588A0u, 0x719C78u, 0x719C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719C80u;
label_719c80:
    // 0x719c80: 0xc1c65d8  jal         func_719760
label_719c84:
    if (ctx->pc == 0x719C84u) {
        ctx->pc = 0x719C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C80u;
        // 0x719c84: 0x27a40018  addiu       $a0, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719C88u;
        goto label_719c88;
    }
    ctx->pc = 0x719C80u;
    SET_GPR_U32(ctx, 31, 0x719C88u);
    ctx->pc = 0x719C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719C80u;
    // 0x719c84: 0x27a40018  addiu       $a0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719760u, 0x719C80u, 0x719C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719C88u;
label_719c88:
    // 0x719c88: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x719c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_719c8c:
    // 0x719c8c: 0xc1c8aea  jal         func_722BA8
label_719c90:
    if (ctx->pc == 0x719C90u) {
        ctx->pc = 0x719C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C8Cu;
        // 0x719c90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719C94u;
        goto label_719c94;
    }
    ctx->pc = 0x719C8Cu;
    SET_GPR_U32(ctx, 31, 0x719C94u);
    ctx->pc = 0x719C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719C8Cu;
    // 0x719c90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BA8u, 0x719C8Cu, 0x719C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719C94u;
label_719c94:
    // 0x719c94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x719c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_719c98:
    // 0x719c98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x719c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_719c9c:
    // 0x719c9c: 0xc1e84ae  jal         func_7A12B8
label_719ca0:
    if (ctx->pc == 0x719CA0u) {
        ctx->pc = 0x719CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719C9Cu;
        // 0x719ca0: 0x24062009  addiu       $a2, $zero, 0x2009 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8201));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719CA4u;
        goto label_719ca4;
    }
    ctx->pc = 0x719C9Cu;
    SET_GPR_U32(ctx, 31, 0x719CA4u);
    ctx->pc = 0x719CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719C9Cu;
    // 0x719ca0: 0x24062009  addiu       $a2, $zero, 0x2009 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8201));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x719C9Cu, 0x719CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719CA4u;
label_719ca4:
    // 0x719ca4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x719ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_719ca8:
    // 0x719ca8: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x719ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_719cac:
    // 0x719cac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x719cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_719cb0:
    // 0x719cb0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x719cb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_719cb4:
    // 0x719cb4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x719cb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_719cb8:
    // 0x719cb8: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x719cb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_719cbc:
    // 0x719cbc: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x719cbcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_719cc0:
    // 0x719cc0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x719cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_719cc4:
    // 0x719cc4: 0x60f809  jalr        $v1
label_719cc8:
    if (ctx->pc == 0x719CC8u) {
        ctx->pc = 0x719CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719CC4u;
        // 0x719cc8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719CCCu;
        goto label_719ccc;
    }
    ctx->pc = 0x719CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x719CCCu);
        ctx->pc = 0x719CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719CC4u;
        // 0x719cc8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719CC4u, 0x719CCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x719CCCu;
label_719ccc:
    // 0x719ccc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x719cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_719cd0:
    // 0x719cd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x719cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_719cd4:
    // 0x719cd4: 0xc1e84ae  jal         func_7A12B8
label_719cd8:
    if (ctx->pc == 0x719CD8u) {
        ctx->pc = 0x719CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719CD4u;
        // 0x719cd8: 0x24062008  addiu       $a2, $zero, 0x2008 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719CDCu;
        goto label_719cdc;
    }
    ctx->pc = 0x719CD4u;
    SET_GPR_U32(ctx, 31, 0x719CDCu);
    ctx->pc = 0x719CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719CD4u;
    // 0x719cd8: 0x24062008  addiu       $a2, $zero, 0x2008 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x719CD4u, 0x719CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719CDCu;
label_719cdc:
    // 0x719cdc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x719cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_719ce0:
    // 0x719ce0: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x719ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_719ce4:
    // 0x719ce4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x719ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_719ce8:
    // 0x719ce8: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x719ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_719cec:
    // 0x719cec: 0x60f809  jalr        $v1
label_719cf0:
    if (ctx->pc == 0x719CF0u) {
        ctx->pc = 0x719CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719CECu;
        // 0x719cf0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719CF4u;
        goto label_719cf4;
    }
    ctx->pc = 0x719CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x719CF4u);
        ctx->pc = 0x719CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719CECu;
        // 0x719cf0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719CECu, 0x719CF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x719CF4u;
label_719cf4:
    // 0x719cf4: 0x10000013  b           . + 4 + (0x13 << 2)
label_719cf8:
    if (ctx->pc == 0x719CF8u) {
        ctx->pc = 0x719CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719CF4u;
        // 0x719cf8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719CFCu;
        goto label_719cfc;
    }
    ctx->pc = 0x719CF4u;
    {
        const bool branch_taken_0x719cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719CF4u;
        // 0x719cf8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719cf4) {
            ctx->pc = 0x719D44u;
            goto label_719d44;
        }
    }
    ctx->pc = 0x719CFCu;
label_719cfc:
    // 0x719cfc: 0xc156228  jal         func_5588A0
label_719d00:
    if (ctx->pc == 0x719D00u) {
        ctx->pc = 0x719D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719CFCu;
        // 0x719d00: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719D04u;
        goto label_719d04;
    }
    ctx->pc = 0x719CFCu;
    SET_GPR_U32(ctx, 31, 0x719D04u);
    ctx->pc = 0x719D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719CFCu;
    // 0x719d00: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5588A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5588A0u, 0x719CFCu, 0x719D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719D04u;
label_719d04:
    // 0x719d04: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_719d08:
    if (ctx->pc == 0x719D08u) {
        ctx->pc = 0x719D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719D04u;
        // 0x719d08: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719D0Cu;
        goto label_719d0c;
    }
    ctx->pc = 0x719D04u;
    {
        const bool branch_taken_0x719d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x719d04) {
            ctx->pc = 0x719D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x719D04u;
            // 0x719d08: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x719D0Cu;
            goto label_719d0c;
        }
    }
    ctx->pc = 0x719D0Cu;
label_719d0c:
    // 0x719d0c: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x719d0cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
label_719d10:
    // 0x719d10: 0x8e942c28  lw          $s4, 0x2C28($s4)
    ctx->pc = 0x719d10u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11304)));
label_719d14:
    // 0x719d14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x719d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_719d18:
    // 0x719d18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x719d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_719d1c:
    // 0x719d1c: 0xc1e84ae  jal         func_7A12B8
label_719d20:
    if (ctx->pc == 0x719D20u) {
        ctx->pc = 0x719D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719D1Cu;
        // 0x719d20: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719D24u;
        goto label_719d24;
    }
    ctx->pc = 0x719D1Cu;
    SET_GPR_U32(ctx, 31, 0x719D24u);
    ctx->pc = 0x719D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719D1Cu;
    // 0x719d20: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x719D1Cu, 0x719D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719D24u;
label_719d24:
    // 0x719d24: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x719d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_719d28:
    // 0x719d28: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x719d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_719d2c:
    // 0x719d2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x719d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_719d30:
    // 0x719d30: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x719d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_719d34:
    // 0x719d34: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x719d34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_719d38:
    // 0x719d38: 0x60f809  jalr        $v1
label_719d3c:
    if (ctx->pc == 0x719D3Cu) {
        ctx->pc = 0x719D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719D38u;
        // 0x719d3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719D40u;
        goto label_719d40;
    }
    ctx->pc = 0x719D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x719D40u);
        ctx->pc = 0x719D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719D38u;
        // 0x719d3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719D38u, 0x719D40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x719D40u;
label_719d40:
    // 0x719d40: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x719d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_719d44:
    // 0x719d44: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x719d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_719d48:
    // 0x719d48: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x719d48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_719d4c:
    // 0x719d4c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x719d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_719d50:
    // 0x719d50: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x719d50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_719d54:
    // 0x719d54: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x719d54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_719d58:
    // 0x719d58: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x719d58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_719d5c:
    // 0x719d5c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x719d5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_719d60:
    // 0x719d60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x719d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_719d64:
    // 0x719d64: 0x3e00008  jr          $ra
label_719d68:
    if (ctx->pc == 0x719D68u) {
        ctx->pc = 0x719D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719D64u;
        // 0x719d68: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719D6Cu;
        goto label_719d6c;
    }
    ctx->pc = 0x719D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x719D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719D64u;
        // 0x719d68: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x719D6Cu;
label_719d6c:
    // 0x719d6c: 0x0  nop
    ctx->pc = 0x719d6cu;
    // NOP
}
