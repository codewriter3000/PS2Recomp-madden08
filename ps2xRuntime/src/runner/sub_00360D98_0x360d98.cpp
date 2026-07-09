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

// Function: sub_00360D98
// Address: 0x360d98 - 0x3612e8
void sub_00360D98_0x360d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00360D98_0x360d98");
#endif

    switch (ctx->pc) {
        case 0x360d98u: goto label_360d98;
        case 0x360d9cu: goto label_360d9c;
        case 0x360da0u: goto label_360da0;
        case 0x360da4u: goto label_360da4;
        case 0x360da8u: goto label_360da8;
        case 0x360dacu: goto label_360dac;
        case 0x360db0u: goto label_360db0;
        case 0x360db4u: goto label_360db4;
        case 0x360db8u: goto label_360db8;
        case 0x360dbcu: goto label_360dbc;
        case 0x360dc0u: goto label_360dc0;
        case 0x360dc4u: goto label_360dc4;
        case 0x360dc8u: goto label_360dc8;
        case 0x360dccu: goto label_360dcc;
        case 0x360dd0u: goto label_360dd0;
        case 0x360dd4u: goto label_360dd4;
        case 0x360dd8u: goto label_360dd8;
        case 0x360ddcu: goto label_360ddc;
        case 0x360de0u: goto label_360de0;
        case 0x360de4u: goto label_360de4;
        case 0x360de8u: goto label_360de8;
        case 0x360decu: goto label_360dec;
        case 0x360df0u: goto label_360df0;
        case 0x360df4u: goto label_360df4;
        case 0x360df8u: goto label_360df8;
        case 0x360dfcu: goto label_360dfc;
        case 0x360e00u: goto label_360e00;
        case 0x360e04u: goto label_360e04;
        case 0x360e08u: goto label_360e08;
        case 0x360e0cu: goto label_360e0c;
        case 0x360e10u: goto label_360e10;
        case 0x360e14u: goto label_360e14;
        case 0x360e18u: goto label_360e18;
        case 0x360e1cu: goto label_360e1c;
        case 0x360e20u: goto label_360e20;
        case 0x360e24u: goto label_360e24;
        case 0x360e28u: goto label_360e28;
        case 0x360e2cu: goto label_360e2c;
        case 0x360e30u: goto label_360e30;
        case 0x360e34u: goto label_360e34;
        case 0x360e38u: goto label_360e38;
        case 0x360e3cu: goto label_360e3c;
        case 0x360e40u: goto label_360e40;
        case 0x360e44u: goto label_360e44;
        case 0x360e48u: goto label_360e48;
        case 0x360e4cu: goto label_360e4c;
        case 0x360e50u: goto label_360e50;
        case 0x360e54u: goto label_360e54;
        case 0x360e58u: goto label_360e58;
        case 0x360e5cu: goto label_360e5c;
        case 0x360e60u: goto label_360e60;
        case 0x360e64u: goto label_360e64;
        case 0x360e68u: goto label_360e68;
        case 0x360e6cu: goto label_360e6c;
        case 0x360e70u: goto label_360e70;
        case 0x360e74u: goto label_360e74;
        case 0x360e78u: goto label_360e78;
        case 0x360e7cu: goto label_360e7c;
        case 0x360e80u: goto label_360e80;
        case 0x360e84u: goto label_360e84;
        case 0x360e88u: goto label_360e88;
        case 0x360e8cu: goto label_360e8c;
        case 0x360e90u: goto label_360e90;
        case 0x360e94u: goto label_360e94;
        case 0x360e98u: goto label_360e98;
        case 0x360e9cu: goto label_360e9c;
        case 0x360ea0u: goto label_360ea0;
        case 0x360ea4u: goto label_360ea4;
        case 0x360ea8u: goto label_360ea8;
        case 0x360eacu: goto label_360eac;
        case 0x360eb0u: goto label_360eb0;
        case 0x360eb4u: goto label_360eb4;
        case 0x360eb8u: goto label_360eb8;
        case 0x360ebcu: goto label_360ebc;
        case 0x360ec0u: goto label_360ec0;
        case 0x360ec4u: goto label_360ec4;
        case 0x360ec8u: goto label_360ec8;
        case 0x360eccu: goto label_360ecc;
        case 0x360ed0u: goto label_360ed0;
        case 0x360ed4u: goto label_360ed4;
        case 0x360ed8u: goto label_360ed8;
        case 0x360edcu: goto label_360edc;
        case 0x360ee0u: goto label_360ee0;
        case 0x360ee4u: goto label_360ee4;
        case 0x360ee8u: goto label_360ee8;
        case 0x360eecu: goto label_360eec;
        case 0x360ef0u: goto label_360ef0;
        case 0x360ef4u: goto label_360ef4;
        case 0x360ef8u: goto label_360ef8;
        case 0x360efcu: goto label_360efc;
        case 0x360f00u: goto label_360f00;
        case 0x360f04u: goto label_360f04;
        case 0x360f08u: goto label_360f08;
        case 0x360f0cu: goto label_360f0c;
        case 0x360f10u: goto label_360f10;
        case 0x360f14u: goto label_360f14;
        case 0x360f18u: goto label_360f18;
        case 0x360f1cu: goto label_360f1c;
        case 0x360f20u: goto label_360f20;
        case 0x360f24u: goto label_360f24;
        case 0x360f28u: goto label_360f28;
        case 0x360f2cu: goto label_360f2c;
        case 0x360f30u: goto label_360f30;
        case 0x360f34u: goto label_360f34;
        case 0x360f38u: goto label_360f38;
        case 0x360f3cu: goto label_360f3c;
        case 0x360f40u: goto label_360f40;
        case 0x360f44u: goto label_360f44;
        case 0x360f48u: goto label_360f48;
        case 0x360f4cu: goto label_360f4c;
        case 0x360f50u: goto label_360f50;
        case 0x360f54u: goto label_360f54;
        case 0x360f58u: goto label_360f58;
        case 0x360f5cu: goto label_360f5c;
        case 0x360f60u: goto label_360f60;
        case 0x360f64u: goto label_360f64;
        case 0x360f68u: goto label_360f68;
        case 0x360f6cu: goto label_360f6c;
        case 0x360f70u: goto label_360f70;
        case 0x360f74u: goto label_360f74;
        case 0x360f78u: goto label_360f78;
        case 0x360f7cu: goto label_360f7c;
        case 0x360f80u: goto label_360f80;
        case 0x360f84u: goto label_360f84;
        case 0x360f88u: goto label_360f88;
        case 0x360f8cu: goto label_360f8c;
        case 0x360f90u: goto label_360f90;
        case 0x360f94u: goto label_360f94;
        case 0x360f98u: goto label_360f98;
        case 0x360f9cu: goto label_360f9c;
        case 0x360fa0u: goto label_360fa0;
        case 0x360fa4u: goto label_360fa4;
        case 0x360fa8u: goto label_360fa8;
        case 0x360facu: goto label_360fac;
        case 0x360fb0u: goto label_360fb0;
        case 0x360fb4u: goto label_360fb4;
        case 0x360fb8u: goto label_360fb8;
        case 0x360fbcu: goto label_360fbc;
        case 0x360fc0u: goto label_360fc0;
        case 0x360fc4u: goto label_360fc4;
        case 0x360fc8u: goto label_360fc8;
        case 0x360fccu: goto label_360fcc;
        case 0x360fd0u: goto label_360fd0;
        case 0x360fd4u: goto label_360fd4;
        case 0x360fd8u: goto label_360fd8;
        case 0x360fdcu: goto label_360fdc;
        case 0x360fe0u: goto label_360fe0;
        case 0x360fe4u: goto label_360fe4;
        case 0x360fe8u: goto label_360fe8;
        case 0x360fecu: goto label_360fec;
        case 0x360ff0u: goto label_360ff0;
        case 0x360ff4u: goto label_360ff4;
        case 0x360ff8u: goto label_360ff8;
        case 0x360ffcu: goto label_360ffc;
        case 0x361000u: goto label_361000;
        case 0x361004u: goto label_361004;
        case 0x361008u: goto label_361008;
        case 0x36100cu: goto label_36100c;
        case 0x361010u: goto label_361010;
        case 0x361014u: goto label_361014;
        case 0x361018u: goto label_361018;
        case 0x36101cu: goto label_36101c;
        case 0x361020u: goto label_361020;
        case 0x361024u: goto label_361024;
        case 0x361028u: goto label_361028;
        case 0x36102cu: goto label_36102c;
        case 0x361030u: goto label_361030;
        case 0x361034u: goto label_361034;
        case 0x361038u: goto label_361038;
        case 0x36103cu: goto label_36103c;
        case 0x361040u: goto label_361040;
        case 0x361044u: goto label_361044;
        case 0x361048u: goto label_361048;
        case 0x36104cu: goto label_36104c;
        case 0x361050u: goto label_361050;
        case 0x361054u: goto label_361054;
        case 0x361058u: goto label_361058;
        case 0x36105cu: goto label_36105c;
        case 0x361060u: goto label_361060;
        case 0x361064u: goto label_361064;
        case 0x361068u: goto label_361068;
        case 0x36106cu: goto label_36106c;
        case 0x361070u: goto label_361070;
        case 0x361074u: goto label_361074;
        case 0x361078u: goto label_361078;
        case 0x36107cu: goto label_36107c;
        case 0x361080u: goto label_361080;
        case 0x361084u: goto label_361084;
        case 0x361088u: goto label_361088;
        case 0x36108cu: goto label_36108c;
        case 0x361090u: goto label_361090;
        case 0x361094u: goto label_361094;
        case 0x361098u: goto label_361098;
        case 0x36109cu: goto label_36109c;
        case 0x3610a0u: goto label_3610a0;
        case 0x3610a4u: goto label_3610a4;
        case 0x3610a8u: goto label_3610a8;
        case 0x3610acu: goto label_3610ac;
        case 0x3610b0u: goto label_3610b0;
        case 0x3610b4u: goto label_3610b4;
        case 0x3610b8u: goto label_3610b8;
        case 0x3610bcu: goto label_3610bc;
        case 0x3610c0u: goto label_3610c0;
        case 0x3610c4u: goto label_3610c4;
        case 0x3610c8u: goto label_3610c8;
        case 0x3610ccu: goto label_3610cc;
        case 0x3610d0u: goto label_3610d0;
        case 0x3610d4u: goto label_3610d4;
        case 0x3610d8u: goto label_3610d8;
        case 0x3610dcu: goto label_3610dc;
        case 0x3610e0u: goto label_3610e0;
        case 0x3610e4u: goto label_3610e4;
        case 0x3610e8u: goto label_3610e8;
        case 0x3610ecu: goto label_3610ec;
        case 0x3610f0u: goto label_3610f0;
        case 0x3610f4u: goto label_3610f4;
        case 0x3610f8u: goto label_3610f8;
        case 0x3610fcu: goto label_3610fc;
        case 0x361100u: goto label_361100;
        case 0x361104u: goto label_361104;
        case 0x361108u: goto label_361108;
        case 0x36110cu: goto label_36110c;
        case 0x361110u: goto label_361110;
        case 0x361114u: goto label_361114;
        case 0x361118u: goto label_361118;
        case 0x36111cu: goto label_36111c;
        case 0x361120u: goto label_361120;
        case 0x361124u: goto label_361124;
        case 0x361128u: goto label_361128;
        case 0x36112cu: goto label_36112c;
        case 0x361130u: goto label_361130;
        case 0x361134u: goto label_361134;
        case 0x361138u: goto label_361138;
        case 0x36113cu: goto label_36113c;
        case 0x361140u: goto label_361140;
        case 0x361144u: goto label_361144;
        case 0x361148u: goto label_361148;
        case 0x36114cu: goto label_36114c;
        case 0x361150u: goto label_361150;
        case 0x361154u: goto label_361154;
        case 0x361158u: goto label_361158;
        case 0x36115cu: goto label_36115c;
        case 0x361160u: goto label_361160;
        case 0x361164u: goto label_361164;
        case 0x361168u: goto label_361168;
        case 0x36116cu: goto label_36116c;
        case 0x361170u: goto label_361170;
        case 0x361174u: goto label_361174;
        case 0x361178u: goto label_361178;
        case 0x36117cu: goto label_36117c;
        case 0x361180u: goto label_361180;
        case 0x361184u: goto label_361184;
        case 0x361188u: goto label_361188;
        case 0x36118cu: goto label_36118c;
        case 0x361190u: goto label_361190;
        case 0x361194u: goto label_361194;
        case 0x361198u: goto label_361198;
        case 0x36119cu: goto label_36119c;
        case 0x3611a0u: goto label_3611a0;
        case 0x3611a4u: goto label_3611a4;
        case 0x3611a8u: goto label_3611a8;
        case 0x3611acu: goto label_3611ac;
        case 0x3611b0u: goto label_3611b0;
        case 0x3611b4u: goto label_3611b4;
        case 0x3611b8u: goto label_3611b8;
        case 0x3611bcu: goto label_3611bc;
        case 0x3611c0u: goto label_3611c0;
        case 0x3611c4u: goto label_3611c4;
        case 0x3611c8u: goto label_3611c8;
        case 0x3611ccu: goto label_3611cc;
        case 0x3611d0u: goto label_3611d0;
        case 0x3611d4u: goto label_3611d4;
        case 0x3611d8u: goto label_3611d8;
        case 0x3611dcu: goto label_3611dc;
        case 0x3611e0u: goto label_3611e0;
        case 0x3611e4u: goto label_3611e4;
        case 0x3611e8u: goto label_3611e8;
        case 0x3611ecu: goto label_3611ec;
        case 0x3611f0u: goto label_3611f0;
        case 0x3611f4u: goto label_3611f4;
        case 0x3611f8u: goto label_3611f8;
        case 0x3611fcu: goto label_3611fc;
        case 0x361200u: goto label_361200;
        case 0x361204u: goto label_361204;
        case 0x361208u: goto label_361208;
        case 0x36120cu: goto label_36120c;
        case 0x361210u: goto label_361210;
        case 0x361214u: goto label_361214;
        case 0x361218u: goto label_361218;
        case 0x36121cu: goto label_36121c;
        case 0x361220u: goto label_361220;
        case 0x361224u: goto label_361224;
        case 0x361228u: goto label_361228;
        case 0x36122cu: goto label_36122c;
        case 0x361230u: goto label_361230;
        case 0x361234u: goto label_361234;
        case 0x361238u: goto label_361238;
        case 0x36123cu: goto label_36123c;
        case 0x361240u: goto label_361240;
        case 0x361244u: goto label_361244;
        case 0x361248u: goto label_361248;
        case 0x36124cu: goto label_36124c;
        case 0x361250u: goto label_361250;
        case 0x361254u: goto label_361254;
        case 0x361258u: goto label_361258;
        case 0x36125cu: goto label_36125c;
        case 0x361260u: goto label_361260;
        case 0x361264u: goto label_361264;
        case 0x361268u: goto label_361268;
        case 0x36126cu: goto label_36126c;
        case 0x361270u: goto label_361270;
        case 0x361274u: goto label_361274;
        case 0x361278u: goto label_361278;
        case 0x36127cu: goto label_36127c;
        case 0x361280u: goto label_361280;
        case 0x361284u: goto label_361284;
        case 0x361288u: goto label_361288;
        case 0x36128cu: goto label_36128c;
        case 0x361290u: goto label_361290;
        case 0x361294u: goto label_361294;
        case 0x361298u: goto label_361298;
        case 0x36129cu: goto label_36129c;
        case 0x3612a0u: goto label_3612a0;
        case 0x3612a4u: goto label_3612a4;
        case 0x3612a8u: goto label_3612a8;
        case 0x3612acu: goto label_3612ac;
        case 0x3612b0u: goto label_3612b0;
        case 0x3612b4u: goto label_3612b4;
        case 0x3612b8u: goto label_3612b8;
        case 0x3612bcu: goto label_3612bc;
        case 0x3612c0u: goto label_3612c0;
        case 0x3612c4u: goto label_3612c4;
        case 0x3612c8u: goto label_3612c8;
        case 0x3612ccu: goto label_3612cc;
        case 0x3612d0u: goto label_3612d0;
        case 0x3612d4u: goto label_3612d4;
        case 0x3612d8u: goto label_3612d8;
        case 0x3612dcu: goto label_3612dc;
        case 0x3612e0u: goto label_3612e0;
        case 0x3612e4u: goto label_3612e4;
        default: break;
    }

    ctx->pc = 0x360d98u;

label_360d98:
    // 0x360d98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x360d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_360d9c:
    // 0x360d9c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x360d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_360da0:
    // 0x360da0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x360da0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_360da4:
    // 0x360da4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x360da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_360da8:
    // 0x360da8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x360da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_360dac:
    // 0x360dac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x360dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_360db0:
    // 0x360db0: 0x26710018  addiu       $s1, $s3, 0x18
    ctx->pc = 0x360db0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
label_360db4:
    // 0x360db4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x360db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_360db8:
    // 0x360db8: 0xc0dd834  jal         func_3760D0
label_360dbc:
    if (ctx->pc == 0x360DBCu) {
        ctx->pc = 0x360DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360DB8u;
        // 0x360dbc: 0x26720020  addiu       $s2, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360DC0u;
        goto label_360dc0;
    }
    ctx->pc = 0x360DB8u;
    SET_GPR_U32(ctx, 31, 0x360DC0u);
    ctx->pc = 0x360DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360DB8u;
    // 0x360dbc: 0x26720020  addiu       $s2, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3760D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3760D0u, 0x360DB8u, 0x360DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360DC0u;
label_360dc0:
    // 0x360dc0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x360dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_360dc4:
    // 0x360dc4: 0x2664000c  addiu       $a0, $s3, 0xC
    ctx->pc = 0x360dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
label_360dc8:
    // 0x360dc8: 0x2442a3f0  addiu       $v0, $v0, -0x5C10
    ctx->pc = 0x360dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943728));
label_360dcc:
    // 0x360dcc: 0xc0d89f8  jal         func_3627E0
label_360dd0:
    if (ctx->pc == 0x360DD0u) {
        ctx->pc = 0x360DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360DCCu;
        // 0x360dd0: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360DD4u;
        goto label_360dd4;
    }
    ctx->pc = 0x360DCCu;
    SET_GPR_U32(ctx, 31, 0x360DD4u);
    ctx->pc = 0x360DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360DCCu;
    // 0x360dd0: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627E0u, 0x360DCCu, 0x360DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360DD4u;
label_360dd4:
    // 0x360dd4: 0xc0d89e6  jal         func_362798
label_360dd8:
    if (ctx->pc == 0x360DD8u) {
        ctx->pc = 0x360DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360DD4u;
        // 0x360dd8: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360DDCu;
        goto label_360ddc;
    }
    ctx->pc = 0x360DD4u;
    SET_GPR_U32(ctx, 31, 0x360DDCu);
    ctx->pc = 0x360DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360DD4u;
    // 0x360dd8: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362798u, 0x360DD4u, 0x360DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360DDCu;
label_360ddc:
    // 0x360ddc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x360ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_360de0:
    // 0x360de0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x360de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_360de4:
    // 0x360de4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x360de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_360de8:
    // 0x360de8: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x360de8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_360dec:
    // 0x360dec: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x360decu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_360df0:
    // 0x360df0: 0x2463a2b0  addiu       $v1, $v1, -0x5D50
    ctx->pc = 0x360df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943408));
label_360df4:
    // 0x360df4: 0x24c6a2d0  addiu       $a2, $a2, -0x5D30
    ctx->pc = 0x360df4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943440));
label_360df8:
    // 0x360df8: 0x2484a270  addiu       $a0, $a0, -0x5D90
    ctx->pc = 0x360df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943344));
label_360dfc:
    // 0x360dfc: 0x24a5a250  addiu       $a1, $a1, -0x5DB0
    ctx->pc = 0x360dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943312));
label_360e00:
    // 0x360e00: 0x2442a290  addiu       $v0, $v0, -0x5D70
    ctx->pc = 0x360e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943376));
label_360e04:
    // 0x360e04: 0xae660004  sw          $a2, 0x4($s3)
    ctx->pc = 0x360e04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
label_360e08:
    // 0x360e08: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x360e08u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_360e0c:
    // 0x360e0c: 0xae640010  sw          $a0, 0x10($s3)
    ctx->pc = 0x360e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 4));
label_360e10:
    // 0x360e10: 0xae650014  sw          $a1, 0x14($s3)
    ctx->pc = 0x360e10u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 5));
label_360e14:
    // 0x360e14: 0xc1171dc  jal         func_45C770
label_360e18:
    if (ctx->pc == 0x360E18u) {
        ctx->pc = 0x360E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360E14u;
        // 0x360e18: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360E1Cu;
        goto label_360e1c;
    }
    ctx->pc = 0x360E14u;
    SET_GPR_U32(ctx, 31, 0x360E1Cu);
    ctx->pc = 0x360E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360E14u;
    // 0x360e18: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C770u, 0x360E14u, 0x360E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360E1Cu;
label_360e1c:
    // 0x360e1c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x360e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_360e20:
    // 0x360e20: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x360e20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_360e24:
    // 0x360e24: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x360e24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_360e28:
    // 0x360e28: 0xa0f809  jalr        $a1
label_360e2c:
    if (ctx->pc == 0x360E2Cu) {
        ctx->pc = 0x360E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360E28u;
        // 0x360e2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360E30u;
        goto label_360e30;
    }
    ctx->pc = 0x360E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x360E30u);
        ctx->pc = 0x360E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360E28u;
        // 0x360e2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360E28u, 0x360E30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360E30u;
label_360e30:
    // 0x360e30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x360e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_360e34:
    // 0x360e34: 0xc115cd0  jal         func_457340
label_360e38:
    if (ctx->pc == 0x360E38u) {
        ctx->pc = 0x360E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360E34u;
        // 0x360e38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360E3Cu;
        goto label_360e3c;
    }
    ctx->pc = 0x360E34u;
    SET_GPR_U32(ctx, 31, 0x360E3Cu);
    ctx->pc = 0x360E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360E34u;
    // 0x360e38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x360E34u, 0x360E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360E3Cu;
label_360e3c:
    // 0x360e3c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x360e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_360e40:
    // 0x360e40: 0x24635bd0  addiu       $v1, $v1, 0x5BD0
    ctx->pc = 0x360e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23504));
label_360e44:
    // 0x360e44: 0xc117170  jal         func_45C5C0
label_360e48:
    if (ctx->pc == 0x360E48u) {
        ctx->pc = 0x360E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360E44u;
        // 0x360e48: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360E4Cu;
        goto label_360e4c;
    }
    ctx->pc = 0x360E44u;
    SET_GPR_U32(ctx, 31, 0x360E4Cu);
    ctx->pc = 0x360E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360E44u;
    // 0x360e48: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x360E44u, 0x360E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360E4Cu;
label_360e4c:
    // 0x360e4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x360e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_360e50:
    // 0x360e50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x360e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_360e54:
    // 0x360e54: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x360e54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_360e58:
    // 0x360e58: 0xc116ece  jal         func_45BB38
label_360e5c:
    if (ctx->pc == 0x360E5Cu) {
        ctx->pc = 0x360E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360E58u;
        // 0x360e5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360E60u;
        goto label_360e60;
    }
    ctx->pc = 0x360E58u;
    SET_GPR_U32(ctx, 31, 0x360E60u);
    ctx->pc = 0x360E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360E58u;
    // 0x360e5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x360E58u, 0x360E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360E60u;
label_360e60:
    // 0x360e60: 0xae600040  sw          $zero, 0x40($s3)
    ctx->pc = 0x360e60u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 0));
label_360e64:
    // 0x360e64: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x360e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_360e68:
    // 0x360e68: 0xae600044  sw          $zero, 0x44($s3)
    ctx->pc = 0x360e68u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 0));
label_360e6c:
    // 0x360e6c: 0x26620078  addiu       $v0, $s3, 0x78
    ctx->pc = 0x360e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 120));
label_360e70:
    // 0x360e70: 0xae600048  sw          $zero, 0x48($s3)
    ctx->pc = 0x360e70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 72), GPR_U32(ctx, 0));
label_360e74:
    // 0x360e74: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x360e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_360e78:
    // 0x360e78: 0xae60004c  sw          $zero, 0x4C($s3)
    ctx->pc = 0x360e78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0));
label_360e7c:
    // 0x360e7c: 0xae600050  sw          $zero, 0x50($s3)
    ctx->pc = 0x360e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 0));
label_360e80:
    // 0x360e80: 0xae600054  sw          $zero, 0x54($s3)
    ctx->pc = 0x360e80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 0));
label_360e84:
    // 0x360e84: 0xae600058  sw          $zero, 0x58($s3)
    ctx->pc = 0x360e84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 0));
label_360e88:
    // 0x360e88: 0xae60005c  sw          $zero, 0x5C($s3)
    ctx->pc = 0x360e88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 0));
label_360e8c:
    // 0x360e8c: 0xae600060  sw          $zero, 0x60($s3)
    ctx->pc = 0x360e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 0));
label_360e90:
    // 0x360e90: 0xae600064  sw          $zero, 0x64($s3)
    ctx->pc = 0x360e90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 100), GPR_U32(ctx, 0));
label_360e94:
    // 0x360e94: 0xae600068  sw          $zero, 0x68($s3)
    ctx->pc = 0x360e94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 104), GPR_U32(ctx, 0));
label_360e98:
    // 0x360e98: 0xae60006c  sw          $zero, 0x6C($s3)
    ctx->pc = 0x360e98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 108), GPR_U32(ctx, 0));
label_360e9c:
    // 0x360e9c: 0xae600070  sw          $zero, 0x70($s3)
    ctx->pc = 0x360e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 0));
label_360ea0:
    // 0x360ea0: 0xae600074  sw          $zero, 0x74($s3)
    ctx->pc = 0x360ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 116), GPR_U32(ctx, 0));
label_360ea4:
    // 0x360ea4: 0x0  nop
    ctx->pc = 0x360ea4u;
    // NOP
label_360ea8:
    // 0x360ea8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x360ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_360eac:
    // 0x360eac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x360eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_360eb0:
    // 0x360eb0: 0x0  nop
    ctx->pc = 0x360eb0u;
    // NOP
label_360eb4:
    // 0x360eb4: 0x0  nop
    ctx->pc = 0x360eb4u;
    // NOP
label_360eb8:
    // 0x360eb8: 0x0  nop
    ctx->pc = 0x360eb8u;
    // NOP
label_360ebc:
    // 0x360ebc: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
label_360ec0:
    if (ctx->pc == 0x360EC0u) {
        ctx->pc = 0x360EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360EBCu;
        // 0x360ec0: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360EC4u;
        goto label_360ec4;
    }
    ctx->pc = 0x360EBCu;
    {
        const bool branch_taken_0x360ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x360EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360EBCu;
        // 0x360ec0: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360ebc) {
            ctx->pc = 0x360EA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_360ea8;
        }
    }
    ctx->pc = 0x360EC4u;
label_360ec4:
    // 0x360ec4: 0xae60009c  sw          $zero, 0x9C($s3)
    ctx->pc = 0x360ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 156), GPR_U32(ctx, 0));
label_360ec8:
    // 0x360ec8: 0xae6000a0  sw          $zero, 0xA0($s3)
    ctx->pc = 0x360ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 0));
label_360ecc:
    // 0x360ecc: 0xae6000a4  sw          $zero, 0xA4($s3)
    ctx->pc = 0x360eccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 164), GPR_U32(ctx, 0));
label_360ed0:
    // 0x360ed0: 0xae6000a8  sw          $zero, 0xA8($s3)
    ctx->pc = 0x360ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 168), GPR_U32(ctx, 0));
label_360ed4:
    // 0x360ed4: 0xae6000ac  sw          $zero, 0xAC($s3)
    ctx->pc = 0x360ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 172), GPR_U32(ctx, 0));
label_360ed8:
    // 0x360ed8: 0xae6000b0  sw          $zero, 0xB0($s3)
    ctx->pc = 0x360ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 176), GPR_U32(ctx, 0));
label_360edc:
    // 0x360edc: 0xae6000b4  sw          $zero, 0xB4($s3)
    ctx->pc = 0x360edcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 180), GPR_U32(ctx, 0));
label_360ee0:
    // 0x360ee0: 0xae6000b8  sw          $zero, 0xB8($s3)
    ctx->pc = 0x360ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 184), GPR_U32(ctx, 0));
label_360ee4:
    // 0x360ee4: 0xae6000c0  sw          $zero, 0xC0($s3)
    ctx->pc = 0x360ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 192), GPR_U32(ctx, 0));
label_360ee8:
    // 0x360ee8: 0xae6000c4  sw          $zero, 0xC4($s3)
    ctx->pc = 0x360ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 196), GPR_U32(ctx, 0));
label_360eec:
    // 0x360eec: 0xae6000c8  sw          $zero, 0xC8($s3)
    ctx->pc = 0x360eecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 200), GPR_U32(ctx, 0));
label_360ef0:
    // 0x360ef0: 0xae6000cc  sw          $zero, 0xCC($s3)
    ctx->pc = 0x360ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 204), GPR_U32(ctx, 0));
label_360ef4:
    // 0x360ef4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x360ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_360ef8:
    // 0x360ef8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x360ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_360efc:
    // 0x360efc: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x360efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_360f00:
    // 0x360f00: 0xc117a02  jal         func_45E808
label_360f04:
    if (ctx->pc == 0x360F04u) {
        ctx->pc = 0x360F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360F00u;
        // 0x360f04: 0x8c910024  lw          $s1, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360F08u;
        goto label_360f08;
    }
    ctx->pc = 0x360F00u;
    SET_GPR_U32(ctx, 31, 0x360F08u);
    ctx->pc = 0x360F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360F00u;
    // 0x360f04: 0x8c910024  lw          $s1, 0x24($a0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x360F00u, 0x360F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360F08u;
label_360f08:
    // 0x360f08: 0xc117170  jal         func_45C5C0
label_360f0c:
    if (ctx->pc == 0x360F0Cu) {
        ctx->pc = 0x360F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360F08u;
        // 0x360f0c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360F10u;
        goto label_360f10;
    }
    ctx->pc = 0x360F08u;
    SET_GPR_U32(ctx, 31, 0x360F10u);
    ctx->pc = 0x360F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360F08u;
    // 0x360f0c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x360F08u, 0x360F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360F10u;
label_360f10:
    // 0x360f10: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x360f10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_360f14:
    // 0x360f14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x360f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_360f18:
    // 0x360f18: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x360f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_360f1c:
    // 0x360f1c: 0xc115ce6  jal         func_457398
label_360f20:
    if (ctx->pc == 0x360F20u) {
        ctx->pc = 0x360F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360F1Cu;
        // 0x360f20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360F24u;
        goto label_360f24;
    }
    ctx->pc = 0x360F1Cu;
    SET_GPR_U32(ctx, 31, 0x360F24u);
    ctx->pc = 0x360F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360F1Cu;
    // 0x360f20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x360F1Cu, 0x360F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360F24u;
label_360f24:
    // 0x360f24: 0x26650008  addiu       $a1, $s3, 0x8
    ctx->pc = 0x360f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_360f28:
    // 0x360f28: 0xc0d8024  jal         func_360090
label_360f2c:
    if (ctx->pc == 0x360F2Cu) {
        ctx->pc = 0x360F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360F28u;
        // 0x360f2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360F30u;
        goto label_360f30;
    }
    ctx->pc = 0x360F28u;
    SET_GPR_U32(ctx, 31, 0x360F30u);
    ctx->pc = 0x360F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360F28u;
    // 0x360f2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x360090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x360090u, 0x360F28u, 0x360F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360F30u;
label_360f30:
    // 0x360f30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x360f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_360f34:
    // 0x360f34: 0xc117a4c  jal         func_45E930
label_360f38:
    if (ctx->pc == 0x360F38u) {
        ctx->pc = 0x360F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360F34u;
        // 0x360f38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360F3Cu;
        goto label_360f3c;
    }
    ctx->pc = 0x360F34u;
    SET_GPR_U32(ctx, 31, 0x360F3Cu);
    ctx->pc = 0x360F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360F34u;
    // 0x360f38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x360F34u, 0x360F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360F3Cu;
label_360f3c:
    // 0x360f3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x360f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_360f40:
    // 0x360f40: 0x8e6400b4  lw          $a0, 0xB4($s3)
    ctx->pc = 0x360f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
label_360f44:
    // 0x360f44: 0xc115d5a  jal         func_457568
label_360f48:
    if (ctx->pc == 0x360F48u) {
        ctx->pc = 0x360F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360F44u;
        // 0x360f48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360F4Cu;
        goto label_360f4c;
    }
    ctx->pc = 0x360F44u;
    SET_GPR_U32(ctx, 31, 0x360F4Cu);
    ctx->pc = 0x360F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360F44u;
    // 0x360f48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x360F44u, 0x360F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360F4Cu;
label_360f4c:
    // 0x360f4c: 0xae7000b4  sw          $s0, 0xB4($s3)
    ctx->pc = 0x360f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 180), GPR_U32(ctx, 16));
label_360f50:
    // 0x360f50: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x360f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_360f54:
    // 0x360f54: 0x10280a  movz        $a1, $zero, $s0
    ctx->pc = 0x360f54u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_360f58:
    // 0x360f58: 0xc0d6bca  jal         func_35AF28
label_360f5c:
    if (ctx->pc == 0x360F5Cu) {
        ctx->pc = 0x360F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360F58u;
        // 0x360f5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360F60u;
        goto label_360f60;
    }
    ctx->pc = 0x360F58u;
    SET_GPR_U32(ctx, 31, 0x360F60u);
    ctx->pc = 0x360F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360F58u;
    // 0x360f5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35AF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35AF28u, 0x360F58u, 0x360F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360F60u;
label_360f60:
    // 0x360f60: 0xc117a02  jal         func_45E808
label_360f64:
    if (ctx->pc == 0x360F64u) {
        ctx->pc = 0x360F68u;
        goto label_360f68;
    }
    ctx->pc = 0x360F60u;
    SET_GPR_U32(ctx, 31, 0x360F68u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x360F60u, 0x360F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360F68u;
label_360f68:
    // 0x360f68: 0xc117170  jal         func_45C5C0
label_360f6c:
    if (ctx->pc == 0x360F6Cu) {
        ctx->pc = 0x360F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360F68u;
        // 0x360f6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360F70u;
        goto label_360f70;
    }
    ctx->pc = 0x360F68u;
    SET_GPR_U32(ctx, 31, 0x360F70u);
    ctx->pc = 0x360F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360F68u;
    // 0x360f6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x360F68u, 0x360F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360F70u;
label_360f70:
    // 0x360f70: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x360f70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_360f74:
    // 0x360f74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x360f74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_360f78:
    // 0x360f78: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x360f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_360f7c:
    // 0x360f7c: 0xc115ce6  jal         func_457398
label_360f80:
    if (ctx->pc == 0x360F80u) {
        ctx->pc = 0x360F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360F7Cu;
        // 0x360f80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360F84u;
        goto label_360f84;
    }
    ctx->pc = 0x360F7Cu;
    SET_GPR_U32(ctx, 31, 0x360F84u);
    ctx->pc = 0x360F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360F7Cu;
    // 0x360f80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x360F7Cu, 0x360F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360F84u;
label_360f84:
    // 0x360f84: 0x26650014  addiu       $a1, $s3, 0x14
    ctx->pc = 0x360f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
label_360f88:
    // 0x360f88: 0xc0d80bc  jal         func_3602F0
label_360f8c:
    if (ctx->pc == 0x360F8Cu) {
        ctx->pc = 0x360F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360F88u;
        // 0x360f8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360F90u;
        goto label_360f90;
    }
    ctx->pc = 0x360F88u;
    SET_GPR_U32(ctx, 31, 0x360F90u);
    ctx->pc = 0x360F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360F88u;
    // 0x360f8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3602F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3602F0u, 0x360F88u, 0x360F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360F90u;
label_360f90:
    // 0x360f90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x360f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_360f94:
    // 0x360f94: 0xc117a4c  jal         func_45E930
label_360f98:
    if (ctx->pc == 0x360F98u) {
        ctx->pc = 0x360F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360F94u;
        // 0x360f98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360F9Cu;
        goto label_360f9c;
    }
    ctx->pc = 0x360F94u;
    SET_GPR_U32(ctx, 31, 0x360F9Cu);
    ctx->pc = 0x360F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360F94u;
    // 0x360f98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x360F94u, 0x360F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360F9Cu;
label_360f9c:
    // 0x360f9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x360f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_360fa0:
    // 0x360fa0: 0x8e6400b8  lw          $a0, 0xB8($s3)
    ctx->pc = 0x360fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
label_360fa4:
    // 0x360fa4: 0xc115d5a  jal         func_457568
label_360fa8:
    if (ctx->pc == 0x360FA8u) {
        ctx->pc = 0x360FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360FA4u;
        // 0x360fa8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360FACu;
        goto label_360fac;
    }
    ctx->pc = 0x360FA4u;
    SET_GPR_U32(ctx, 31, 0x360FACu);
    ctx->pc = 0x360FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360FA4u;
    // 0x360fa8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x360FA4u, 0x360FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360FACu;
label_360fac:
    // 0x360fac: 0xae7000b8  sw          $s0, 0xB8($s3)
    ctx->pc = 0x360facu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 184), GPR_U32(ctx, 16));
label_360fb0:
    // 0x360fb0: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x360fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_360fb4:
    // 0x360fb4: 0x10280a  movz        $a1, $zero, $s0
    ctx->pc = 0x360fb4u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_360fb8:
    // 0x360fb8: 0xc0d6bca  jal         func_35AF28
label_360fbc:
    if (ctx->pc == 0x360FBCu) {
        ctx->pc = 0x360FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360FB8u;
        // 0x360fbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360FC0u;
        goto label_360fc0;
    }
    ctx->pc = 0x360FB8u;
    SET_GPR_U32(ctx, 31, 0x360FC0u);
    ctx->pc = 0x360FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360FB8u;
    // 0x360fbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35AF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35AF28u, 0x360FB8u, 0x360FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360FC0u;
label_360fc0:
    // 0x360fc0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x360fc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_360fc4:
    // 0x360fc4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x360fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_360fc8:
    // 0x360fc8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x360fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_360fcc:
    // 0x360fcc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x360fccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_360fd0:
    // 0x360fd0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x360fd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_360fd4:
    // 0x360fd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_360fd8:
    // 0x360fd8: 0x3e00008  jr          $ra
label_360fdc:
    if (ctx->pc == 0x360FDCu) {
        ctx->pc = 0x360FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360FD8u;
        // 0x360fdc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360FE0u;
        goto label_360fe0;
    }
    ctx->pc = 0x360FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360FD8u;
        // 0x360fdc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x360FE0u;
label_360fe0:
    // 0x360fe0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x360fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_360fe4:
    // 0x360fe4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x360fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_360fe8:
    // 0x360fe8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x360fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_360fec:
    // 0x360fec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x360fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_360ff0:
    // 0x360ff0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x360ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_360ff4:
    // 0x360ff4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x360ff4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_360ff8:
    // 0x360ff8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x360ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_360ffc:
    // 0x360ffc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x360ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_361000:
    // 0x361000: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x361000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_361004:
    // 0x361004: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x361004u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_361008:
    // 0x361008: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x361008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_36100c:
    // 0x36100c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x36100cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_361010:
    // 0x361010: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x361010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_361014:
    // 0x361014: 0x2442a2b0  addiu       $v0, $v0, -0x5D50
    ctx->pc = 0x361014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943408));
label_361018:
    // 0x361018: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x361018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_36101c:
    // 0x36101c: 0x2463a290  addiu       $v1, $v1, -0x5D70
    ctx->pc = 0x36101cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943376));
label_361020:
    // 0x361020: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x361020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_361024:
    // 0x361024: 0x2484a270  addiu       $a0, $a0, -0x5D90
    ctx->pc = 0x361024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943344));
label_361028:
    // 0x361028: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x361028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_36102c:
    // 0x36102c: 0x24c6a250  addiu       $a2, $a2, -0x5DB0
    ctx->pc = 0x36102cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943312));
label_361030:
    // 0x361030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x361030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_361034:
    // 0x361034: 0x24e7a2d0  addiu       $a3, $a3, -0x5D30
    ctx->pc = 0x361034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943440));
label_361038:
    // 0x361038: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x361038u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36103c:
    // 0x36103c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x36103cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_361040:
    // 0x361040: 0x8e2800c0  lw          $t0, 0xC0($s1)
    ctx->pc = 0x361040u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_361044:
    // 0x361044: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x361044u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
label_361048:
    // 0x361048: 0xae240010  sw          $a0, 0x10($s1)
    ctx->pc = 0x361048u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 4));
label_36104c:
    // 0x36104c: 0xae260014  sw          $a2, 0x14($s1)
    ctx->pc = 0x36104cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 6));
label_361050:
    // 0x361050: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
label_361054:
    if (ctx->pc == 0x361054u) {
        ctx->pc = 0x361054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361050u;
        // 0x361054: 0xae270004  sw          $a3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361058u;
        goto label_361058;
    }
    ctx->pc = 0x361050u;
    {
        const bool branch_taken_0x361050 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x361054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361050u;
        // 0x361054: 0xae270004  sw          $a3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x361050) {
            ctx->pc = 0x361060u;
            goto label_361060;
        }
    }
    ctx->pc = 0x361058u;
label_361058:
    // 0x361058: 0xc115d3c  jal         func_4574F0
label_36105c:
    if (ctx->pc == 0x36105Cu) {
        ctx->pc = 0x36105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361058u;
        // 0x36105c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361060u;
        goto label_361060;
    }
    ctx->pc = 0x361058u;
    SET_GPR_U32(ctx, 31, 0x361060u);
    ctx->pc = 0x36105Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361058u;
    // 0x36105c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361058u, 0x361060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361060u;
label_361060:
    // 0x361060: 0x8e2400b8  lw          $a0, 0xB8($s1)
    ctx->pc = 0x361060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
label_361064:
    // 0x361064: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_361068:
    if (ctx->pc == 0x361068u) {
        ctx->pc = 0x361068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361064u;
        // 0x361068: 0x8e2400b4  lw          $a0, 0xB4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36106Cu;
        goto label_36106c;
    }
    ctx->pc = 0x361064u;
    {
        const bool branch_taken_0x361064 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361064) {
            ctx->pc = 0x361068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361064u;
            // 0x361068: 0x8e2400b4  lw          $a0, 0xB4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361078u;
            goto label_361078;
        }
    }
    ctx->pc = 0x36106Cu;
label_36106c:
    // 0x36106c: 0xc115d3c  jal         func_4574F0
label_361070:
    if (ctx->pc == 0x361070u) {
        ctx->pc = 0x361074u;
        goto label_361074;
    }
    ctx->pc = 0x36106Cu;
    SET_GPR_U32(ctx, 31, 0x361074u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36106Cu, 0x361074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361074u;
label_361074:
    // 0x361074: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x361074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
label_361078:
    // 0x361078: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_36107c:
    if (ctx->pc == 0x36107Cu) {
        ctx->pc = 0x36107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361078u;
        // 0x36107c: 0x8e2400b0  lw          $a0, 0xB0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361080u;
        goto label_361080;
    }
    ctx->pc = 0x361078u;
    {
        const bool branch_taken_0x361078 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361078) {
            ctx->pc = 0x36107Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361078u;
            // 0x36107c: 0x8e2400b0  lw          $a0, 0xB0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36108Cu;
            goto label_36108c;
        }
    }
    ctx->pc = 0x361080u;
label_361080:
    // 0x361080: 0xc115d3c  jal         func_4574F0
label_361084:
    if (ctx->pc == 0x361084u) {
        ctx->pc = 0x361088u;
        goto label_361088;
    }
    ctx->pc = 0x361080u;
    SET_GPR_U32(ctx, 31, 0x361088u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361080u, 0x361088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361088u;
label_361088:
    // 0x361088: 0x8e2400b0  lw          $a0, 0xB0($s1)
    ctx->pc = 0x361088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_36108c:
    // 0x36108c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_361090:
    if (ctx->pc == 0x361090u) {
        ctx->pc = 0x361090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36108Cu;
        // 0x361090: 0x8e2400ac  lw          $a0, 0xAC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361094u;
        goto label_361094;
    }
    ctx->pc = 0x36108Cu;
    {
        const bool branch_taken_0x36108c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36108c) {
            ctx->pc = 0x361090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36108Cu;
            // 0x361090: 0x8e2400ac  lw          $a0, 0xAC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3610A0u;
            goto label_3610a0;
        }
    }
    ctx->pc = 0x361094u;
label_361094:
    // 0x361094: 0xc115d3c  jal         func_4574F0
label_361098:
    if (ctx->pc == 0x361098u) {
        ctx->pc = 0x36109Cu;
        goto label_36109c;
    }
    ctx->pc = 0x361094u;
    SET_GPR_U32(ctx, 31, 0x36109Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361094u, 0x36109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36109Cu;
label_36109c:
    // 0x36109c: 0x8e2400ac  lw          $a0, 0xAC($s1)
    ctx->pc = 0x36109cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
label_3610a0:
    // 0x3610a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3610a4:
    if (ctx->pc == 0x3610A4u) {
        ctx->pc = 0x3610A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3610A0u;
        // 0x3610a4: 0x8e2400a8  lw          $a0, 0xA8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3610A8u;
        goto label_3610a8;
    }
    ctx->pc = 0x3610A0u;
    {
        const bool branch_taken_0x3610a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3610a0) {
            ctx->pc = 0x3610A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3610A0u;
            // 0x3610a4: 0x8e2400a8  lw          $a0, 0xA8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3610B4u;
            goto label_3610b4;
        }
    }
    ctx->pc = 0x3610A8u;
label_3610a8:
    // 0x3610a8: 0xc115d3c  jal         func_4574F0
label_3610ac:
    if (ctx->pc == 0x3610ACu) {
        ctx->pc = 0x3610B0u;
        goto label_3610b0;
    }
    ctx->pc = 0x3610A8u;
    SET_GPR_U32(ctx, 31, 0x3610B0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3610A8u, 0x3610B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3610B0u;
label_3610b0:
    // 0x3610b0: 0x8e2400a8  lw          $a0, 0xA8($s1)
    ctx->pc = 0x3610b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_3610b4:
    // 0x3610b4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3610b8:
    if (ctx->pc == 0x3610B8u) {
        ctx->pc = 0x3610B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3610B4u;
        // 0x3610b8: 0x8e2400a4  lw          $a0, 0xA4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3610BCu;
        goto label_3610bc;
    }
    ctx->pc = 0x3610B4u;
    {
        const bool branch_taken_0x3610b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3610b4) {
            ctx->pc = 0x3610B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3610B4u;
            // 0x3610b8: 0x8e2400a4  lw          $a0, 0xA4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3610C8u;
            goto label_3610c8;
        }
    }
    ctx->pc = 0x3610BCu;
label_3610bc:
    // 0x3610bc: 0xc115d3c  jal         func_4574F0
label_3610c0:
    if (ctx->pc == 0x3610C0u) {
        ctx->pc = 0x3610C4u;
        goto label_3610c4;
    }
    ctx->pc = 0x3610BCu;
    SET_GPR_U32(ctx, 31, 0x3610C4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3610BCu, 0x3610C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3610C4u;
label_3610c4:
    // 0x3610c4: 0x8e2400a4  lw          $a0, 0xA4($s1)
    ctx->pc = 0x3610c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
label_3610c8:
    // 0x3610c8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3610cc:
    if (ctx->pc == 0x3610CCu) {
        ctx->pc = 0x3610CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3610C8u;
        // 0x3610cc: 0x8e2400a0  lw          $a0, 0xA0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3610D0u;
        goto label_3610d0;
    }
    ctx->pc = 0x3610C8u;
    {
        const bool branch_taken_0x3610c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3610c8) {
            ctx->pc = 0x3610CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3610C8u;
            // 0x3610cc: 0x8e2400a0  lw          $a0, 0xA0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3610DCu;
            goto label_3610dc;
        }
    }
    ctx->pc = 0x3610D0u;
label_3610d0:
    // 0x3610d0: 0xc115d3c  jal         func_4574F0
label_3610d4:
    if (ctx->pc == 0x3610D4u) {
        ctx->pc = 0x3610D8u;
        goto label_3610d8;
    }
    ctx->pc = 0x3610D0u;
    SET_GPR_U32(ctx, 31, 0x3610D8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3610D0u, 0x3610D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3610D8u;
label_3610d8:
    // 0x3610d8: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x3610d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
label_3610dc:
    // 0x3610dc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3610e0:
    if (ctx->pc == 0x3610E0u) {
        ctx->pc = 0x3610E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3610DCu;
        // 0x3610e0: 0x8e24009c  lw          $a0, 0x9C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3610E4u;
        goto label_3610e4;
    }
    ctx->pc = 0x3610DCu;
    {
        const bool branch_taken_0x3610dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3610dc) {
            ctx->pc = 0x3610E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3610DCu;
            // 0x3610e0: 0x8e24009c  lw          $a0, 0x9C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3610F0u;
            goto label_3610f0;
        }
    }
    ctx->pc = 0x3610E4u;
label_3610e4:
    // 0x3610e4: 0xc115d3c  jal         func_4574F0
label_3610e8:
    if (ctx->pc == 0x3610E8u) {
        ctx->pc = 0x3610ECu;
        goto label_3610ec;
    }
    ctx->pc = 0x3610E4u;
    SET_GPR_U32(ctx, 31, 0x3610ECu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3610E4u, 0x3610ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3610ECu;
label_3610ec:
    // 0x3610ec: 0x8e24009c  lw          $a0, 0x9C($s1)
    ctx->pc = 0x3610ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
label_3610f0:
    // 0x3610f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3610f4:
    if (ctx->pc == 0x3610F4u) {
        ctx->pc = 0x3610F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3610F0u;
        // 0x3610f4: 0x2630009c  addiu       $s0, $s1, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 156));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3610F8u;
        goto label_3610f8;
    }
    ctx->pc = 0x3610F0u;
    {
        const bool branch_taken_0x3610f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3610F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3610F0u;
        // 0x3610f4: 0x2630009c  addiu       $s0, $s1, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3610f0) {
            ctx->pc = 0x361100u;
            goto label_361100;
        }
    }
    ctx->pc = 0x3610F8u;
label_3610f8:
    // 0x3610f8: 0xc115d3c  jal         func_4574F0
label_3610fc:
    if (ctx->pc == 0x3610FCu) {
        ctx->pc = 0x361100u;
        goto label_361100;
    }
    ctx->pc = 0x3610F8u;
    SET_GPR_U32(ctx, 31, 0x361100u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3610F8u, 0x361100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361100u;
label_361100:
    // 0x361100: 0x325e0001  andi        $fp, $s2, 0x1
    ctx->pc = 0x361100u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_361104:
    // 0x361104: 0x26330018  addiu       $s3, $s1, 0x18
    ctx->pc = 0x361104u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_361108:
    // 0x361108: 0x26320078  addiu       $s2, $s1, 0x78
    ctx->pc = 0x361108u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
label_36110c:
    // 0x36110c: 0x3c14008a  lui         $s4, 0x8A
    ctx->pc = 0x36110cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)138 << 16));
label_361110:
    // 0x361110: 0x26350010  addiu       $s5, $s1, 0x10
    ctx->pc = 0x361110u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_361114:
    // 0x361114: 0x2636000c  addiu       $s6, $s1, 0xC
    ctx->pc = 0x361114u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_361118:
    // 0x361118: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
label_36111c:
    if (ctx->pc == 0x36111Cu) {
        ctx->pc = 0x36111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361118u;
        // 0x36111c: 0x3c17008a  lui         $s7, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361120u;
        goto label_361120;
    }
    ctx->pc = 0x361118u;
    {
        const bool branch_taken_0x361118 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x36111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361118u;
        // 0x36111c: 0x3c17008a  lui         $s7, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x361118) {
            ctx->pc = 0x36114Cu;
            goto label_36114c;
        }
    }
    ctx->pc = 0x361120u;
label_361120:
    // 0x361120: 0x5250000b  beql        $s2, $s0, . + 4 + (0xB << 2)
label_361124:
    if (ctx->pc == 0x361124u) {
        ctx->pc = 0x361124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361120u;
        // 0x361124: 0x8e240074  lw          $a0, 0x74($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361128u;
        goto label_361128;
    }
    ctx->pc = 0x361120u;
    {
        const bool branch_taken_0x361120 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        if (branch_taken_0x361120) {
            ctx->pc = 0x361124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361120u;
            // 0x361124: 0x8e240074  lw          $a0, 0x74($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361150u;
            goto label_361150;
        }
    }
    ctx->pc = 0x361128u;
label_361128:
    // 0x361128: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x361128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_36112c:
    // 0x36112c: 0x0  nop
    ctx->pc = 0x36112cu;
    // NOP
label_361130:
    // 0x361130: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x361130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_361134:
    // 0x361134: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_361138:
    if (ctx->pc == 0x361138u) {
        ctx->pc = 0x36113Cu;
        goto label_36113c;
    }
    ctx->pc = 0x361134u;
    {
        const bool branch_taken_0x361134 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361134) {
            ctx->pc = 0x361144u;
            goto label_361144;
        }
    }
    ctx->pc = 0x36113Cu;
label_36113c:
    // 0x36113c: 0xc115d3c  jal         func_4574F0
label_361140:
    if (ctx->pc == 0x361140u) {
        ctx->pc = 0x361144u;
        goto label_361144;
    }
    ctx->pc = 0x36113Cu;
    SET_GPR_U32(ctx, 31, 0x361144u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36113Cu, 0x361144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361144u;
label_361144:
    // 0x361144: 0x5650fffa  bnel        $s2, $s0, . + 4 + (-0x6 << 2)
label_361148:
    if (ctx->pc == 0x361148u) {
        ctx->pc = 0x361148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361144u;
        // 0x361148: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36114Cu;
        goto label_36114c;
    }
    ctx->pc = 0x361144u;
    {
        const bool branch_taken_0x361144 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        if (branch_taken_0x361144) {
            ctx->pc = 0x361148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361144u;
            // 0x361148: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_361130;
        }
    }
    ctx->pc = 0x36114Cu;
label_36114c:
    // 0x36114c: 0x8e240074  lw          $a0, 0x74($s1)
    ctx->pc = 0x36114cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_361150:
    // 0x361150: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_361154:
    if (ctx->pc == 0x361154u) {
        ctx->pc = 0x361154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361150u;
        // 0x361154: 0x8e240070  lw          $a0, 0x70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361158u;
        goto label_361158;
    }
    ctx->pc = 0x361150u;
    {
        const bool branch_taken_0x361150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361150) {
            ctx->pc = 0x361154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361150u;
            // 0x361154: 0x8e240070  lw          $a0, 0x70($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361164u;
            goto label_361164;
        }
    }
    ctx->pc = 0x361158u;
label_361158:
    // 0x361158: 0xc115d3c  jal         func_4574F0
label_36115c:
    if (ctx->pc == 0x36115Cu) {
        ctx->pc = 0x361160u;
        goto label_361160;
    }
    ctx->pc = 0x361158u;
    SET_GPR_U32(ctx, 31, 0x361160u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361158u, 0x361160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361160u;
label_361160:
    // 0x361160: 0x8e240070  lw          $a0, 0x70($s1)
    ctx->pc = 0x361160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_361164:
    // 0x361164: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_361168:
    if (ctx->pc == 0x361168u) {
        ctx->pc = 0x361168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361164u;
        // 0x361168: 0x8e24006c  lw          $a0, 0x6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36116Cu;
        goto label_36116c;
    }
    ctx->pc = 0x361164u;
    {
        const bool branch_taken_0x361164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361164) {
            ctx->pc = 0x361168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361164u;
            // 0x361168: 0x8e24006c  lw          $a0, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361178u;
            goto label_361178;
        }
    }
    ctx->pc = 0x36116Cu;
label_36116c:
    // 0x36116c: 0xc115d3c  jal         func_4574F0
label_361170:
    if (ctx->pc == 0x361170u) {
        ctx->pc = 0x361174u;
        goto label_361174;
    }
    ctx->pc = 0x36116Cu;
    SET_GPR_U32(ctx, 31, 0x361174u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36116Cu, 0x361174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361174u;
label_361174:
    // 0x361174: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x361174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_361178:
    // 0x361178: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_36117c:
    if (ctx->pc == 0x36117Cu) {
        ctx->pc = 0x36117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361178u;
        // 0x36117c: 0x8e240068  lw          $a0, 0x68($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361180u;
        goto label_361180;
    }
    ctx->pc = 0x361178u;
    {
        const bool branch_taken_0x361178 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361178) {
            ctx->pc = 0x36117Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361178u;
            // 0x36117c: 0x8e240068  lw          $a0, 0x68($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36118Cu;
            goto label_36118c;
        }
    }
    ctx->pc = 0x361180u;
label_361180:
    // 0x361180: 0xc115d3c  jal         func_4574F0
label_361184:
    if (ctx->pc == 0x361184u) {
        ctx->pc = 0x361188u;
        goto label_361188;
    }
    ctx->pc = 0x361180u;
    SET_GPR_U32(ctx, 31, 0x361188u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361180u, 0x361188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361188u;
label_361188:
    // 0x361188: 0x8e240068  lw          $a0, 0x68($s1)
    ctx->pc = 0x361188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_36118c:
    // 0x36118c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_361190:
    if (ctx->pc == 0x361190u) {
        ctx->pc = 0x361190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36118Cu;
        // 0x361190: 0x8e240064  lw          $a0, 0x64($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361194u;
        goto label_361194;
    }
    ctx->pc = 0x36118Cu;
    {
        const bool branch_taken_0x36118c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36118c) {
            ctx->pc = 0x361190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36118Cu;
            // 0x361190: 0x8e240064  lw          $a0, 0x64($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3611A0u;
            goto label_3611a0;
        }
    }
    ctx->pc = 0x361194u;
label_361194:
    // 0x361194: 0xc115d3c  jal         func_4574F0
label_361198:
    if (ctx->pc == 0x361198u) {
        ctx->pc = 0x36119Cu;
        goto label_36119c;
    }
    ctx->pc = 0x361194u;
    SET_GPR_U32(ctx, 31, 0x36119Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361194u, 0x36119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36119Cu;
label_36119c:
    // 0x36119c: 0x8e240064  lw          $a0, 0x64($s1)
    ctx->pc = 0x36119cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_3611a0:
    // 0x3611a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3611a4:
    if (ctx->pc == 0x3611A4u) {
        ctx->pc = 0x3611A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3611A0u;
        // 0x3611a4: 0x8e240060  lw          $a0, 0x60($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3611A8u;
        goto label_3611a8;
    }
    ctx->pc = 0x3611A0u;
    {
        const bool branch_taken_0x3611a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3611a0) {
            ctx->pc = 0x3611A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3611A0u;
            // 0x3611a4: 0x8e240060  lw          $a0, 0x60($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3611B4u;
            goto label_3611b4;
        }
    }
    ctx->pc = 0x3611A8u;
label_3611a8:
    // 0x3611a8: 0xc115d3c  jal         func_4574F0
label_3611ac:
    if (ctx->pc == 0x3611ACu) {
        ctx->pc = 0x3611B0u;
        goto label_3611b0;
    }
    ctx->pc = 0x3611A8u;
    SET_GPR_U32(ctx, 31, 0x3611B0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3611A8u, 0x3611B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3611B0u;
label_3611b0:
    // 0x3611b0: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x3611b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_3611b4:
    // 0x3611b4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3611b8:
    if (ctx->pc == 0x3611B8u) {
        ctx->pc = 0x3611B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3611B4u;
        // 0x3611b8: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3611BCu;
        goto label_3611bc;
    }
    ctx->pc = 0x3611B4u;
    {
        const bool branch_taken_0x3611b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3611b4) {
            ctx->pc = 0x3611B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3611B4u;
            // 0x3611b8: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3611C8u;
            goto label_3611c8;
        }
    }
    ctx->pc = 0x3611BCu;
label_3611bc:
    // 0x3611bc: 0xc115d3c  jal         func_4574F0
label_3611c0:
    if (ctx->pc == 0x3611C0u) {
        ctx->pc = 0x3611C4u;
        goto label_3611c4;
    }
    ctx->pc = 0x3611BCu;
    SET_GPR_U32(ctx, 31, 0x3611C4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3611BCu, 0x3611C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3611C4u;
label_3611c4:
    // 0x3611c4: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x3611c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_3611c8:
    // 0x3611c8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3611cc:
    if (ctx->pc == 0x3611CCu) {
        ctx->pc = 0x3611CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3611C8u;
        // 0x3611cc: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3611D0u;
        goto label_3611d0;
    }
    ctx->pc = 0x3611C8u;
    {
        const bool branch_taken_0x3611c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3611c8) {
            ctx->pc = 0x3611CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3611C8u;
            // 0x3611cc: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3611DCu;
            goto label_3611dc;
        }
    }
    ctx->pc = 0x3611D0u;
label_3611d0:
    // 0x3611d0: 0xc115d3c  jal         func_4574F0
label_3611d4:
    if (ctx->pc == 0x3611D4u) {
        ctx->pc = 0x3611D8u;
        goto label_3611d8;
    }
    ctx->pc = 0x3611D0u;
    SET_GPR_U32(ctx, 31, 0x3611D8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3611D0u, 0x3611D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3611D8u;
label_3611d8:
    // 0x3611d8: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x3611d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_3611dc:
    // 0x3611dc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3611e0:
    if (ctx->pc == 0x3611E0u) {
        ctx->pc = 0x3611E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3611DCu;
        // 0x3611e0: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3611E4u;
        goto label_3611e4;
    }
    ctx->pc = 0x3611DCu;
    {
        const bool branch_taken_0x3611dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3611dc) {
            ctx->pc = 0x3611E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3611DCu;
            // 0x3611e0: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3611F0u;
            goto label_3611f0;
        }
    }
    ctx->pc = 0x3611E4u;
label_3611e4:
    // 0x3611e4: 0xc115d3c  jal         func_4574F0
label_3611e8:
    if (ctx->pc == 0x3611E8u) {
        ctx->pc = 0x3611ECu;
        goto label_3611ec;
    }
    ctx->pc = 0x3611E4u;
    SET_GPR_U32(ctx, 31, 0x3611ECu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3611E4u, 0x3611ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3611ECu;
label_3611ec:
    // 0x3611ec: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x3611ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_3611f0:
    // 0x3611f0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3611f4:
    if (ctx->pc == 0x3611F4u) {
        ctx->pc = 0x3611F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3611F0u;
        // 0x3611f4: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3611F8u;
        goto label_3611f8;
    }
    ctx->pc = 0x3611F0u;
    {
        const bool branch_taken_0x3611f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3611f0) {
            ctx->pc = 0x3611F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3611F0u;
            // 0x3611f4: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361204u;
            goto label_361204;
        }
    }
    ctx->pc = 0x3611F8u;
label_3611f8:
    // 0x3611f8: 0xc115d3c  jal         func_4574F0
label_3611fc:
    if (ctx->pc == 0x3611FCu) {
        ctx->pc = 0x361200u;
        goto label_361200;
    }
    ctx->pc = 0x3611F8u;
    SET_GPR_U32(ctx, 31, 0x361200u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3611F8u, 0x361200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361200u;
label_361200:
    // 0x361200: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x361200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_361204:
    // 0x361204: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_361208:
    if (ctx->pc == 0x361208u) {
        ctx->pc = 0x361208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361204u;
        // 0x361208: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36120Cu;
        goto label_36120c;
    }
    ctx->pc = 0x361204u;
    {
        const bool branch_taken_0x361204 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361204) {
            ctx->pc = 0x361208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361204u;
            // 0x361208: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361218u;
            goto label_361218;
        }
    }
    ctx->pc = 0x36120Cu;
label_36120c:
    // 0x36120c: 0xc115d3c  jal         func_4574F0
label_361210:
    if (ctx->pc == 0x361210u) {
        ctx->pc = 0x361214u;
        goto label_361214;
    }
    ctx->pc = 0x36120Cu;
    SET_GPR_U32(ctx, 31, 0x361214u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36120Cu, 0x361214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361214u;
label_361214:
    // 0x361214: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x361214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_361218:
    // 0x361218: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_36121c:
    if (ctx->pc == 0x36121Cu) {
        ctx->pc = 0x36121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361218u;
        // 0x36121c: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361220u;
        goto label_361220;
    }
    ctx->pc = 0x361218u;
    {
        const bool branch_taken_0x361218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361218) {
            ctx->pc = 0x36121Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361218u;
            // 0x36121c: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36122Cu;
            goto label_36122c;
        }
    }
    ctx->pc = 0x361220u;
label_361220:
    // 0x361220: 0xc115d3c  jal         func_4574F0
label_361224:
    if (ctx->pc == 0x361224u) {
        ctx->pc = 0x361228u;
        goto label_361228;
    }
    ctx->pc = 0x361220u;
    SET_GPR_U32(ctx, 31, 0x361228u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361220u, 0x361228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361228u;
label_361228:
    // 0x361228: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x361228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_36122c:
    // 0x36122c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_361230:
    if (ctx->pc == 0x361230u) {
        ctx->pc = 0x361230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36122Cu;
        // 0x361230: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361234u;
        goto label_361234;
    }
    ctx->pc = 0x36122Cu;
    {
        const bool branch_taken_0x36122c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36122c) {
            ctx->pc = 0x361230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36122Cu;
            // 0x361230: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361240u;
            goto label_361240;
        }
    }
    ctx->pc = 0x361234u;
label_361234:
    // 0x361234: 0xc115d3c  jal         func_4574F0
label_361238:
    if (ctx->pc == 0x361238u) {
        ctx->pc = 0x36123Cu;
        goto label_36123c;
    }
    ctx->pc = 0x361234u;
    SET_GPR_U32(ctx, 31, 0x36123Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361234u, 0x36123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36123Cu;
label_36123c:
    // 0x36123c: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x36123cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_361240:
    // 0x361240: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_361244:
    if (ctx->pc == 0x361244u) {
        ctx->pc = 0x361244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361240u;
        // 0x361244: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361248u;
        goto label_361248;
    }
    ctx->pc = 0x361240u;
    {
        const bool branch_taken_0x361240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361240) {
            ctx->pc = 0x361244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361240u;
            // 0x361244: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361254u;
            goto label_361254;
        }
    }
    ctx->pc = 0x361248u;
label_361248:
    // 0x361248: 0xc115d3c  jal         func_4574F0
label_36124c:
    if (ctx->pc == 0x36124Cu) {
        ctx->pc = 0x361250u;
        goto label_361250;
    }
    ctx->pc = 0x361248u;
    SET_GPR_U32(ctx, 31, 0x361250u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x361248u, 0x361250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361250u;
label_361250:
    // 0x361250: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x361250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_361254:
    // 0x361254: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_361258:
    if (ctx->pc == 0x361258u) {
        ctx->pc = 0x361258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361254u;
        // 0x361258: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36125Cu;
        goto label_36125c;
    }
    ctx->pc = 0x361254u;
    {
        const bool branch_taken_0x361254 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x361254) {
            ctx->pc = 0x361258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x361254u;
            // 0x361258: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x361268u;
            goto label_361268;
        }
    }
    ctx->pc = 0x36125Cu;
label_36125c:
    // 0x36125c: 0xc115d3c  jal         func_4574F0
label_361260:
    if (ctx->pc == 0x361260u) {
        ctx->pc = 0x361264u;
        goto label_361264;
    }
    ctx->pc = 0x36125Cu;
    SET_GPR_U32(ctx, 31, 0x361264u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36125Cu, 0x361264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361264u;
label_361264:
    // 0x361264: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x361264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_361268:
    // 0x361268: 0xc119df2  jal         func_4677C8
label_36126c:
    if (ctx->pc == 0x36126Cu) {
        ctx->pc = 0x36126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361268u;
        // 0x36126c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361270u;
        goto label_361270;
    }
    ctx->pc = 0x361268u;
    SET_GPR_U32(ctx, 31, 0x361270u);
    ctx->pc = 0x36126Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361268u;
    // 0x36126c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4677C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4677C8u, 0x361268u, 0x361270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361270u;
label_361270:
    // 0x361270: 0x2682a3d0  addiu       $v0, $s4, -0x5C30
    ctx->pc = 0x361270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294943696));
label_361274:
    // 0x361274: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x361274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_361278:
    // 0x361278: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x361278u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_36127c:
    // 0x36127c: 0xc0d89ec  jal         func_3627B0
label_361280:
    if (ctx->pc == 0x361280u) {
        ctx->pc = 0x361280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36127Cu;
        // 0x361280: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361284u;
        goto label_361284;
    }
    ctx->pc = 0x36127Cu;
    SET_GPR_U32(ctx, 31, 0x361284u);
    ctx->pc = 0x361280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36127Cu;
    // 0x361280: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x36127Cu, 0x361284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361284u;
label_361284:
    // 0x361284: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x361284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_361288:
    // 0x361288: 0xc0d89fe  jal         func_3627F8
label_36128c:
    if (ctx->pc == 0x36128Cu) {
        ctx->pc = 0x36128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361288u;
        // 0x36128c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361290u;
        goto label_361290;
    }
    ctx->pc = 0x361288u;
    SET_GPR_U32(ctx, 31, 0x361290u);
    ctx->pc = 0x36128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361288u;
    // 0x36128c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627F8u, 0x361288u, 0x361290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361290u;
label_361290:
    // 0x361290: 0x26e2a3f0  addiu       $v0, $s7, -0x5C10
    ctx->pc = 0x361290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294943728));
label_361294:
    // 0x361294: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x361294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_361298:
    // 0x361298: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x361298u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_36129c:
    // 0x36129c: 0xc0dd842  jal         func_376108
label_3612a0:
    if (ctx->pc == 0x3612A0u) {
        ctx->pc = 0x3612A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36129Cu;
        // 0x3612a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3612A4u;
        goto label_3612a4;
    }
    ctx->pc = 0x36129Cu;
    SET_GPR_U32(ctx, 31, 0x3612A4u);
    ctx->pc = 0x3612A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36129Cu;
    // 0x3612a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376108u, 0x36129Cu, 0x3612A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3612A4u;
label_3612a4:
    // 0x3612a4: 0x13c00004  beqz        $fp, . + 4 + (0x4 << 2)
label_3612a8:
    if (ctx->pc == 0x3612A8u) {
        ctx->pc = 0x3612A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3612A4u;
        // 0x3612a8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3612ACu;
        goto label_3612ac;
    }
    ctx->pc = 0x3612A4u;
    {
        const bool branch_taken_0x3612a4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x3612A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3612A4u;
        // 0x3612a8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3612a4) {
            ctx->pc = 0x3612B8u;
            goto label_3612b8;
        }
    }
    ctx->pc = 0x3612ACu;
label_3612ac:
    // 0x3612ac: 0xc115cfa  jal         func_4573E8
label_3612b0:
    if (ctx->pc == 0x3612B0u) {
        ctx->pc = 0x3612B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3612ACu;
        // 0x3612b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3612B4u;
        goto label_3612b4;
    }
    ctx->pc = 0x3612ACu;
    SET_GPR_U32(ctx, 31, 0x3612B4u);
    ctx->pc = 0x3612B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3612ACu;
    // 0x3612b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3612ACu, 0x3612B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3612B4u;
label_3612b4:
    // 0x3612b4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3612b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3612b8:
    // 0x3612b8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3612b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3612bc:
    // 0x3612bc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3612bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3612c0:
    // 0x3612c0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3612c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3612c4:
    // 0x3612c4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3612c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3612c8:
    // 0x3612c8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3612c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3612cc:
    // 0x3612cc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3612ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3612d0:
    // 0x3612d0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x3612d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3612d4:
    // 0x3612d4: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x3612d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3612d8:
    // 0x3612d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3612d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3612dc:
    // 0x3612dc: 0x3e00008  jr          $ra
label_3612e0:
    if (ctx->pc == 0x3612E0u) {
        ctx->pc = 0x3612E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3612DCu;
        // 0x3612e0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3612E4u;
        goto label_3612e4;
    }
    ctx->pc = 0x3612DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3612E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3612DCu;
        // 0x3612e0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3612DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3612E4u;
label_3612e4:
    // 0x3612e4: 0x0  nop
    ctx->pc = 0x3612e4u;
    // NOP
}
