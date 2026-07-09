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

// Function: sub_003B4760
// Address: 0x3b4760 - 0x3b4ca0
void sub_003B4760_0x3b4760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B4760_0x3b4760");
#endif

    switch (ctx->pc) {
        case 0x3b4760u: goto label_3b4760;
        case 0x3b4764u: goto label_3b4764;
        case 0x3b4768u: goto label_3b4768;
        case 0x3b476cu: goto label_3b476c;
        case 0x3b4770u: goto label_3b4770;
        case 0x3b4774u: goto label_3b4774;
        case 0x3b4778u: goto label_3b4778;
        case 0x3b477cu: goto label_3b477c;
        case 0x3b4780u: goto label_3b4780;
        case 0x3b4784u: goto label_3b4784;
        case 0x3b4788u: goto label_3b4788;
        case 0x3b478cu: goto label_3b478c;
        case 0x3b4790u: goto label_3b4790;
        case 0x3b4794u: goto label_3b4794;
        case 0x3b4798u: goto label_3b4798;
        case 0x3b479cu: goto label_3b479c;
        case 0x3b47a0u: goto label_3b47a0;
        case 0x3b47a4u: goto label_3b47a4;
        case 0x3b47a8u: goto label_3b47a8;
        case 0x3b47acu: goto label_3b47ac;
        case 0x3b47b0u: goto label_3b47b0;
        case 0x3b47b4u: goto label_3b47b4;
        case 0x3b47b8u: goto label_3b47b8;
        case 0x3b47bcu: goto label_3b47bc;
        case 0x3b47c0u: goto label_3b47c0;
        case 0x3b47c4u: goto label_3b47c4;
        case 0x3b47c8u: goto label_3b47c8;
        case 0x3b47ccu: goto label_3b47cc;
        case 0x3b47d0u: goto label_3b47d0;
        case 0x3b47d4u: goto label_3b47d4;
        case 0x3b47d8u: goto label_3b47d8;
        case 0x3b47dcu: goto label_3b47dc;
        case 0x3b47e0u: goto label_3b47e0;
        case 0x3b47e4u: goto label_3b47e4;
        case 0x3b47e8u: goto label_3b47e8;
        case 0x3b47ecu: goto label_3b47ec;
        case 0x3b47f0u: goto label_3b47f0;
        case 0x3b47f4u: goto label_3b47f4;
        case 0x3b47f8u: goto label_3b47f8;
        case 0x3b47fcu: goto label_3b47fc;
        case 0x3b4800u: goto label_3b4800;
        case 0x3b4804u: goto label_3b4804;
        case 0x3b4808u: goto label_3b4808;
        case 0x3b480cu: goto label_3b480c;
        case 0x3b4810u: goto label_3b4810;
        case 0x3b4814u: goto label_3b4814;
        case 0x3b4818u: goto label_3b4818;
        case 0x3b481cu: goto label_3b481c;
        case 0x3b4820u: goto label_3b4820;
        case 0x3b4824u: goto label_3b4824;
        case 0x3b4828u: goto label_3b4828;
        case 0x3b482cu: goto label_3b482c;
        case 0x3b4830u: goto label_3b4830;
        case 0x3b4834u: goto label_3b4834;
        case 0x3b4838u: goto label_3b4838;
        case 0x3b483cu: goto label_3b483c;
        case 0x3b4840u: goto label_3b4840;
        case 0x3b4844u: goto label_3b4844;
        case 0x3b4848u: goto label_3b4848;
        case 0x3b484cu: goto label_3b484c;
        case 0x3b4850u: goto label_3b4850;
        case 0x3b4854u: goto label_3b4854;
        case 0x3b4858u: goto label_3b4858;
        case 0x3b485cu: goto label_3b485c;
        case 0x3b4860u: goto label_3b4860;
        case 0x3b4864u: goto label_3b4864;
        case 0x3b4868u: goto label_3b4868;
        case 0x3b486cu: goto label_3b486c;
        case 0x3b4870u: goto label_3b4870;
        case 0x3b4874u: goto label_3b4874;
        case 0x3b4878u: goto label_3b4878;
        case 0x3b487cu: goto label_3b487c;
        case 0x3b4880u: goto label_3b4880;
        case 0x3b4884u: goto label_3b4884;
        case 0x3b4888u: goto label_3b4888;
        case 0x3b488cu: goto label_3b488c;
        case 0x3b4890u: goto label_3b4890;
        case 0x3b4894u: goto label_3b4894;
        case 0x3b4898u: goto label_3b4898;
        case 0x3b489cu: goto label_3b489c;
        case 0x3b48a0u: goto label_3b48a0;
        case 0x3b48a4u: goto label_3b48a4;
        case 0x3b48a8u: goto label_3b48a8;
        case 0x3b48acu: goto label_3b48ac;
        case 0x3b48b0u: goto label_3b48b0;
        case 0x3b48b4u: goto label_3b48b4;
        case 0x3b48b8u: goto label_3b48b8;
        case 0x3b48bcu: goto label_3b48bc;
        case 0x3b48c0u: goto label_3b48c0;
        case 0x3b48c4u: goto label_3b48c4;
        case 0x3b48c8u: goto label_3b48c8;
        case 0x3b48ccu: goto label_3b48cc;
        case 0x3b48d0u: goto label_3b48d0;
        case 0x3b48d4u: goto label_3b48d4;
        case 0x3b48d8u: goto label_3b48d8;
        case 0x3b48dcu: goto label_3b48dc;
        case 0x3b48e0u: goto label_3b48e0;
        case 0x3b48e4u: goto label_3b48e4;
        case 0x3b48e8u: goto label_3b48e8;
        case 0x3b48ecu: goto label_3b48ec;
        case 0x3b48f0u: goto label_3b48f0;
        case 0x3b48f4u: goto label_3b48f4;
        case 0x3b48f8u: goto label_3b48f8;
        case 0x3b48fcu: goto label_3b48fc;
        case 0x3b4900u: goto label_3b4900;
        case 0x3b4904u: goto label_3b4904;
        case 0x3b4908u: goto label_3b4908;
        case 0x3b490cu: goto label_3b490c;
        case 0x3b4910u: goto label_3b4910;
        case 0x3b4914u: goto label_3b4914;
        case 0x3b4918u: goto label_3b4918;
        case 0x3b491cu: goto label_3b491c;
        case 0x3b4920u: goto label_3b4920;
        case 0x3b4924u: goto label_3b4924;
        case 0x3b4928u: goto label_3b4928;
        case 0x3b492cu: goto label_3b492c;
        case 0x3b4930u: goto label_3b4930;
        case 0x3b4934u: goto label_3b4934;
        case 0x3b4938u: goto label_3b4938;
        case 0x3b493cu: goto label_3b493c;
        case 0x3b4940u: goto label_3b4940;
        case 0x3b4944u: goto label_3b4944;
        case 0x3b4948u: goto label_3b4948;
        case 0x3b494cu: goto label_3b494c;
        case 0x3b4950u: goto label_3b4950;
        case 0x3b4954u: goto label_3b4954;
        case 0x3b4958u: goto label_3b4958;
        case 0x3b495cu: goto label_3b495c;
        case 0x3b4960u: goto label_3b4960;
        case 0x3b4964u: goto label_3b4964;
        case 0x3b4968u: goto label_3b4968;
        case 0x3b496cu: goto label_3b496c;
        case 0x3b4970u: goto label_3b4970;
        case 0x3b4974u: goto label_3b4974;
        case 0x3b4978u: goto label_3b4978;
        case 0x3b497cu: goto label_3b497c;
        case 0x3b4980u: goto label_3b4980;
        case 0x3b4984u: goto label_3b4984;
        case 0x3b4988u: goto label_3b4988;
        case 0x3b498cu: goto label_3b498c;
        case 0x3b4990u: goto label_3b4990;
        case 0x3b4994u: goto label_3b4994;
        case 0x3b4998u: goto label_3b4998;
        case 0x3b499cu: goto label_3b499c;
        case 0x3b49a0u: goto label_3b49a0;
        case 0x3b49a4u: goto label_3b49a4;
        case 0x3b49a8u: goto label_3b49a8;
        case 0x3b49acu: goto label_3b49ac;
        case 0x3b49b0u: goto label_3b49b0;
        case 0x3b49b4u: goto label_3b49b4;
        case 0x3b49b8u: goto label_3b49b8;
        case 0x3b49bcu: goto label_3b49bc;
        case 0x3b49c0u: goto label_3b49c0;
        case 0x3b49c4u: goto label_3b49c4;
        case 0x3b49c8u: goto label_3b49c8;
        case 0x3b49ccu: goto label_3b49cc;
        case 0x3b49d0u: goto label_3b49d0;
        case 0x3b49d4u: goto label_3b49d4;
        case 0x3b49d8u: goto label_3b49d8;
        case 0x3b49dcu: goto label_3b49dc;
        case 0x3b49e0u: goto label_3b49e0;
        case 0x3b49e4u: goto label_3b49e4;
        case 0x3b49e8u: goto label_3b49e8;
        case 0x3b49ecu: goto label_3b49ec;
        case 0x3b49f0u: goto label_3b49f0;
        case 0x3b49f4u: goto label_3b49f4;
        case 0x3b49f8u: goto label_3b49f8;
        case 0x3b49fcu: goto label_3b49fc;
        case 0x3b4a00u: goto label_3b4a00;
        case 0x3b4a04u: goto label_3b4a04;
        case 0x3b4a08u: goto label_3b4a08;
        case 0x3b4a0cu: goto label_3b4a0c;
        case 0x3b4a10u: goto label_3b4a10;
        case 0x3b4a14u: goto label_3b4a14;
        case 0x3b4a18u: goto label_3b4a18;
        case 0x3b4a1cu: goto label_3b4a1c;
        case 0x3b4a20u: goto label_3b4a20;
        case 0x3b4a24u: goto label_3b4a24;
        case 0x3b4a28u: goto label_3b4a28;
        case 0x3b4a2cu: goto label_3b4a2c;
        case 0x3b4a30u: goto label_3b4a30;
        case 0x3b4a34u: goto label_3b4a34;
        case 0x3b4a38u: goto label_3b4a38;
        case 0x3b4a3cu: goto label_3b4a3c;
        case 0x3b4a40u: goto label_3b4a40;
        case 0x3b4a44u: goto label_3b4a44;
        case 0x3b4a48u: goto label_3b4a48;
        case 0x3b4a4cu: goto label_3b4a4c;
        case 0x3b4a50u: goto label_3b4a50;
        case 0x3b4a54u: goto label_3b4a54;
        case 0x3b4a58u: goto label_3b4a58;
        case 0x3b4a5cu: goto label_3b4a5c;
        case 0x3b4a60u: goto label_3b4a60;
        case 0x3b4a64u: goto label_3b4a64;
        case 0x3b4a68u: goto label_3b4a68;
        case 0x3b4a6cu: goto label_3b4a6c;
        case 0x3b4a70u: goto label_3b4a70;
        case 0x3b4a74u: goto label_3b4a74;
        case 0x3b4a78u: goto label_3b4a78;
        case 0x3b4a7cu: goto label_3b4a7c;
        case 0x3b4a80u: goto label_3b4a80;
        case 0x3b4a84u: goto label_3b4a84;
        case 0x3b4a88u: goto label_3b4a88;
        case 0x3b4a8cu: goto label_3b4a8c;
        case 0x3b4a90u: goto label_3b4a90;
        case 0x3b4a94u: goto label_3b4a94;
        case 0x3b4a98u: goto label_3b4a98;
        case 0x3b4a9cu: goto label_3b4a9c;
        case 0x3b4aa0u: goto label_3b4aa0;
        case 0x3b4aa4u: goto label_3b4aa4;
        case 0x3b4aa8u: goto label_3b4aa8;
        case 0x3b4aacu: goto label_3b4aac;
        case 0x3b4ab0u: goto label_3b4ab0;
        case 0x3b4ab4u: goto label_3b4ab4;
        case 0x3b4ab8u: goto label_3b4ab8;
        case 0x3b4abcu: goto label_3b4abc;
        case 0x3b4ac0u: goto label_3b4ac0;
        case 0x3b4ac4u: goto label_3b4ac4;
        case 0x3b4ac8u: goto label_3b4ac8;
        case 0x3b4accu: goto label_3b4acc;
        case 0x3b4ad0u: goto label_3b4ad0;
        case 0x3b4ad4u: goto label_3b4ad4;
        case 0x3b4ad8u: goto label_3b4ad8;
        case 0x3b4adcu: goto label_3b4adc;
        case 0x3b4ae0u: goto label_3b4ae0;
        case 0x3b4ae4u: goto label_3b4ae4;
        case 0x3b4ae8u: goto label_3b4ae8;
        case 0x3b4aecu: goto label_3b4aec;
        case 0x3b4af0u: goto label_3b4af0;
        case 0x3b4af4u: goto label_3b4af4;
        case 0x3b4af8u: goto label_3b4af8;
        case 0x3b4afcu: goto label_3b4afc;
        case 0x3b4b00u: goto label_3b4b00;
        case 0x3b4b04u: goto label_3b4b04;
        case 0x3b4b08u: goto label_3b4b08;
        case 0x3b4b0cu: goto label_3b4b0c;
        case 0x3b4b10u: goto label_3b4b10;
        case 0x3b4b14u: goto label_3b4b14;
        case 0x3b4b18u: goto label_3b4b18;
        case 0x3b4b1cu: goto label_3b4b1c;
        case 0x3b4b20u: goto label_3b4b20;
        case 0x3b4b24u: goto label_3b4b24;
        case 0x3b4b28u: goto label_3b4b28;
        case 0x3b4b2cu: goto label_3b4b2c;
        case 0x3b4b30u: goto label_3b4b30;
        case 0x3b4b34u: goto label_3b4b34;
        case 0x3b4b38u: goto label_3b4b38;
        case 0x3b4b3cu: goto label_3b4b3c;
        case 0x3b4b40u: goto label_3b4b40;
        case 0x3b4b44u: goto label_3b4b44;
        case 0x3b4b48u: goto label_3b4b48;
        case 0x3b4b4cu: goto label_3b4b4c;
        case 0x3b4b50u: goto label_3b4b50;
        case 0x3b4b54u: goto label_3b4b54;
        case 0x3b4b58u: goto label_3b4b58;
        case 0x3b4b5cu: goto label_3b4b5c;
        case 0x3b4b60u: goto label_3b4b60;
        case 0x3b4b64u: goto label_3b4b64;
        case 0x3b4b68u: goto label_3b4b68;
        case 0x3b4b6cu: goto label_3b4b6c;
        case 0x3b4b70u: goto label_3b4b70;
        case 0x3b4b74u: goto label_3b4b74;
        case 0x3b4b78u: goto label_3b4b78;
        case 0x3b4b7cu: goto label_3b4b7c;
        case 0x3b4b80u: goto label_3b4b80;
        case 0x3b4b84u: goto label_3b4b84;
        case 0x3b4b88u: goto label_3b4b88;
        case 0x3b4b8cu: goto label_3b4b8c;
        case 0x3b4b90u: goto label_3b4b90;
        case 0x3b4b94u: goto label_3b4b94;
        case 0x3b4b98u: goto label_3b4b98;
        case 0x3b4b9cu: goto label_3b4b9c;
        case 0x3b4ba0u: goto label_3b4ba0;
        case 0x3b4ba4u: goto label_3b4ba4;
        case 0x3b4ba8u: goto label_3b4ba8;
        case 0x3b4bacu: goto label_3b4bac;
        case 0x3b4bb0u: goto label_3b4bb0;
        case 0x3b4bb4u: goto label_3b4bb4;
        case 0x3b4bb8u: goto label_3b4bb8;
        case 0x3b4bbcu: goto label_3b4bbc;
        case 0x3b4bc0u: goto label_3b4bc0;
        case 0x3b4bc4u: goto label_3b4bc4;
        case 0x3b4bc8u: goto label_3b4bc8;
        case 0x3b4bccu: goto label_3b4bcc;
        case 0x3b4bd0u: goto label_3b4bd0;
        case 0x3b4bd4u: goto label_3b4bd4;
        case 0x3b4bd8u: goto label_3b4bd8;
        case 0x3b4bdcu: goto label_3b4bdc;
        case 0x3b4be0u: goto label_3b4be0;
        case 0x3b4be4u: goto label_3b4be4;
        case 0x3b4be8u: goto label_3b4be8;
        case 0x3b4becu: goto label_3b4bec;
        case 0x3b4bf0u: goto label_3b4bf0;
        case 0x3b4bf4u: goto label_3b4bf4;
        case 0x3b4bf8u: goto label_3b4bf8;
        case 0x3b4bfcu: goto label_3b4bfc;
        case 0x3b4c00u: goto label_3b4c00;
        case 0x3b4c04u: goto label_3b4c04;
        case 0x3b4c08u: goto label_3b4c08;
        case 0x3b4c0cu: goto label_3b4c0c;
        case 0x3b4c10u: goto label_3b4c10;
        case 0x3b4c14u: goto label_3b4c14;
        case 0x3b4c18u: goto label_3b4c18;
        case 0x3b4c1cu: goto label_3b4c1c;
        case 0x3b4c20u: goto label_3b4c20;
        case 0x3b4c24u: goto label_3b4c24;
        case 0x3b4c28u: goto label_3b4c28;
        case 0x3b4c2cu: goto label_3b4c2c;
        case 0x3b4c30u: goto label_3b4c30;
        case 0x3b4c34u: goto label_3b4c34;
        case 0x3b4c38u: goto label_3b4c38;
        case 0x3b4c3cu: goto label_3b4c3c;
        case 0x3b4c40u: goto label_3b4c40;
        case 0x3b4c44u: goto label_3b4c44;
        case 0x3b4c48u: goto label_3b4c48;
        case 0x3b4c4cu: goto label_3b4c4c;
        case 0x3b4c50u: goto label_3b4c50;
        case 0x3b4c54u: goto label_3b4c54;
        case 0x3b4c58u: goto label_3b4c58;
        case 0x3b4c5cu: goto label_3b4c5c;
        case 0x3b4c60u: goto label_3b4c60;
        case 0x3b4c64u: goto label_3b4c64;
        case 0x3b4c68u: goto label_3b4c68;
        case 0x3b4c6cu: goto label_3b4c6c;
        case 0x3b4c70u: goto label_3b4c70;
        case 0x3b4c74u: goto label_3b4c74;
        case 0x3b4c78u: goto label_3b4c78;
        case 0x3b4c7cu: goto label_3b4c7c;
        case 0x3b4c80u: goto label_3b4c80;
        case 0x3b4c84u: goto label_3b4c84;
        case 0x3b4c88u: goto label_3b4c88;
        case 0x3b4c8cu: goto label_3b4c8c;
        case 0x3b4c90u: goto label_3b4c90;
        case 0x3b4c94u: goto label_3b4c94;
        case 0x3b4c98u: goto label_3b4c98;
        case 0x3b4c9cu: goto label_3b4c9c;
        default: break;
    }

    ctx->pc = 0x3b4760u;

label_3b4760:
    // 0x3b4760: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3b4760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_3b4764:
    // 0x3b4764: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x3b4764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
label_3b4768:
    // 0x3b4768: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3b4768u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b476c:
    // 0x3b476c: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3b476cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_3b4770:
    // 0x3b4770: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x3b4770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
label_3b4774:
    // 0x3b4774: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3b4774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3b4778:
    // 0x3b4778: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x3b4778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
label_3b477c:
    // 0x3b477c: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x3b477cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
label_3b4780:
    // 0x3b4780: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x3b4780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
label_3b4784:
    // 0x3b4784: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x3b4784u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_3b4788:
    // 0x3b4788: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x3b4788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
label_3b478c:
    // 0x3b478c: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x3b478cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_3b4790:
    // 0x3b4790: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x3b4790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_3b4794:
    // 0x3b4794: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x3b4794u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3b4798:
    // 0x3b4798: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x3b4798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
label_3b479c:
    // 0x3b479c: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x3b479cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3b47a0:
    // 0x3b47a0: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x3b47a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
label_3b47a4:
    // 0x3b47a4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x3b47a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_3b47a8:
    // 0x3b47a8: 0xafa80064  sw          $t0, 0x64($sp)
    ctx->pc = 0x3b47a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 8));
label_3b47ac:
    // 0x3b47ac: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x3b47acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
label_3b47b0:
    // 0x3b47b0: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x3b47b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
label_3b47b4:
    // 0x3b47b4: 0x8fb10148  lw          $s1, 0x148($sp)
    ctx->pc = 0x3b47b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3b47b8:
    // 0x3b47b8: 0xc115cd0  jal         func_457340
label_3b47bc:
    if (ctx->pc == 0x3B47BCu) {
        ctx->pc = 0x3B47BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B47B8u;
        // 0x3b47bc: 0x8fb30150  lw          $s3, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B47C0u;
        goto label_3b47c0;
    }
    ctx->pc = 0x3B47B8u;
    SET_GPR_U32(ctx, 31, 0x3B47C0u);
    ctx->pc = 0x3B47BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B47B8u;
    // 0x3b47bc: 0x8fb30150  lw          $s3, 0x150($sp) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3B47B8u, 0x3B47C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B47C0u;
label_3b47c0:
    // 0x3b47c0: 0xc1197a4  jal         func_465E90
label_3b47c4:
    if (ctx->pc == 0x3B47C4u) {
        ctx->pc = 0x3B47C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B47C0u;
        // 0x3b47c4: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B47C8u;
        goto label_3b47c8;
    }
    ctx->pc = 0x3B47C0u;
    SET_GPR_U32(ctx, 31, 0x3B47C8u);
    ctx->pc = 0x3B47C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B47C0u;
    // 0x3b47c4: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3B47C0u, 0x3B47C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B47C8u;
label_3b47c8:
    // 0x3b47c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3b47c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b47cc:
    // 0x3b47cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b47ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b47d0:
    // 0x3b47d0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b47d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b47d4:
    // 0x3b47d4: 0x24631d00  addiu       $v1, $v1, 0x1D00
    ctx->pc = 0x3b47d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7424));
label_3b47d8:
    // 0x3b47d8: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x3b47d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
label_3b47dc:
    // 0x3b47dc: 0xae450010  sw          $a1, 0x10($s2)
    ctx->pc = 0x3b47dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 5));
label_3b47e0:
    // 0x3b47e0: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x3b47e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_3b47e4:
    // 0x3b47e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3b47e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b47e8:
    // 0x3b47e8: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x3b47e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_3b47ec:
    // 0x3b47ec: 0xc115d28  jal         func_4574A0
label_3b47f0:
    if (ctx->pc == 0x3B47F0u) {
        ctx->pc = 0x3B47F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B47ECu;
        // 0x3b47f0: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B47F4u;
        goto label_3b47f4;
    }
    ctx->pc = 0x3B47ECu;
    SET_GPR_U32(ctx, 31, 0x3B47F4u);
    ctx->pc = 0x3B47F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B47ECu;
    // 0x3b47f0: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3B47ECu, 0x3B47F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B47F4u;
label_3b47f4:
    // 0x3b47f4: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b47f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b47f8:
    // 0x3b47f8: 0xc0ec210  jal         func_3B0840
label_3b47fc:
    if (ctx->pc == 0x3B47FCu) {
        ctx->pc = 0x3B47FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B47F8u;
        // 0x3b47fc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4800u;
        goto label_3b4800;
    }
    ctx->pc = 0x3B47F8u;
    SET_GPR_U32(ctx, 31, 0x3B4800u);
    ctx->pc = 0x3B47FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B47F8u;
    // 0x3b47fc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3B47F8u, 0x3B4800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4800u;
label_3b4800:
    // 0x3b4800: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_3b4804:
    if (ctx->pc == 0x3B4804u) {
        ctx->pc = 0x3B4804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4800u;
        // 0x3b4804: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4808u;
        goto label_3b4808;
    }
    ctx->pc = 0x3B4800u;
    {
        const bool branch_taken_0x3b4800 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4800u;
        // 0x3b4804: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4800) {
            ctx->pc = 0x3B4818u;
            goto label_3b4818;
        }
    }
    ctx->pc = 0x3B4808u;
label_3b4808:
    // 0x3b4808: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3b4808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b480c:
    // 0x3b480c: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x3b480cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_3b4810:
    // 0x3b4810: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x3b4810u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3b4814:
    // 0x3b4814: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x3b4814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
label_3b4818:
    // 0x3b4818: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x3b4818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
label_3b481c:
    // 0x3b481c: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_3b4820:
    if (ctx->pc == 0x3B4820u) {
        ctx->pc = 0x3B4820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B481Cu;
        // 0x3b4820: 0xafa00074  sw          $zero, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4824u;
        goto label_3b4824;
    }
    ctx->pc = 0x3B481Cu;
    {
        const bool branch_taken_0x3b481c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B481Cu;
        // 0x3b4820: 0xafa00074  sw          $zero, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b481c) {
            ctx->pc = 0x3B4834u;
            goto label_3b4834;
        }
    }
    ctx->pc = 0x3B4824u;
label_3b4824:
    // 0x3b4824: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3b4824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3b4828:
    // 0x3b4828: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x3b4828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
label_3b482c:
    // 0x3b482c: 0x8e730000  lw          $s3, 0x0($s3)
    ctx->pc = 0x3b482cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3b4830:
    // 0x3b4830: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x3b4830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
label_3b4834:
    // 0x3b4834: 0x3c110008  lui         $s1, 0x8
    ctx->pc = 0x3b4834u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8 << 16));
label_3b4838:
    // 0x3b4838: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x3b4838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
label_3b483c:
    // 0x3b483c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3b483cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4840:
    // 0x3b4840: 0x3631000a  ori         $s1, $s1, 0xA
    ctx->pc = 0x3b4840u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)10);
label_3b4844:
    // 0x3b4844: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3b4844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b4848:
    // 0x3b4848: 0x16c20004  bne         $s6, $v0, . + 4 + (0x4 << 2)
label_3b484c:
    if (ctx->pc == 0x3B484Cu) {
        ctx->pc = 0x3B484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4848u;
        // 0x3b484c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4850u;
        goto label_3b4850;
    }
    ctx->pc = 0x3B4848u;
    {
        const bool branch_taken_0x3b4848 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3B484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4848u;
        // 0x3b484c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4848) {
            ctx->pc = 0x3B485Cu;
            goto label_3b485c;
        }
    }
    ctx->pc = 0x3B4850u;
label_3b4850:
    // 0x3b4850: 0x24140020  addiu       $s4, $zero, 0x20
    ctx->pc = 0x3b4850u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3b4854:
    // 0x3b4854: 0x10000022  b           . + 4 + (0x22 << 2)
label_3b4858:
    if (ctx->pc == 0x3B4858u) {
        ctx->pc = 0x3B4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4854u;
        // 0x3b4858: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B485Cu;
        goto label_3b485c;
    }
    ctx->pc = 0x3B4854u;
    {
        const bool branch_taken_0x3b4854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4854u;
        // 0x3b4858: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4854) {
            ctx->pc = 0x3B48E0u;
            goto label_3b48e0;
        }
    }
    ctx->pc = 0x3B485Cu;
label_3b485c:
    // 0x3b485c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3b485cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b4860:
    // 0x3b4860: 0x16c20006  bne         $s6, $v0, . + 4 + (0x6 << 2)
label_3b4864:
    if (ctx->pc == 0x3B4864u) {
        ctx->pc = 0x3B4864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4860u;
        // 0x3b4864: 0x8fa30128  lw          $v1, 0x128($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4868u;
        goto label_3b4868;
    }
    ctx->pc = 0x3B4860u;
    {
        const bool branch_taken_0x3b4860 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3B4864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4860u;
        // 0x3b4864: 0x8fa30128  lw          $v1, 0x128($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4860) {
            ctx->pc = 0x3B487Cu;
            goto label_3b487c;
        }
    }
    ctx->pc = 0x3B4868u;
label_3b4868:
    // 0x3b4868: 0x3c110008  lui         $s1, 0x8
    ctx->pc = 0x3b4868u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8 << 16));
label_3b486c:
    // 0x3b486c: 0x24140020  addiu       $s4, $zero, 0x20
    ctx->pc = 0x3b486cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3b4870:
    // 0x3b4870: 0x3631002a  ori         $s1, $s1, 0x2A
    ctx->pc = 0x3b4870u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)42);
label_3b4874:
    // 0x3b4874: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3b4878:
    if (ctx->pc == 0x3B4878u) {
        ctx->pc = 0x3B4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4874u;
        // 0x3b4878: 0x24130020  addiu       $s3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B487Cu;
        goto label_3b487c;
    }
    ctx->pc = 0x3B4874u;
    {
        const bool branch_taken_0x3b4874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4874u;
        // 0x3b4878: 0x24130020  addiu       $s3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4874) {
            ctx->pc = 0x3B48E0u;
            goto label_3b48e0;
        }
    }
    ctx->pc = 0x3B487Cu;
label_3b487c:
    // 0x3b487c: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
label_3b4880:
    if (ctx->pc == 0x3B4880u) {
        ctx->pc = 0x3B4880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B487Cu;
        // 0x3b4880: 0x38620001  xori        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4884u;
        goto label_3b4884;
    }
    ctx->pc = 0x3B487Cu;
    {
        const bool branch_taken_0x3b487c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x3B4880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B487Cu;
        // 0x3b4880: 0x38620001  xori        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b487c) {
            ctx->pc = 0x3B4894u;
            goto label_3b4894;
        }
    }
    ctx->pc = 0x3B4884u;
label_3b4884:
    // 0x3b4884: 0x3c110009  lui         $s1, 0x9
    ctx->pc = 0x3b4884u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)9 << 16));
label_3b4888:
    // 0x3b4888: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x3b4888u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
label_3b488c:
    // 0x3b488c: 0x3631000a  ori         $s1, $s1, 0xA
    ctx->pc = 0x3b488cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)10);
label_3b4890:
    // 0x3b4890: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x3b4890u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_3b4894:
    // 0x3b4894: 0x13c50005  beq         $fp, $a1, . + 4 + (0x5 << 2)
label_3b4898:
    if (ctx->pc == 0x3B4898u) {
        ctx->pc = 0x3B4898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4894u;
        // 0x3b4898: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B489Cu;
        goto label_3b489c;
    }
    ctx->pc = 0x3B4894u;
    {
        const bool branch_taken_0x3b4894 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 5));
        ctx->pc = 0x3B4898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4894u;
        // 0x3b4898: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4894) {
            ctx->pc = 0x3B48ACu;
            goto label_3b48ac;
        }
    }
    ctx->pc = 0x3B489Cu;
label_3b489c:
    // 0x3b489c: 0x3bc40001  xori        $a0, $fp, 0x1
    ctx->pc = 0x3b489cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)1);
label_3b48a0:
    // 0x3b48a0: 0x2621825  or          $v1, $s3, $v0
    ctx->pc = 0x3b48a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_3b48a4:
    // 0x3b48a4: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x3b48a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_3b48a8:
    // 0x3b48a8: 0x64980a  movz        $s3, $v1, $a0
    ctx->pc = 0x3b48a8u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_3b48ac:
    // 0x3b48ac: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x3b48acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_3b48b0:
    // 0x3b48b0: 0x10450006  beq         $v0, $a1, . + 4 + (0x6 << 2)
label_3b48b4:
    if (ctx->pc == 0x3B48B4u) {
        ctx->pc = 0x3B48B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B48B0u;
        // 0x3b48b4: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B48B8u;
        goto label_3b48b8;
    }
    ctx->pc = 0x3B48B0u;
    {
        const bool branch_taken_0x3b48b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x3B48B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B48B0u;
        // 0x3b48b4: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b48b0) {
            ctx->pc = 0x3B48CCu;
            goto label_3b48cc;
        }
    }
    ctx->pc = 0x3B48B8u;
label_3b48b8:
    // 0x3b48b8: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x3b48b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_3b48bc:
    // 0x3b48bc: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x3b48bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_3b48c0:
    // 0x3b48c0: 0x38640001  xori        $a0, $v1, 0x1
    ctx->pc = 0x3b48c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_3b48c4:
    // 0x3b48c4: 0x2621825  or          $v1, $s3, $v0
    ctx->pc = 0x3b48c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_3b48c8:
    // 0x3b48c8: 0x64980a  movz        $s3, $v1, $a0
    ctx->pc = 0x3b48c8u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_3b48cc:
    // 0x3b48cc: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x3b48ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3b48d0:
    // 0x3b48d0: 0x141827  nor         $v1, $zero, $s4
    ctx->pc = 0x3b48d0u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 20)));
label_3b48d4:
    // 0x3b48d4: 0x152027  nor         $a0, $zero, $s5
    ctx->pc = 0x3b48d4u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 21)));
label_3b48d8:
    // 0x3b48d8: 0x43a00a  movz        $s4, $v0, $v1
    ctx->pc = 0x3b48d8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
label_3b48dc:
    // 0x3b48dc: 0x4a80a  movz        $s5, $zero, $a0
    ctx->pc = 0x3b48dcu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_3b48e0:
    // 0x3b48e0: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x3b48e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
label_3b48e4:
    // 0x3b48e4: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x3b48e4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b48e8:
    // 0x3b48e8: 0xc115ad6  jal         func_456B58
label_3b48ec:
    if (ctx->pc == 0x3B48ECu) {
        ctx->pc = 0x3B48ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B48E8u;
        // 0x3b48ec: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B48F0u;
        goto label_3b48f0;
    }
    ctx->pc = 0x3B48E8u;
    SET_GPR_U32(ctx, 31, 0x3B48F0u);
    ctx->pc = 0x3B48ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B48E8u;
    // 0x3b48ec: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B48E8u, 0x3B48F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B48F0u;
label_3b48f0:
    // 0x3b48f0: 0x36310008  ori         $s1, $s1, 0x8
    ctx->pc = 0x3b48f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
label_3b48f4:
    // 0x3b48f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b48f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b48f8:
    // 0x3b48f8: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3b48f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3b48fc:
    // 0x3b48fc: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3b48fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3b4900:
    // 0x3b4900: 0xa0f809  jalr        $a1
label_3b4904:
    if (ctx->pc == 0x3B4904u) {
        ctx->pc = 0x3B4904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4900u;
        // 0x3b4904: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4908u;
        goto label_3b4908;
    }
    ctx->pc = 0x3B4900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B4908u);
        ctx->pc = 0x3B4904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4900u;
        // 0x3b4904: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4900u, 0x3B4908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4908u;
label_3b4908:
    // 0x3b4908: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b4908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b490c:
    // 0x3b490c: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3b490cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3b4910:
    // 0x3b4910: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x3b4910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3b4914:
    // 0x3b4914: 0xa0f809  jalr        $a1
label_3b4918:
    if (ctx->pc == 0x3B4918u) {
        ctx->pc = 0x3B4918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4914u;
        // 0x3b4918: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B491Cu;
        goto label_3b491c;
    }
    ctx->pc = 0x3B4914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B491Cu);
        ctx->pc = 0x3B4918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4914u;
        // 0x3b4918: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4914u, 0x3B491Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B491Cu;
label_3b491c:
    // 0x3b491c: 0xc117170  jal         func_45C5C0
label_3b4920:
    if (ctx->pc == 0x3B4920u) {
        ctx->pc = 0x3B4920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B491Cu;
        // 0x3b4920: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4924u;
        goto label_3b4924;
    }
    ctx->pc = 0x3B491Cu;
    SET_GPR_U32(ctx, 31, 0x3B4924u);
    ctx->pc = 0x3B4920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B491Cu;
    // 0x3b4920: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B491Cu, 0x3B4924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4924u;
label_3b4924:
    // 0x3b4924: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b4924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b4928:
    // 0x3b4928: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b4928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b492c:
    // 0x3b492c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x3b492cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3b4930:
    // 0x3b4930: 0xc11600c  jal         func_458030
label_3b4934:
    if (ctx->pc == 0x3B4934u) {
        ctx->pc = 0x3B4934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4930u;
        // 0x3b4934: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4938u;
        goto label_3b4938;
    }
    ctx->pc = 0x3B4930u;
    SET_GPR_U32(ctx, 31, 0x3B4938u);
    ctx->pc = 0x3B4934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4930u;
    // 0x3b4934: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x3B4930u, 0x3B4938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4938u;
label_3b4938:
    // 0x3b4938: 0x8f8543e4  lw          $a1, 0x43E4($gp)
    ctx->pc = 0x3b4938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17380)));
label_3b493c:
    // 0x3b493c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b493cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b4940:
    // 0x3b4940: 0x8fa60138  lw          $a2, 0x138($sp)
    ctx->pc = 0x3b4940u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
label_3b4944:
    // 0x3b4944: 0xc1161a0  jal         func_458680
label_3b4948:
    if (ctx->pc == 0x3B4948u) {
        ctx->pc = 0x3B4948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4944u;
        // 0x3b4948: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B494Cu;
        goto label_3b494c;
    }
    ctx->pc = 0x3B4944u;
    SET_GPR_U32(ctx, 31, 0x3B494Cu);
    ctx->pc = 0x3B4948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4944u;
    // 0x3b4948: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B4944u, 0x3B494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B494Cu;
label_3b494c:
    // 0x3b494c: 0x8fa50140  lw          $a1, 0x140($sp)
    ctx->pc = 0x3b494cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3b4950:
    // 0x3b4950: 0x54b6000d  bnel        $a1, $s6, . + 4 + (0xD << 2)
label_3b4954:
    if (ctx->pc == 0x3B4954u) {
        ctx->pc = 0x3B4954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4950u;
        // 0x3b4954: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4958u;
        goto label_3b4958;
    }
    ctx->pc = 0x3B4950u;
    {
        const bool branch_taken_0x3b4950 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 22));
        if (branch_taken_0x3b4950) {
            ctx->pc = 0x3B4954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B4950u;
            // 0x3b4954: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B4988u;
            goto label_3b4988;
        }
    }
    ctx->pc = 0x3B4958u;
label_3b4958:
    // 0x3b4958: 0x8f8543f0  lw          $a1, 0x43F0($gp)
    ctx->pc = 0x3b4958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17392)));
label_3b495c:
    // 0x3b495c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b495cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b4960:
    // 0x3b4960: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3b4960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b4964:
    // 0x3b4964: 0xc1161a0  jal         func_458680
label_3b4968:
    if (ctx->pc == 0x3B4968u) {
        ctx->pc = 0x3B4968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4964u;
        // 0x3b4968: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B496Cu;
        goto label_3b496c;
    }
    ctx->pc = 0x3B4964u;
    SET_GPR_U32(ctx, 31, 0x3B496Cu);
    ctx->pc = 0x3B4968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4964u;
    // 0x3b4968: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B4964u, 0x3B496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B496Cu;
label_3b496c:
    // 0x3b496c: 0x8f854400  lw          $a1, 0x4400($gp)
    ctx->pc = 0x3b496cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17408)));
label_3b4970:
    // 0x3b4970: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b4970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b4974:
    // 0x3b4974: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3b4974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b4978:
    // 0x3b4978: 0xc1161a0  jal         func_458680
label_3b497c:
    if (ctx->pc == 0x3B497Cu) {
        ctx->pc = 0x3B497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4978u;
        // 0x3b497c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4980u;
        goto label_3b4980;
    }
    ctx->pc = 0x3B4978u;
    SET_GPR_U32(ctx, 31, 0x3B4980u);
    ctx->pc = 0x3B497Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4978u;
    // 0x3b497c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B4978u, 0x3B4980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4980u;
label_3b4980:
    // 0x3b4980: 0x10000015  b           . + 4 + (0x15 << 2)
label_3b4984:
    if (ctx->pc == 0x3B4984u) {
        ctx->pc = 0x3B4984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4980u;
        // 0x3b4984: 0x8f854404  lw          $a1, 0x4404($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17412)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4988u;
        goto label_3b4988;
    }
    ctx->pc = 0x3B4980u;
    {
        const bool branch_taken_0x3b4980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4980u;
        // 0x3b4984: 0x8f854404  lw          $a1, 0x4404($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4980) {
            ctx->pc = 0x3B49D8u;
            goto label_3b49d8;
        }
    }
    ctx->pc = 0x3B4988u;
label_3b4988:
    // 0x3b4988: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3b4988u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3b498c:
    // 0x3b498c: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x3b498cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3b4990:
    // 0x3b4990: 0x40f809  jalr        $v0
label_3b4994:
    if (ctx->pc == 0x3B4994u) {
        ctx->pc = 0x3B4994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4990u;
        // 0x3b4994: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4998u;
        goto label_3b4998;
    }
    ctx->pc = 0x3B4990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B4998u);
        ctx->pc = 0x3B4994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4990u;
        // 0x3b4994: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4990u, 0x3B4998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4998u;
label_3b4998:
    // 0x3b4998: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b4998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b499c:
    // 0x3b499c: 0x8f8543f0  lw          $a1, 0x43F0($gp)
    ctx->pc = 0x3b499cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17392)));
label_3b49a0:
    // 0x3b49a0: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x3b49a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3b49a4:
    // 0x3b49a4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b49a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b49a8:
    // 0x3b49a8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3b49a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3b49ac:
    // 0x3b49ac: 0x2023023  subu        $a2, $s0, $v0
    ctx->pc = 0x3b49acu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3b49b0:
    // 0x3b49b0: 0x2c6102a  slt         $v0, $s6, $a2
    ctx->pc = 0x3b49b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_3b49b4:
    // 0x3b49b4: 0xc1161a0  jal         func_458680
label_3b49b8:
    if (ctx->pc == 0x3B49B8u) {
        ctx->pc = 0x3B49B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B49B4u;
        // 0x3b49b8: 0x2300a  movz        $a2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B49BCu;
        goto label_3b49bc;
    }
    ctx->pc = 0x3B49B4u;
    SET_GPR_U32(ctx, 31, 0x3B49BCu);
    ctx->pc = 0x3B49B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B49B4u;
    // 0x3b49b8: 0x2300a  movz        $a2, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B49B4u, 0x3B49BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B49BCu;
label_3b49bc:
    // 0x3b49bc: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x3b49bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3b49c0:
    // 0x3b49c0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b49c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b49c4:
    // 0x3b49c4: 0x8f854400  lw          $a1, 0x4400($gp)
    ctx->pc = 0x3b49c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17408)));
label_3b49c8:
    // 0x3b49c8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3b49c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3b49cc:
    // 0x3b49cc: 0xc1161a0  jal         func_458680
label_3b49d0:
    if (ctx->pc == 0x3B49D0u) {
        ctx->pc = 0x3B49D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B49CCu;
        // 0x3b49d0: 0x2033021  addu        $a2, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B49D4u;
        goto label_3b49d4;
    }
    ctx->pc = 0x3B49CCu;
    SET_GPR_U32(ctx, 31, 0x3B49D4u);
    ctx->pc = 0x3B49D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B49CCu;
    // 0x3b49d0: 0x2033021  addu        $a2, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B49CCu, 0x3B49D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B49D4u;
label_3b49d4:
    // 0x3b49d4: 0x8f854404  lw          $a1, 0x4404($gp)
    ctx->pc = 0x3b49d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17412)));
label_3b49d8:
    // 0x3b49d8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b49d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b49dc:
    // 0x3b49dc: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x3b49dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_3b49e0:
    // 0x3b49e0: 0xc1161a0  jal         func_458680
label_3b49e4:
    if (ctx->pc == 0x3B49E4u) {
        ctx->pc = 0x3B49E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B49E0u;
        // 0x3b49e4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B49E8u;
        goto label_3b49e8;
    }
    ctx->pc = 0x3B49E0u;
    SET_GPR_U32(ctx, 31, 0x3B49E8u);
    ctx->pc = 0x3B49E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B49E0u;
    // 0x3b49e4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B49E0u, 0x3B49E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B49E8u;
label_3b49e8:
    // 0x3b49e8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x3b49e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b49ec:
    // 0x3b49ec: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3b49ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3b49f0:
    // 0x3b49f0: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3b49f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3b49f4:
    // 0x3b49f4: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3b49f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3b49f8:
    // 0x3b49f8: 0x40f809  jalr        $v0
label_3b49fc:
    if (ctx->pc == 0x3B49FCu) {
        ctx->pc = 0x3B49FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B49F8u;
        // 0x3b49fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4A00u;
        goto label_3b4a00;
    }
    ctx->pc = 0x3B49F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B4A00u);
        ctx->pc = 0x3B49FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B49F8u;
        // 0x3b49fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B49F8u, 0x3B4A00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4A00u;
label_3b4a00:
    // 0x3b4a00: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x3b4a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_3b4a04:
    // 0x3b4a04: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x3b4a04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3b4a08:
    // 0x3b4a08: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x3b4a08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_3b4a0c:
    // 0x3b4a0c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x3b4a0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b4a10:
    // 0x3b4a10: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3b4a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_3b4a14:
    // 0x3b4a14: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x3b4a14u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b4a18:
    // 0x3b4a18: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x3b4a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_3b4a1c:
    // 0x3b4a1c: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x3b4a1cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b4a20:
    // 0x3b4a20: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3b4a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_3b4a24:
    // 0x3b4a24: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3b4a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b4a28:
    // 0x3b4a28: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3b4a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3b4a2c:
    // 0x3b4a2c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x3b4a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3b4a30:
    // 0x3b4a30: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x3b4a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_3b4a34:
    // 0x3b4a34: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x3b4a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_3b4a38:
    // 0x3b4a38: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x3b4a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_3b4a3c:
    // 0x3b4a3c: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x3b4a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_3b4a40:
    // 0x3b4a40: 0x8fa70064  lw          $a3, 0x64($sp)
    ctx->pc = 0x3b4a40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_3b4a44:
    // 0x3b4a44: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x3b4a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_3b4a48:
    // 0x3b4a48: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x3b4a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_3b4a4c:
    // 0x3b4a4c: 0xc0fdbfc  jal         func_3F6FF0
label_3b4a50:
    if (ctx->pc == 0x3B4A50u) {
        ctx->pc = 0x3B4A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4A4Cu;
        // 0x3b4a50: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4A54u;
        goto label_3b4a54;
    }
    ctx->pc = 0x3B4A4Cu;
    SET_GPR_U32(ctx, 31, 0x3B4A54u);
    ctx->pc = 0x3B4A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4A4Cu;
    // 0x3b4a50: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6FF0u, 0x3B4A4Cu, 0x3B4A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4A54u;
label_3b4a54:
    // 0x3b4a54: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_3b4a58:
    if (ctx->pc == 0x3B4A58u) {
        ctx->pc = 0x3B4A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4A54u;
        // 0x3b4a58: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4A5Cu;
        goto label_3b4a5c;
    }
    ctx->pc = 0x3B4A54u;
    {
        const bool branch_taken_0x3b4a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B4A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4A54u;
        // 0x3b4a58: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4a54) {
            ctx->pc = 0x3B4A84u;
            goto label_3b4a84;
        }
    }
    ctx->pc = 0x3B4A5Cu;
label_3b4a5c:
    // 0x3b4a5c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x3b4a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_3b4a60:
    // 0x3b4a60: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3b4a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b4a64:
    // 0x3b4a64: 0x24a54b78  addiu       $a1, $a1, 0x4B78
    ctx->pc = 0x3b4a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19320));
label_3b4a68:
    // 0x3b4a68: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3b4a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b4a6c:
    // 0x3b4a6c: 0xc0fdcee  jal         func_3F73B8
label_3b4a70:
    if (ctx->pc == 0x3B4A70u) {
        ctx->pc = 0x3B4A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4A6Cu;
        // 0x3b4a70: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4A74u;
        goto label_3b4a74;
    }
    ctx->pc = 0x3B4A6Cu;
    SET_GPR_U32(ctx, 31, 0x3B4A74u);
    ctx->pc = 0x3B4A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4A6Cu;
    // 0x3b4a70: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F73B8u, 0x3B4A6Cu, 0x3B4A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4A74u;
label_3b4a74:
    // 0x3b4a74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3b4a78:
    if (ctx->pc == 0x3B4A78u) {
        ctx->pc = 0x3B4A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4A74u;
        // 0x3b4a78: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4A7Cu;
        goto label_3b4a7c;
    }
    ctx->pc = 0x3B4A74u;
    {
        const bool branch_taken_0x3b4a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4A74u;
        // 0x3b4a78: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4a74) {
            ctx->pc = 0x3B4A84u;
            goto label_3b4a84;
        }
    }
    ctx->pc = 0x3B4A7Cu;
label_3b4a7c:
    // 0x3b4a7c: 0xc0fdd78  jal         func_3F75E0
label_3b4a80:
    if (ctx->pc == 0x3B4A80u) {
        ctx->pc = 0x3B4A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4A7Cu;
        // 0x3b4a80: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4A84u;
        goto label_3b4a84;
    }
    ctx->pc = 0x3B4A7Cu;
    SET_GPR_U32(ctx, 31, 0x3B4A84u);
    ctx->pc = 0x3B4A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4A7Cu;
    // 0x3b4a80: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3B4A7Cu, 0x3B4A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4A84u;
label_3b4a84:
    // 0x3b4a84: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b4a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b4a88:
    // 0x3b4a88: 0xc11608c  jal         func_458230
label_3b4a8c:
    if (ctx->pc == 0x3B4A8Cu) {
        ctx->pc = 0x3B4A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4A88u;
        // 0x3b4a8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4A90u;
        goto label_3b4a90;
    }
    ctx->pc = 0x3B4A88u;
    SET_GPR_U32(ctx, 31, 0x3B4A90u);
    ctx->pc = 0x3B4A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4A88u;
    // 0x3b4a8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3B4A88u, 0x3B4A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4A90u;
label_3b4a90:
    // 0x3b4a90: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3b4a90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b4a94:
    // 0x3b4a94: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x3b4a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3b4a98:
    // 0x3b4a98: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x3b4a98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3b4a9c:
    // 0x3b4a9c: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x3b4a9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3b4aa0:
    // 0x3b4aa0: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x3b4aa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3b4aa4:
    // 0x3b4aa4: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x3b4aa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3b4aa8:
    // 0x3b4aa8: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x3b4aa8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3b4aac:
    // 0x3b4aac: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x3b4aacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3b4ab0:
    // 0x3b4ab0: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x3b4ab0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3b4ab4:
    // 0x3b4ab4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x3b4ab4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3b4ab8:
    // 0x3b4ab8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x3b4ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_3b4abc:
    // 0x3b4abc: 0x3e00008  jr          $ra
label_3b4ac0:
    if (ctx->pc == 0x3B4AC0u) {
        ctx->pc = 0x3B4AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4ABCu;
        // 0x3b4ac0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4AC4u;
        goto label_3b4ac4;
    }
    ctx->pc = 0x3B4ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4ABCu;
        // 0x3b4ac0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B4AC4u;
label_3b4ac4:
    // 0x3b4ac4: 0x0  nop
    ctx->pc = 0x3b4ac4u;
    // NOP
label_3b4ac8:
    // 0x3b4ac8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b4ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b4acc:
    // 0x3b4acc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b4accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b4ad0:
    // 0x3b4ad0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b4ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b4ad4:
    // 0x3b4ad4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b4ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b4ad8:
    // 0x3b4ad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4adc:
    // 0x3b4adc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3b4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3b4ae0:
    // 0x3b4ae0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3b4ae4:
    if (ctx->pc == 0x3B4AE4u) {
        ctx->pc = 0x3B4AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4AE0u;
        // 0x3b4ae4: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4AE8u;
        goto label_3b4ae8;
    }
    ctx->pc = 0x3B4AE0u;
    {
        const bool branch_taken_0x3b4ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4AE0u;
        // 0x3b4ae4: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4ae0) {
            ctx->pc = 0x3B4B08u;
            goto label_3b4b08;
        }
    }
    ctx->pc = 0x3B4AE8u;
label_3b4ae8:
    // 0x3b4ae8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b4ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b4aec:
    // 0x3b4aec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b4aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4af0:
    // 0x3b4af0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3b4af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4af4:
    // 0x3b4af4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b4af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b4af8:
    // 0x3b4af8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b4af8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4afc:
    // 0x3b4afc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b4b00:
    // 0x3b4b00: 0x60f809  jalr        $v1
label_3b4b04:
    if (ctx->pc == 0x3B4B04u) {
        ctx->pc = 0x3B4B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B00u;
        // 0x3b4b04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B08u;
        goto label_3b4b08;
    }
    ctx->pc = 0x3B4B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4B08u);
        ctx->pc = 0x3B4B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B00u;
        // 0x3b4b04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4B00u, 0x3B4B08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4B08u;
label_3b4b08:
    // 0x3b4b08: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3b4b0c:
    if (ctx->pc == 0x3B4B0Cu) {
        ctx->pc = 0x3B4B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B08u;
        // 0x3b4b0c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B10u;
        goto label_3b4b10;
    }
    ctx->pc = 0x3B4B08u;
    {
        const bool branch_taken_0x3b4b08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B4B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B08u;
        // 0x3b4b0c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4b08) {
            ctx->pc = 0x3B4B1Cu;
            goto label_3b4b1c;
        }
    }
    ctx->pc = 0x3B4B10u;
label_3b4b10:
    // 0x3b4b10: 0xc115d3c  jal         func_4574F0
label_3b4b14:
    if (ctx->pc == 0x3B4B14u) {
        ctx->pc = 0x3B4B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B10u;
        // 0x3b4b14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B18u;
        goto label_3b4b18;
    }
    ctx->pc = 0x3B4B10u;
    SET_GPR_U32(ctx, 31, 0x3B4B18u);
    ctx->pc = 0x3B4B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4B10u;
    // 0x3b4b14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B4B10u, 0x3B4B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4B18u;
label_3b4b18:
    // 0x3b4b18: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3b4b18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b4b1c:
    // 0x3b4b1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b4b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b4b20:
    // 0x3b4b20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b4b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b4b24:
    // 0x3b4b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b4b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4b28:
    // 0x3b4b28: 0x3e00008  jr          $ra
label_3b4b2c:
    if (ctx->pc == 0x3B4B2Cu) {
        ctx->pc = 0x3B4B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B28u;
        // 0x3b4b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B30u;
        goto label_3b4b30;
    }
    ctx->pc = 0x3B4B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B28u;
        // 0x3b4b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B4B30u;
label_3b4b30:
    // 0x3b4b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b4b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b4b34:
    // 0x3b4b34: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b4b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b4b38:
    // 0x3b4b38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b4b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b4b3c:
    // 0x3b4b3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4b40:
    // 0x3b4b40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b4b40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b4b44:
    // 0x3b4b44: 0xc0ec210  jal         func_3B0840
label_3b4b48:
    if (ctx->pc == 0x3B4B48u) {
        ctx->pc = 0x3B4B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B44u;
        // 0x3b4b48: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B4Cu;
        goto label_3b4b4c;
    }
    ctx->pc = 0x3B4B44u;
    SET_GPR_U32(ctx, 31, 0x3B4B4Cu);
    ctx->pc = 0x3B4B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4B44u;
    // 0x3b4b48: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3B4B44u, 0x3B4B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4B4Cu;
label_3b4b4c:
    // 0x3b4b4c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3b4b50:
    if (ctx->pc == 0x3B4B50u) {
        ctx->pc = 0x3B4B54u;
        goto label_3b4b54;
    }
    ctx->pc = 0x3B4B4Cu;
    {
        const bool branch_taken_0x3b4b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b4b4c) {
            ctx->pc = 0x3B4B5Cu;
            goto label_3b4b5c;
        }
    }
    ctx->pc = 0x3B4B54u;
label_3b4b54:
    // 0x3b4b54: 0xc0fdd78  jal         func_3F75E0
label_3b4b58:
    if (ctx->pc == 0x3B4B58u) {
        ctx->pc = 0x3B4B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B54u;
        // 0x3b4b58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B5Cu;
        goto label_3b4b5c;
    }
    ctx->pc = 0x3B4B54u;
    SET_GPR_U32(ctx, 31, 0x3B4B5Cu);
    ctx->pc = 0x3B4B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4B54u;
    // 0x3b4b58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3B4B54u, 0x3B4B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4B5Cu;
label_3b4b5c:
    // 0x3b4b5c: 0xc115d3c  jal         func_4574F0
label_3b4b60:
    if (ctx->pc == 0x3B4B60u) {
        ctx->pc = 0x3B4B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B5Cu;
        // 0x3b4b60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B64u;
        goto label_3b4b64;
    }
    ctx->pc = 0x3B4B5Cu;
    SET_GPR_U32(ctx, 31, 0x3B4B64u);
    ctx->pc = 0x3B4B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4B5Cu;
    // 0x3b4b60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B4B5Cu, 0x3B4B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4B64u;
label_3b4b64:
    // 0x3b4b64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b4b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b4b68:
    // 0x3b4b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b4b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4b6c:
    // 0x3b4b6c: 0x3e00008  jr          $ra
label_3b4b70:
    if (ctx->pc == 0x3B4B70u) {
        ctx->pc = 0x3B4B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B6Cu;
        // 0x3b4b70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B74u;
        goto label_3b4b74;
    }
    ctx->pc = 0x3B4B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B6Cu;
        // 0x3b4b70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B4B74u;
label_3b4b74:
    // 0x3b4b74: 0x0  nop
    ctx->pc = 0x3b4b74u;
    // NOP
label_3b4b78:
    // 0x3b4b78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b4b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b4b7c:
    // 0x3b4b7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b4b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b4b80:
    // 0x3b4b80: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b4b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b4b84:
    // 0x3b4b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4b88:
    // 0x3b4b88: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3b4b8c:
    if (ctx->pc == 0x3B4B8Cu) {
        ctx->pc = 0x3B4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B88u;
        // 0x3b4b8c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B90u;
        goto label_3b4b90;
    }
    ctx->pc = 0x3B4B88u;
    {
        const bool branch_taken_0x3b4b88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B88u;
        // 0x3b4b8c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4b88) {
            ctx->pc = 0x3B4BA8u;
            goto label_3b4ba8;
        }
    }
    ctx->pc = 0x3B4B90u;
label_3b4b90:
    // 0x3b4b90: 0x3c027469  lui         $v0, 0x7469
    ctx->pc = 0x3b4b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
label_3b4b94:
    // 0x3b4b94: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3b4b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3b4b98:
    // 0x3b4b98: 0x10c20013  beq         $a2, $v0, . + 4 + (0x13 << 2)
label_3b4b9c:
    if (ctx->pc == 0x3B4B9Cu) {
        ctx->pc = 0x3B4B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B98u;
        // 0x3b4b9c: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4BA0u;
        goto label_3b4ba0;
    }
    ctx->pc = 0x3B4B98u;
    {
        const bool branch_taken_0x3b4b98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B98u;
        // 0x3b4b9c: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4b98) {
            ctx->pc = 0x3B4BE8u;
            goto label_3b4be8;
        }
    }
    ctx->pc = 0x3B4BA0u;
label_3b4ba0:
    // 0x3b4ba0: 0x10000019  b           . + 4 + (0x19 << 2)
label_3b4ba4:
    if (ctx->pc == 0x3B4BA4u) {
        ctx->pc = 0x3B4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BA0u;
        // 0x3b4ba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4BA8u;
        goto label_3b4ba8;
    }
    ctx->pc = 0x3B4BA0u;
    {
        const bool branch_taken_0x3b4ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BA0u;
        // 0x3b4ba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4ba0) {
            ctx->pc = 0x3B4C08u;
            goto label_3b4c08;
        }
    }
    ctx->pc = 0x3B4BA8u;
label_3b4ba8:
    // 0x3b4ba8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3b4bac:
    if (ctx->pc == 0x3B4BACu) {
        ctx->pc = 0x3B4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BA8u;
        // 0x3b4bac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4BB0u;
        goto label_3b4bb0;
    }
    ctx->pc = 0x3B4BA8u;
    {
        const bool branch_taken_0x3b4ba8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BA8u;
        // 0x3b4bac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4ba8) {
            ctx->pc = 0x3B4BB8u;
            goto label_3b4bb8;
        }
    }
    ctx->pc = 0x3B4BB0u;
label_3b4bb0:
    // 0x3b4bb0: 0xc0ed952  jal         func_3B6548
label_3b4bb4:
    if (ctx->pc == 0x3B4BB4u) {
        ctx->pc = 0x3B4BB8u;
        goto label_3b4bb8;
    }
    ctx->pc = 0x3B4BB0u;
    SET_GPR_U32(ctx, 31, 0x3B4BB8u);
    ctx->pc = 0x3B6548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6548u, 0x3B4BB0u, 0x3B4BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4BB8u;
label_3b4bb8:
    // 0x3b4bb8: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_3b4bbc:
    if (ctx->pc == 0x3B4BBCu) {
        ctx->pc = 0x3B4BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BB8u;
        // 0x3b4bbc: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4BC0u;
        goto label_3b4bc0;
    }
    ctx->pc = 0x3B4BB8u;
    {
        const bool branch_taken_0x3b4bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b4bb8) {
            ctx->pc = 0x3B4BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B4BB8u;
            // 0x3b4bbc: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B4BE0u;
            goto label_3b4be0;
        }
    }
    ctx->pc = 0x3B4BC0u;
label_3b4bc0:
    // 0x3b4bc0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3b4bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b4bc4:
    // 0x3b4bc4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3b4bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b4bc8:
    // 0x3b4bc8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b4bc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b4bcc:
    // 0x3b4bcc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b4bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b4bd0:
    // 0x3b4bd0: 0x60f809  jalr        $v1
label_3b4bd4:
    if (ctx->pc == 0x3B4BD4u) {
        ctx->pc = 0x3B4BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BD0u;
        // 0x3b4bd4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4BD8u;
        goto label_3b4bd8;
    }
    ctx->pc = 0x3B4BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4BD8u);
        ctx->pc = 0x3B4BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BD0u;
        // 0x3b4bd4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4BD0u, 0x3B4BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4BD8u;
label_3b4bd8:
    // 0x3b4bd8: 0x10000011  b           . + 4 + (0x11 << 2)
label_3b4bdc:
    if (ctx->pc == 0x3B4BDCu) {
        ctx->pc = 0x3B4BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BD8u;
        // 0x3b4bdc: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4BE0u;
        goto label_3b4be0;
    }
    ctx->pc = 0x3B4BD8u;
    {
        const bool branch_taken_0x3b4bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BD8u;
        // 0x3b4bdc: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4bd8) {
            ctx->pc = 0x3B4C20u;
            goto label_3b4c20;
        }
    }
    ctx->pc = 0x3B4BE0u;
label_3b4be0:
    // 0x3b4be0: 0x10000002  b           . + 4 + (0x2 << 2)
label_3b4be4:
    if (ctx->pc == 0x3B4BE4u) {
        ctx->pc = 0x3B4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BE0u;
        // 0x3b4be4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4BE8u;
        goto label_3b4be8;
    }
    ctx->pc = 0x3B4BE0u;
    {
        const bool branch_taken_0x3b4be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BE0u;
        // 0x3b4be4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4be0) {
            ctx->pc = 0x3B4BECu;
            goto label_3b4bec;
        }
    }
    ctx->pc = 0x3B4BE8u;
label_3b4be8:
    // 0x3b4be8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3b4be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3b4bec:
    // 0x3b4bec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b4becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b4bf0:
    // 0x3b4bf0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b4bf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4bf4:
    // 0x3b4bf4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b4bf8:
    // 0x3b4bf8: 0x60f809  jalr        $v1
label_3b4bfc:
    if (ctx->pc == 0x3B4BFCu) {
        ctx->pc = 0x3B4BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BF8u;
        // 0x3b4bfc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C00u;
        goto label_3b4c00;
    }
    ctx->pc = 0x3B4BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4C00u);
        ctx->pc = 0x3B4BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BF8u;
        // 0x3b4bfc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4BF8u, 0x3B4C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4C00u;
label_3b4c00:
    // 0x3b4c00: 0x10000007  b           . + 4 + (0x7 << 2)
label_3b4c04:
    if (ctx->pc == 0x3B4C04u) {
        ctx->pc = 0x3B4C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C00u;
        // 0x3b4c04: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C08u;
        goto label_3b4c08;
    }
    ctx->pc = 0x3B4C00u;
    {
        const bool branch_taken_0x3b4c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C00u;
        // 0x3b4c04: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4c00) {
            ctx->pc = 0x3B4C20u;
            goto label_3b4c20;
        }
    }
    ctx->pc = 0x3B4C08u;
label_3b4c08:
    // 0x3b4c08: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b4c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b4c0c:
    // 0x3b4c0c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b4c0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4c10:
    // 0x3b4c10: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b4c14:
    // 0x3b4c14: 0x60f809  jalr        $v1
label_3b4c18:
    if (ctx->pc == 0x3B4C18u) {
        ctx->pc = 0x3B4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C14u;
        // 0x3b4c18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C1Cu;
        goto label_3b4c1c;
    }
    ctx->pc = 0x3B4C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4C1Cu);
        ctx->pc = 0x3B4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C14u;
        // 0x3b4c18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4C14u, 0x3B4C1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4C1Cu;
label_3b4c1c:
    // 0x3b4c1c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3b4c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3b4c20:
    // 0x3b4c20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b4c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b4c24:
    // 0x3b4c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b4c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4c28:
    // 0x3b4c28: 0x3e00008  jr          $ra
label_3b4c2c:
    if (ctx->pc == 0x3B4C2Cu) {
        ctx->pc = 0x3B4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C28u;
        // 0x3b4c2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C30u;
        goto label_3b4c30;
    }
    ctx->pc = 0x3B4C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C28u;
        // 0x3b4c2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B4C30u;
label_3b4c30:
    // 0x3b4c30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b4c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b4c34:
    // 0x3b4c34: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x3b4c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b4c38:
    // 0x3b4c38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b4c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b4c3c:
    // 0x3b4c3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b4c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b4c40:
    // 0x3b4c40: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3b4c40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4c44:
    // 0x3b4c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4c48:
    // 0x3b4c48: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x3b4c48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3b4c4c:
    // 0x3b4c4c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x3b4c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_3b4c50:
    // 0x3b4c50: 0x84c40010  lh          $a0, 0x10($a2)
    ctx->pc = 0x3b4c50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
label_3b4c54:
    // 0x3b4c54: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x3b4c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3b4c58:
    // 0x3b4c58: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x3b4c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_3b4c5c:
    // 0x3b4c5c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x3b4c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_3b4c60:
    // 0x3b4c60: 0x40f809  jalr        $v0
label_3b4c64:
    if (ctx->pc == 0x3B4C64u) {
        ctx->pc = 0x3B4C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C60u;
        // 0x3b4c64: 0x8c7000ac  lw          $s0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C68u;
        goto label_3b4c68;
    }
    ctx->pc = 0x3B4C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B4C68u);
        ctx->pc = 0x3B4C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C60u;
        // 0x3b4c64: 0x8c7000ac  lw          $s0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4C60u, 0x3B4C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4C68u;
label_3b4c68:
    // 0x3b4c68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b4c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b4c6c:
    // 0x3b4c6c: 0xc0fa7a4  jal         func_3E9E90
label_3b4c70:
    if (ctx->pc == 0x3B4C70u) {
        ctx->pc = 0x3B4C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C6Cu;
        // 0x3b4c70: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C74u;
        goto label_3b4c74;
    }
    ctx->pc = 0x3B4C6Cu;
    SET_GPR_U32(ctx, 31, 0x3B4C74u);
    ctx->pc = 0x3B4C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4C6Cu;
    // 0x3b4c70: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3B4C6Cu, 0x3B4C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4C74u;
label_3b4c74:
    // 0x3b4c74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3b4c78:
    if (ctx->pc == 0x3B4C78u) {
        ctx->pc = 0x3B4C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C74u;
        // 0x3b4c78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C7Cu;
        goto label_3b4c7c;
    }
    ctx->pc = 0x3B4C74u;
    {
        const bool branch_taken_0x3b4c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C74u;
        // 0x3b4c78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4c74) {
            ctx->pc = 0x3B4C88u;
            goto label_3b4c88;
        }
    }
    ctx->pc = 0x3B4C7Cu;
label_3b4c7c:
    // 0x3b4c7c: 0xc0fa5e8  jal         func_3E97A0
label_3b4c80:
    if (ctx->pc == 0x3B4C80u) {
        ctx->pc = 0x3B4C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C7Cu;
        // 0x3b4c80: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C84u;
        goto label_3b4c84;
    }
    ctx->pc = 0x3B4C7Cu;
    SET_GPR_U32(ctx, 31, 0x3B4C84u);
    ctx->pc = 0x3B4C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4C7Cu;
    // 0x3b4c80: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x3B4C7Cu, 0x3B4C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4C84u;
label_3b4c84:
    // 0x3b4c84: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x3b4c84u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3b4c88:
    // 0x3b4c88: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3b4c88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b4c8c:
    // 0x3b4c8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b4c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b4c90:
    // 0x3b4c90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b4c90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b4c94:
    // 0x3b4c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b4c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4c98:
    // 0x3b4c98: 0x3e00008  jr          $ra
label_3b4c9c:
    if (ctx->pc == 0x3B4C9Cu) {
        ctx->pc = 0x3B4C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C98u;
        // 0x3b4c9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4CA0u;
        goto label_fallthrough_0x3b4c98;
    }
    ctx->pc = 0x3B4C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C98u;
        // 0x3b4c9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b4c98:
    ctx->pc = 0x3B4CA0u;
}
