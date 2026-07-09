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

// Function: sub_003598A8
// Address: 0x3598a8 - 0x359db8
void sub_003598A8_0x3598a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003598A8_0x3598a8");
#endif

    switch (ctx->pc) {
        case 0x3598a8u: goto label_3598a8;
        case 0x3598acu: goto label_3598ac;
        case 0x3598b0u: goto label_3598b0;
        case 0x3598b4u: goto label_3598b4;
        case 0x3598b8u: goto label_3598b8;
        case 0x3598bcu: goto label_3598bc;
        case 0x3598c0u: goto label_3598c0;
        case 0x3598c4u: goto label_3598c4;
        case 0x3598c8u: goto label_3598c8;
        case 0x3598ccu: goto label_3598cc;
        case 0x3598d0u: goto label_3598d0;
        case 0x3598d4u: goto label_3598d4;
        case 0x3598d8u: goto label_3598d8;
        case 0x3598dcu: goto label_3598dc;
        case 0x3598e0u: goto label_3598e0;
        case 0x3598e4u: goto label_3598e4;
        case 0x3598e8u: goto label_3598e8;
        case 0x3598ecu: goto label_3598ec;
        case 0x3598f0u: goto label_3598f0;
        case 0x3598f4u: goto label_3598f4;
        case 0x3598f8u: goto label_3598f8;
        case 0x3598fcu: goto label_3598fc;
        case 0x359900u: goto label_359900;
        case 0x359904u: goto label_359904;
        case 0x359908u: goto label_359908;
        case 0x35990cu: goto label_35990c;
        case 0x359910u: goto label_359910;
        case 0x359914u: goto label_359914;
        case 0x359918u: goto label_359918;
        case 0x35991cu: goto label_35991c;
        case 0x359920u: goto label_359920;
        case 0x359924u: goto label_359924;
        case 0x359928u: goto label_359928;
        case 0x35992cu: goto label_35992c;
        case 0x359930u: goto label_359930;
        case 0x359934u: goto label_359934;
        case 0x359938u: goto label_359938;
        case 0x35993cu: goto label_35993c;
        case 0x359940u: goto label_359940;
        case 0x359944u: goto label_359944;
        case 0x359948u: goto label_359948;
        case 0x35994cu: goto label_35994c;
        case 0x359950u: goto label_359950;
        case 0x359954u: goto label_359954;
        case 0x359958u: goto label_359958;
        case 0x35995cu: goto label_35995c;
        case 0x359960u: goto label_359960;
        case 0x359964u: goto label_359964;
        case 0x359968u: goto label_359968;
        case 0x35996cu: goto label_35996c;
        case 0x359970u: goto label_359970;
        case 0x359974u: goto label_359974;
        case 0x359978u: goto label_359978;
        case 0x35997cu: goto label_35997c;
        case 0x359980u: goto label_359980;
        case 0x359984u: goto label_359984;
        case 0x359988u: goto label_359988;
        case 0x35998cu: goto label_35998c;
        case 0x359990u: goto label_359990;
        case 0x359994u: goto label_359994;
        case 0x359998u: goto label_359998;
        case 0x35999cu: goto label_35999c;
        case 0x3599a0u: goto label_3599a0;
        case 0x3599a4u: goto label_3599a4;
        case 0x3599a8u: goto label_3599a8;
        case 0x3599acu: goto label_3599ac;
        case 0x3599b0u: goto label_3599b0;
        case 0x3599b4u: goto label_3599b4;
        case 0x3599b8u: goto label_3599b8;
        case 0x3599bcu: goto label_3599bc;
        case 0x3599c0u: goto label_3599c0;
        case 0x3599c4u: goto label_3599c4;
        case 0x3599c8u: goto label_3599c8;
        case 0x3599ccu: goto label_3599cc;
        case 0x3599d0u: goto label_3599d0;
        case 0x3599d4u: goto label_3599d4;
        case 0x3599d8u: goto label_3599d8;
        case 0x3599dcu: goto label_3599dc;
        case 0x3599e0u: goto label_3599e0;
        case 0x3599e4u: goto label_3599e4;
        case 0x3599e8u: goto label_3599e8;
        case 0x3599ecu: goto label_3599ec;
        case 0x3599f0u: goto label_3599f0;
        case 0x3599f4u: goto label_3599f4;
        case 0x3599f8u: goto label_3599f8;
        case 0x3599fcu: goto label_3599fc;
        case 0x359a00u: goto label_359a00;
        case 0x359a04u: goto label_359a04;
        case 0x359a08u: goto label_359a08;
        case 0x359a0cu: goto label_359a0c;
        case 0x359a10u: goto label_359a10;
        case 0x359a14u: goto label_359a14;
        case 0x359a18u: goto label_359a18;
        case 0x359a1cu: goto label_359a1c;
        case 0x359a20u: goto label_359a20;
        case 0x359a24u: goto label_359a24;
        case 0x359a28u: goto label_359a28;
        case 0x359a2cu: goto label_359a2c;
        case 0x359a30u: goto label_359a30;
        case 0x359a34u: goto label_359a34;
        case 0x359a38u: goto label_359a38;
        case 0x359a3cu: goto label_359a3c;
        case 0x359a40u: goto label_359a40;
        case 0x359a44u: goto label_359a44;
        case 0x359a48u: goto label_359a48;
        case 0x359a4cu: goto label_359a4c;
        case 0x359a50u: goto label_359a50;
        case 0x359a54u: goto label_359a54;
        case 0x359a58u: goto label_359a58;
        case 0x359a5cu: goto label_359a5c;
        case 0x359a60u: goto label_359a60;
        case 0x359a64u: goto label_359a64;
        case 0x359a68u: goto label_359a68;
        case 0x359a6cu: goto label_359a6c;
        case 0x359a70u: goto label_359a70;
        case 0x359a74u: goto label_359a74;
        case 0x359a78u: goto label_359a78;
        case 0x359a7cu: goto label_359a7c;
        case 0x359a80u: goto label_359a80;
        case 0x359a84u: goto label_359a84;
        case 0x359a88u: goto label_359a88;
        case 0x359a8cu: goto label_359a8c;
        case 0x359a90u: goto label_359a90;
        case 0x359a94u: goto label_359a94;
        case 0x359a98u: goto label_359a98;
        case 0x359a9cu: goto label_359a9c;
        case 0x359aa0u: goto label_359aa0;
        case 0x359aa4u: goto label_359aa4;
        case 0x359aa8u: goto label_359aa8;
        case 0x359aacu: goto label_359aac;
        case 0x359ab0u: goto label_359ab0;
        case 0x359ab4u: goto label_359ab4;
        case 0x359ab8u: goto label_359ab8;
        case 0x359abcu: goto label_359abc;
        case 0x359ac0u: goto label_359ac0;
        case 0x359ac4u: goto label_359ac4;
        case 0x359ac8u: goto label_359ac8;
        case 0x359accu: goto label_359acc;
        case 0x359ad0u: goto label_359ad0;
        case 0x359ad4u: goto label_359ad4;
        case 0x359ad8u: goto label_359ad8;
        case 0x359adcu: goto label_359adc;
        case 0x359ae0u: goto label_359ae0;
        case 0x359ae4u: goto label_359ae4;
        case 0x359ae8u: goto label_359ae8;
        case 0x359aecu: goto label_359aec;
        case 0x359af0u: goto label_359af0;
        case 0x359af4u: goto label_359af4;
        case 0x359af8u: goto label_359af8;
        case 0x359afcu: goto label_359afc;
        case 0x359b00u: goto label_359b00;
        case 0x359b04u: goto label_359b04;
        case 0x359b08u: goto label_359b08;
        case 0x359b0cu: goto label_359b0c;
        case 0x359b10u: goto label_359b10;
        case 0x359b14u: goto label_359b14;
        case 0x359b18u: goto label_359b18;
        case 0x359b1cu: goto label_359b1c;
        case 0x359b20u: goto label_359b20;
        case 0x359b24u: goto label_359b24;
        case 0x359b28u: goto label_359b28;
        case 0x359b2cu: goto label_359b2c;
        case 0x359b30u: goto label_359b30;
        case 0x359b34u: goto label_359b34;
        case 0x359b38u: goto label_359b38;
        case 0x359b3cu: goto label_359b3c;
        case 0x359b40u: goto label_359b40;
        case 0x359b44u: goto label_359b44;
        case 0x359b48u: goto label_359b48;
        case 0x359b4cu: goto label_359b4c;
        case 0x359b50u: goto label_359b50;
        case 0x359b54u: goto label_359b54;
        case 0x359b58u: goto label_359b58;
        case 0x359b5cu: goto label_359b5c;
        case 0x359b60u: goto label_359b60;
        case 0x359b64u: goto label_359b64;
        case 0x359b68u: goto label_359b68;
        case 0x359b6cu: goto label_359b6c;
        case 0x359b70u: goto label_359b70;
        case 0x359b74u: goto label_359b74;
        case 0x359b78u: goto label_359b78;
        case 0x359b7cu: goto label_359b7c;
        case 0x359b80u: goto label_359b80;
        case 0x359b84u: goto label_359b84;
        case 0x359b88u: goto label_359b88;
        case 0x359b8cu: goto label_359b8c;
        case 0x359b90u: goto label_359b90;
        case 0x359b94u: goto label_359b94;
        case 0x359b98u: goto label_359b98;
        case 0x359b9cu: goto label_359b9c;
        case 0x359ba0u: goto label_359ba0;
        case 0x359ba4u: goto label_359ba4;
        case 0x359ba8u: goto label_359ba8;
        case 0x359bacu: goto label_359bac;
        case 0x359bb0u: goto label_359bb0;
        case 0x359bb4u: goto label_359bb4;
        case 0x359bb8u: goto label_359bb8;
        case 0x359bbcu: goto label_359bbc;
        case 0x359bc0u: goto label_359bc0;
        case 0x359bc4u: goto label_359bc4;
        case 0x359bc8u: goto label_359bc8;
        case 0x359bccu: goto label_359bcc;
        case 0x359bd0u: goto label_359bd0;
        case 0x359bd4u: goto label_359bd4;
        case 0x359bd8u: goto label_359bd8;
        case 0x359bdcu: goto label_359bdc;
        case 0x359be0u: goto label_359be0;
        case 0x359be4u: goto label_359be4;
        case 0x359be8u: goto label_359be8;
        case 0x359becu: goto label_359bec;
        case 0x359bf0u: goto label_359bf0;
        case 0x359bf4u: goto label_359bf4;
        case 0x359bf8u: goto label_359bf8;
        case 0x359bfcu: goto label_359bfc;
        case 0x359c00u: goto label_359c00;
        case 0x359c04u: goto label_359c04;
        case 0x359c08u: goto label_359c08;
        case 0x359c0cu: goto label_359c0c;
        case 0x359c10u: goto label_359c10;
        case 0x359c14u: goto label_359c14;
        case 0x359c18u: goto label_359c18;
        case 0x359c1cu: goto label_359c1c;
        case 0x359c20u: goto label_359c20;
        case 0x359c24u: goto label_359c24;
        case 0x359c28u: goto label_359c28;
        case 0x359c2cu: goto label_359c2c;
        case 0x359c30u: goto label_359c30;
        case 0x359c34u: goto label_359c34;
        case 0x359c38u: goto label_359c38;
        case 0x359c3cu: goto label_359c3c;
        case 0x359c40u: goto label_359c40;
        case 0x359c44u: goto label_359c44;
        case 0x359c48u: goto label_359c48;
        case 0x359c4cu: goto label_359c4c;
        case 0x359c50u: goto label_359c50;
        case 0x359c54u: goto label_359c54;
        case 0x359c58u: goto label_359c58;
        case 0x359c5cu: goto label_359c5c;
        case 0x359c60u: goto label_359c60;
        case 0x359c64u: goto label_359c64;
        case 0x359c68u: goto label_359c68;
        case 0x359c6cu: goto label_359c6c;
        case 0x359c70u: goto label_359c70;
        case 0x359c74u: goto label_359c74;
        case 0x359c78u: goto label_359c78;
        case 0x359c7cu: goto label_359c7c;
        case 0x359c80u: goto label_359c80;
        case 0x359c84u: goto label_359c84;
        case 0x359c88u: goto label_359c88;
        case 0x359c8cu: goto label_359c8c;
        case 0x359c90u: goto label_359c90;
        case 0x359c94u: goto label_359c94;
        case 0x359c98u: goto label_359c98;
        case 0x359c9cu: goto label_359c9c;
        case 0x359ca0u: goto label_359ca0;
        case 0x359ca4u: goto label_359ca4;
        case 0x359ca8u: goto label_359ca8;
        case 0x359cacu: goto label_359cac;
        case 0x359cb0u: goto label_359cb0;
        case 0x359cb4u: goto label_359cb4;
        case 0x359cb8u: goto label_359cb8;
        case 0x359cbcu: goto label_359cbc;
        case 0x359cc0u: goto label_359cc0;
        case 0x359cc4u: goto label_359cc4;
        case 0x359cc8u: goto label_359cc8;
        case 0x359cccu: goto label_359ccc;
        case 0x359cd0u: goto label_359cd0;
        case 0x359cd4u: goto label_359cd4;
        case 0x359cd8u: goto label_359cd8;
        case 0x359cdcu: goto label_359cdc;
        case 0x359ce0u: goto label_359ce0;
        case 0x359ce4u: goto label_359ce4;
        case 0x359ce8u: goto label_359ce8;
        case 0x359cecu: goto label_359cec;
        case 0x359cf0u: goto label_359cf0;
        case 0x359cf4u: goto label_359cf4;
        case 0x359cf8u: goto label_359cf8;
        case 0x359cfcu: goto label_359cfc;
        case 0x359d00u: goto label_359d00;
        case 0x359d04u: goto label_359d04;
        case 0x359d08u: goto label_359d08;
        case 0x359d0cu: goto label_359d0c;
        case 0x359d10u: goto label_359d10;
        case 0x359d14u: goto label_359d14;
        case 0x359d18u: goto label_359d18;
        case 0x359d1cu: goto label_359d1c;
        case 0x359d20u: goto label_359d20;
        case 0x359d24u: goto label_359d24;
        case 0x359d28u: goto label_359d28;
        case 0x359d2cu: goto label_359d2c;
        case 0x359d30u: goto label_359d30;
        case 0x359d34u: goto label_359d34;
        case 0x359d38u: goto label_359d38;
        case 0x359d3cu: goto label_359d3c;
        case 0x359d40u: goto label_359d40;
        case 0x359d44u: goto label_359d44;
        case 0x359d48u: goto label_359d48;
        case 0x359d4cu: goto label_359d4c;
        case 0x359d50u: goto label_359d50;
        case 0x359d54u: goto label_359d54;
        case 0x359d58u: goto label_359d58;
        case 0x359d5cu: goto label_359d5c;
        case 0x359d60u: goto label_359d60;
        case 0x359d64u: goto label_359d64;
        case 0x359d68u: goto label_359d68;
        case 0x359d6cu: goto label_359d6c;
        case 0x359d70u: goto label_359d70;
        case 0x359d74u: goto label_359d74;
        case 0x359d78u: goto label_359d78;
        case 0x359d7cu: goto label_359d7c;
        case 0x359d80u: goto label_359d80;
        case 0x359d84u: goto label_359d84;
        case 0x359d88u: goto label_359d88;
        case 0x359d8cu: goto label_359d8c;
        case 0x359d90u: goto label_359d90;
        case 0x359d94u: goto label_359d94;
        case 0x359d98u: goto label_359d98;
        case 0x359d9cu: goto label_359d9c;
        case 0x359da0u: goto label_359da0;
        case 0x359da4u: goto label_359da4;
        case 0x359da8u: goto label_359da8;
        case 0x359dacu: goto label_359dac;
        case 0x359db0u: goto label_359db0;
        case 0x359db4u: goto label_359db4;
        default: break;
    }

    ctx->pc = 0x3598a8u;

label_3598a8:
    // 0x3598a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3598a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3598ac:
    // 0x3598ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3598acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3598b0:
    // 0x3598b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3598b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3598b4:
    // 0x3598b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3598b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3598b8:
    // 0x3598b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3598b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3598bc:
    // 0x3598bc: 0xc0dce70  jal         func_3739C0
label_3598c0:
    if (ctx->pc == 0x3598C0u) {
        ctx->pc = 0x3598C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3598BCu;
        // 0x3598c0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3598C4u;
        goto label_3598c4;
    }
    ctx->pc = 0x3598BCu;
    SET_GPR_U32(ctx, 31, 0x3598C4u);
    ctx->pc = 0x3598C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3598BCu;
    // 0x3598c0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3739C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3739C0u, 0x3598BCu, 0x3598C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3598C4u;
label_3598c4:
    // 0x3598c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3598c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3598c8:
    // 0x3598c8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3598c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_3598cc:
    // 0x3598cc: 0x246398d0  addiu       $v1, $v1, -0x6730
    ctx->pc = 0x3598ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940880));
label_3598d0:
    // 0x3598d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3598d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3598d4:
    // 0x3598d4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3598d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3598d8:
    // 0x3598d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3598d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3598dc:
    // 0x3598dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3598dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3598e0:
    // 0x3598e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3598e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3598e4:
    // 0x3598e4: 0x3e00008  jr          $ra
label_3598e8:
    if (ctx->pc == 0x3598E8u) {
        ctx->pc = 0x3598E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3598E4u;
        // 0x3598e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3598ECu;
        goto label_3598ec;
    }
    ctx->pc = 0x3598E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3598E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3598E4u;
        // 0x3598e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3598E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3598ECu;
label_3598ec:
    // 0x3598ec: 0x0  nop
    ctx->pc = 0x3598ecu;
    // NOP
label_3598f0:
    // 0x3598f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3598f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3598f4:
    // 0x3598f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3598f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3598f8:
    // 0x3598f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3598f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3598fc:
    // 0x3598fc: 0x244298d0  addiu       $v0, $v0, -0x6730
    ctx->pc = 0x3598fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940880));
label_359900:
    // 0x359900: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x359900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_359904:
    // 0x359904: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x359904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_359908:
    // 0x359908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35990c:
    // 0x35990c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35990cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_359910:
    // 0x359910: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x359910u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_359914:
    // 0x359914: 0xc0dce7e  jal         func_3739F8
label_359918:
    if (ctx->pc == 0x359918u) {
        ctx->pc = 0x359918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359914u;
        // 0x359918: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35991Cu;
        goto label_35991c;
    }
    ctx->pc = 0x359914u;
    SET_GPR_U32(ctx, 31, 0x35991Cu);
    ctx->pc = 0x359918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359914u;
    // 0x359918: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3739F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3739F8u, 0x359914u, 0x35991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35991Cu;
label_35991c:
    // 0x35991c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x35991cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_359920:
    // 0x359920: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_359924:
    if (ctx->pc == 0x359924u) {
        ctx->pc = 0x359924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359920u;
        // 0x359924: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359928u;
        goto label_359928;
    }
    ctx->pc = 0x359920u;
    {
        const bool branch_taken_0x359920 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x359924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359920u;
        // 0x359924: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359920) {
            ctx->pc = 0x359934u;
            goto label_359934;
        }
    }
    ctx->pc = 0x359928u;
label_359928:
    // 0x359928: 0xc115cfa  jal         func_4573E8
label_35992c:
    if (ctx->pc == 0x35992Cu) {
        ctx->pc = 0x35992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359928u;
        // 0x35992c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359930u;
        goto label_359930;
    }
    ctx->pc = 0x359928u;
    SET_GPR_U32(ctx, 31, 0x359930u);
    ctx->pc = 0x35992Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359928u;
    // 0x35992c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x359928u, 0x359930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359930u;
label_359930:
    // 0x359930: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x359930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359934:
    // 0x359934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x359934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_359938:
    // 0x359938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35993c:
    // 0x35993c: 0x3e00008  jr          $ra
label_359940:
    if (ctx->pc == 0x359940u) {
        ctx->pc = 0x359940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35993Cu;
        // 0x359940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359944u;
        goto label_359944;
    }
    ctx->pc = 0x35993Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35993Cu;
        // 0x359940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35993Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359944u;
label_359944:
    // 0x359944: 0x0  nop
    ctx->pc = 0x359944u;
    // NOP
label_359948:
    // 0x359948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35994c:
    // 0x35994c: 0x8f8720f0  lw          $a3, 0x20F0($gp)
    ctx->pc = 0x35994cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_359950:
    // 0x359950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359954:
    // 0x359954: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x359954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_359958:
    // 0x359958: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x359958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
label_35995c:
    // 0x35995c: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x35995cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_359960:
    // 0x359960: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x359960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_359964:
    // 0x359964: 0xc0f63f8  jal         func_3D8FE0
label_359968:
    if (ctx->pc == 0x359968u) {
        ctx->pc = 0x359968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359964u;
        // 0x359968: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35996Cu;
        goto label_35996c;
    }
    ctx->pc = 0x359964u;
    SET_GPR_U32(ctx, 31, 0x35996Cu);
    ctx->pc = 0x359968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359964u;
    // 0x359968: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8FE0u, 0x359964u, 0x35996Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35996Cu;
label_35996c:
    // 0x35996c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35996cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359970:
    // 0x359970: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x359970u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_359974:
    // 0x359974: 0x3e00008  jr          $ra
label_359978:
    if (ctx->pc == 0x359978u) {
        ctx->pc = 0x359978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359974u;
        // 0x359978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35997Cu;
        goto label_35997c;
    }
    ctx->pc = 0x359974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359974u;
        // 0x359978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35997Cu;
label_35997c:
    // 0x35997c: 0x0  nop
    ctx->pc = 0x35997cu;
    // NOP
label_359980:
    // 0x359980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_359984:
    // 0x359984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359988:
    // 0x359988: 0xc0d676e  jal         func_359DB8
label_35998c:
    if (ctx->pc == 0x35998Cu) {
        ctx->pc = 0x359990u;
        goto label_359990;
    }
    ctx->pc = 0x359988u;
    SET_GPR_U32(ctx, 31, 0x359990u);
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x359988u, 0x359990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359990u;
label_359990:
    // 0x359990: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_359994:
    if (ctx->pc == 0x359994u) {
        ctx->pc = 0x359994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359990u;
        // 0x359994: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359998u;
        goto label_359998;
    }
    ctx->pc = 0x359990u;
    {
        const bool branch_taken_0x359990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x359994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359990u;
        // 0x359994: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359990) {
            ctx->pc = 0x35999Cu;
            goto label_35999c;
        }
    }
    ctx->pc = 0x359998u;
label_359998:
    // 0x359998: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x359998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35999c:
    // 0x35999c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35999cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3599a0:
    // 0x3599a0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3599a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3599a4:
    // 0x3599a4: 0x3e00008  jr          $ra
label_3599a8:
    if (ctx->pc == 0x3599A8u) {
        ctx->pc = 0x3599A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3599A4u;
        // 0x3599a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3599ACu;
        goto label_3599ac;
    }
    ctx->pc = 0x3599A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3599A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3599A4u;
        // 0x3599a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3599A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3599ACu;
label_3599ac:
    // 0x3599ac: 0x0  nop
    ctx->pc = 0x3599acu;
    // NOP
label_3599b0:
    // 0x3599b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3599b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3599b4:
    // 0x3599b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3599b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3599b8:
    // 0x3599b8: 0xc0d676e  jal         func_359DB8
label_3599bc:
    if (ctx->pc == 0x3599BCu) {
        ctx->pc = 0x3599C0u;
        goto label_3599c0;
    }
    ctx->pc = 0x3599B8u;
    SET_GPR_U32(ctx, 31, 0x3599C0u);
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x3599B8u, 0x3599C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3599C0u;
label_3599c0:
    // 0x3599c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3599c4:
    if (ctx->pc == 0x3599C4u) {
        ctx->pc = 0x3599C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3599C0u;
        // 0x3599c4: 0x24420024  addiu       $v0, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3599C8u;
        goto label_3599c8;
    }
    ctx->pc = 0x3599C0u;
    {
        const bool branch_taken_0x3599c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3599C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3599C0u;
        // 0x3599c4: 0x24420024  addiu       $v0, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3599c0) {
            ctx->pc = 0x3599D0u;
            goto label_3599d0;
        }
    }
    ctx->pc = 0x3599C8u;
label_3599c8:
    // 0x3599c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3599c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3599cc:
    // 0x3599cc: 0x2442feb8  addiu       $v0, $v0, -0x148
    ctx->pc = 0x3599ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966968));
label_3599d0:
    // 0x3599d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3599d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3599d4:
    // 0x3599d4: 0x3e00008  jr          $ra
label_3599d8:
    if (ctx->pc == 0x3599D8u) {
        ctx->pc = 0x3599D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3599D4u;
        // 0x3599d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3599DCu;
        goto label_3599dc;
    }
    ctx->pc = 0x3599D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3599D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3599D4u;
        // 0x3599d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3599D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3599DCu;
label_3599dc:
    // 0x3599dc: 0x0  nop
    ctx->pc = 0x3599dcu;
    // NOP
label_3599e0:
    // 0x3599e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3599e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3599e4:
    // 0x3599e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3599e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3599e8:
    // 0x3599e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3599e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3599ec:
    // 0x3599ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3599ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3599f0:
    // 0x3599f0: 0xc0d676e  jal         func_359DB8
label_3599f4:
    if (ctx->pc == 0x3599F4u) {
        ctx->pc = 0x3599F8u;
        goto label_3599f8;
    }
    ctx->pc = 0x3599F0u;
    SET_GPR_U32(ctx, 31, 0x3599F8u);
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x3599F0u, 0x3599F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3599F8u;
label_3599f8:
    // 0x3599f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3599f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3599fc:
    // 0x3599fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3599fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359a00:
    // 0x359a00: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_359a04:
    if (ctx->pc == 0x359A04u) {
        ctx->pc = 0x359A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A00u;
        // 0x359a04: 0x24b1feb8  addiu       $s1, $a1, -0x148 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966968));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359A08u;
        goto label_359a08;
    }
    ctx->pc = 0x359A00u;
    {
        const bool branch_taken_0x359a00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x359A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A00u;
        // 0x359a04: 0x24b1feb8  addiu       $s1, $a1, -0x148 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359a00) {
            ctx->pc = 0x359A20u;
            goto label_359a20;
        }
    }
    ctx->pc = 0x359A08u;
label_359a08:
    // 0x359a08: 0x26110048  addiu       $s1, $s0, 0x48
    ctx->pc = 0x359a08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_359a0c:
    // 0x359a0c: 0x24a5feb8  addiu       $a1, $a1, -0x148
    ctx->pc = 0x359a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966968));
label_359a10:
    // 0x359a10: 0xc1eb932  jal         func_7AE4C8
label_359a14:
    if (ctx->pc == 0x359A14u) {
        ctx->pc = 0x359A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A10u;
        // 0x359a14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359A18u;
        goto label_359a18;
    }
    ctx->pc = 0x359A10u;
    SET_GPR_U32(ctx, 31, 0x359A18u);
    ctx->pc = 0x359A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359A10u;
    // 0x359a14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x359A10u, 0x359A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359A18u;
label_359a18:
    // 0x359a18: 0x26030024  addiu       $v1, $s0, 0x24
    ctx->pc = 0x359a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_359a1c:
    // 0x359a1c: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x359a1cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_359a20:
    // 0x359a20: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x359a20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_359a24:
    // 0x359a24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x359a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359a28:
    // 0x359a28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x359a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_359a2c:
    // 0x359a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359a30:
    // 0x359a30: 0x3e00008  jr          $ra
label_359a34:
    if (ctx->pc == 0x359A34u) {
        ctx->pc = 0x359A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A30u;
        // 0x359a34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359A38u;
        goto label_359a38;
    }
    ctx->pc = 0x359A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A30u;
        // 0x359a34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359A38u;
label_359a38:
    // 0x359a38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x359a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_359a3c:
    // 0x359a3c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x359a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_359a40:
    // 0x359a40: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x359a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_359a44:
    // 0x359a44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x359a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_359a48:
    // 0x359a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359a4c:
    // 0x359a4c: 0xc115ad6  jal         func_456B58
label_359a50:
    if (ctx->pc == 0x359A50u) {
        ctx->pc = 0x359A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A4Cu;
        // 0x359a50: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359A54u;
        goto label_359a54;
    }
    ctx->pc = 0x359A4Cu;
    SET_GPR_U32(ctx, 31, 0x359A54u);
    ctx->pc = 0x359A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359A4Cu;
    // 0x359a50: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x359A4Cu, 0x359A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359A54u;
label_359a54:
    // 0x359a54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x359a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_359a58:
    // 0x359a58: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x359a58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_359a5c:
    // 0x359a5c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x359a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_359a60:
    // 0x359a60: 0xa0f809  jalr        $a1
label_359a64:
    if (ctx->pc == 0x359A64u) {
        ctx->pc = 0x359A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A60u;
        // 0x359a64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359A68u;
        goto label_359a68;
    }
    ctx->pc = 0x359A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x359A68u);
        ctx->pc = 0x359A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A60u;
        // 0x359a64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359A60u, 0x359A68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359A68u;
label_359a68:
    // 0x359a68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x359a68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359a6c:
    // 0x359a6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x359a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_359a70:
    // 0x359a70: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x359a70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_359a74:
    // 0x359a74: 0x86020028  lh          $v0, 0x28($s0)
    ctx->pc = 0x359a74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_359a78:
    // 0x359a78: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x359a78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_359a7c:
    // 0x359a7c: 0xc0d677a  jal         func_359DE8
label_359a80:
    if (ctx->pc == 0x359A80u) {
        ctx->pc = 0x359A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A7Cu;
        // 0x359a80: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359A84u;
        goto label_359a84;
    }
    ctx->pc = 0x359A7Cu;
    SET_GPR_U32(ctx, 31, 0x359A84u);
    ctx->pc = 0x359A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359A7Cu;
    // 0x359a80: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DE8u, 0x359A7Cu, 0x359A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359A84u;
label_359a84:
    // 0x359a84: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x359a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_359a88:
    // 0x359a88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x359a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_359a8c:
    // 0x359a8c: 0x60f809  jalr        $v1
label_359a90:
    if (ctx->pc == 0x359A90u) {
        ctx->pc = 0x359A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A8Cu;
        // 0x359a90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359A94u;
        goto label_359a94;
    }
    ctx->pc = 0x359A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359A94u);
        ctx->pc = 0x359A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A8Cu;
        // 0x359a90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359A8Cu, 0x359A94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359A94u;
label_359a94:
    // 0x359a94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x359a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_359a98:
    // 0x359a98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x359a98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359a9c:
    // 0x359a9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x359a9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_359aa0:
    // 0x359aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359aa4:
    // 0x359aa4: 0x3e00008  jr          $ra
label_359aa8:
    if (ctx->pc == 0x359AA8u) {
        ctx->pc = 0x359AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359AA4u;
        // 0x359aa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359AACu;
        goto label_359aac;
    }
    ctx->pc = 0x359AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359AA4u;
        // 0x359aa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359AACu;
label_359aac:
    // 0x359aac: 0x0  nop
    ctx->pc = 0x359aacu;
    // NOP
label_359ab0:
    // 0x359ab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_359ab4:
    // 0x359ab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359ab8:
    // 0x359ab8: 0xc0d676e  jal         func_359DB8
label_359abc:
    if (ctx->pc == 0x359ABCu) {
        ctx->pc = 0x359AC0u;
        goto label_359ac0;
    }
    ctx->pc = 0x359AB8u;
    SET_GPR_U32(ctx, 31, 0x359AC0u);
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x359AB8u, 0x359AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359AC0u;
label_359ac0:
    // 0x359ac0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_359ac4:
    if (ctx->pc == 0x359AC4u) {
        ctx->pc = 0x359AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359AC0u;
        // 0x359ac4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359AC8u;
        goto label_359ac8;
    }
    ctx->pc = 0x359AC0u;
    {
        const bool branch_taken_0x359ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x359ac0) {
            ctx->pc = 0x359AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x359AC0u;
            // 0x359ac4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x359AD0u;
            goto label_359ad0;
        }
    }
    ctx->pc = 0x359AC8u;
label_359ac8:
    // 0x359ac8: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x359ac8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
label_359acc:
    // 0x359acc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x359accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_359ad0:
    // 0x359ad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359ad4:
    // 0x359ad4: 0x3e00008  jr          $ra
label_359ad8:
    if (ctx->pc == 0x359AD8u) {
        ctx->pc = 0x359AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359AD4u;
        // 0x359ad8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359ADCu;
        goto label_359adc;
    }
    ctx->pc = 0x359AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359AD4u;
        // 0x359ad8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359ADCu;
label_359adc:
    // 0x359adc: 0x0  nop
    ctx->pc = 0x359adcu;
    // NOP
label_359ae0:
    // 0x359ae0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_359ae4:
    // 0x359ae4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359ae8:
    // 0x359ae8: 0xc0d676e  jal         func_359DB8
label_359aec:
    if (ctx->pc == 0x359AECu) {
        ctx->pc = 0x359AF0u;
        goto label_359af0;
    }
    ctx->pc = 0x359AE8u;
    SET_GPR_U32(ctx, 31, 0x359AF0u);
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x359AE8u, 0x359AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359AF0u;
label_359af0:
    // 0x359af0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_359af4:
    if (ctx->pc == 0x359AF4u) {
        ctx->pc = 0x359AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359AF0u;
        // 0x359af4: 0x2442006c  addiu       $v0, $v0, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359AF8u;
        goto label_359af8;
    }
    ctx->pc = 0x359AF0u;
    {
        const bool branch_taken_0x359af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x359AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359AF0u;
        // 0x359af4: 0x2442006c  addiu       $v0, $v0, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359af0) {
            ctx->pc = 0x359B00u;
            goto label_359b00;
        }
    }
    ctx->pc = 0x359AF8u;
label_359af8:
    // 0x359af8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x359af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_359afc:
    // 0x359afc: 0x2442feb8  addiu       $v0, $v0, -0x148
    ctx->pc = 0x359afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966968));
label_359b00:
    // 0x359b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359b04:
    // 0x359b04: 0x3e00008  jr          $ra
label_359b08:
    if (ctx->pc == 0x359B08u) {
        ctx->pc = 0x359B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B04u;
        // 0x359b08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359B0Cu;
        goto label_359b0c;
    }
    ctx->pc = 0x359B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B04u;
        // 0x359b08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359B0Cu;
label_359b0c:
    // 0x359b0c: 0x0  nop
    ctx->pc = 0x359b0cu;
    // NOP
label_359b10:
    // 0x359b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_359b14:
    // 0x359b14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359b18:
    // 0x359b18: 0xc0d676e  jal         func_359DB8
label_359b1c:
    if (ctx->pc == 0x359B1Cu) {
        ctx->pc = 0x359B20u;
        goto label_359b20;
    }
    ctx->pc = 0x359B18u;
    SET_GPR_U32(ctx, 31, 0x359B20u);
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x359B18u, 0x359B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359B20u;
label_359b20:
    // 0x359b20: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_359b24:
    if (ctx->pc == 0x359B24u) {
        ctx->pc = 0x359B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B20u;
        // 0x359b24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359B28u;
        goto label_359b28;
    }
    ctx->pc = 0x359B20u;
    {
        const bool branch_taken_0x359b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x359b20) {
            ctx->pc = 0x359B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x359B20u;
            // 0x359b24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x359B34u;
            goto label_359b34;
        }
    }
    ctx->pc = 0x359B28u;
label_359b28:
    // 0x359b28: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x359b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_359b2c:
    // 0x359b2c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x359b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_359b30:
    // 0x359b30: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x359b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_359b34:
    // 0x359b34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359b38:
    // 0x359b38: 0x3e00008  jr          $ra
label_359b3c:
    if (ctx->pc == 0x359B3Cu) {
        ctx->pc = 0x359B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B38u;
        // 0x359b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359B40u;
        goto label_359b40;
    }
    ctx->pc = 0x359B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B38u;
        // 0x359b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359B40u;
label_359b40:
    // 0x359b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_359b44:
    // 0x359b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359b48:
    // 0x359b48: 0xc0d676e  jal         func_359DB8
label_359b4c:
    if (ctx->pc == 0x359B4Cu) {
        ctx->pc = 0x359B50u;
        goto label_359b50;
    }
    ctx->pc = 0x359B48u;
    SET_GPR_U32(ctx, 31, 0x359B50u);
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x359B48u, 0x359B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359B50u;
label_359b50:
    // 0x359b50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x359b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359b54:
    // 0x359b54: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x359b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_359b58:
    // 0x359b58: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x359b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_359b5c:
    // 0x359b5c: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x359b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_359b60:
    // 0x359b60: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_359b64:
    if (ctx->pc == 0x359B64u) {
        ctx->pc = 0x359B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B60u;
        // 0x359b64: 0x8c840014  lw          $a0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359B68u;
        goto label_359b68;
    }
    ctx->pc = 0x359B60u;
    {
        const bool branch_taken_0x359b60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x359B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B60u;
        // 0x359b64: 0x8c840014  lw          $a0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359b60) {
            ctx->pc = 0x359B70u;
            goto label_359b70;
        }
    }
    ctx->pc = 0x359B68u;
label_359b68:
    // 0x359b68: 0x10000003  b           . + 4 + (0x3 << 2)
label_359b6c:
    if (ctx->pc == 0x359B6Cu) {
        ctx->pc = 0x359B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B68u;
        // 0x359b6c: 0x24a50024  addiu       $a1, $a1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359B70u;
        goto label_359b70;
    }
    ctx->pc = 0x359B68u;
    {
        const bool branch_taken_0x359b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x359B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B68u;
        // 0x359b6c: 0x24a50024  addiu       $a1, $a1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359b68) {
            ctx->pc = 0x359B78u;
            goto label_359b78;
        }
    }
    ctx->pc = 0x359B70u;
label_359b70:
    // 0x359b70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x359b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_359b74:
    // 0x359b74: 0x2445feb8  addiu       $a1, $v0, -0x148
    ctx->pc = 0x359b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966968));
label_359b78:
    // 0x359b78: 0xc0d5d34  jal         func_3574D0
label_359b7c:
    if (ctx->pc == 0x359B7Cu) {
        ctx->pc = 0x359B80u;
        goto label_359b80;
    }
    ctx->pc = 0x359B78u;
    SET_GPR_U32(ctx, 31, 0x359B80u);
    ctx->pc = 0x3574D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3574D0u, 0x359B78u, 0x359B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359B80u;
label_359b80:
    // 0x359b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359b84:
    // 0x359b84: 0x3e00008  jr          $ra
label_359b88:
    if (ctx->pc == 0x359B88u) {
        ctx->pc = 0x359B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B84u;
        // 0x359b88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359B8Cu;
        goto label_359b8c;
    }
    ctx->pc = 0x359B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B84u;
        // 0x359b88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359B8Cu;
label_359b8c:
    // 0x359b8c: 0x0  nop
    ctx->pc = 0x359b8cu;
    // NOP
label_359b90:
    // 0x359b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_359b94:
    // 0x359b94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359b98:
    // 0x359b98: 0xc0d676e  jal         func_359DB8
label_359b9c:
    if (ctx->pc == 0x359B9Cu) {
        ctx->pc = 0x359BA0u;
        goto label_359ba0;
    }
    ctx->pc = 0x359B98u;
    SET_GPR_U32(ctx, 31, 0x359BA0u);
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x359B98u, 0x359BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359BA0u;
label_359ba0:
    // 0x359ba0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_359ba4:
    if (ctx->pc == 0x359BA4u) {
        ctx->pc = 0x359BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359BA0u;
        // 0x359ba4: 0x2442007c  addiu       $v0, $v0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359BA8u;
        goto label_359ba8;
    }
    ctx->pc = 0x359BA0u;
    {
        const bool branch_taken_0x359ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x359BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359BA0u;
        // 0x359ba4: 0x2442007c  addiu       $v0, $v0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359ba0) {
            ctx->pc = 0x359BB0u;
            goto label_359bb0;
        }
    }
    ctx->pc = 0x359BA8u;
label_359ba8:
    // 0x359ba8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x359ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_359bac:
    // 0x359bac: 0x2442feb8  addiu       $v0, $v0, -0x148
    ctx->pc = 0x359bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966968));
label_359bb0:
    // 0x359bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359bb4:
    // 0x359bb4: 0x3e00008  jr          $ra
label_359bb8:
    if (ctx->pc == 0x359BB8u) {
        ctx->pc = 0x359BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359BB4u;
        // 0x359bb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359BBCu;
        goto label_359bbc;
    }
    ctx->pc = 0x359BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359BB4u;
        // 0x359bb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359BBCu;
label_359bbc:
    // 0x359bbc: 0x0  nop
    ctx->pc = 0x359bbcu;
    // NOP
label_359bc0:
    // 0x359bc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x359bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_359bc4:
    // 0x359bc4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x359bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_359bc8:
    // 0x359bc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x359bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_359bcc:
    // 0x359bcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x359bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_359bd0:
    // 0x359bd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x359bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_359bd4:
    // 0x359bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359bd8:
    // 0x359bd8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x359bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_359bdc:
    // 0x359bdc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x359bdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_359be0:
    // 0x359be0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x359be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_359be4:
    // 0x359be4: 0x40f809  jalr        $v0
label_359be8:
    if (ctx->pc == 0x359BE8u) {
        ctx->pc = 0x359BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359BE4u;
        // 0x359be8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359BECu;
        goto label_359bec;
    }
    ctx->pc = 0x359BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x359BECu);
        ctx->pc = 0x359BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359BE4u;
        // 0x359be8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359BE4u, 0x359BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359BECu;
label_359bec:
    // 0x359bec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x359becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_359bf0:
    // 0x359bf0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x359bf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_359bf4:
    // 0x359bf4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x359bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_359bf8:
    // 0x359bf8: 0xa0f809  jalr        $a1
label_359bfc:
    if (ctx->pc == 0x359BFCu) {
        ctx->pc = 0x359BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359BF8u;
        // 0x359bfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359C00u;
        goto label_359c00;
    }
    ctx->pc = 0x359BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x359C00u);
        ctx->pc = 0x359BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359BF8u;
        // 0x359bfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359BF8u, 0x359C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359C00u;
label_359c00:
    // 0x359c00: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x359c00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_359c04:
    // 0x359c04: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x359c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_359c08:
    // 0x359c08: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x359c08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_359c0c:
    // 0x359c0c: 0x24a5e878  addiu       $a1, $a1, -0x1788
    ctx->pc = 0x359c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961272));
label_359c10:
    // 0x359c10: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x359c10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_359c14:
    // 0x359c14: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x359c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_359c18:
    // 0x359c18: 0x60f809  jalr        $v1
label_359c1c:
    if (ctx->pc == 0x359C1Cu) {
        ctx->pc = 0x359C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C18u;
        // 0x359c1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359C20u;
        goto label_359c20;
    }
    ctx->pc = 0x359C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359C20u);
        ctx->pc = 0x359C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C18u;
        // 0x359c1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359C18u, 0x359C20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359C20u;
label_359c20:
    // 0x359c20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x359c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_359c24:
    // 0x359c24: 0xc0d676e  jal         func_359DB8
label_359c28:
    if (ctx->pc == 0x359C28u) {
        ctx->pc = 0x359C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C24u;
        // 0x359c28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359C2Cu;
        goto label_359c2c;
    }
    ctx->pc = 0x359C24u;
    SET_GPR_U32(ctx, 31, 0x359C2Cu);
    ctx->pc = 0x359C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359C24u;
    // 0x359c28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x359C24u, 0x359C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359C2Cu;
label_359c2c:
    // 0x359c2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x359c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359c30:
    // 0x359c30: 0x6200008  bltz        $s1, . + 4 + (0x8 << 2)
label_359c34:
    if (ctx->pc == 0x359C34u) {
        ctx->pc = 0x359C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C30u;
        // 0x359c34: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359C38u;
        goto label_359c38;
    }
    ctx->pc = 0x359C30u;
    {
        const bool branch_taken_0x359c30 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x359C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C30u;
        // 0x359c34: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359c30) {
            ctx->pc = 0x359C54u;
            goto label_359c54;
        }
    }
    ctx->pc = 0x359C38u;
label_359c38:
    // 0x359c38: 0x8c82010c  lw          $v0, 0x10C($a0)
    ctx->pc = 0x359c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
label_359c3c:
    // 0x359c3c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x359c3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_359c40:
    // 0x359c40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_359c44:
    if (ctx->pc == 0x359C44u) {
        ctx->pc = 0x359C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C40u;
        // 0x359c44: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359C48u;
        goto label_359c48;
    }
    ctx->pc = 0x359C40u;
    {
        const bool branch_taken_0x359c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x359C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C40u;
        // 0x359c44: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359c40) {
            ctx->pc = 0x359C54u;
            goto label_359c54;
        }
    }
    ctx->pc = 0x359C48u;
label_359c48:
    // 0x359c48: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x359c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_359c4c:
    // 0x359c4c: 0x8c430110  lw          $v1, 0x110($v0)
    ctx->pc = 0x359c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
label_359c50:
    // 0x359c50: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x359c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_359c54:
    // 0x359c54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x359c54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359c58:
    // 0x359c58: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x359c58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_359c5c:
    // 0x359c5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x359c5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_359c60:
    // 0x359c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359c64:
    // 0x359c64: 0x3e00008  jr          $ra
label_359c68:
    if (ctx->pc == 0x359C68u) {
        ctx->pc = 0x359C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C64u;
        // 0x359c68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359C6Cu;
        goto label_359c6c;
    }
    ctx->pc = 0x359C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C64u;
        // 0x359c68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359C6Cu;
label_359c6c:
    // 0x359c6c: 0x0  nop
    ctx->pc = 0x359c6cu;
    // NOP
label_359c70:
    // 0x359c70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x359c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_359c74:
    // 0x359c74: 0x8f8720f0  lw          $a3, 0x20F0($gp)
    ctx->pc = 0x359c74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_359c78:
    // 0x359c78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x359c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_359c7c:
    // 0x359c7c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x359c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_359c80:
    // 0x359c80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x359c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_359c84:
    // 0x359c84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x359c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_359c88:
    // 0x359c88: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x359c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_359c8c:
    // 0x359c8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x359c8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_359c90:
    // 0x359c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359c94:
    // 0x359c94: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x359c94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_359c98:
    // 0x359c98: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x359c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_359c9c:
    // 0x359c9c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x359c9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_359ca0:
    // 0x359ca0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x359ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_359ca4:
    // 0x359ca4: 0x40f809  jalr        $v0
label_359ca8:
    if (ctx->pc == 0x359CA8u) {
        ctx->pc = 0x359CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CA4u;
        // 0x359ca8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359CACu;
        goto label_359cac;
    }
    ctx->pc = 0x359CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x359CACu);
        ctx->pc = 0x359CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CA4u;
        // 0x359ca8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359CA4u, 0x359CACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359CACu;
label_359cac:
    // 0x359cac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x359cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_359cb0:
    // 0x359cb0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x359cb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_359cb4:
    // 0x359cb4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x359cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_359cb8:
    // 0x359cb8: 0xa0f809  jalr        $a1
label_359cbc:
    if (ctx->pc == 0x359CBCu) {
        ctx->pc = 0x359CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CB8u;
        // 0x359cbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359CC0u;
        goto label_359cc0;
    }
    ctx->pc = 0x359CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x359CC0u);
        ctx->pc = 0x359CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CB8u;
        // 0x359cbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359CB8u, 0x359CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359CC0u;
label_359cc0:
    // 0x359cc0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x359cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_359cc4:
    // 0x359cc4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x359cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_359cc8:
    // 0x359cc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x359cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_359ccc:
    // 0x359ccc: 0x24a5e888  addiu       $a1, $a1, -0x1778
    ctx->pc = 0x359cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961288));
label_359cd0:
    // 0x359cd0: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x359cd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_359cd4:
    // 0x359cd4: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x359cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_359cd8:
    // 0x359cd8: 0x60f809  jalr        $v1
label_359cdc:
    if (ctx->pc == 0x359CDCu) {
        ctx->pc = 0x359CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CD8u;
        // 0x359cdc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359CE0u;
        goto label_359ce0;
    }
    ctx->pc = 0x359CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359CE0u);
        ctx->pc = 0x359CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CD8u;
        // 0x359cdc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359CD8u, 0x359CE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359CE0u;
label_359ce0:
    // 0x359ce0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x359ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_359ce4:
    // 0x359ce4: 0xc0d676e  jal         func_359DB8
label_359ce8:
    if (ctx->pc == 0x359CE8u) {
        ctx->pc = 0x359CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CE4u;
        // 0x359ce8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359CECu;
        goto label_359cec;
    }
    ctx->pc = 0x359CE4u;
    SET_GPR_U32(ctx, 31, 0x359CECu);
    ctx->pc = 0x359CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359CE4u;
    // 0x359ce8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x359CE4u, 0x359CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359CECu;
label_359cec:
    // 0x359cec: 0x6200012  bltz        $s1, . + 4 + (0x12 << 2)
label_359cf0:
    if (ctx->pc == 0x359CF0u) {
        ctx->pc = 0x359CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CECu;
        // 0x359cf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359CF4u;
        goto label_359cf4;
    }
    ctx->pc = 0x359CECu;
    {
        const bool branch_taken_0x359cec = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x359CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CECu;
        // 0x359cf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359cec) {
            ctx->pc = 0x359D38u;
            goto label_359d38;
        }
    }
    ctx->pc = 0x359CF4u;
label_359cf4:
    // 0x359cf4: 0x8c82010c  lw          $v0, 0x10C($a0)
    ctx->pc = 0x359cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
label_359cf8:
    // 0x359cf8: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x359cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_359cfc:
    // 0x359cfc: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x359cfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_359d00:
    // 0x359d00: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_359d04:
    if (ctx->pc == 0x359D04u) {
        ctx->pc = 0x359D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D00u;
        // 0x359d04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359D08u;
        goto label_359d08;
    }
    ctx->pc = 0x359D00u;
    {
        const bool branch_taken_0x359d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x359d00) {
            ctx->pc = 0x359D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x359D00u;
            // 0x359d04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x359D3Cu;
            goto label_359d3c;
        }
    }
    ctx->pc = 0x359D08u;
label_359d08:
    // 0x359d08: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_359d0c:
    if (ctx->pc == 0x359D0Cu) {
        ctx->pc = 0x359D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D08u;
        // 0x359d0c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359D10u;
        goto label_359d10;
    }
    ctx->pc = 0x359D08u;
    {
        const bool branch_taken_0x359d08 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x359D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D08u;
        // 0x359d0c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359d08) {
            ctx->pc = 0x359D20u;
            goto label_359d20;
        }
    }
    ctx->pc = 0x359D10u;
label_359d10:
    // 0x359d10: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x359d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_359d14:
    // 0x359d14: 0x8c430110  lw          $v1, 0x110($v0)
    ctx->pc = 0x359d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
label_359d18:
    // 0x359d18: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x359d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_359d1c:
    // 0x359d1c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x359d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_359d20:
    // 0x359d20: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_359d24:
    if (ctx->pc == 0x359D24u) {
        ctx->pc = 0x359D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D20u;
        // 0x359d24: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359D28u;
        goto label_359d28;
    }
    ctx->pc = 0x359D20u;
    {
        const bool branch_taken_0x359d20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x359D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D20u;
        // 0x359d24: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359d20) {
            ctx->pc = 0x359D38u;
            goto label_359d38;
        }
    }
    ctx->pc = 0x359D28u;
label_359d28:
    // 0x359d28: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x359d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_359d2c:
    // 0x359d2c: 0x8c430110  lw          $v1, 0x110($v0)
    ctx->pc = 0x359d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
label_359d30:
    // 0x359d30: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x359d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_359d34:
    // 0x359d34: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x359d34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_359d38:
    // 0x359d38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x359d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_359d3c:
    // 0x359d3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x359d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_359d40:
    // 0x359d40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x359d40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359d44:
    // 0x359d44: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x359d44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_359d48:
    // 0x359d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359d4c:
    // 0x359d4c: 0x3e00008  jr          $ra
label_359d50:
    if (ctx->pc == 0x359D50u) {
        ctx->pc = 0x359D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D4Cu;
        // 0x359d50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359D54u;
        goto label_359d54;
    }
    ctx->pc = 0x359D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D4Cu;
        // 0x359d50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359D54u;
label_359d54:
    // 0x359d54: 0x0  nop
    ctx->pc = 0x359d54u;
    // NOP
label_359d58:
    // 0x359d58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_359d5c:
    // 0x359d5c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x359d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_359d60:
    // 0x359d60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359d64:
    // 0x359d64: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x359d64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_359d68:
    // 0x359d68: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x359d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_359d6c:
    // 0x359d6c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x359d6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_359d70:
    // 0x359d70: 0x8c480018  lw          $t0, 0x18($v0)
    ctx->pc = 0x359d70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_359d74:
    // 0x359d74: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x359d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_359d78:
    // 0x359d78: 0x8d020034  lw          $v0, 0x34($t0)
    ctx->pc = 0x359d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
label_359d7c:
    // 0x359d7c: 0xc0d5df4  jal         func_3577D0
label_359d80:
    if (ctx->pc == 0x359D80u) {
        ctx->pc = 0x359D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D7Cu;
        // 0x359d80: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359D84u;
        goto label_359d84;
    }
    ctx->pc = 0x359D7Cu;
    SET_GPR_U32(ctx, 31, 0x359D84u);
    ctx->pc = 0x359D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359D7Cu;
    // 0x359d80: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3577D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3577D0u, 0x359D7Cu, 0x359D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359D84u;
label_359d84:
    // 0x359d84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359d88:
    // 0x359d88: 0x3e00008  jr          $ra
label_359d8c:
    if (ctx->pc == 0x359D8Cu) {
        ctx->pc = 0x359D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D88u;
        // 0x359d8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359D90u;
        goto label_359d90;
    }
    ctx->pc = 0x359D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D88u;
        // 0x359d8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359D90u;
label_359d90:
    // 0x359d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_359d94:
    // 0x359d94: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x359d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_359d98:
    // 0x359d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359d9c:
    // 0x359d9c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x359d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_359da0:
    // 0x359da0: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x359da0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_359da4:
    // 0x359da4: 0xc0d5e82  jal         func_357A08
label_359da8:
    if (ctx->pc == 0x359DA8u) {
        ctx->pc = 0x359DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359DA4u;
        // 0x359da8: 0x8cc40014  lw          $a0, 0x14($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359DACu;
        goto label_359dac;
    }
    ctx->pc = 0x359DA4u;
    SET_GPR_U32(ctx, 31, 0x359DACu);
    ctx->pc = 0x359DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359DA4u;
    // 0x359da8: 0x8cc40014  lw          $a0, 0x14($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357A08u, 0x359DA4u, 0x359DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359DACu;
label_359dac:
    // 0x359dac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359db0:
    // 0x359db0: 0x3e00008  jr          $ra
label_359db4:
    if (ctx->pc == 0x359DB4u) {
        ctx->pc = 0x359DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359DB0u;
        // 0x359db4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359DB8u;
        goto label_fallthrough_0x359db0;
    }
    ctx->pc = 0x359DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359DB0u;
        // 0x359db4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x359db0:
    ctx->pc = 0x359DB8u;
}
