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

// Function: FUN_002958d8
// Address: 0x2958d8 - 0x295e20
void FUN_002958d8_0x2958d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002958d8_0x2958d8");
#endif

    switch (ctx->pc) {
        case 0x2958d8u: goto label_2958d8;
        case 0x2958dcu: goto label_2958dc;
        case 0x2958e0u: goto label_2958e0;
        case 0x2958e4u: goto label_2958e4;
        case 0x2958e8u: goto label_2958e8;
        case 0x2958ecu: goto label_2958ec;
        case 0x2958f0u: goto label_2958f0;
        case 0x2958f4u: goto label_2958f4;
        case 0x2958f8u: goto label_2958f8;
        case 0x2958fcu: goto label_2958fc;
        case 0x295900u: goto label_295900;
        case 0x295904u: goto label_295904;
        case 0x295908u: goto label_295908;
        case 0x29590cu: goto label_29590c;
        case 0x295910u: goto label_295910;
        case 0x295914u: goto label_295914;
        case 0x295918u: goto label_295918;
        case 0x29591cu: goto label_29591c;
        case 0x295920u: goto label_295920;
        case 0x295924u: goto label_295924;
        case 0x295928u: goto label_295928;
        case 0x29592cu: goto label_29592c;
        case 0x295930u: goto label_295930;
        case 0x295934u: goto label_295934;
        case 0x295938u: goto label_295938;
        case 0x29593cu: goto label_29593c;
        case 0x295940u: goto label_295940;
        case 0x295944u: goto label_295944;
        case 0x295948u: goto label_295948;
        case 0x29594cu: goto label_29594c;
        case 0x295950u: goto label_295950;
        case 0x295954u: goto label_295954;
        case 0x295958u: goto label_295958;
        case 0x29595cu: goto label_29595c;
        case 0x295960u: goto label_295960;
        case 0x295964u: goto label_295964;
        case 0x295968u: goto label_295968;
        case 0x29596cu: goto label_29596c;
        case 0x295970u: goto label_295970;
        case 0x295974u: goto label_295974;
        case 0x295978u: goto label_295978;
        case 0x29597cu: goto label_29597c;
        case 0x295980u: goto label_295980;
        case 0x295984u: goto label_295984;
        case 0x295988u: goto label_295988;
        case 0x29598cu: goto label_29598c;
        case 0x295990u: goto label_295990;
        case 0x295994u: goto label_295994;
        case 0x295998u: goto label_295998;
        case 0x29599cu: goto label_29599c;
        case 0x2959a0u: goto label_2959a0;
        case 0x2959a4u: goto label_2959a4;
        case 0x2959a8u: goto label_2959a8;
        case 0x2959acu: goto label_2959ac;
        case 0x2959b0u: goto label_2959b0;
        case 0x2959b4u: goto label_2959b4;
        case 0x2959b8u: goto label_2959b8;
        case 0x2959bcu: goto label_2959bc;
        case 0x2959c0u: goto label_2959c0;
        case 0x2959c4u: goto label_2959c4;
        case 0x2959c8u: goto label_2959c8;
        case 0x2959ccu: goto label_2959cc;
        case 0x2959d0u: goto label_2959d0;
        case 0x2959d4u: goto label_2959d4;
        case 0x2959d8u: goto label_2959d8;
        case 0x2959dcu: goto label_2959dc;
        case 0x2959e0u: goto label_2959e0;
        case 0x2959e4u: goto label_2959e4;
        case 0x2959e8u: goto label_2959e8;
        case 0x2959ecu: goto label_2959ec;
        case 0x2959f0u: goto label_2959f0;
        case 0x2959f4u: goto label_2959f4;
        case 0x2959f8u: goto label_2959f8;
        case 0x2959fcu: goto label_2959fc;
        case 0x295a00u: goto label_295a00;
        case 0x295a04u: goto label_295a04;
        case 0x295a08u: goto label_295a08;
        case 0x295a0cu: goto label_295a0c;
        case 0x295a10u: goto label_295a10;
        case 0x295a14u: goto label_295a14;
        case 0x295a18u: goto label_295a18;
        case 0x295a1cu: goto label_295a1c;
        case 0x295a20u: goto label_295a20;
        case 0x295a24u: goto label_295a24;
        case 0x295a28u: goto label_295a28;
        case 0x295a2cu: goto label_295a2c;
        case 0x295a30u: goto label_295a30;
        case 0x295a34u: goto label_295a34;
        case 0x295a38u: goto label_295a38;
        case 0x295a3cu: goto label_295a3c;
        case 0x295a40u: goto label_295a40;
        case 0x295a44u: goto label_295a44;
        case 0x295a48u: goto label_295a48;
        case 0x295a4cu: goto label_295a4c;
        case 0x295a50u: goto label_295a50;
        case 0x295a54u: goto label_295a54;
        case 0x295a58u: goto label_295a58;
        case 0x295a5cu: goto label_295a5c;
        case 0x295a60u: goto label_295a60;
        case 0x295a64u: goto label_295a64;
        case 0x295a68u: goto label_295a68;
        case 0x295a6cu: goto label_295a6c;
        case 0x295a70u: goto label_295a70;
        case 0x295a74u: goto label_295a74;
        case 0x295a78u: goto label_295a78;
        case 0x295a7cu: goto label_295a7c;
        case 0x295a80u: goto label_295a80;
        case 0x295a84u: goto label_295a84;
        case 0x295a88u: goto label_295a88;
        case 0x295a8cu: goto label_295a8c;
        case 0x295a90u: goto label_295a90;
        case 0x295a94u: goto label_295a94;
        case 0x295a98u: goto label_295a98;
        case 0x295a9cu: goto label_295a9c;
        case 0x295aa0u: goto label_295aa0;
        case 0x295aa4u: goto label_295aa4;
        case 0x295aa8u: goto label_295aa8;
        case 0x295aacu: goto label_295aac;
        case 0x295ab0u: goto label_295ab0;
        case 0x295ab4u: goto label_295ab4;
        case 0x295ab8u: goto label_295ab8;
        case 0x295abcu: goto label_295abc;
        case 0x295ac0u: goto label_295ac0;
        case 0x295ac4u: goto label_295ac4;
        case 0x295ac8u: goto label_295ac8;
        case 0x295accu: goto label_295acc;
        case 0x295ad0u: goto label_295ad0;
        case 0x295ad4u: goto label_295ad4;
        case 0x295ad8u: goto label_295ad8;
        case 0x295adcu: goto label_295adc;
        case 0x295ae0u: goto label_295ae0;
        case 0x295ae4u: goto label_295ae4;
        case 0x295ae8u: goto label_295ae8;
        case 0x295aecu: goto label_295aec;
        case 0x295af0u: goto label_295af0;
        case 0x295af4u: goto label_295af4;
        case 0x295af8u: goto label_295af8;
        case 0x295afcu: goto label_295afc;
        case 0x295b00u: goto label_295b00;
        case 0x295b04u: goto label_295b04;
        case 0x295b08u: goto label_295b08;
        case 0x295b0cu: goto label_295b0c;
        case 0x295b10u: goto label_295b10;
        case 0x295b14u: goto label_295b14;
        case 0x295b18u: goto label_295b18;
        case 0x295b1cu: goto label_295b1c;
        case 0x295b20u: goto label_295b20;
        case 0x295b24u: goto label_295b24;
        case 0x295b28u: goto label_295b28;
        case 0x295b2cu: goto label_295b2c;
        case 0x295b30u: goto label_295b30;
        case 0x295b34u: goto label_295b34;
        case 0x295b38u: goto label_295b38;
        case 0x295b3cu: goto label_295b3c;
        case 0x295b40u: goto label_295b40;
        case 0x295b44u: goto label_295b44;
        case 0x295b48u: goto label_295b48;
        case 0x295b4cu: goto label_295b4c;
        case 0x295b50u: goto label_295b50;
        case 0x295b54u: goto label_295b54;
        case 0x295b58u: goto label_295b58;
        case 0x295b5cu: goto label_295b5c;
        case 0x295b60u: goto label_295b60;
        case 0x295b64u: goto label_295b64;
        case 0x295b68u: goto label_295b68;
        case 0x295b6cu: goto label_295b6c;
        case 0x295b70u: goto label_295b70;
        case 0x295b74u: goto label_295b74;
        case 0x295b78u: goto label_295b78;
        case 0x295b7cu: goto label_295b7c;
        case 0x295b80u: goto label_295b80;
        case 0x295b84u: goto label_295b84;
        case 0x295b88u: goto label_295b88;
        case 0x295b8cu: goto label_295b8c;
        case 0x295b90u: goto label_295b90;
        case 0x295b94u: goto label_295b94;
        case 0x295b98u: goto label_295b98;
        case 0x295b9cu: goto label_295b9c;
        case 0x295ba0u: goto label_295ba0;
        case 0x295ba4u: goto label_295ba4;
        case 0x295ba8u: goto label_295ba8;
        case 0x295bacu: goto label_295bac;
        case 0x295bb0u: goto label_295bb0;
        case 0x295bb4u: goto label_295bb4;
        case 0x295bb8u: goto label_295bb8;
        case 0x295bbcu: goto label_295bbc;
        case 0x295bc0u: goto label_295bc0;
        case 0x295bc4u: goto label_295bc4;
        case 0x295bc8u: goto label_295bc8;
        case 0x295bccu: goto label_295bcc;
        case 0x295bd0u: goto label_295bd0;
        case 0x295bd4u: goto label_295bd4;
        case 0x295bd8u: goto label_295bd8;
        case 0x295bdcu: goto label_295bdc;
        case 0x295be0u: goto label_295be0;
        case 0x295be4u: goto label_295be4;
        case 0x295be8u: goto label_295be8;
        case 0x295becu: goto label_295bec;
        case 0x295bf0u: goto label_295bf0;
        case 0x295bf4u: goto label_295bf4;
        case 0x295bf8u: goto label_295bf8;
        case 0x295bfcu: goto label_295bfc;
        case 0x295c00u: goto label_295c00;
        case 0x295c04u: goto label_295c04;
        case 0x295c08u: goto label_295c08;
        case 0x295c0cu: goto label_295c0c;
        case 0x295c10u: goto label_295c10;
        case 0x295c14u: goto label_295c14;
        case 0x295c18u: goto label_295c18;
        case 0x295c1cu: goto label_295c1c;
        case 0x295c20u: goto label_295c20;
        case 0x295c24u: goto label_295c24;
        case 0x295c28u: goto label_295c28;
        case 0x295c2cu: goto label_295c2c;
        case 0x295c30u: goto label_295c30;
        case 0x295c34u: goto label_295c34;
        case 0x295c38u: goto label_295c38;
        case 0x295c3cu: goto label_295c3c;
        case 0x295c40u: goto label_295c40;
        case 0x295c44u: goto label_295c44;
        case 0x295c48u: goto label_295c48;
        case 0x295c4cu: goto label_295c4c;
        case 0x295c50u: goto label_295c50;
        case 0x295c54u: goto label_295c54;
        case 0x295c58u: goto label_295c58;
        case 0x295c5cu: goto label_295c5c;
        case 0x295c60u: goto label_295c60;
        case 0x295c64u: goto label_295c64;
        case 0x295c68u: goto label_295c68;
        case 0x295c6cu: goto label_295c6c;
        case 0x295c70u: goto label_295c70;
        case 0x295c74u: goto label_295c74;
        case 0x295c78u: goto label_295c78;
        case 0x295c7cu: goto label_295c7c;
        case 0x295c80u: goto label_295c80;
        case 0x295c84u: goto label_295c84;
        case 0x295c88u: goto label_295c88;
        case 0x295c8cu: goto label_295c8c;
        case 0x295c90u: goto label_295c90;
        case 0x295c94u: goto label_295c94;
        case 0x295c98u: goto label_295c98;
        case 0x295c9cu: goto label_295c9c;
        case 0x295ca0u: goto label_295ca0;
        case 0x295ca4u: goto label_295ca4;
        case 0x295ca8u: goto label_295ca8;
        case 0x295cacu: goto label_295cac;
        case 0x295cb0u: goto label_295cb0;
        case 0x295cb4u: goto label_295cb4;
        case 0x295cb8u: goto label_295cb8;
        case 0x295cbcu: goto label_295cbc;
        case 0x295cc0u: goto label_295cc0;
        case 0x295cc4u: goto label_295cc4;
        case 0x295cc8u: goto label_295cc8;
        case 0x295cccu: goto label_295ccc;
        case 0x295cd0u: goto label_295cd0;
        case 0x295cd4u: goto label_295cd4;
        case 0x295cd8u: goto label_295cd8;
        case 0x295cdcu: goto label_295cdc;
        case 0x295ce0u: goto label_295ce0;
        case 0x295ce4u: goto label_295ce4;
        case 0x295ce8u: goto label_295ce8;
        case 0x295cecu: goto label_295cec;
        case 0x295cf0u: goto label_295cf0;
        case 0x295cf4u: goto label_295cf4;
        case 0x295cf8u: goto label_295cf8;
        case 0x295cfcu: goto label_295cfc;
        case 0x295d00u: goto label_295d00;
        case 0x295d04u: goto label_295d04;
        case 0x295d08u: goto label_295d08;
        case 0x295d0cu: goto label_295d0c;
        case 0x295d10u: goto label_295d10;
        case 0x295d14u: goto label_295d14;
        case 0x295d18u: goto label_295d18;
        case 0x295d1cu: goto label_295d1c;
        case 0x295d20u: goto label_295d20;
        case 0x295d24u: goto label_295d24;
        case 0x295d28u: goto label_295d28;
        case 0x295d2cu: goto label_295d2c;
        case 0x295d30u: goto label_295d30;
        case 0x295d34u: goto label_295d34;
        case 0x295d38u: goto label_295d38;
        case 0x295d3cu: goto label_295d3c;
        case 0x295d40u: goto label_295d40;
        case 0x295d44u: goto label_295d44;
        case 0x295d48u: goto label_295d48;
        case 0x295d4cu: goto label_295d4c;
        case 0x295d50u: goto label_295d50;
        case 0x295d54u: goto label_295d54;
        case 0x295d58u: goto label_295d58;
        case 0x295d5cu: goto label_295d5c;
        case 0x295d60u: goto label_295d60;
        case 0x295d64u: goto label_295d64;
        case 0x295d68u: goto label_295d68;
        case 0x295d6cu: goto label_295d6c;
        case 0x295d70u: goto label_295d70;
        case 0x295d74u: goto label_295d74;
        case 0x295d78u: goto label_295d78;
        case 0x295d7cu: goto label_295d7c;
        case 0x295d80u: goto label_295d80;
        case 0x295d84u: goto label_295d84;
        case 0x295d88u: goto label_295d88;
        case 0x295d8cu: goto label_295d8c;
        case 0x295d90u: goto label_295d90;
        case 0x295d94u: goto label_295d94;
        case 0x295d98u: goto label_295d98;
        case 0x295d9cu: goto label_295d9c;
        case 0x295da0u: goto label_295da0;
        case 0x295da4u: goto label_295da4;
        case 0x295da8u: goto label_295da8;
        case 0x295dacu: goto label_295dac;
        case 0x295db0u: goto label_295db0;
        case 0x295db4u: goto label_295db4;
        case 0x295db8u: goto label_295db8;
        case 0x295dbcu: goto label_295dbc;
        case 0x295dc0u: goto label_295dc0;
        case 0x295dc4u: goto label_295dc4;
        case 0x295dc8u: goto label_295dc8;
        case 0x295dccu: goto label_295dcc;
        case 0x295dd0u: goto label_295dd0;
        case 0x295dd4u: goto label_295dd4;
        case 0x295dd8u: goto label_295dd8;
        case 0x295ddcu: goto label_295ddc;
        case 0x295de0u: goto label_295de0;
        case 0x295de4u: goto label_295de4;
        case 0x295de8u: goto label_295de8;
        case 0x295decu: goto label_295dec;
        case 0x295df0u: goto label_295df0;
        case 0x295df4u: goto label_295df4;
        case 0x295df8u: goto label_295df8;
        case 0x295dfcu: goto label_295dfc;
        case 0x295e00u: goto label_295e00;
        case 0x295e04u: goto label_295e04;
        case 0x295e08u: goto label_295e08;
        case 0x295e0cu: goto label_295e0c;
        case 0x295e10u: goto label_295e10;
        case 0x295e14u: goto label_295e14;
        case 0x295e18u: goto label_295e18;
        case 0x295e1cu: goto label_295e1c;
        default: break;
    }

    ctx->pc = 0x2958d8u;

label_2958d8:
    // 0x2958d8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x2958d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_2958dc:
    // 0x2958dc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2958dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_2958e0:
    // 0x2958e0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x2958e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_2958e4:
    // 0x2958e4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2958e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_2958e8:
    // 0x2958e8: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2958e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
label_2958ec:
    // 0x2958ec: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x2958ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_2958f0:
    // 0x2958f0: 0x8e025f80  lw          $v0, 0x5F80($s0)
    ctx->pc = 0x2958f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24448)));
label_2958f4:
    // 0x2958f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2958f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2958f8:
    // 0x2958f8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x2958f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_2958fc:
    // 0x2958fc: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x2958fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
label_295900:
    // 0x295900: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x295900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_295904:
    // 0x295904: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x295904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
label_295908:
    // 0x295908: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x295908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
label_29590c:
    // 0x29590c: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x29590cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
label_295910:
    // 0x295910: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x295910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_295914:
    // 0x295914: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x295914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_295918:
    // 0x295918: 0xc0a536c  jal         func_294DB0
label_29591c:
    if (ctx->pc == 0x29591Cu) {
        ctx->pc = 0x29591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295918u;
        // 0x29591c: 0x94570000  lhu         $s7, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295920u;
        goto label_295920;
    }
    ctx->pc = 0x295918u;
    SET_GPR_U32(ctx, 31, 0x295920u);
    ctx->pc = 0x29591Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295918u;
    // 0x29591c: 0x94570000  lhu         $s7, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294DB0u, 0x295918u, 0x295920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295920u;
label_295920:
    // 0x295920: 0x8e025f80  lw          $v0, 0x5F80($s0)
    ctx->pc = 0x295920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24448)));
label_295924:
    // 0x295924: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x295924u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_295928:
    // 0x295928: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x295928u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_29592c:
    // 0x29592c: 0x27b50030  addiu       $s5, $sp, 0x30
    ctx->pc = 0x29592cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_295930:
    // 0x295930: 0x8c52038c  lw          $s2, 0x38C($v0)
    ctx->pc = 0x295930u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 908)));
label_295934:
    // 0x295934: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x295934u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_295938:
    // 0x295938: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x295938u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
label_29593c:
    // 0x29593c: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x29593cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
label_295940:
    // 0x295940: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x295940u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
label_295944:
    // 0x295944: 0xa3a00040  sb          $zero, 0x40($sp)
    ctx->pc = 0x295944u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
label_295948:
    // 0x295948: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
label_29594c:
    if (ctx->pc == 0x29594Cu) {
        ctx->pc = 0x29594Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295948u;
        // 0x29594c: 0xa3a00060  sb          $zero, 0x60($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295950u;
        goto label_295950;
    }
    ctx->pc = 0x295948u;
    {
        const bool branch_taken_0x295948 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x29594Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295948u;
        // 0x29594c: 0xa3a00060  sb          $zero, 0x60($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295948) {
            ctx->pc = 0x295994u;
            goto label_295994;
        }
    }
    ctx->pc = 0x295950u;
label_295950:
    // 0x295950: 0x8e480010  lw          $t0, 0x10($s2)
    ctx->pc = 0x295950u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_295954:
    // 0x295954: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x295954u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_295958:
    // 0x295958: 0x11100006  beq         $t0, $s0, . + 4 + (0x6 << 2)
label_29595c:
    if (ctx->pc == 0x29595Cu) {
        ctx->pc = 0x29595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295958u;
        // 0x29595c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295960u;
        goto label_295960;
    }
    ctx->pc = 0x295958u;
    {
        const bool branch_taken_0x295958 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 16));
        ctx->pc = 0x29595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295958u;
        // 0x29595c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295958) {
            ctx->pc = 0x295974u;
            goto label_295974;
        }
    }
    ctx->pc = 0x295960u;
label_295960:
    // 0x295960: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x295960u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_295964:
    // 0x295964: 0x24a58c20  addiu       $a1, $a1, -0x73E0
    ctx->pc = 0x295964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937632));
label_295968:
    // 0x295968: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x295968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29596c:
    // 0x29596c: 0xc1ff91c  jal         func_7FE470
label_295970:
    if (ctx->pc == 0x295970u) {
        ctx->pc = 0x295970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29596Cu;
        // 0x295970: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295974u;
        goto label_295974;
    }
    ctx->pc = 0x29596Cu;
    SET_GPR_U32(ctx, 31, 0x295974u);
    ctx->pc = 0x295970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29596Cu;
    // 0x295970: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29596Cu, 0x295974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295974u;
label_295974:
    // 0x295974: 0x8e480014  lw          $t0, 0x14($s2)
    ctx->pc = 0x295974u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_295978:
    // 0x295978: 0x11100006  beq         $t0, $s0, . + 4 + (0x6 << 2)
label_29597c:
    if (ctx->pc == 0x29597Cu) {
        ctx->pc = 0x29597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295978u;
        // 0x29597c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295980u;
        goto label_295980;
    }
    ctx->pc = 0x295978u;
    {
        const bool branch_taken_0x295978 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 16));
        ctx->pc = 0x29597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295978u;
        // 0x29597c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295978) {
            ctx->pc = 0x295994u;
            goto label_295994;
        }
    }
    ctx->pc = 0x295980u;
label_295980:
    // 0x295980: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x295980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_295984:
    // 0x295984: 0x24a58c20  addiu       $a1, $a1, -0x73E0
    ctx->pc = 0x295984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937632));
label_295988:
    // 0x295988: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x295988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_29598c:
    // 0x29598c: 0xc1ff91c  jal         func_7FE470
label_295990:
    if (ctx->pc == 0x295990u) {
        ctx->pc = 0x295990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29598Cu;
        // 0x295990: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295994u;
        goto label_295994;
    }
    ctx->pc = 0x29598Cu;
    SET_GPR_U32(ctx, 31, 0x295994u);
    ctx->pc = 0x295990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29598Cu;
    // 0x295990: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29598Cu, 0x295994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295994u;
label_295994:
    // 0x295994: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x295994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_295998:
    // 0x295998: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x295998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_29599c:
    // 0x29599c: 0x9062d168  lbu         $v0, -0x2E98($v1)
    ctx->pc = 0x29599cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294955368)));
label_2959a0:
    // 0x2959a0: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x2959a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2959a4:
    // 0x2959a4: 0xc1eb99e  jal         func_7AE678
label_2959a8:
    if (ctx->pc == 0x2959A8u) {
        ctx->pc = 0x2959A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2959A4u;
        // 0x2959a8: 0xa3a20040  sb          $v0, 0x40($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2959ACu;
        goto label_2959ac;
    }
    ctx->pc = 0x2959A4u;
    SET_GPR_U32(ctx, 31, 0x2959ACu);
    ctx->pc = 0x2959A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2959A4u;
    // 0x2959a8: 0xa3a20040  sb          $v0, 0x40($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2959A4u, 0x2959ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2959ACu;
label_2959ac:
    // 0x2959ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2959b0:
    if (ctx->pc == 0x2959B0u) {
        ctx->pc = 0x2959B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2959ACu;
        // 0x2959b0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2959B4u;
        goto label_2959b4;
    }
    ctx->pc = 0x2959ACu;
    {
        const bool branch_taken_0x2959ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2959B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2959ACu;
        // 0x2959b0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2959ac) {
            ctx->pc = 0x2959C4u;
            goto label_2959c4;
        }
    }
    ctx->pc = 0x2959B4u;
label_2959b4:
    // 0x2959b4: 0x83a60000  lb          $a2, 0x0($sp)
    ctx->pc = 0x2959b4u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2959b8:
    // 0x2959b8: 0x24a5d278  addiu       $a1, $a1, -0x2D88
    ctx->pc = 0x2959b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955640));
label_2959bc:
    // 0x2959bc: 0xc1eb8be  jal         func_7AE2F8
label_2959c0:
    if (ctx->pc == 0x2959C0u) {
        ctx->pc = 0x2959C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2959BCu;
        // 0x2959c0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2959C4u;
        goto label_2959c4;
    }
    ctx->pc = 0x2959BCu;
    SET_GPR_U32(ctx, 31, 0x2959C4u);
    ctx->pc = 0x2959C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2959BCu;
    // 0x2959c0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2959BCu, 0x2959C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2959C4u;
label_2959c4:
    // 0x2959c4: 0xc1eb99e  jal         func_7AE678
label_2959c8:
    if (ctx->pc == 0x2959C8u) {
        ctx->pc = 0x2959C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2959C4u;
        // 0x2959c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2959CCu;
        goto label_2959cc;
    }
    ctx->pc = 0x2959C4u;
    SET_GPR_U32(ctx, 31, 0x2959CCu);
    ctx->pc = 0x2959C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2959C4u;
    // 0x2959c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2959C4u, 0x2959CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2959CCu;
label_2959cc:
    // 0x2959cc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_2959d0:
    if (ctx->pc == 0x2959D0u) {
        ctx->pc = 0x2959D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2959CCu;
        // 0x2959d0: 0x92c2d168  lbu         $v0, -0x2E98($s6) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4294955368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2959D4u;
        goto label_2959d4;
    }
    ctx->pc = 0x2959CCu;
    {
        const bool branch_taken_0x2959cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2959D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2959CCu;
        // 0x2959d0: 0x92c2d168  lbu         $v0, -0x2E98($s6) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4294955368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2959cc) {
            ctx->pc = 0x295A04u;
            goto label_295a04;
        }
    }
    ctx->pc = 0x2959D4u;
label_2959d4:
    // 0x2959d4: 0xc1eb99e  jal         func_7AE678
label_2959d8:
    if (ctx->pc == 0x2959D8u) {
        ctx->pc = 0x2959D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2959D4u;
        // 0x2959d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2959DCu;
        goto label_2959dc;
    }
    ctx->pc = 0x2959D4u;
    SET_GPR_U32(ctx, 31, 0x2959DCu);
    ctx->pc = 0x2959D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2959D4u;
    // 0x2959d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2959D4u, 0x2959DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2959DCu;
label_2959dc:
    // 0x2959dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2959e0:
    if (ctx->pc == 0x2959E0u) {
        ctx->pc = 0x2959E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2959DCu;
        // 0x2959e0: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2959E4u;
        goto label_2959e4;
    }
    ctx->pc = 0x2959DCu;
    {
        const bool branch_taken_0x2959dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2959E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2959DCu;
        // 0x2959e0: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2959dc) {
            ctx->pc = 0x2959F4u;
            goto label_2959f4;
        }
    }
    ctx->pc = 0x2959E4u;
label_2959e4:
    // 0x2959e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2959e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_2959e8:
    // 0x2959e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2959e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2959ec:
    // 0x2959ec: 0xc1eb8f2  jal         func_7AE3C8
label_2959f0:
    if (ctx->pc == 0x2959F0u) {
        ctx->pc = 0x2959F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2959ECu;
        // 0x2959f0: 0x24a5d280  addiu       $a1, $a1, -0x2D80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955648));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2959F4u;
        goto label_2959f4;
    }
    ctx->pc = 0x2959ECu;
    SET_GPR_U32(ctx, 31, 0x2959F4u);
    ctx->pc = 0x2959F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2959ECu;
    // 0x2959f0: 0x24a5d280  addiu       $a1, $a1, -0x2D80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x2959ECu, 0x2959F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2959F4u;
label_2959f4:
    // 0x2959f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2959f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2959f8:
    // 0x2959f8: 0xc1eb8f2  jal         func_7AE3C8
label_2959fc:
    if (ctx->pc == 0x2959FCu) {
        ctx->pc = 0x2959FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2959F8u;
        // 0x2959fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295A00u;
        goto label_295a00;
    }
    ctx->pc = 0x2959F8u;
    SET_GPR_U32(ctx, 31, 0x295A00u);
    ctx->pc = 0x2959FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2959F8u;
    // 0x2959fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x2959F8u, 0x295A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295A00u;
label_295a00:
    // 0x295a00: 0x92c2d168  lbu         $v0, -0x2E98($s6)
    ctx->pc = 0x295a00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4294955368)));
label_295a04:
    // 0x295a04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x295a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_295a08:
    // 0x295a08: 0xc1eb99e  jal         func_7AE678
label_295a0c:
    if (ctx->pc == 0x295A0Cu) {
        ctx->pc = 0x295A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A08u;
        // 0x295a0c: 0xa3a20060  sb          $v0, 0x60($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295A10u;
        goto label_295a10;
    }
    ctx->pc = 0x295A08u;
    SET_GPR_U32(ctx, 31, 0x295A10u);
    ctx->pc = 0x295A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295A08u;
    // 0x295a0c: 0xa3a20060  sb          $v0, 0x60($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x295A08u, 0x295A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295A10u;
label_295a10:
    // 0x295a10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_295a14:
    if (ctx->pc == 0x295A14u) {
        ctx->pc = 0x295A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A10u;
        // 0x295a14: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295A18u;
        goto label_295a18;
    }
    ctx->pc = 0x295A10u;
    {
        const bool branch_taken_0x295a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x295A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A10u;
        // 0x295a14: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295a10) {
            ctx->pc = 0x295A28u;
            goto label_295a28;
        }
    }
    ctx->pc = 0x295A18u;
label_295a18:
    // 0x295a18: 0x83a60020  lb          $a2, 0x20($sp)
    ctx->pc = 0x295a18u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_295a1c:
    // 0x295a1c: 0x24a5d278  addiu       $a1, $a1, -0x2D88
    ctx->pc = 0x295a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955640));
label_295a20:
    // 0x295a20: 0xc1eb8be  jal         func_7AE2F8
label_295a24:
    if (ctx->pc == 0x295A24u) {
        ctx->pc = 0x295A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A20u;
        // 0x295a24: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295A28u;
        goto label_295a28;
    }
    ctx->pc = 0x295A20u;
    SET_GPR_U32(ctx, 31, 0x295A28u);
    ctx->pc = 0x295A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295A20u;
    // 0x295a24: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295A20u, 0x295A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295A28u;
label_295a28:
    // 0x295a28: 0xc1eb99e  jal         func_7AE678
label_295a2c:
    if (ctx->pc == 0x295A2Cu) {
        ctx->pc = 0x295A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A28u;
        // 0x295a2c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295A30u;
        goto label_295a30;
    }
    ctx->pc = 0x295A28u;
    SET_GPR_U32(ctx, 31, 0x295A30u);
    ctx->pc = 0x295A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295A28u;
    // 0x295a2c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x295A28u, 0x295A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295A30u;
label_295a30:
    // 0x295a30: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_295a34:
    if (ctx->pc == 0x295A34u) {
        ctx->pc = 0x295A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A30u;
        // 0x295a34: 0x26e2fffa  addiu       $v0, $s7, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295A38u;
        goto label_295a38;
    }
    ctx->pc = 0x295A30u;
    {
        const bool branch_taken_0x295a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x295A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A30u;
        // 0x295a34: 0x26e2fffa  addiu       $v0, $s7, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295a30) {
            ctx->pc = 0x295A68u;
            goto label_295a68;
        }
    }
    ctx->pc = 0x295A38u;
label_295a38:
    // 0x295a38: 0xc1eb99e  jal         func_7AE678
label_295a3c:
    if (ctx->pc == 0x295A3Cu) {
        ctx->pc = 0x295A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A38u;
        // 0x295a3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295A40u;
        goto label_295a40;
    }
    ctx->pc = 0x295A38u;
    SET_GPR_U32(ctx, 31, 0x295A40u);
    ctx->pc = 0x295A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295A38u;
    // 0x295a3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x295A38u, 0x295A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295A40u;
label_295a40:
    // 0x295a40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_295a44:
    if (ctx->pc == 0x295A44u) {
        ctx->pc = 0x295A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A40u;
        // 0x295a44: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295A48u;
        goto label_295a48;
    }
    ctx->pc = 0x295A40u;
    {
        const bool branch_taken_0x295a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x295A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A40u;
        // 0x295a44: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295a40) {
            ctx->pc = 0x295A58u;
            goto label_295a58;
        }
    }
    ctx->pc = 0x295A48u;
label_295a48:
    // 0x295a48: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x295a48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_295a4c:
    // 0x295a4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x295a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_295a50:
    // 0x295a50: 0xc1eb8f2  jal         func_7AE3C8
label_295a54:
    if (ctx->pc == 0x295A54u) {
        ctx->pc = 0x295A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A50u;
        // 0x295a54: 0x24a5d280  addiu       $a1, $a1, -0x2D80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955648));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295A58u;
        goto label_295a58;
    }
    ctx->pc = 0x295A50u;
    SET_GPR_U32(ctx, 31, 0x295A58u);
    ctx->pc = 0x295A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295A50u;
    // 0x295a54: 0x24a5d280  addiu       $a1, $a1, -0x2D80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x295A50u, 0x295A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295A58u;
label_295a58:
    // 0x295a58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x295a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_295a5c:
    // 0x295a5c: 0xc1eb8f2  jal         func_7AE3C8
label_295a60:
    if (ctx->pc == 0x295A60u) {
        ctx->pc = 0x295A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A5Cu;
        // 0x295a60: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295A64u;
        goto label_295a64;
    }
    ctx->pc = 0x295A5Cu;
    SET_GPR_U32(ctx, 31, 0x295A64u);
    ctx->pc = 0x295A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295A5Cu;
    // 0x295a60: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x295A5Cu, 0x295A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295A64u;
label_295a64:
    // 0x295a64: 0x26e2fffa  addiu       $v0, $s7, -0x6
    ctx->pc = 0x295a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967290));
label_295a68:
    // 0x295a68: 0x92c3d168  lbu         $v1, -0x2E98($s6)
    ctx->pc = 0x295a68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4294955368)));
label_295a6c:
    // 0x295a6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x295a6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_295a70:
    // 0x295a70: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x295a70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
label_295a74:
    // 0x295a74: 0x104000d4  beqz        $v0, . + 4 + (0xD4 << 2)
label_295a78:
    if (ctx->pc == 0x295A78u) {
        ctx->pc = 0x295A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A74u;
        // 0x295a78: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295A7Cu;
        goto label_295a7c;
    }
    ctx->pc = 0x295A74u;
    {
        const bool branch_taken_0x295a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x295A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A74u;
        // 0x295a78: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295a74) {
            ctx->pc = 0x295DC8u;
            goto label_295dc8;
        }
    }
    ctx->pc = 0x295A7Cu;
label_295a7c:
    // 0x295a7c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x295a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_295a80:
    // 0x295a80: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x295a80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_295a84:
    // 0x295a84: 0x24428ee0  addiu       $v0, $v0, -0x7120
    ctx->pc = 0x295a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938336));
label_295a88:
    // 0x295a88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x295a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_295a8c:
    // 0x295a8c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x295a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_295a90:
    // 0x295a90: 0x800008  jr          $a0
label_295a94:
    if (ctx->pc == 0x295A94u) {
        ctx->pc = 0x295A98u;
        goto label_295a98;
    }
    ctx->pc = 0x295A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295A90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x295A98u;
label_295a98:
    // 0x295a98: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295a98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_295a9c:
    // 0x295a9c: 0x8647000e  lh          $a3, 0xE($s2)
    ctx->pc = 0x295a9cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
label_295aa0:
    // 0x295aa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x295aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_295aa4:
    // 0x295aa4: 0x24a58d18  addiu       $a1, $a1, -0x72E8
    ctx->pc = 0x295aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937880));
label_295aa8:
    // 0x295aa8: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x295aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_295aac:
    // 0x295aac: 0xc1eb8be  jal         func_7AE2F8
label_295ab0:
    if (ctx->pc == 0x295AB0u) {
        ctx->pc = 0x295AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295AACu;
        // 0x295ab0: 0x27a80040  addiu       $t0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295AB4u;
        goto label_295ab4;
    }
    ctx->pc = 0x295AACu;
    SET_GPR_U32(ctx, 31, 0x295AB4u);
    ctx->pc = 0x295AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295AACu;
    // 0x295ab0: 0x27a80040  addiu       $t0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295AACu, 0x295AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295AB4u;
label_295ab4:
    // 0x295ab4: 0x100000c5  b           . + 4 + (0xC5 << 2)
label_295ab8:
    if (ctx->pc == 0x295AB8u) {
        ctx->pc = 0x295AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295AB4u;
        // 0x295ab8: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x295ABCu;
        goto label_295abc;
    }
    ctx->pc = 0x295AB4u;
    {
        const bool branch_taken_0x295ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295AB4u;
        // 0x295ab8: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x295ab4) {
            ctx->pc = 0x295DCCu;
            goto label_295dcc;
        }
    }
    ctx->pc = 0x295ABCu;
label_295abc:
    // 0x295abc: 0x8647000e  lh          $a3, 0xE($s2)
    ctx->pc = 0x295abcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
label_295ac0:
    // 0x295ac0: 0x14e00008  bnez        $a3, . + 4 + (0x8 << 2)
label_295ac4:
    if (ctx->pc == 0x295AC4u) {
        ctx->pc = 0x295AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295AC0u;
        // 0x295ac4: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295AC8u;
        goto label_295ac8;
    }
    ctx->pc = 0x295AC0u;
    {
        const bool branch_taken_0x295ac0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x295AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295AC0u;
        // 0x295ac4: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295ac0) {
            ctx->pc = 0x295AE4u;
            goto label_295ae4;
        }
    }
    ctx->pc = 0x295AC8u;
label_295ac8:
    // 0x295ac8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_295acc:
    // 0x295acc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x295accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_295ad0:
    // 0x295ad0: 0x24a58d30  addiu       $a1, $a1, -0x72D0
    ctx->pc = 0x295ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937904));
label_295ad4:
    // 0x295ad4: 0xc1eb8be  jal         func_7AE2F8
label_295ad8:
    if (ctx->pc == 0x295AD8u) {
        ctx->pc = 0x295AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295AD4u;
        // 0x295ad8: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295ADCu;
        goto label_295adc;
    }
    ctx->pc = 0x295AD4u;
    SET_GPR_U32(ctx, 31, 0x295ADCu);
    ctx->pc = 0x295AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295AD4u;
    // 0x295ad8: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295AD4u, 0x295ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295ADCu;
label_295adc:
    // 0x295adc: 0x100000bb  b           . + 4 + (0xBB << 2)
label_295ae0:
    if (ctx->pc == 0x295AE0u) {
        ctx->pc = 0x295AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295ADCu;
        // 0x295ae0: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x295AE4u;
        goto label_295ae4;
    }
    ctx->pc = 0x295ADCu;
    {
        const bool branch_taken_0x295adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295ADCu;
        // 0x295ae0: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x295adc) {
            ctx->pc = 0x295DCCu;
            goto label_295dcc;
        }
    }
    ctx->pc = 0x295AE4u;
label_295ae4:
    // 0x295ae4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x295ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_295ae8:
    // 0x295ae8: 0x10000019  b           . + 4 + (0x19 << 2)
label_295aec:
    if (ctx->pc == 0x295AECu) {
        ctx->pc = 0x295AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295AE8u;
        // 0x295aec: 0x24a58d40  addiu       $a1, $a1, -0x72C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937920));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295AF0u;
        goto label_295af0;
    }
    ctx->pc = 0x295AE8u;
    {
        const bool branch_taken_0x295ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295AE8u;
        // 0x295aec: 0x24a58d40  addiu       $a1, $a1, -0x72C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937920));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295ae8) {
            ctx->pc = 0x295B50u;
            goto label_295b50;
        }
    }
    ctx->pc = 0x295AF0u;
label_295af0:
    // 0x295af0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295af0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_295af4:
    // 0x295af4: 0x8647000e  lh          $a3, 0xE($s2)
    ctx->pc = 0x295af4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
label_295af8:
    // 0x295af8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x295af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_295afc:
    // 0x295afc: 0x10000014  b           . + 4 + (0x14 << 2)
label_295b00:
    if (ctx->pc == 0x295B00u) {
        ctx->pc = 0x295B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295AFCu;
        // 0x295b00: 0x24a58d50  addiu       $a1, $a1, -0x72B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937936));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295B04u;
        goto label_295b04;
    }
    ctx->pc = 0x295AFCu;
    {
        const bool branch_taken_0x295afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295AFCu;
        // 0x295b00: 0x24a58d50  addiu       $a1, $a1, -0x72B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295afc) {
            ctx->pc = 0x295B50u;
            goto label_295b50;
        }
    }
    ctx->pc = 0x295B04u;
label_295b04:
    // 0x295b04: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_295b08:
    // 0x295b08: 0x8647000e  lh          $a3, 0xE($s2)
    ctx->pc = 0x295b08u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
label_295b0c:
    // 0x295b0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x295b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_295b10:
    // 0x295b10: 0x1000000f  b           . + 4 + (0xF << 2)
label_295b14:
    if (ctx->pc == 0x295B14u) {
        ctx->pc = 0x295B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295B10u;
        // 0x295b14: 0x24a58d70  addiu       $a1, $a1, -0x7290 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937968));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295B18u;
        goto label_295b18;
    }
    ctx->pc = 0x295B10u;
    {
        const bool branch_taken_0x295b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295B10u;
        // 0x295b14: 0x24a58d70  addiu       $a1, $a1, -0x7290 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295b10) {
            ctx->pc = 0x295B50u;
            goto label_295b50;
        }
    }
    ctx->pc = 0x295B18u;
label_295b18:
    // 0x295b18: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295b18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_295b1c:
    // 0x295b1c: 0x8647000e  lh          $a3, 0xE($s2)
    ctx->pc = 0x295b1cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
label_295b20:
    // 0x295b20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x295b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_295b24:
    // 0x295b24: 0x1000000a  b           . + 4 + (0xA << 2)
label_295b28:
    if (ctx->pc == 0x295B28u) {
        ctx->pc = 0x295B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295B24u;
        // 0x295b28: 0x24a58d90  addiu       $a1, $a1, -0x7270 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295B2Cu;
        goto label_295b2c;
    }
    ctx->pc = 0x295B24u;
    {
        const bool branch_taken_0x295b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295B24u;
        // 0x295b28: 0x24a58d90  addiu       $a1, $a1, -0x7270 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295b24) {
            ctx->pc = 0x295B50u;
            goto label_295b50;
        }
    }
    ctx->pc = 0x295B2Cu;
label_295b2c:
    // 0x295b2c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_295b30:
    // 0x295b30: 0x8647000e  lh          $a3, 0xE($s2)
    ctx->pc = 0x295b30u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
label_295b34:
    // 0x295b34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x295b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_295b38:
    // 0x295b38: 0x10000005  b           . + 4 + (0x5 << 2)
label_295b3c:
    if (ctx->pc == 0x295B3Cu) {
        ctx->pc = 0x295B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295B38u;
        // 0x295b3c: 0x24a58da8  addiu       $a1, $a1, -0x7258 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295B40u;
        goto label_295b40;
    }
    ctx->pc = 0x295B38u;
    {
        const bool branch_taken_0x295b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295B38u;
        // 0x295b3c: 0x24a58da8  addiu       $a1, $a1, -0x7258 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295b38) {
            ctx->pc = 0x295B50u;
            goto label_295b50;
        }
    }
    ctx->pc = 0x295B40u;
label_295b40:
    // 0x295b40: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295b40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_295b44:
    // 0x295b44: 0x8647000e  lh          $a3, 0xE($s2)
    ctx->pc = 0x295b44u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
label_295b48:
    // 0x295b48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x295b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_295b4c:
    // 0x295b4c: 0x24a58dc0  addiu       $a1, $a1, -0x7240
    ctx->pc = 0x295b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938048));
label_295b50:
    // 0x295b50: 0xc1eb8be  jal         func_7AE2F8
label_295b54:
    if (ctx->pc == 0x295B54u) {
        ctx->pc = 0x295B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295B50u;
        // 0x295b54: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295B58u;
        goto label_295b58;
    }
    ctx->pc = 0x295B50u;
    SET_GPR_U32(ctx, 31, 0x295B58u);
    ctx->pc = 0x295B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295B50u;
    // 0x295b54: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295B50u, 0x295B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295B58u;
label_295b58:
    // 0x295b58: 0x1000009c  b           . + 4 + (0x9C << 2)
label_295b5c:
    if (ctx->pc == 0x295B5Cu) {
        ctx->pc = 0x295B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295B58u;
        // 0x295b5c: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x295B60u;
        goto label_295b60;
    }
    ctx->pc = 0x295B58u;
    {
        const bool branch_taken_0x295b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295B58u;
        // 0x295b5c: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x295b58) {
            ctx->pc = 0x295DCCu;
            goto label_295dcc;
        }
    }
    ctx->pc = 0x295B60u;
label_295b60:
    // 0x295b60: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295b60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_295b64:
    // 0x295b64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x295b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_295b68:
    // 0x295b68: 0x24a58dd0  addiu       $a1, $a1, -0x7230
    ctx->pc = 0x295b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938064));
label_295b6c:
    // 0x295b6c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x295b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_295b70:
    // 0x295b70: 0xc1eb8be  jal         func_7AE2F8
label_295b74:
    if (ctx->pc == 0x295B74u) {
        ctx->pc = 0x295B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295B70u;
        // 0x295b74: 0x27a70060  addiu       $a3, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295B78u;
        goto label_295b78;
    }
    ctx->pc = 0x295B70u;
    SET_GPR_U32(ctx, 31, 0x295B78u);
    ctx->pc = 0x295B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295B70u;
    // 0x295b74: 0x27a70060  addiu       $a3, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295B70u, 0x295B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295B78u;
label_295b78:
    // 0x295b78: 0x10000094  b           . + 4 + (0x94 << 2)
label_295b7c:
    if (ctx->pc == 0x295B7Cu) {
        ctx->pc = 0x295B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295B78u;
        // 0x295b7c: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x295B80u;
        goto label_295b80;
    }
    ctx->pc = 0x295B78u;
    {
        const bool branch_taken_0x295b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295B78u;
        // 0x295b7c: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x295b78) {
            ctx->pc = 0x295DCCu;
            goto label_295dcc;
        }
    }
    ctx->pc = 0x295B80u;
label_295b80:
    // 0x295b80: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x295b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_295b84:
    // 0x295b84: 0x24468df0  addiu       $a2, $v0, -0x7210
    ctx->pc = 0x295b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938096));
label_295b88:
    // 0x295b88: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x295b88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_295b8c:
    // 0x295b8c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x295b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_295b90:
    // 0x295b90: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x295b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_295b94:
    // 0x295b94: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x295b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_295b98:
    // 0x295b98: 0x80c50010  lb          $a1, 0x10($a2)
    ctx->pc = 0x295b98u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 16)));
label_295b9c:
    // 0x295b9c: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x295b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_295ba0:
    // 0x295ba0: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x295ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_295ba4:
    // 0x295ba4: 0xb224000f  sdl         $a0, 0xF($s1)
    ctx->pc = 0x295ba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_295ba8:
    // 0x295ba8: 0xb6240008  sdr         $a0, 0x8($s1)
    ctx->pc = 0x295ba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_295bac:
    // 0x295bac: 0xa2250010  sb          $a1, 0x10($s1)
    ctx->pc = 0x295bacu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 5));
label_295bb0:
    // 0x295bb0: 0x10000086  b           . + 4 + (0x86 << 2)
label_295bb4:
    if (ctx->pc == 0x295BB4u) {
        ctx->pc = 0x295BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295BB0u;
        // 0x295bb4: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x295BB8u;
        goto label_295bb8;
    }
    ctx->pc = 0x295BB0u;
    {
        const bool branch_taken_0x295bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295BB0u;
        // 0x295bb4: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x295bb0) {
            ctx->pc = 0x295DCCu;
            goto label_295dcc;
        }
    }
    ctx->pc = 0x295BB8u;
label_295bb8:
    // 0x295bb8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x295bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_295bbc:
    // 0x295bbc: 0x24468e08  addiu       $a2, $v0, -0x71F8
    ctx->pc = 0x295bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938120));
label_295bc0:
    // 0x295bc0: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x295bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_295bc4:
    // 0x295bc4: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x295bc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_295bc8:
    // 0x295bc8: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x295bc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_295bcc:
    // 0x295bcc: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x295bccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_295bd0:
    // 0x295bd0: 0x80c50010  lb          $a1, 0x10($a2)
    ctx->pc = 0x295bd0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 16)));
label_295bd4:
    // 0x295bd4: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x295bd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_295bd8:
    // 0x295bd8: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x295bd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_295bdc:
    // 0x295bdc: 0xb224000f  sdl         $a0, 0xF($s1)
    ctx->pc = 0x295bdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_295be0:
    // 0x295be0: 0xb6240008  sdr         $a0, 0x8($s1)
    ctx->pc = 0x295be0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_295be4:
    // 0x295be4: 0xa2250010  sb          $a1, 0x10($s1)
    ctx->pc = 0x295be4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 5));
label_295be8:
    // 0x295be8: 0x80c30011  lb          $v1, 0x11($a2)
    ctx->pc = 0x295be8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 17)));
label_295bec:
    // 0x295bec: 0x80c40012  lb          $a0, 0x12($a2)
    ctx->pc = 0x295becu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
label_295bf0:
    // 0x295bf0: 0xa2230011  sb          $v1, 0x11($s1)
    ctx->pc = 0x295bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 3));
label_295bf4:
    // 0x295bf4: 0xa2240012  sb          $a0, 0x12($s1)
    ctx->pc = 0x295bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 4));
label_295bf8:
    // 0x295bf8: 0x10000074  b           . + 4 + (0x74 << 2)
label_295bfc:
    if (ctx->pc == 0x295BFCu) {
        ctx->pc = 0x295BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295BF8u;
        // 0x295bfc: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x295C00u;
        goto label_295c00;
    }
    ctx->pc = 0x295BF8u;
    {
        const bool branch_taken_0x295bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295BF8u;
        // 0x295bfc: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x295bf8) {
            ctx->pc = 0x295DCCu;
            goto label_295dcc;
        }
    }
    ctx->pc = 0x295C00u;
label_295c00:
    // 0x295c00: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x295c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_295c04:
    // 0x295c04: 0x24468e20  addiu       $a2, $v0, -0x71E0
    ctx->pc = 0x295c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938144));
label_295c08:
    // 0x295c08: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x295c08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_295c0c:
    // 0x295c0c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x295c0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_295c10:
    // 0x295c10: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x295c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_295c14:
    // 0x295c14: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x295c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_295c18:
    // 0x295c18: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x295c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_295c1c:
    // 0x295c1c: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x295c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_295c20:
    // 0x295c20: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x295c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_295c24:
    // 0x295c24: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x295c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_295c28:
    // 0x295c28: 0xb224000f  sdl         $a0, 0xF($s1)
    ctx->pc = 0x295c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_295c2c:
    // 0x295c2c: 0xb6240008  sdr         $a0, 0x8($s1)
    ctx->pc = 0x295c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_295c30:
    // 0x295c30: 0xb2250017  sdl         $a1, 0x17($s1)
    ctx->pc = 0x295c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_295c34:
    // 0x295c34: 0xb6250010  sdr         $a1, 0x10($s1)
    ctx->pc = 0x295c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_295c38:
    // 0x295c38: 0x88c3001b  lwl         $v1, 0x1B($a2)
    ctx->pc = 0x295c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_295c3c:
    // 0x295c3c: 0x98c30018  lwr         $v1, 0x18($a2)
    ctx->pc = 0x295c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_295c40:
    // 0x295c40: 0x80c4001c  lb          $a0, 0x1C($a2)
    ctx->pc = 0x295c40u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 28)));
label_295c44:
    // 0x295c44: 0x80c5001d  lb          $a1, 0x1D($a2)
    ctx->pc = 0x295c44u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 29)));
label_295c48:
    // 0x295c48: 0xaa23001b  swl         $v1, 0x1B($s1)
    ctx->pc = 0x295c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_295c4c:
    // 0x295c4c: 0xba230018  swr         $v1, 0x18($s1)
    ctx->pc = 0x295c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_295c50:
    // 0x295c50: 0xa224001c  sb          $a0, 0x1C($s1)
    ctx->pc = 0x295c50u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 4));
label_295c54:
    // 0x295c54: 0xa225001d  sb          $a1, 0x1D($s1)
    ctx->pc = 0x295c54u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 5));
label_295c58:
    // 0x295c58: 0x1000005c  b           . + 4 + (0x5C << 2)
label_295c5c:
    if (ctx->pc == 0x295C5Cu) {
        ctx->pc = 0x295C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295C58u;
        // 0x295c5c: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x295C60u;
        goto label_295c60;
    }
    ctx->pc = 0x295C58u;
    {
        const bool branch_taken_0x295c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295C58u;
        // 0x295c5c: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x295c58) {
            ctx->pc = 0x295DCCu;
            goto label_295dcc;
        }
    }
    ctx->pc = 0x295C60u;
label_295c60:
    // 0x295c60: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x295c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_295c64:
    // 0x295c64: 0x24468e40  addiu       $a2, $v0, -0x71C0
    ctx->pc = 0x295c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938176));
label_295c68:
    // 0x295c68: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x295c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_295c6c:
    // 0x295c6c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x295c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_295c70:
    // 0x295c70: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x295c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_295c74:
    // 0x295c74: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x295c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_295c78:
    // 0x295c78: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x295c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_295c7c:
    // 0x295c7c: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x295c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_295c80:
    // 0x295c80: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x295c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_295c84:
    // 0x295c84: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x295c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_295c88:
    // 0x295c88: 0xb224000f  sdl         $a0, 0xF($s1)
    ctx->pc = 0x295c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_295c8c:
    // 0x295c8c: 0xb6240008  sdr         $a0, 0x8($s1)
    ctx->pc = 0x295c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_295c90:
    // 0x295c90: 0xb2250017  sdl         $a1, 0x17($s1)
    ctx->pc = 0x295c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_295c94:
    // 0x295c94: 0xb6250010  sdr         $a1, 0x10($s1)
    ctx->pc = 0x295c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_295c98:
    // 0x295c98: 0x80c30018  lb          $v1, 0x18($a2)
    ctx->pc = 0x295c98u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 24)));
label_295c9c:
    // 0x295c9c: 0x80c40019  lb          $a0, 0x19($a2)
    ctx->pc = 0x295c9cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 25)));
label_295ca0:
    // 0x295ca0: 0xa2230018  sb          $v1, 0x18($s1)
    ctx->pc = 0x295ca0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 3));
label_295ca4:
    // 0x295ca4: 0xa2240019  sb          $a0, 0x19($s1)
    ctx->pc = 0x295ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 4));
label_295ca8:
    // 0x295ca8: 0x10000048  b           . + 4 + (0x48 << 2)
label_295cac:
    if (ctx->pc == 0x295CACu) {
        ctx->pc = 0x295CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295CA8u;
        // 0x295cac: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x295CB0u;
        goto label_295cb0;
    }
    ctx->pc = 0x295CA8u;
    {
        const bool branch_taken_0x295ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295CA8u;
        // 0x295cac: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x295ca8) {
            ctx->pc = 0x295DCCu;
            goto label_295dcc;
        }
    }
    ctx->pc = 0x295CB0u;
label_295cb0:
    // 0x295cb0: 0x9243000c  lbu         $v1, 0xC($s2)
    ctx->pc = 0x295cb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
label_295cb4:
    // 0x295cb4: 0x2462fffd  addiu       $v0, $v1, -0x3
    ctx->pc = 0x295cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
label_295cb8:
    // 0x295cb8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x295cb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_295cbc:
    // 0x295cbc: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
label_295cc0:
    if (ctx->pc == 0x295CC0u) {
        ctx->pc = 0x295CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295CBCu;
        // 0x295cc0: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295CC4u;
        goto label_295cc4;
    }
    ctx->pc = 0x295CBCu;
    {
        const bool branch_taken_0x295cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x295cbc) {
            ctx->pc = 0x295CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295CBCu;
            // 0x295cc0: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295D78u;
            goto label_295d78;
        }
    }
    ctx->pc = 0x295CC4u;
label_295cc4:
    // 0x295cc4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x295cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_295cc8:
    // 0x295cc8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x295cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_295ccc:
    // 0x295ccc: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
label_295cd0:
    if (ctx->pc == 0x295CD0u) {
        ctx->pc = 0x295CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295CCCu;
        // 0x295cd0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295CD4u;
        goto label_295cd4;
    }
    ctx->pc = 0x295CCCu;
    {
        const bool branch_taken_0x295ccc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x295CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295CCCu;
        // 0x295cd0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295ccc) {
            ctx->pc = 0x295D74u;
            goto label_295d74;
        }
    }
    ctx->pc = 0x295CD4u;
label_295cd4:
    // 0x295cd4: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
label_295cd8:
    if (ctx->pc == 0x295CD8u) {
        ctx->pc = 0x295CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295CD4u;
        // 0x295cd8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295CDCu;
        goto label_295cdc;
    }
    ctx->pc = 0x295CD4u;
    {
        const bool branch_taken_0x295cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x295CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295CD4u;
        // 0x295cd8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295cd4) {
            ctx->pc = 0x295D74u;
            goto label_295d74;
        }
    }
    ctx->pc = 0x295CDCu;
label_295cdc:
    // 0x295cdc: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
label_295ce0:
    if (ctx->pc == 0x295CE0u) {
        ctx->pc = 0x295CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295CDCu;
        // 0x295ce0: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295CE4u;
        goto label_295ce4;
    }
    ctx->pc = 0x295CDCu;
    {
        const bool branch_taken_0x295cdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x295CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295CDCu;
        // 0x295ce0: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295cdc) {
            ctx->pc = 0x295D74u;
            goto label_295d74;
        }
    }
    ctx->pc = 0x295CE4u;
label_295ce4:
    // 0x295ce4: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
label_295ce8:
    if (ctx->pc == 0x295CE8u) {
        ctx->pc = 0x295CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295CE4u;
        // 0x295ce8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295CECu;
        goto label_295cec;
    }
    ctx->pc = 0x295CE4u;
    {
        const bool branch_taken_0x295ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x295CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295CE4u;
        // 0x295ce8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295ce4) {
            ctx->pc = 0x295D74u;
            goto label_295d74;
        }
    }
    ctx->pc = 0x295CECu;
label_295cec:
    // 0x295cec: 0x9246001a  lbu         $a2, 0x1A($s2)
    ctx->pc = 0x295cecu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 26)));
label_295cf0:
    // 0x295cf0: 0x24a58e60  addiu       $a1, $a1, -0x71A0
    ctx->pc = 0x295cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938208));
label_295cf4:
    // 0x295cf4: 0xc1eb8be  jal         func_7AE2F8
label_295cf8:
    if (ctx->pc == 0x295CF8u) {
        ctx->pc = 0x295CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295CF4u;
        // 0x295cf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295CFCu;
        goto label_295cfc;
    }
    ctx->pc = 0x295CF4u;
    SET_GPR_U32(ctx, 31, 0x295CFCu);
    ctx->pc = 0x295CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295CF4u;
    // 0x295cf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295CF4u, 0x295CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295CFCu;
label_295cfc:
    // 0x295cfc: 0x86430018  lh          $v1, 0x18($s2)
    ctx->pc = 0x295cfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 24)));
label_295d00:
    // 0x295d00: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_295d04:
    // 0x295d04: 0x24070032  addiu       $a3, $zero, 0x32
    ctx->pc = 0x295d04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_295d08:
    // 0x295d08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x295d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_295d0c:
    // 0x295d0c: 0xe33823  subu        $a3, $a3, $v1
    ctx->pc = 0x295d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_295d10:
    // 0x295d10: 0x24a58e78  addiu       $a1, $a1, -0x7188
    ctx->pc = 0x295d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938232));
label_295d14:
    // 0x295d14: 0xc1eb8be  jal         func_7AE2F8
label_295d18:
    if (ctx->pc == 0x295D18u) {
        ctx->pc = 0x295D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D14u;
        // 0x295d18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295D1Cu;
        goto label_295d1c;
    }
    ctx->pc = 0x295D14u;
    SET_GPR_U32(ctx, 31, 0x295D1Cu);
    ctx->pc = 0x295D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295D14u;
    // 0x295d18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295D14u, 0x295D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295D1Cu;
label_295d1c:
    // 0x295d1c: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x295d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_295d20:
    // 0x295d20: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x295d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_295d24:
    // 0x295d24: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_295d28:
    if (ctx->pc == 0x295D28u) {
        ctx->pc = 0x295D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D24u;
        // 0x295d28: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x295D2Cu;
        goto label_295d2c;
    }
    ctx->pc = 0x295D24u;
    {
        const bool branch_taken_0x295d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x295d24) {
            ctx->pc = 0x295D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295D24u;
            // 0x295d28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x295D2Cu;
            goto label_295d2c;
        }
    }
    ctx->pc = 0x295D2Cu;
label_295d2c:
    // 0x295d2c: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x295d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_295d30:
    // 0x295d30: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x295d30u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
label_295d34:
    // 0x295d34: 0x4010  mfhi        $t0
    ctx->pc = 0x295d34u;
    SET_GPR_U64(ctx, 8, ctx->hi);
label_295d38:
    // 0x295d38: 0x3812  mflo        $a3
    ctx->pc = 0x295d38u;
    SET_GPR_U64(ctx, 7, ctx->lo);
label_295d3c:
    // 0x295d3c: 0x2d02000a  sltiu       $v0, $t0, 0xA
    ctx->pc = 0x295d3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_295d40:
    // 0x295d40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_295d44:
    if (ctx->pc == 0x295D44u) {
        ctx->pc = 0x295D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D40u;
        // 0x295d44: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295D48u;
        goto label_295d48;
    }
    ctx->pc = 0x295D40u;
    {
        const bool branch_taken_0x295d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x295D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D40u;
        // 0x295d44: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295d40) {
            ctx->pc = 0x295D60u;
            goto label_295d60;
        }
    }
    ctx->pc = 0x295D48u;
label_295d48:
    // 0x295d48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x295d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_295d4c:
    // 0x295d4c: 0x24a58e88  addiu       $a1, $a1, -0x7178
    ctx->pc = 0x295d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938248));
label_295d50:
    // 0x295d50: 0xc1eb8be  jal         func_7AE2F8
label_295d54:
    if (ctx->pc == 0x295D54u) {
        ctx->pc = 0x295D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D50u;
        // 0x295d54: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295D58u;
        goto label_295d58;
    }
    ctx->pc = 0x295D50u;
    SET_GPR_U32(ctx, 31, 0x295D58u);
    ctx->pc = 0x295D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295D50u;
    // 0x295d54: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295D50u, 0x295D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295D58u;
label_295d58:
    // 0x295d58: 0x10000007  b           . + 4 + (0x7 << 2)
label_295d5c:
    if (ctx->pc == 0x295D5Cu) {
        ctx->pc = 0x295D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D58u;
        // 0x295d5c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295D60u;
        goto label_295d60;
    }
    ctx->pc = 0x295D58u;
    {
        const bool branch_taken_0x295d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D58u;
        // 0x295d5c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295d58) {
            ctx->pc = 0x295D78u;
            goto label_295d78;
        }
    }
    ctx->pc = 0x295D60u;
label_295d60:
    // 0x295d60: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295d60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_295d64:
    // 0x295d64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x295d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_295d68:
    // 0x295d68: 0x24a58e98  addiu       $a1, $a1, -0x7168
    ctx->pc = 0x295d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938264));
label_295d6c:
    // 0x295d6c: 0xc1eb8be  jal         func_7AE2F8
label_295d70:
    if (ctx->pc == 0x295D70u) {
        ctx->pc = 0x295D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D6Cu;
        // 0x295d70: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295D74u;
        goto label_295d74;
    }
    ctx->pc = 0x295D6Cu;
    SET_GPR_U32(ctx, 31, 0x295D74u);
    ctx->pc = 0x295D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295D6Cu;
    // 0x295d70: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295D6Cu, 0x295D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295D74u;
label_295d74:
    // 0x295d74: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x295d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_295d78:
    // 0x295d78: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x295d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_295d7c:
    // 0x295d7c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_295d80:
    if (ctx->pc == 0x295D80u) {
        ctx->pc = 0x295D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D7Cu;
        // 0x295d80: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x295D84u;
        goto label_295d84;
    }
    ctx->pc = 0x295D7Cu;
    {
        const bool branch_taken_0x295d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x295d7c) {
            ctx->pc = 0x295D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295D7Cu;
            // 0x295d80: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x295D84u;
            goto label_295d84;
        }
    }
    ctx->pc = 0x295D84u;
label_295d84:
    // 0x295d84: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x295d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_295d88:
    // 0x295d88: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x295d88u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
label_295d8c:
    // 0x295d8c: 0x4010  mfhi        $t0
    ctx->pc = 0x295d8cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
label_295d90:
    // 0x295d90: 0x3812  mflo        $a3
    ctx->pc = 0x295d90u;
    SET_GPR_U64(ctx, 7, ctx->lo);
label_295d94:
    // 0x295d94: 0x2d02000a  sltiu       $v0, $t0, 0xA
    ctx->pc = 0x295d94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_295d98:
    // 0x295d98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_295d9c:
    if (ctx->pc == 0x295D9Cu) {
        ctx->pc = 0x295D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D98u;
        // 0x295d9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295DA0u;
        goto label_295da0;
    }
    ctx->pc = 0x295D98u;
    {
        const bool branch_taken_0x295d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x295D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295D98u;
        // 0x295d9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295d98) {
            ctx->pc = 0x295DB8u;
            goto label_295db8;
        }
    }
    ctx->pc = 0x295DA0u;
label_295da0:
    // 0x295da0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295da0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_295da4:
    // 0x295da4: 0x24a58ea8  addiu       $a1, $a1, -0x7158
    ctx->pc = 0x295da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938280));
label_295da8:
    // 0x295da8: 0xc1eb8be  jal         func_7AE2F8
label_295dac:
    if (ctx->pc == 0x295DACu) {
        ctx->pc = 0x295DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295DA8u;
        // 0x295dac: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295DB0u;
        goto label_295db0;
    }
    ctx->pc = 0x295DA8u;
    SET_GPR_U32(ctx, 31, 0x295DB0u);
    ctx->pc = 0x295DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295DA8u;
    // 0x295dac: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295DA8u, 0x295DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295DB0u;
label_295db0:
    // 0x295db0: 0x10000006  b           . + 4 + (0x6 << 2)
label_295db4:
    if (ctx->pc == 0x295DB4u) {
        ctx->pc = 0x295DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295DB0u;
        // 0x295db4: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x295DB8u;
        goto label_295db8;
    }
    ctx->pc = 0x295DB0u;
    {
        const bool branch_taken_0x295db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295DB0u;
        // 0x295db4: 0x2e02000d  sltiu       $v0, $s0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x295db0) {
            ctx->pc = 0x295DCCu;
            goto label_295dcc;
        }
    }
    ctx->pc = 0x295DB8u;
label_295db8:
    // 0x295db8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295db8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_295dbc:
    // 0x295dbc: 0x24a58ec0  addiu       $a1, $a1, -0x7140
    ctx->pc = 0x295dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938304));
label_295dc0:
    // 0x295dc0: 0xc1eb8be  jal         func_7AE2F8
label_295dc4:
    if (ctx->pc == 0x295DC4u) {
        ctx->pc = 0x295DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295DC0u;
        // 0x295dc4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295DC8u;
        goto label_295dc8;
    }
    ctx->pc = 0x295DC0u;
    SET_GPR_U32(ctx, 31, 0x295DC8u);
    ctx->pc = 0x295DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295DC0u;
    // 0x295dc4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295DC0u, 0x295DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295DC8u;
label_295dc8:
    // 0x295dc8: 0x2e02000d  sltiu       $v0, $s0, 0xD
    ctx->pc = 0x295dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_295dcc:
    // 0x295dcc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_295dd0:
    if (ctx->pc == 0x295DD0u) {
        ctx->pc = 0x295DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295DCCu;
        // 0x295dd0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295DD4u;
        goto label_295dd4;
    }
    ctx->pc = 0x295DCCu;
    {
        const bool branch_taken_0x295dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x295DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295DCCu;
        // 0x295dd0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295dcc) {
            ctx->pc = 0x295DDCu;
            goto label_295ddc;
        }
    }
    ctx->pc = 0x295DD4u;
label_295dd4:
    // 0x295dd4: 0x10000006  b           . + 4 + (0x6 << 2)
label_295dd8:
    if (ctx->pc == 0x295DD8u) {
        ctx->pc = 0x295DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295DD4u;
        // 0x295dd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295DDCu;
        goto label_295ddc;
    }
    ctx->pc = 0x295DD4u;
    {
        const bool branch_taken_0x295dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295DD4u;
        // 0x295dd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295dd4) {
            ctx->pc = 0x295DF0u;
            goto label_295df0;
        }
    }
    ctx->pc = 0x295DDCu;
label_295ddc:
    // 0x295ddc: 0x26e2ffed  addiu       $v0, $s7, -0x13
    ctx->pc = 0x295ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967277));
label_295de0:
    // 0x295de0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x295de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_295de4:
    // 0x295de4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x295de4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_295de8:
    // 0x295de8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x295de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_295dec:
    // 0x295dec: 0x83280a  movz        $a1, $a0, $v1
    ctx->pc = 0x295decu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
label_295df0:
    // 0x295df0: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x295df0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_295df4:
    // 0x295df4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x295df4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_295df8:
    // 0x295df8: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x295df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_295dfc:
    // 0x295dfc: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x295dfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_295e00:
    // 0x295e00: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x295e00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_295e04:
    // 0x295e04: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x295e04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_295e08:
    // 0x295e08: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x295e08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_295e0c:
    // 0x295e0c: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x295e0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_295e10:
    // 0x295e10: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x295e10u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_295e14:
    // 0x295e14: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x295e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_295e18:
    // 0x295e18: 0x3e00008  jr          $ra
label_295e1c:
    if (ctx->pc == 0x295E1Cu) {
        ctx->pc = 0x295E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295E18u;
        // 0x295e1c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295E20u;
        goto label_fallthrough_0x295e18;
    }
    ctx->pc = 0x295E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x295E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295E18u;
        // 0x295e1c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x295e18:
    ctx->pc = 0x295E20u;
}
