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

// Function: sub_00331818
// Address: 0x331818 - 0x331d38
void sub_00331818_0x331818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00331818_0x331818");
#endif

    switch (ctx->pc) {
        case 0x331818u: goto label_331818;
        case 0x33181cu: goto label_33181c;
        case 0x331820u: goto label_331820;
        case 0x331824u: goto label_331824;
        case 0x331828u: goto label_331828;
        case 0x33182cu: goto label_33182c;
        case 0x331830u: goto label_331830;
        case 0x331834u: goto label_331834;
        case 0x331838u: goto label_331838;
        case 0x33183cu: goto label_33183c;
        case 0x331840u: goto label_331840;
        case 0x331844u: goto label_331844;
        case 0x331848u: goto label_331848;
        case 0x33184cu: goto label_33184c;
        case 0x331850u: goto label_331850;
        case 0x331854u: goto label_331854;
        case 0x331858u: goto label_331858;
        case 0x33185cu: goto label_33185c;
        case 0x331860u: goto label_331860;
        case 0x331864u: goto label_331864;
        case 0x331868u: goto label_331868;
        case 0x33186cu: goto label_33186c;
        case 0x331870u: goto label_331870;
        case 0x331874u: goto label_331874;
        case 0x331878u: goto label_331878;
        case 0x33187cu: goto label_33187c;
        case 0x331880u: goto label_331880;
        case 0x331884u: goto label_331884;
        case 0x331888u: goto label_331888;
        case 0x33188cu: goto label_33188c;
        case 0x331890u: goto label_331890;
        case 0x331894u: goto label_331894;
        case 0x331898u: goto label_331898;
        case 0x33189cu: goto label_33189c;
        case 0x3318a0u: goto label_3318a0;
        case 0x3318a4u: goto label_3318a4;
        case 0x3318a8u: goto label_3318a8;
        case 0x3318acu: goto label_3318ac;
        case 0x3318b0u: goto label_3318b0;
        case 0x3318b4u: goto label_3318b4;
        case 0x3318b8u: goto label_3318b8;
        case 0x3318bcu: goto label_3318bc;
        case 0x3318c0u: goto label_3318c0;
        case 0x3318c4u: goto label_3318c4;
        case 0x3318c8u: goto label_3318c8;
        case 0x3318ccu: goto label_3318cc;
        case 0x3318d0u: goto label_3318d0;
        case 0x3318d4u: goto label_3318d4;
        case 0x3318d8u: goto label_3318d8;
        case 0x3318dcu: goto label_3318dc;
        case 0x3318e0u: goto label_3318e0;
        case 0x3318e4u: goto label_3318e4;
        case 0x3318e8u: goto label_3318e8;
        case 0x3318ecu: goto label_3318ec;
        case 0x3318f0u: goto label_3318f0;
        case 0x3318f4u: goto label_3318f4;
        case 0x3318f8u: goto label_3318f8;
        case 0x3318fcu: goto label_3318fc;
        case 0x331900u: goto label_331900;
        case 0x331904u: goto label_331904;
        case 0x331908u: goto label_331908;
        case 0x33190cu: goto label_33190c;
        case 0x331910u: goto label_331910;
        case 0x331914u: goto label_331914;
        case 0x331918u: goto label_331918;
        case 0x33191cu: goto label_33191c;
        case 0x331920u: goto label_331920;
        case 0x331924u: goto label_331924;
        case 0x331928u: goto label_331928;
        case 0x33192cu: goto label_33192c;
        case 0x331930u: goto label_331930;
        case 0x331934u: goto label_331934;
        case 0x331938u: goto label_331938;
        case 0x33193cu: goto label_33193c;
        case 0x331940u: goto label_331940;
        case 0x331944u: goto label_331944;
        case 0x331948u: goto label_331948;
        case 0x33194cu: goto label_33194c;
        case 0x331950u: goto label_331950;
        case 0x331954u: goto label_331954;
        case 0x331958u: goto label_331958;
        case 0x33195cu: goto label_33195c;
        case 0x331960u: goto label_331960;
        case 0x331964u: goto label_331964;
        case 0x331968u: goto label_331968;
        case 0x33196cu: goto label_33196c;
        case 0x331970u: goto label_331970;
        case 0x331974u: goto label_331974;
        case 0x331978u: goto label_331978;
        case 0x33197cu: goto label_33197c;
        case 0x331980u: goto label_331980;
        case 0x331984u: goto label_331984;
        case 0x331988u: goto label_331988;
        case 0x33198cu: goto label_33198c;
        case 0x331990u: goto label_331990;
        case 0x331994u: goto label_331994;
        case 0x331998u: goto label_331998;
        case 0x33199cu: goto label_33199c;
        case 0x3319a0u: goto label_3319a0;
        case 0x3319a4u: goto label_3319a4;
        case 0x3319a8u: goto label_3319a8;
        case 0x3319acu: goto label_3319ac;
        case 0x3319b0u: goto label_3319b0;
        case 0x3319b4u: goto label_3319b4;
        case 0x3319b8u: goto label_3319b8;
        case 0x3319bcu: goto label_3319bc;
        case 0x3319c0u: goto label_3319c0;
        case 0x3319c4u: goto label_3319c4;
        case 0x3319c8u: goto label_3319c8;
        case 0x3319ccu: goto label_3319cc;
        case 0x3319d0u: goto label_3319d0;
        case 0x3319d4u: goto label_3319d4;
        case 0x3319d8u: goto label_3319d8;
        case 0x3319dcu: goto label_3319dc;
        case 0x3319e0u: goto label_3319e0;
        case 0x3319e4u: goto label_3319e4;
        case 0x3319e8u: goto label_3319e8;
        case 0x3319ecu: goto label_3319ec;
        case 0x3319f0u: goto label_3319f0;
        case 0x3319f4u: goto label_3319f4;
        case 0x3319f8u: goto label_3319f8;
        case 0x3319fcu: goto label_3319fc;
        case 0x331a00u: goto label_331a00;
        case 0x331a04u: goto label_331a04;
        case 0x331a08u: goto label_331a08;
        case 0x331a0cu: goto label_331a0c;
        case 0x331a10u: goto label_331a10;
        case 0x331a14u: goto label_331a14;
        case 0x331a18u: goto label_331a18;
        case 0x331a1cu: goto label_331a1c;
        case 0x331a20u: goto label_331a20;
        case 0x331a24u: goto label_331a24;
        case 0x331a28u: goto label_331a28;
        case 0x331a2cu: goto label_331a2c;
        case 0x331a30u: goto label_331a30;
        case 0x331a34u: goto label_331a34;
        case 0x331a38u: goto label_331a38;
        case 0x331a3cu: goto label_331a3c;
        case 0x331a40u: goto label_331a40;
        case 0x331a44u: goto label_331a44;
        case 0x331a48u: goto label_331a48;
        case 0x331a4cu: goto label_331a4c;
        case 0x331a50u: goto label_331a50;
        case 0x331a54u: goto label_331a54;
        case 0x331a58u: goto label_331a58;
        case 0x331a5cu: goto label_331a5c;
        case 0x331a60u: goto label_331a60;
        case 0x331a64u: goto label_331a64;
        case 0x331a68u: goto label_331a68;
        case 0x331a6cu: goto label_331a6c;
        case 0x331a70u: goto label_331a70;
        case 0x331a74u: goto label_331a74;
        case 0x331a78u: goto label_331a78;
        case 0x331a7cu: goto label_331a7c;
        case 0x331a80u: goto label_331a80;
        case 0x331a84u: goto label_331a84;
        case 0x331a88u: goto label_331a88;
        case 0x331a8cu: goto label_331a8c;
        case 0x331a90u: goto label_331a90;
        case 0x331a94u: goto label_331a94;
        case 0x331a98u: goto label_331a98;
        case 0x331a9cu: goto label_331a9c;
        case 0x331aa0u: goto label_331aa0;
        case 0x331aa4u: goto label_331aa4;
        case 0x331aa8u: goto label_331aa8;
        case 0x331aacu: goto label_331aac;
        case 0x331ab0u: goto label_331ab0;
        case 0x331ab4u: goto label_331ab4;
        case 0x331ab8u: goto label_331ab8;
        case 0x331abcu: goto label_331abc;
        case 0x331ac0u: goto label_331ac0;
        case 0x331ac4u: goto label_331ac4;
        case 0x331ac8u: goto label_331ac8;
        case 0x331accu: goto label_331acc;
        case 0x331ad0u: goto label_331ad0;
        case 0x331ad4u: goto label_331ad4;
        case 0x331ad8u: goto label_331ad8;
        case 0x331adcu: goto label_331adc;
        case 0x331ae0u: goto label_331ae0;
        case 0x331ae4u: goto label_331ae4;
        case 0x331ae8u: goto label_331ae8;
        case 0x331aecu: goto label_331aec;
        case 0x331af0u: goto label_331af0;
        case 0x331af4u: goto label_331af4;
        case 0x331af8u: goto label_331af8;
        case 0x331afcu: goto label_331afc;
        case 0x331b00u: goto label_331b00;
        case 0x331b04u: goto label_331b04;
        case 0x331b08u: goto label_331b08;
        case 0x331b0cu: goto label_331b0c;
        case 0x331b10u: goto label_331b10;
        case 0x331b14u: goto label_331b14;
        case 0x331b18u: goto label_331b18;
        case 0x331b1cu: goto label_331b1c;
        case 0x331b20u: goto label_331b20;
        case 0x331b24u: goto label_331b24;
        case 0x331b28u: goto label_331b28;
        case 0x331b2cu: goto label_331b2c;
        case 0x331b30u: goto label_331b30;
        case 0x331b34u: goto label_331b34;
        case 0x331b38u: goto label_331b38;
        case 0x331b3cu: goto label_331b3c;
        case 0x331b40u: goto label_331b40;
        case 0x331b44u: goto label_331b44;
        case 0x331b48u: goto label_331b48;
        case 0x331b4cu: goto label_331b4c;
        case 0x331b50u: goto label_331b50;
        case 0x331b54u: goto label_331b54;
        case 0x331b58u: goto label_331b58;
        case 0x331b5cu: goto label_331b5c;
        case 0x331b60u: goto label_331b60;
        case 0x331b64u: goto label_331b64;
        case 0x331b68u: goto label_331b68;
        case 0x331b6cu: goto label_331b6c;
        case 0x331b70u: goto label_331b70;
        case 0x331b74u: goto label_331b74;
        case 0x331b78u: goto label_331b78;
        case 0x331b7cu: goto label_331b7c;
        case 0x331b80u: goto label_331b80;
        case 0x331b84u: goto label_331b84;
        case 0x331b88u: goto label_331b88;
        case 0x331b8cu: goto label_331b8c;
        case 0x331b90u: goto label_331b90;
        case 0x331b94u: goto label_331b94;
        case 0x331b98u: goto label_331b98;
        case 0x331b9cu: goto label_331b9c;
        case 0x331ba0u: goto label_331ba0;
        case 0x331ba4u: goto label_331ba4;
        case 0x331ba8u: goto label_331ba8;
        case 0x331bacu: goto label_331bac;
        case 0x331bb0u: goto label_331bb0;
        case 0x331bb4u: goto label_331bb4;
        case 0x331bb8u: goto label_331bb8;
        case 0x331bbcu: goto label_331bbc;
        case 0x331bc0u: goto label_331bc0;
        case 0x331bc4u: goto label_331bc4;
        case 0x331bc8u: goto label_331bc8;
        case 0x331bccu: goto label_331bcc;
        case 0x331bd0u: goto label_331bd0;
        case 0x331bd4u: goto label_331bd4;
        case 0x331bd8u: goto label_331bd8;
        case 0x331bdcu: goto label_331bdc;
        case 0x331be0u: goto label_331be0;
        case 0x331be4u: goto label_331be4;
        case 0x331be8u: goto label_331be8;
        case 0x331becu: goto label_331bec;
        case 0x331bf0u: goto label_331bf0;
        case 0x331bf4u: goto label_331bf4;
        case 0x331bf8u: goto label_331bf8;
        case 0x331bfcu: goto label_331bfc;
        case 0x331c00u: goto label_331c00;
        case 0x331c04u: goto label_331c04;
        case 0x331c08u: goto label_331c08;
        case 0x331c0cu: goto label_331c0c;
        case 0x331c10u: goto label_331c10;
        case 0x331c14u: goto label_331c14;
        case 0x331c18u: goto label_331c18;
        case 0x331c1cu: goto label_331c1c;
        case 0x331c20u: goto label_331c20;
        case 0x331c24u: goto label_331c24;
        case 0x331c28u: goto label_331c28;
        case 0x331c2cu: goto label_331c2c;
        case 0x331c30u: goto label_331c30;
        case 0x331c34u: goto label_331c34;
        case 0x331c38u: goto label_331c38;
        case 0x331c3cu: goto label_331c3c;
        case 0x331c40u: goto label_331c40;
        case 0x331c44u: goto label_331c44;
        case 0x331c48u: goto label_331c48;
        case 0x331c4cu: goto label_331c4c;
        case 0x331c50u: goto label_331c50;
        case 0x331c54u: goto label_331c54;
        case 0x331c58u: goto label_331c58;
        case 0x331c5cu: goto label_331c5c;
        case 0x331c60u: goto label_331c60;
        case 0x331c64u: goto label_331c64;
        case 0x331c68u: goto label_331c68;
        case 0x331c6cu: goto label_331c6c;
        case 0x331c70u: goto label_331c70;
        case 0x331c74u: goto label_331c74;
        case 0x331c78u: goto label_331c78;
        case 0x331c7cu: goto label_331c7c;
        case 0x331c80u: goto label_331c80;
        case 0x331c84u: goto label_331c84;
        case 0x331c88u: goto label_331c88;
        case 0x331c8cu: goto label_331c8c;
        case 0x331c90u: goto label_331c90;
        case 0x331c94u: goto label_331c94;
        case 0x331c98u: goto label_331c98;
        case 0x331c9cu: goto label_331c9c;
        case 0x331ca0u: goto label_331ca0;
        case 0x331ca4u: goto label_331ca4;
        case 0x331ca8u: goto label_331ca8;
        case 0x331cacu: goto label_331cac;
        case 0x331cb0u: goto label_331cb0;
        case 0x331cb4u: goto label_331cb4;
        case 0x331cb8u: goto label_331cb8;
        case 0x331cbcu: goto label_331cbc;
        case 0x331cc0u: goto label_331cc0;
        case 0x331cc4u: goto label_331cc4;
        case 0x331cc8u: goto label_331cc8;
        case 0x331cccu: goto label_331ccc;
        case 0x331cd0u: goto label_331cd0;
        case 0x331cd4u: goto label_331cd4;
        case 0x331cd8u: goto label_331cd8;
        case 0x331cdcu: goto label_331cdc;
        case 0x331ce0u: goto label_331ce0;
        case 0x331ce4u: goto label_331ce4;
        case 0x331ce8u: goto label_331ce8;
        case 0x331cecu: goto label_331cec;
        case 0x331cf0u: goto label_331cf0;
        case 0x331cf4u: goto label_331cf4;
        case 0x331cf8u: goto label_331cf8;
        case 0x331cfcu: goto label_331cfc;
        case 0x331d00u: goto label_331d00;
        case 0x331d04u: goto label_331d04;
        case 0x331d08u: goto label_331d08;
        case 0x331d0cu: goto label_331d0c;
        case 0x331d10u: goto label_331d10;
        case 0x331d14u: goto label_331d14;
        case 0x331d18u: goto label_331d18;
        case 0x331d1cu: goto label_331d1c;
        case 0x331d20u: goto label_331d20;
        case 0x331d24u: goto label_331d24;
        case 0x331d28u: goto label_331d28;
        case 0x331d2cu: goto label_331d2c;
        case 0x331d30u: goto label_331d30;
        case 0x331d34u: goto label_331d34;
        default: break;
    }

    ctx->pc = 0x331818u;

label_331818:
    // 0x331818: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x331818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33181c:
    // 0x33181c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x33181cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_331820:
    // 0x331820: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x331820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_331824:
    // 0x331824: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x331824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_331828:
    // 0x331828: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x331828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_33182c:
    // 0x33182c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33182cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_331830:
    // 0x331830: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x331830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_331834:
    // 0x331834: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x331834u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_331838:
    // 0x331838: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x331838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_33183c:
    // 0x33183c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x33183cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_331840:
    // 0x331840: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x331840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_331844:
    // 0x331844: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x331844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_331848:
    // 0x331848: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x331848u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33184c:
    // 0x33184c: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x33184cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_331850:
    // 0x331850: 0xc1fbacc  jal         func_7EEB30
label_331854:
    if (ctx->pc == 0x331854u) {
        ctx->pc = 0x331854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331850u;
        // 0x331854: 0x86050002  lh          $a1, 0x2($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331858u;
        goto label_331858;
    }
    ctx->pc = 0x331850u;
    SET_GPR_U32(ctx, 31, 0x331858u);
    ctx->pc = 0x331854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331850u;
    // 0x331854: 0x86050002  lh          $a1, 0x2($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEB30u, 0x331850u, 0x331858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331858u;
label_331858:
    // 0x331858: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x331858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33185c:
    // 0x33185c: 0xc1f06a8  jal         func_7C1AA0
label_331860:
    if (ctx->pc == 0x331860u) {
        ctx->pc = 0x331860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33185Cu;
        // 0x331860: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331864u;
        goto label_331864;
    }
    ctx->pc = 0x33185Cu;
    SET_GPR_U32(ctx, 31, 0x331864u);
    ctx->pc = 0x331860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33185Cu;
    // 0x331860: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x33185Cu, 0x331864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331864u;
label_331864:
    // 0x331864: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x331864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_331868:
    // 0x331868: 0xc1f0674  jal         func_7C19D0
label_33186c:
    if (ctx->pc == 0x33186Cu) {
        ctx->pc = 0x33186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331868u;
        // 0x33186c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331870u;
        goto label_331870;
    }
    ctx->pc = 0x331868u;
    SET_GPR_U32(ctx, 31, 0x331870u);
    ctx->pc = 0x33186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331868u;
    // 0x33186c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x331868u, 0x331870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331870u;
label_331870:
    // 0x331870: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x331870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_331874:
    // 0x331874: 0xc1f0636  jal         func_7C18D8
label_331878:
    if (ctx->pc == 0x331878u) {
        ctx->pc = 0x331878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331874u;
        // 0x331878: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33187Cu;
        goto label_33187c;
    }
    ctx->pc = 0x331874u;
    SET_GPR_U32(ctx, 31, 0x33187Cu);
    ctx->pc = 0x331878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331874u;
    // 0x331878: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x331874u, 0x33187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33187Cu;
label_33187c:
    // 0x33187c: 0xc1f07f6  jal         func_7C1FD8
label_331880:
    if (ctx->pc == 0x331880u) {
        ctx->pc = 0x331880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33187Cu;
        // 0x331880: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331884u;
        goto label_331884;
    }
    ctx->pc = 0x33187Cu;
    SET_GPR_U32(ctx, 31, 0x331884u);
    ctx->pc = 0x331880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33187Cu;
    // 0x331880: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x33187Cu, 0x331884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331884u;
label_331884:
    // 0x331884: 0xc0cc552  jal         func_331548
label_331888:
    if (ctx->pc == 0x331888u) {
        ctx->pc = 0x331888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331884u;
        // 0x331888: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33188Cu;
        goto label_33188c;
    }
    ctx->pc = 0x331884u;
    SET_GPR_U32(ctx, 31, 0x33188Cu);
    ctx->pc = 0x331888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331884u;
    // 0x331888: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x331548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331548u, 0x331884u, 0x33188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33188Cu;
label_33188c:
    // 0x33188c: 0xc0cae78  jal         func_32B9E0
label_331890:
    if (ctx->pc == 0x331890u) {
        ctx->pc = 0x331894u;
        goto label_331894;
    }
    ctx->pc = 0x33188Cu;
    SET_GPR_U32(ctx, 31, 0x331894u);
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x33188Cu, 0x331894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331894u;
label_331894:
    // 0x331894: 0xc1f032c  jal         func_7C0CB0
label_331898:
    if (ctx->pc == 0x331898u) {
        ctx->pc = 0x331898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331894u;
        // 0x331898: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33189Cu;
        goto label_33189c;
    }
    ctx->pc = 0x331894u;
    SET_GPR_U32(ctx, 31, 0x33189Cu);
    ctx->pc = 0x331898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331894u;
    // 0x331898: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x331894u, 0x33189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33189Cu;
label_33189c:
    // 0x33189c: 0xc1f0332  jal         func_7C0CC8
label_3318a0:
    if (ctx->pc == 0x3318A0u) {
        ctx->pc = 0x3318A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33189Cu;
        // 0x3318a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3318A4u;
        goto label_3318a4;
    }
    ctx->pc = 0x33189Cu;
    SET_GPR_U32(ctx, 31, 0x3318A4u);
    ctx->pc = 0x3318A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33189Cu;
    // 0x3318a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x33189Cu, 0x3318A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3318A4u;
label_3318a4:
    // 0x3318a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3318a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3318a8:
    // 0x3318a8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3318a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3318ac:
    // 0x3318ac: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x3318acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_3318b0:
    // 0x3318b0: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x3318b0u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_3318b4:
    // 0x3318b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3318b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3318b8:
    // 0x3318b8: 0x3402c009  ori         $v0, $zero, 0xC009
    ctx->pc = 0x3318b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49161);
label_3318bc:
    // 0x3318bc: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x3318bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_3318c0:
    // 0x3318c0: 0x24030512  addiu       $v1, $zero, 0x512
    ctx->pc = 0x3318c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_3318c4:
    // 0x3318c4: 0xfe620000  sd          $v0, 0x0($s3)
    ctx->pc = 0x3318c4u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 2));
label_3318c8:
    // 0x3318c8: 0xfe630008  sd          $v1, 0x8($s3)
    ctx->pc = 0x3318c8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 3));
label_3318cc:
    // 0x3318cc: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x3318ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_3318d0:
    // 0x3318d0: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x3318d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_3318d4:
    // 0x3318d4: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x3318d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_3318d8:
    // 0x3318d8: 0x92440002  lbu         $a0, 0x2($s2)
    ctx->pc = 0x3318d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_3318dc:
    // 0x3318dc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x3318dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_3318e0:
    // 0x3318e0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x3318e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_3318e4:
    // 0x3318e4: 0x92420003  lbu         $v0, 0x3($s2)
    ctx->pc = 0x3318e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
label_3318e8:
    // 0x3318e8: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x3318e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_3318ec:
    // 0x3318ec: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x3318ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_3318f0:
    // 0x3318f0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x3318f0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_3318f4:
    // 0x3318f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x3318f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_3318f8:
    // 0x3318f8: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x3318f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_3318fc:
    // 0x3318fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3318fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_331900:
    // 0x331900: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x331900u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_331904:
    // 0x331904: 0xe7a30004  swc1        $f3, 0x4($sp)
    ctx->pc = 0x331904u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_331908:
    // 0x331908: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x331908u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_33190c:
    // 0x33190c: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x33190cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_331910:
    // 0x331910: 0xdbbc0000  lqc2        $vf28, 0x0($sp)
    ctx->pc = 0x331910u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_331914:
    // 0x331914: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x331914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_331918:
    // 0x331918: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x331918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_33191c:
    // 0x33191c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x33191cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_331920:
    // 0x331920: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x331920u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_331924:
    // 0x331924: 0xdbbb0000  lqc2        $vf27, 0x0($sp)
    ctx->pc = 0x331924u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_331928:
    // 0x331928: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x331928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_33192c:
    // 0x33192c: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x33192cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_331930:
    // 0x331930: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x331930u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_331934:
    // 0x331934: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x331934u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_331938:
    // 0x331938: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x331938u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_33193c:
    // 0x33193c: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x33193cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_331940:
    // 0x331940: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x331940u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_331944:
    // 0x331944: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x331944u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_331948:
    // 0x331948: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x331948u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_33194c:
    // 0x33194c: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x33194cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_331950:
    // 0x331950: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x331950u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_331954:
    // 0x331954: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x331954u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_331958:
    // 0x331958: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x331958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_33195c:
    // 0x33195c: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x33195cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_331960:
    // 0x331960: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x331960u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_331964:
    // 0x331964: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x331964u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_331968:
    // 0x331968: 0xdbbb0000  lqc2        $vf27, 0x0($sp)
    ctx->pc = 0x331968u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_33196c:
    // 0x33196c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x33196cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_331970:
    // 0x331970: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x331970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_331974:
    // 0x331974: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x331974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_331978:
    // 0x331978: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x331978u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_33197c:
    // 0x33197c: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x33197cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_331980:
    // 0x331980: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x331980u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_331984:
    // 0x331984: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x331984u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_331988:
    // 0x331988: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x331988u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_33198c:
    // 0x33198c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x33198cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_331990:
    // 0x331990: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x331990u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_331994:
    // 0x331994: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x331994u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_331998:
    // 0x331998: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x331998u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_33199c:
    // 0x33199c: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x33199cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_3319a0:
    // 0x3319a0: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x3319a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_3319a4:
    // 0x3319a4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x3319a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_3319a8:
    // 0x3319a8: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x3319a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_3319ac:
    // 0x3319ac: 0xdbbb0000  lqc2        $vf27, 0x0($sp)
    ctx->pc = 0x3319acu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_3319b0:
    // 0x3319b0: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x3319b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_3319b4:
    // 0x3319b4: 0xc622000c  lwc1        $f2, 0xC($s1)
    ctx->pc = 0x3319b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_3319b8:
    // 0x3319b8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x3319b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_3319bc:
    // 0x3319bc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x3319bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_3319c0:
    // 0x3319c0: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x3319c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_3319c4:
    // 0x3319c4: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x3319c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_3319c8:
    // 0x3319c8: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x3319c8u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_3319cc:
    // 0x3319cc: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x3319ccu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_3319d0:
    // 0x3319d0: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x3319d0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_3319d4:
    // 0x3319d4: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x3319d4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_3319d8:
    // 0x3319d8: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x3319d8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_3319dc:
    // 0x3319dc: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x3319dcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_3319e0:
    // 0x3319e0: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x3319e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_3319e4:
    // 0x3319e4: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x3319e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_3319e8:
    // 0x3319e8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x3319e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_3319ec:
    // 0x3319ec: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x3319ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_3319f0:
    // 0x3319f0: 0xdbbb0000  lqc2        $vf27, 0x0($sp)
    ctx->pc = 0x3319f0u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_3319f4:
    // 0x3319f4: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x3319f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_3319f8:
    // 0x3319f8: 0xc622000c  lwc1        $f2, 0xC($s1)
    ctx->pc = 0x3319f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_3319fc:
    // 0x3319fc: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x3319fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_331a00:
    // 0x331a00: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x331a00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_331a04:
    // 0x331a04: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x331a04u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_331a08:
    // 0x331a08: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x331a08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_331a0c:
    // 0x331a0c: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x331a0cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_331a10:
    // 0x331a10: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x331a10u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_331a14:
    // 0x331a14: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x331a14u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_331a18:
    // 0x331a18: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x331a18u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_331a1c:
    // 0x331a1c: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x331a1cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_331a20:
    // 0x331a20: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x331a20u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_331a24:
    // 0x331a24: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x331a24u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_331a28:
    // 0x331a28: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x331a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_331a2c:
    // 0x331a2c: 0x8c62f3c8  lw          $v0, -0xC38($v1)
    ctx->pc = 0x331a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294964168)));
label_331a30:
    // 0x331a30: 0x40f809  jalr        $v0
label_331a34:
    if (ctx->pc == 0x331A34u) {
        ctx->pc = 0x331A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331A30u;
        // 0x331a34: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331A38u;
        goto label_331a38;
    }
    ctx->pc = 0x331A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x331A38u);
        ctx->pc = 0x331A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331A30u;
        // 0x331a34: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331A30u, 0x331A38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x331A38u;
label_331a38:
    // 0x331a38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x331a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_331a3c:
    // 0x331a3c: 0x48441000  cfc2.ni     $a0, $vi2
    ctx->pc = 0x331a3cu;
    SET_GPR_U32(ctx, 4, ctx->vu0_vpu_stat);
label_331a40:
    // 0x331a40: 0xb41823  subu        $v1, $a1, $s4
    ctx->pc = 0x331a40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
label_331a44:
    // 0x331a44: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x331a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_331a48:
    // 0x331a48: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x331a48u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
label_331a4c:
    // 0x331a4c: 0x34848000  ori         $a0, $a0, 0x8000
    ctx->pc = 0x331a4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
label_331a50:
    // 0x331a50: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x331a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_331a54:
    // 0x331a54: 0xa6640000  sh          $a0, 0x0($s3)
    ctx->pc = 0x331a54u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 4));
label_331a58:
    // 0x331a58: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x331a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_331a5c:
    // 0x331a5c: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x331a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
label_331a60:
    // 0x331a60: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x331a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_331a64:
    // 0x331a64: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x331a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_331a68:
    // 0x331a68: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_331a6c:
    if (ctx->pc == 0x331A6Cu) {
        ctx->pc = 0x331A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331A68u;
        // 0x331a6c: 0xfe820000  sd          $v0, 0x0($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331A70u;
        goto label_331a70;
    }
    ctx->pc = 0x331A68u;
    {
        const bool branch_taken_0x331a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x331A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331A68u;
        // 0x331a6c: 0xfe820000  sd          $v0, 0x0($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331a68) {
            ctx->pc = 0x331A80u;
            goto label_331a80;
        }
    }
    ctx->pc = 0x331A70u;
label_331a70:
    // 0x331a70: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x331a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
label_331a74:
    // 0x331a74: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x331a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_331a78:
    // 0x331a78: 0x10000002  b           . + 4 + (0x2 << 2)
label_331a7c:
    if (ctx->pc == 0x331A7Cu) {
        ctx->pc = 0x331A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331A78u;
        // 0x331a7c: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331A80u;
        goto label_331a80;
    }
    ctx->pc = 0x331A78u;
    {
        const bool branch_taken_0x331a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x331A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331A78u;
        // 0x331a7c: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331a78) {
            ctx->pc = 0x331A84u;
            goto label_331a84;
        }
    }
    ctx->pc = 0x331A80u;
label_331a80:
    // 0x331a80: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x331a80u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
label_331a84:
    // 0x331a84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x331a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_331a88:
    // 0x331a88: 0xc1f06ce  jal         func_7C1B38
label_331a8c:
    if (ctx->pc == 0x331A8Cu) {
        ctx->pc = 0x331A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331A88u;
        // 0x331a8c: 0xac45f3b0  sw          $a1, -0xC50($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964144), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331A90u;
        goto label_331a90;
    }
    ctx->pc = 0x331A88u;
    SET_GPR_U32(ctx, 31, 0x331A90u);
    ctx->pc = 0x331A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331A88u;
    // 0x331a8c: 0xac45f3b0  sw          $a1, -0xC50($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964144), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x331A88u, 0x331A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331A90u;
label_331a90:
    // 0x331a90: 0xc1f07f6  jal         func_7C1FD8
label_331a94:
    if (ctx->pc == 0x331A94u) {
        ctx->pc = 0x331A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331A90u;
        // 0x331a94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331A98u;
        goto label_331a98;
    }
    ctx->pc = 0x331A90u;
    SET_GPR_U32(ctx, 31, 0x331A98u);
    ctx->pc = 0x331A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331A90u;
    // 0x331a94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x331A90u, 0x331A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331A98u;
label_331a98:
    // 0x331a98: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x331a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_331a9c:
    // 0x331a9c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x331a9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_331aa0:
    // 0x331aa0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x331aa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_331aa4:
    // 0x331aa4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x331aa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_331aa8:
    // 0x331aa8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x331aa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_331aac:
    // 0x331aac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x331aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_331ab0:
    // 0x331ab0: 0x3e00008  jr          $ra
label_331ab4:
    if (ctx->pc == 0x331AB4u) {
        ctx->pc = 0x331AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331AB0u;
        // 0x331ab4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331AB8u;
        goto label_331ab8;
    }
    ctx->pc = 0x331AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x331AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331AB0u;
        // 0x331ab4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x331AB8u;
label_331ab8:
    // 0x331ab8: 0x3e00008  jr          $ra
label_331abc:
    if (ctx->pc == 0x331ABCu) {
        ctx->pc = 0x331AC0u;
        goto label_331ac0;
    }
    ctx->pc = 0x331AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x331AC0u;
label_331ac0:
    // 0x331ac0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x331ac0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_331ac4:
    // 0x331ac4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x331ac4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_331ac8:
    // 0x331ac8: 0x9502002c  lhu         $v0, 0x2C($t0)
    ctx->pc = 0x331ac8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 44)));
label_331acc:
    // 0x331acc: 0x8d070010  lw          $a3, 0x10($t0)
    ctx->pc = 0x331accu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
label_331ad0:
    // 0x331ad0: 0xc50f0014  lwc1        $f15, 0x14($t0)
    ctx->pc = 0x331ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_331ad4:
    // 0x331ad4: 0xc50e0018  lwc1        $f14, 0x18($t0)
    ctx->pc = 0x331ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_331ad8:
    // 0x331ad8: 0xc50d001c  lwc1        $f13, 0x1C($t0)
    ctx->pc = 0x331ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_331adc:
    // 0x331adc: 0xc50c0020  lwc1        $f12, 0x20($t0)
    ctx->pc = 0x331adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_331ae0:
    // 0x331ae0: 0xc50b0024  lwc1        $f11, 0x24($t0)
    ctx->pc = 0x331ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
label_331ae4:
    // 0x331ae4: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
label_331ae8:
    if (ctx->pc == 0x331AE8u) {
        ctx->pc = 0x331AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331AE4u;
        // 0x331ae8: 0xc50a0028  lwc1        $f10, 0x28($t0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x331AECu;
        goto label_331aec;
    }
    ctx->pc = 0x331AE4u;
    {
        const bool branch_taken_0x331ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x331AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331AE4u;
        // 0x331ae8: 0xc50a0028  lwc1        $f10, 0x28($t0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x331ae4) {
            ctx->pc = 0x331C20u;
            goto label_331c20;
        }
    }
    ctx->pc = 0x331AECu;
label_331aec:
    // 0x331aec: 0x240a0030  addiu       $t2, $zero, 0x30
    ctx->pc = 0x331aecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_331af0:
    // 0x331af0: 0x12a3018  mult        $a2, $t1, $t2
    ctx->pc = 0x331af0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_331af4:
    // 0x331af4: 0x0  nop
    ctx->pc = 0x331af4u;
    // NOP
label_331af8:
    // 0x331af8: 0x8d050030  lw          $a1, 0x30($t0)
    ctx->pc = 0x331af8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
label_331afc:
    // 0x331afc: 0x8ce30010  lw          $v1, 0x10($a3)
    ctx->pc = 0x331afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_331b00:
    // 0x331b00: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x331b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_331b04:
    // 0x331b04: 0x3049ffff  andi        $t1, $v0, 0xFFFF
    ctx->pc = 0x331b04u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_331b08:
    // 0x331b08: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x331b08u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_331b0c:
    // 0x331b0c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x331b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_331b10:
    // 0x331b10: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x331b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_331b14:
    // 0x331b14: 0x44844800  mtc1        $a0, $f9
    ctx->pc = 0x331b14u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
label_331b18:
    // 0x331b18: 0x46804a60  cvt.s.w     $f9, $f9
    ctx->pc = 0x331b18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[9], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
label_331b1c:
    // 0x331b1c: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x331b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_331b20:
    // 0x331b20: 0x460f0802  mul.s       $f0, $f1, $f15
    ctx->pc = 0x331b20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[15]);
label_331b24:
    // 0x331b24: 0xc4a60010  lwc1        $f6, 0x10($a1)
    ctx->pc = 0x331b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_331b28:
    // 0x331b28: 0x460e11c2  mul.s       $f7, $f2, $f14
    ctx->pc = 0x331b28u;
    ctx->f[7] = FPU_MUL_S(ctx->f[2], ctx->f[14]);
label_331b2c:
    // 0x331b2c: 0xc4a30014  lwc1        $f3, 0x14($a1)
    ctx->pc = 0x331b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_331b30:
    // 0x331b30: 0x460d0842  mul.s       $f1, $f1, $f13
    ctx->pc = 0x331b30u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[13]);
label_331b34:
    // 0x331b34: 0xc4a80020  lwc1        $f8, 0x20($a1)
    ctx->pc = 0x331b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
label_331b38:
    // 0x331b38: 0x460c1082  mul.s       $f2, $f2, $f12
    ctx->pc = 0x331b38u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
label_331b3c:
    // 0x331b3c: 0xc4a50024  lwc1        $f5, 0x24($a1)
    ctx->pc = 0x331b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_331b40:
    // 0x331b40: 0x46070001  sub.s       $f0, $f0, $f7
    ctx->pc = 0x331b40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[7]);
label_331b44:
    // 0x331b44: 0x460f3102  mul.s       $f4, $f6, $f15
    ctx->pc = 0x331b44u;
    ctx->f[4] = FPU_MUL_S(ctx->f[6], ctx->f[15]);
label_331b48:
    // 0x331b48: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x331b48u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
label_331b4c:
    // 0x331b4c: 0x460b0000  add.s       $f0, $f0, $f11
    ctx->pc = 0x331b4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[11]);
label_331b50:
    // 0x331b50: 0x460e1842  mul.s       $f1, $f3, $f14
    ctx->pc = 0x331b50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[14]);
label_331b54:
    // 0x331b54: 0x460a1080  add.s       $f2, $f2, $f10
    ctx->pc = 0x331b54u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[10]);
label_331b58:
    // 0x331b58: 0x46090003  div.s       $f0, $f0, $f9
    ctx->pc = 0x331b58u;
    if (ctx->f[9] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[9];
label_331b5c:
    // 0x331b5c: 0x46012101  sub.s       $f4, $f4, $f1
    ctx->pc = 0x331b5cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
label_331b60:
    // 0x331b60: 0x460f4042  mul.s       $f1, $f8, $f15
    ctx->pc = 0x331b60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[8], ctx->f[15]);
label_331b64:
    // 0x331b64: 0x460c18c2  mul.s       $f3, $f3, $f12
    ctx->pc = 0x331b64u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[12]);
label_331b68:
    // 0x331b68: 0x460b2100  add.s       $f4, $f4, $f11
    ctx->pc = 0x331b68u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[11]);
label_331b6c:
    // 0x331b6c: 0x460d3182  mul.s       $f6, $f6, $f13
    ctx->pc = 0x331b6cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[13]);
label_331b70:
    // 0x331b70: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x331b70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
label_331b74:
    // 0x331b74: 0x460d4202  mul.s       $f8, $f8, $f13
    ctx->pc = 0x331b74u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[13]);
label_331b78:
    // 0x331b78: 0x460e2802  mul.s       $f0, $f5, $f14
    ctx->pc = 0x331b78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[14]);
label_331b7c:
    // 0x331b7c: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x331b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_331b80:
    // 0x331b80: 0x460618c1  sub.s       $f3, $f3, $f6
    ctx->pc = 0x331b80u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[6]);
label_331b84:
    // 0x331b84: 0x460c2942  mul.s       $f5, $f5, $f12
    ctx->pc = 0x331b84u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[12]);
label_331b88:
    // 0x331b88: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x331b88u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_331b8c:
    // 0x331b8c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x331b8cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_331b90:
    // 0x331b90: 0x460a18c0  add.s       $f3, $f3, $f10
    ctx->pc = 0x331b90u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[10]);
label_331b94:
    // 0x331b94: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x331b94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_331b98:
    // 0x331b98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x331b98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_331b9c:
    // 0x331b9c: 0x460b0840  add.s       $f1, $f1, $f11
    ctx->pc = 0x331b9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[11]);
label_331ba0:
    // 0x331ba0: 0x46082941  sub.s       $f5, $f5, $f8
    ctx->pc = 0x331ba0u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[8]);
label_331ba4:
    // 0x331ba4: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x331ba4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[0];
label_331ba8:
    // 0x331ba8: 0x460a2940  add.s       $f5, $f5, $f10
    ctx->pc = 0x331ba8u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[10]);
label_331bac:
    // 0x331bac: 0xe4a2000c  swc1        $f2, 0xC($a1)
    ctx->pc = 0x331bacu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
label_331bb0:
    // 0x331bb0: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x331bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_331bb4:
    // 0x331bb4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x331bb4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_331bb8:
    // 0x331bb8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x331bb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_331bbc:
    // 0x331bbc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x331bbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_331bc0:
    // 0x331bc0: 0x46002103  div.s       $f4, $f4, $f0
    ctx->pc = 0x331bc0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[4] = ctx->f[4] / ctx->f[0];
label_331bc4:
    // 0x331bc4: 0xe4a40018  swc1        $f4, 0x18($a1)
    ctx->pc = 0x331bc4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
label_331bc8:
    // 0x331bc8: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x331bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_331bcc:
    // 0x331bcc: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x331bccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_331bd0:
    // 0x331bd0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x331bd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_331bd4:
    // 0x331bd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x331bd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_331bd8:
    // 0x331bd8: 0x460018c3  div.s       $f3, $f3, $f0
    ctx->pc = 0x331bd8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[3] = ctx->f[3] / ctx->f[0];
label_331bdc:
    // 0x331bdc: 0xe4a3001c  swc1        $f3, 0x1C($a1)
    ctx->pc = 0x331bdcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
label_331be0:
    // 0x331be0: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x331be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_331be4:
    // 0x331be4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x331be4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_331be8:
    // 0x331be8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x331be8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_331bec:
    // 0x331bec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x331becu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_331bf0:
    // 0x331bf0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x331bf0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
label_331bf4:
    // 0x331bf4: 0xe4a10028  swc1        $f1, 0x28($a1)
    ctx->pc = 0x331bf4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
label_331bf8:
    // 0x331bf8: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x331bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_331bfc:
    // 0x331bfc: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x331bfcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_331c00:
    // 0x331c00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x331c00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_331c04:
    // 0x331c04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x331c04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_331c08:
    // 0x331c08: 0x46002943  div.s       $f5, $f5, $f0
    ctx->pc = 0x331c08u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = copysignf(INFINITY, ctx->f[5] * 0.0f); } else ctx->f[5] = ctx->f[5] / ctx->f[0];
label_331c0c:
    // 0x331c0c: 0xe4a5002c  swc1        $f5, 0x2C($a1)
    ctx->pc = 0x331c0cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 44), bits); }
label_331c10:
    // 0x331c10: 0x9502002c  lhu         $v0, 0x2C($t0)
    ctx->pc = 0x331c10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 44)));
label_331c14:
    // 0x331c14: 0x122102b  sltu        $v0, $t1, $v0
    ctx->pc = 0x331c14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_331c18:
    // 0x331c18: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
label_331c1c:
    if (ctx->pc == 0x331C1Cu) {
        ctx->pc = 0x331C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331C18u;
        // 0x331c1c: 0x12a3018  mult        $a2, $t1, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x331C20u;
        goto label_331c20;
    }
    ctx->pc = 0x331C18u;
    {
        const bool branch_taken_0x331c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x331C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331C18u;
        // 0x331c1c: 0x12a3018  mult        $a2, $t1, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x331c18) {
            ctx->pc = 0x331AF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_331af8;
        }
    }
    ctx->pc = 0x331C20u;
label_331c20:
    // 0x331c20: 0x3e00008  jr          $ra
label_331c24:
    if (ctx->pc == 0x331C24u) {
        ctx->pc = 0x331C28u;
        goto label_331c28;
    }
    ctx->pc = 0x331C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x331C28u;
label_331c28:
    // 0x331c28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x331c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_331c2c:
    // 0x331c2c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x331c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_331c30:
    // 0x331c30: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x331c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_331c34:
    // 0x331c34: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x331c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_331c38:
    // 0x331c38: 0x8c653368  lw          $a1, 0x3368($v1)
    ctx->pc = 0x331c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13160)));
label_331c3c:
    // 0x331c3c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x331c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_331c40:
    // 0x331c40: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x331c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_331c44:
    // 0x331c44: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x331c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_331c48:
    // 0x331c48: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x331c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_331c4c:
    // 0x331c4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x331c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_331c50:
    // 0x331c50: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x331c50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_331c54:
    // 0x331c54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x331c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_331c58:
    // 0x331c58: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x331c58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_331c5c:
    // 0x331c5c: 0x68a70047  ldl         $a3, 0x47($a1)
    ctx->pc = 0x331c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_331c60:
    // 0x331c60: 0x6ca70040  ldr         $a3, 0x40($a1)
    ctx->pc = 0x331c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_331c64:
    // 0x331c64: 0x68a8004f  ldl         $t0, 0x4F($a1)
    ctx->pc = 0x331c64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_331c68:
    // 0x331c68: 0x6ca80048  ldr         $t0, 0x48($a1)
    ctx->pc = 0x331c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_331c6c:
    // 0x331c6c: 0xb3a70007  sdl         $a3, 0x7($sp)
    ctx->pc = 0x331c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_331c70:
    // 0x331c70: 0xb7a70000  sdr         $a3, 0x0($sp)
    ctx->pc = 0x331c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_331c74:
    // 0x331c74: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x331c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_331c78:
    // 0x331c78: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x331c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_331c7c:
    // 0x331c7c: 0x8e23337c  lw          $v1, 0x337C($s1)
    ctx->pc = 0x331c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 13180)));
label_331c80:
    // 0x331c80: 0x68a40057  ldl         $a0, 0x57($a1)
    ctx->pc = 0x331c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_331c84:
    // 0x331c84: 0x6ca40050  ldr         $a0, 0x50($a1)
    ctx->pc = 0x331c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_331c88:
    // 0x331c88: 0x68a6005f  ldl         $a2, 0x5F($a1)
    ctx->pc = 0x331c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_331c8c:
    // 0x331c8c: 0x6ca60058  ldr         $a2, 0x58($a1)
    ctx->pc = 0x331c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_331c90:
    // 0x331c90: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x331c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_331c94:
    // 0x331c94: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x331c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_331c98:
    // 0x331c98: 0xb3a6001f  sdl         $a2, 0x1F($sp)
    ctx->pc = 0x331c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_331c9c:
    // 0x331c9c: 0xb7a60018  sdr         $a2, 0x18($sp)
    ctx->pc = 0x331c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_331ca0:
    // 0x331ca0: 0x10700004  beq         $v1, $s0, . + 4 + (0x4 << 2)
label_331ca4:
    if (ctx->pc == 0x331CA4u) {
        ctx->pc = 0x331CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CA0u;
        // 0x331ca4: 0x24421ab8  addiu       $v0, $v0, 0x1AB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6840));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331CA8u;
        goto label_331ca8;
    }
    ctx->pc = 0x331CA0u;
    {
        const bool branch_taken_0x331ca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x331CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CA0u;
        // 0x331ca4: 0x24421ab8  addiu       $v0, $v0, 0x1AB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331ca0) {
            ctx->pc = 0x331CB4u;
            goto label_331cb4;
        }
    }
    ctx->pc = 0x331CA8u;
label_331ca8:
    // 0x331ca8: 0x40f809  jalr        $v0
label_331cac:
    if (ctx->pc == 0x331CACu) {
        ctx->pc = 0x331CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CA8u;
        // 0x331cac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331CB0u;
        goto label_331cb0;
    }
    ctx->pc = 0x331CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x331CB0u);
        ctx->pc = 0x331CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CA8u;
        // 0x331cac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331CA8u, 0x331CB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x331CB0u;
label_331cb0:
    // 0x331cb0: 0xae30337c  sw          $s0, 0x337C($s1)
    ctx->pc = 0x331cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 13180), GPR_U32(ctx, 16));
label_331cb4:
    // 0x331cb4: 0xc1f07f6  jal         func_7C1FD8
label_331cb8:
    if (ctx->pc == 0x331CB8u) {
        ctx->pc = 0x331CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CB4u;
        // 0x331cb8: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331CBCu;
        goto label_331cbc;
    }
    ctx->pc = 0x331CB4u;
    SET_GPR_U32(ctx, 31, 0x331CBCu);
    ctx->pc = 0x331CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331CB4u;
    // 0x331cb8: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x331CB4u, 0x331CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331CBCu;
label_331cbc:
    // 0x331cbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x331cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_331cc0:
    // 0x331cc0: 0xc1f06a8  jal         func_7C1AA0
label_331cc4:
    if (ctx->pc == 0x331CC4u) {
        ctx->pc = 0x331CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CC0u;
        // 0x331cc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331CC8u;
        goto label_331cc8;
    }
    ctx->pc = 0x331CC0u;
    SET_GPR_U32(ctx, 31, 0x331CC8u);
    ctx->pc = 0x331CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331CC0u;
    // 0x331cc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x331CC0u, 0x331CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331CC8u;
label_331cc8:
    // 0x331cc8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x331cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_331ccc:
    // 0x331ccc: 0xc1f0674  jal         func_7C19D0
label_331cd0:
    if (ctx->pc == 0x331CD0u) {
        ctx->pc = 0x331CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CCCu;
        // 0x331cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331CD4u;
        goto label_331cd4;
    }
    ctx->pc = 0x331CCCu;
    SET_GPR_U32(ctx, 31, 0x331CD4u);
    ctx->pc = 0x331CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331CCCu;
    // 0x331cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x331CCCu, 0x331CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331CD4u;
label_331cd4:
    // 0x331cd4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x331cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_331cd8:
    // 0x331cd8: 0xc1f0636  jal         func_7C18D8
label_331cdc:
    if (ctx->pc == 0x331CDCu) {
        ctx->pc = 0x331CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CD8u;
        // 0x331cdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331CE0u;
        goto label_331ce0;
    }
    ctx->pc = 0x331CD8u;
    SET_GPR_U32(ctx, 31, 0x331CE0u);
    ctx->pc = 0x331CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331CD8u;
    // 0x331cdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x331CD8u, 0x331CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331CE0u;
label_331ce0:
    // 0x331ce0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x331ce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_331ce4:
    // 0x331ce4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x331ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_331ce8:
    // 0x331ce8: 0xc0cc74e  jal         func_331D38
label_331cec:
    if (ctx->pc == 0x331CECu) {
        ctx->pc = 0x331CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CE8u;
        // 0x331cec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331CF0u;
        goto label_331cf0;
    }
    ctx->pc = 0x331CE8u;
    SET_GPR_U32(ctx, 31, 0x331CF0u);
    ctx->pc = 0x331CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331CE8u;
    // 0x331cec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x331D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331D38u, 0x331CE8u, 0x331CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331CF0u;
label_331cf0:
    // 0x331cf0: 0xc1f06ce  jal         func_7C1B38
label_331cf4:
    if (ctx->pc == 0x331CF4u) {
        ctx->pc = 0x331CF8u;
        goto label_331cf8;
    }
    ctx->pc = 0x331CF0u;
    SET_GPR_U32(ctx, 31, 0x331CF8u);
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x331CF0u, 0x331CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331CF8u;
label_331cf8:
    // 0x331cf8: 0xc1f07f6  jal         func_7C1FD8
label_331cfc:
    if (ctx->pc == 0x331CFCu) {
        ctx->pc = 0x331CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331CF8u;
        // 0x331cfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331D00u;
        goto label_331d00;
    }
    ctx->pc = 0x331CF8u;
    SET_GPR_U32(ctx, 31, 0x331D00u);
    ctx->pc = 0x331CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331CF8u;
    // 0x331cfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x331CF8u, 0x331D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331D00u;
label_331d00:
    // 0x331d00: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x331d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_331d04:
    // 0x331d04: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x331d04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_331d08:
    // 0x331d08: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x331d08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_331d0c:
    // 0x331d0c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x331d0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_331d10:
    // 0x331d10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x331d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_331d14:
    // 0x331d14: 0x3e00008  jr          $ra
label_331d18:
    if (ctx->pc == 0x331D18u) {
        ctx->pc = 0x331D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331D14u;
        // 0x331d18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x331D1Cu;
        goto label_331d1c;
    }
    ctx->pc = 0x331D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x331D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331D14u;
        // 0x331d18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x331D1Cu;
label_331d1c:
    // 0x331d1c: 0x0  nop
    ctx->pc = 0x331d1cu;
    // NOP
label_331d20:
    // 0x331d20: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x331d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_331d24:
    // 0x331d24: 0x0  nop
    ctx->pc = 0x331d24u;
    // NOP
label_331d28:
    // 0x331d28: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x331d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_331d2c:
    // 0x331d2c: 0x0  nop
    ctx->pc = 0x331d2cu;
    // NOP
label_331d30:
    // 0x331d30: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x331d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_331d34:
    // 0x331d34: 0x0  nop
    ctx->pc = 0x331d34u;
    // NOP
}
