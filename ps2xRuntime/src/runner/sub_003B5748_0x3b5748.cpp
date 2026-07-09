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

// Function: sub_003B5748
// Address: 0x3b5748 - 0x3b5b40
void sub_003B5748_0x3b5748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B5748_0x3b5748");
#endif

    switch (ctx->pc) {
        case 0x3b5748u: goto label_3b5748;
        case 0x3b574cu: goto label_3b574c;
        case 0x3b5750u: goto label_3b5750;
        case 0x3b5754u: goto label_3b5754;
        case 0x3b5758u: goto label_3b5758;
        case 0x3b575cu: goto label_3b575c;
        case 0x3b5760u: goto label_3b5760;
        case 0x3b5764u: goto label_3b5764;
        case 0x3b5768u: goto label_3b5768;
        case 0x3b576cu: goto label_3b576c;
        case 0x3b5770u: goto label_3b5770;
        case 0x3b5774u: goto label_3b5774;
        case 0x3b5778u: goto label_3b5778;
        case 0x3b577cu: goto label_3b577c;
        case 0x3b5780u: goto label_3b5780;
        case 0x3b5784u: goto label_3b5784;
        case 0x3b5788u: goto label_3b5788;
        case 0x3b578cu: goto label_3b578c;
        case 0x3b5790u: goto label_3b5790;
        case 0x3b5794u: goto label_3b5794;
        case 0x3b5798u: goto label_3b5798;
        case 0x3b579cu: goto label_3b579c;
        case 0x3b57a0u: goto label_3b57a0;
        case 0x3b57a4u: goto label_3b57a4;
        case 0x3b57a8u: goto label_3b57a8;
        case 0x3b57acu: goto label_3b57ac;
        case 0x3b57b0u: goto label_3b57b0;
        case 0x3b57b4u: goto label_3b57b4;
        case 0x3b57b8u: goto label_3b57b8;
        case 0x3b57bcu: goto label_3b57bc;
        case 0x3b57c0u: goto label_3b57c0;
        case 0x3b57c4u: goto label_3b57c4;
        case 0x3b57c8u: goto label_3b57c8;
        case 0x3b57ccu: goto label_3b57cc;
        case 0x3b57d0u: goto label_3b57d0;
        case 0x3b57d4u: goto label_3b57d4;
        case 0x3b57d8u: goto label_3b57d8;
        case 0x3b57dcu: goto label_3b57dc;
        case 0x3b57e0u: goto label_3b57e0;
        case 0x3b57e4u: goto label_3b57e4;
        case 0x3b57e8u: goto label_3b57e8;
        case 0x3b57ecu: goto label_3b57ec;
        case 0x3b57f0u: goto label_3b57f0;
        case 0x3b57f4u: goto label_3b57f4;
        case 0x3b57f8u: goto label_3b57f8;
        case 0x3b57fcu: goto label_3b57fc;
        case 0x3b5800u: goto label_3b5800;
        case 0x3b5804u: goto label_3b5804;
        case 0x3b5808u: goto label_3b5808;
        case 0x3b580cu: goto label_3b580c;
        case 0x3b5810u: goto label_3b5810;
        case 0x3b5814u: goto label_3b5814;
        case 0x3b5818u: goto label_3b5818;
        case 0x3b581cu: goto label_3b581c;
        case 0x3b5820u: goto label_3b5820;
        case 0x3b5824u: goto label_3b5824;
        case 0x3b5828u: goto label_3b5828;
        case 0x3b582cu: goto label_3b582c;
        case 0x3b5830u: goto label_3b5830;
        case 0x3b5834u: goto label_3b5834;
        case 0x3b5838u: goto label_3b5838;
        case 0x3b583cu: goto label_3b583c;
        case 0x3b5840u: goto label_3b5840;
        case 0x3b5844u: goto label_3b5844;
        case 0x3b5848u: goto label_3b5848;
        case 0x3b584cu: goto label_3b584c;
        case 0x3b5850u: goto label_3b5850;
        case 0x3b5854u: goto label_3b5854;
        case 0x3b5858u: goto label_3b5858;
        case 0x3b585cu: goto label_3b585c;
        case 0x3b5860u: goto label_3b5860;
        case 0x3b5864u: goto label_3b5864;
        case 0x3b5868u: goto label_3b5868;
        case 0x3b586cu: goto label_3b586c;
        case 0x3b5870u: goto label_3b5870;
        case 0x3b5874u: goto label_3b5874;
        case 0x3b5878u: goto label_3b5878;
        case 0x3b587cu: goto label_3b587c;
        case 0x3b5880u: goto label_3b5880;
        case 0x3b5884u: goto label_3b5884;
        case 0x3b5888u: goto label_3b5888;
        case 0x3b588cu: goto label_3b588c;
        case 0x3b5890u: goto label_3b5890;
        case 0x3b5894u: goto label_3b5894;
        case 0x3b5898u: goto label_3b5898;
        case 0x3b589cu: goto label_3b589c;
        case 0x3b58a0u: goto label_3b58a0;
        case 0x3b58a4u: goto label_3b58a4;
        case 0x3b58a8u: goto label_3b58a8;
        case 0x3b58acu: goto label_3b58ac;
        case 0x3b58b0u: goto label_3b58b0;
        case 0x3b58b4u: goto label_3b58b4;
        case 0x3b58b8u: goto label_3b58b8;
        case 0x3b58bcu: goto label_3b58bc;
        case 0x3b58c0u: goto label_3b58c0;
        case 0x3b58c4u: goto label_3b58c4;
        case 0x3b58c8u: goto label_3b58c8;
        case 0x3b58ccu: goto label_3b58cc;
        case 0x3b58d0u: goto label_3b58d0;
        case 0x3b58d4u: goto label_3b58d4;
        case 0x3b58d8u: goto label_3b58d8;
        case 0x3b58dcu: goto label_3b58dc;
        case 0x3b58e0u: goto label_3b58e0;
        case 0x3b58e4u: goto label_3b58e4;
        case 0x3b58e8u: goto label_3b58e8;
        case 0x3b58ecu: goto label_3b58ec;
        case 0x3b58f0u: goto label_3b58f0;
        case 0x3b58f4u: goto label_3b58f4;
        case 0x3b58f8u: goto label_3b58f8;
        case 0x3b58fcu: goto label_3b58fc;
        case 0x3b5900u: goto label_3b5900;
        case 0x3b5904u: goto label_3b5904;
        case 0x3b5908u: goto label_3b5908;
        case 0x3b590cu: goto label_3b590c;
        case 0x3b5910u: goto label_3b5910;
        case 0x3b5914u: goto label_3b5914;
        case 0x3b5918u: goto label_3b5918;
        case 0x3b591cu: goto label_3b591c;
        case 0x3b5920u: goto label_3b5920;
        case 0x3b5924u: goto label_3b5924;
        case 0x3b5928u: goto label_3b5928;
        case 0x3b592cu: goto label_3b592c;
        case 0x3b5930u: goto label_3b5930;
        case 0x3b5934u: goto label_3b5934;
        case 0x3b5938u: goto label_3b5938;
        case 0x3b593cu: goto label_3b593c;
        case 0x3b5940u: goto label_3b5940;
        case 0x3b5944u: goto label_3b5944;
        case 0x3b5948u: goto label_3b5948;
        case 0x3b594cu: goto label_3b594c;
        case 0x3b5950u: goto label_3b5950;
        case 0x3b5954u: goto label_3b5954;
        case 0x3b5958u: goto label_3b5958;
        case 0x3b595cu: goto label_3b595c;
        case 0x3b5960u: goto label_3b5960;
        case 0x3b5964u: goto label_3b5964;
        case 0x3b5968u: goto label_3b5968;
        case 0x3b596cu: goto label_3b596c;
        case 0x3b5970u: goto label_3b5970;
        case 0x3b5974u: goto label_3b5974;
        case 0x3b5978u: goto label_3b5978;
        case 0x3b597cu: goto label_3b597c;
        case 0x3b5980u: goto label_3b5980;
        case 0x3b5984u: goto label_3b5984;
        case 0x3b5988u: goto label_3b5988;
        case 0x3b598cu: goto label_3b598c;
        case 0x3b5990u: goto label_3b5990;
        case 0x3b5994u: goto label_3b5994;
        case 0x3b5998u: goto label_3b5998;
        case 0x3b599cu: goto label_3b599c;
        case 0x3b59a0u: goto label_3b59a0;
        case 0x3b59a4u: goto label_3b59a4;
        case 0x3b59a8u: goto label_3b59a8;
        case 0x3b59acu: goto label_3b59ac;
        case 0x3b59b0u: goto label_3b59b0;
        case 0x3b59b4u: goto label_3b59b4;
        case 0x3b59b8u: goto label_3b59b8;
        case 0x3b59bcu: goto label_3b59bc;
        case 0x3b59c0u: goto label_3b59c0;
        case 0x3b59c4u: goto label_3b59c4;
        case 0x3b59c8u: goto label_3b59c8;
        case 0x3b59ccu: goto label_3b59cc;
        case 0x3b59d0u: goto label_3b59d0;
        case 0x3b59d4u: goto label_3b59d4;
        case 0x3b59d8u: goto label_3b59d8;
        case 0x3b59dcu: goto label_3b59dc;
        case 0x3b59e0u: goto label_3b59e0;
        case 0x3b59e4u: goto label_3b59e4;
        case 0x3b59e8u: goto label_3b59e8;
        case 0x3b59ecu: goto label_3b59ec;
        case 0x3b59f0u: goto label_3b59f0;
        case 0x3b59f4u: goto label_3b59f4;
        case 0x3b59f8u: goto label_3b59f8;
        case 0x3b59fcu: goto label_3b59fc;
        case 0x3b5a00u: goto label_3b5a00;
        case 0x3b5a04u: goto label_3b5a04;
        case 0x3b5a08u: goto label_3b5a08;
        case 0x3b5a0cu: goto label_3b5a0c;
        case 0x3b5a10u: goto label_3b5a10;
        case 0x3b5a14u: goto label_3b5a14;
        case 0x3b5a18u: goto label_3b5a18;
        case 0x3b5a1cu: goto label_3b5a1c;
        case 0x3b5a20u: goto label_3b5a20;
        case 0x3b5a24u: goto label_3b5a24;
        case 0x3b5a28u: goto label_3b5a28;
        case 0x3b5a2cu: goto label_3b5a2c;
        case 0x3b5a30u: goto label_3b5a30;
        case 0x3b5a34u: goto label_3b5a34;
        case 0x3b5a38u: goto label_3b5a38;
        case 0x3b5a3cu: goto label_3b5a3c;
        case 0x3b5a40u: goto label_3b5a40;
        case 0x3b5a44u: goto label_3b5a44;
        case 0x3b5a48u: goto label_3b5a48;
        case 0x3b5a4cu: goto label_3b5a4c;
        case 0x3b5a50u: goto label_3b5a50;
        case 0x3b5a54u: goto label_3b5a54;
        case 0x3b5a58u: goto label_3b5a58;
        case 0x3b5a5cu: goto label_3b5a5c;
        case 0x3b5a60u: goto label_3b5a60;
        case 0x3b5a64u: goto label_3b5a64;
        case 0x3b5a68u: goto label_3b5a68;
        case 0x3b5a6cu: goto label_3b5a6c;
        case 0x3b5a70u: goto label_3b5a70;
        case 0x3b5a74u: goto label_3b5a74;
        case 0x3b5a78u: goto label_3b5a78;
        case 0x3b5a7cu: goto label_3b5a7c;
        case 0x3b5a80u: goto label_3b5a80;
        case 0x3b5a84u: goto label_3b5a84;
        case 0x3b5a88u: goto label_3b5a88;
        case 0x3b5a8cu: goto label_3b5a8c;
        case 0x3b5a90u: goto label_3b5a90;
        case 0x3b5a94u: goto label_3b5a94;
        case 0x3b5a98u: goto label_3b5a98;
        case 0x3b5a9cu: goto label_3b5a9c;
        case 0x3b5aa0u: goto label_3b5aa0;
        case 0x3b5aa4u: goto label_3b5aa4;
        case 0x3b5aa8u: goto label_3b5aa8;
        case 0x3b5aacu: goto label_3b5aac;
        case 0x3b5ab0u: goto label_3b5ab0;
        case 0x3b5ab4u: goto label_3b5ab4;
        case 0x3b5ab8u: goto label_3b5ab8;
        case 0x3b5abcu: goto label_3b5abc;
        case 0x3b5ac0u: goto label_3b5ac0;
        case 0x3b5ac4u: goto label_3b5ac4;
        case 0x3b5ac8u: goto label_3b5ac8;
        case 0x3b5accu: goto label_3b5acc;
        case 0x3b5ad0u: goto label_3b5ad0;
        case 0x3b5ad4u: goto label_3b5ad4;
        case 0x3b5ad8u: goto label_3b5ad8;
        case 0x3b5adcu: goto label_3b5adc;
        case 0x3b5ae0u: goto label_3b5ae0;
        case 0x3b5ae4u: goto label_3b5ae4;
        case 0x3b5ae8u: goto label_3b5ae8;
        case 0x3b5aecu: goto label_3b5aec;
        case 0x3b5af0u: goto label_3b5af0;
        case 0x3b5af4u: goto label_3b5af4;
        case 0x3b5af8u: goto label_3b5af8;
        case 0x3b5afcu: goto label_3b5afc;
        case 0x3b5b00u: goto label_3b5b00;
        case 0x3b5b04u: goto label_3b5b04;
        case 0x3b5b08u: goto label_3b5b08;
        case 0x3b5b0cu: goto label_3b5b0c;
        case 0x3b5b10u: goto label_3b5b10;
        case 0x3b5b14u: goto label_3b5b14;
        case 0x3b5b18u: goto label_3b5b18;
        case 0x3b5b1cu: goto label_3b5b1c;
        case 0x3b5b20u: goto label_3b5b20;
        case 0x3b5b24u: goto label_3b5b24;
        case 0x3b5b28u: goto label_3b5b28;
        case 0x3b5b2cu: goto label_3b5b2c;
        case 0x3b5b30u: goto label_3b5b30;
        case 0x3b5b34u: goto label_3b5b34;
        case 0x3b5b38u: goto label_3b5b38;
        case 0x3b5b3cu: goto label_3b5b3c;
        default: break;
    }

    ctx->pc = 0x3b5748u;

label_3b5748:
    // 0x3b5748: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3b5748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_3b574c:
    // 0x3b574c: 0xafa50044  sw          $a1, 0x44($sp)
    ctx->pc = 0x3b574cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 5));
label_3b5750:
    // 0x3b5750: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b5750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b5754:
    // 0x3b5754: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x3b5754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_3b5758:
    // 0x3b5758: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x3b5758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_3b575c:
    // 0x3b575c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x3b575cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_3b5760:
    // 0x3b5760: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x3b5760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_3b5764:
    // 0x3b5764: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x3b5764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_3b5768:
    // 0x3b5768: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x3b5768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_3b576c:
    // 0x3b576c: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x3b576cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_3b5770:
    // 0x3b5770: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x3b5770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_3b5774:
    // 0x3b5774: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x3b5774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
label_3b5778:
    // 0x3b5778: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x3b5778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
label_3b577c:
    // 0x3b577c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3b577cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_3b5780:
    // 0x3b5780: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3b5780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_3b5784:
    // 0x3b5784: 0xc0ed9f2  jal         func_3B67C8
label_3b5788:
    if (ctx->pc == 0x3B5788u) {
        ctx->pc = 0x3B578Cu;
        goto label_3b578c;
    }
    ctx->pc = 0x3B5784u;
    SET_GPR_U32(ctx, 31, 0x3B578Cu);
    ctx->pc = 0x3B67C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B67C8u, 0x3B5784u, 0x3B578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B578Cu;
label_3b578c:
    // 0x3b578c: 0xc115ad6  jal         func_456B58
label_3b5790:
    if (ctx->pc == 0x3B5790u) {
        ctx->pc = 0x3B5794u;
        goto label_3b5794;
    }
    ctx->pc = 0x3B578Cu;
    SET_GPR_U32(ctx, 31, 0x3B5794u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B578Cu, 0x3B5794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5794u;
label_3b5794:
    // 0x3b5794: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b5794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b5798:
    // 0x3b5798: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3b5798u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3b579c:
    // 0x3b579c: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3b579cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3b57a0:
    // 0x3b57a0: 0xa0f809  jalr        $a1
label_3b57a4:
    if (ctx->pc == 0x3B57A4u) {
        ctx->pc = 0x3B57A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B57A0u;
        // 0x3b57a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B57A8u;
        goto label_3b57a8;
    }
    ctx->pc = 0x3B57A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B57A8u);
        ctx->pc = 0x3B57A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B57A0u;
        // 0x3b57a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B57A0u, 0x3B57A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B57A8u;
label_3b57a8:
    // 0x3b57a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b57a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b57ac:
    // 0x3b57ac: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b57acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b57b0:
    // 0x3b57b0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b57b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b57b4:
    // 0x3b57b4: 0x8f86455c  lw          $a2, 0x455C($gp)
    ctx->pc = 0x3b57b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17756)));
label_3b57b8:
    // 0x3b57b8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b57b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b57bc:
    // 0x3b57bc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b57bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b57c0:
    // 0x3b57c0: 0x40f809  jalr        $v0
label_3b57c4:
    if (ctx->pc == 0x3B57C4u) {
        ctx->pc = 0x3B57C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B57C0u;
        // 0x3b57c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B57C8u;
        goto label_3b57c8;
    }
    ctx->pc = 0x3B57C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B57C8u);
        ctx->pc = 0x3B57C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B57C0u;
        // 0x3b57c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B57C0u, 0x3B57C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B57C8u;
label_3b57c8:
    // 0x3b57c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b57c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b57cc:
    // 0x3b57cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3b57ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b57d0:
    // 0x3b57d0: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b57d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b57d4:
    // 0x3b57d4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b57d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b57d8:
    // 0x3b57d8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b57d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b57dc:
    // 0x3b57dc: 0x8f864580  lw          $a2, 0x4580($gp)
    ctx->pc = 0x3b57dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17792)));
label_3b57e0:
    // 0x3b57e0: 0x40f809  jalr        $v0
label_3b57e4:
    if (ctx->pc == 0x3B57E4u) {
        ctx->pc = 0x3B57E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B57E0u;
        // 0x3b57e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B57E8u;
        goto label_3b57e8;
    }
    ctx->pc = 0x3B57E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B57E8u);
        ctx->pc = 0x3B57E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B57E0u;
        // 0x3b57e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B57E0u, 0x3B57E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B57E8u;
label_3b57e8:
    // 0x3b57e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b57e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b57ec:
    // 0x3b57ec: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3b57ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b57f0:
    // 0x3b57f0: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b57f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b57f4:
    // 0x3b57f4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b57f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b57f8:
    // 0x3b57f8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b57f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b57fc:
    // 0x3b57fc: 0x8f864564  lw          $a2, 0x4564($gp)
    ctx->pc = 0x3b57fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17764)));
label_3b5800:
    // 0x3b5800: 0x40f809  jalr        $v0
label_3b5804:
    if (ctx->pc == 0x3B5804u) {
        ctx->pc = 0x3B5804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5800u;
        // 0x3b5804: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5808u;
        goto label_3b5808;
    }
    ctx->pc = 0x3B5800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5808u);
        ctx->pc = 0x3B5804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5800u;
        // 0x3b5804: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5800u, 0x3B5808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5808u;
label_3b5808:
    // 0x3b5808: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b5808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b580c:
    // 0x3b580c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3b580cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5810:
    // 0x3b5810: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b5810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b5814:
    // 0x3b5814: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5814u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b5818:
    // 0x3b5818: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b5818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b581c:
    // 0x3b581c: 0x8f864574  lw          $a2, 0x4574($gp)
    ctx->pc = 0x3b581cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
label_3b5820:
    // 0x3b5820: 0x40f809  jalr        $v0
label_3b5824:
    if (ctx->pc == 0x3B5824u) {
        ctx->pc = 0x3B5824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5820u;
        // 0x3b5824: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5828u;
        goto label_3b5828;
    }
    ctx->pc = 0x3B5820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5828u);
        ctx->pc = 0x3B5824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5820u;
        // 0x3b5824: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5820u, 0x3B5828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5828u;
label_3b5828:
    // 0x3b5828: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b5828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b582c:
    // 0x3b582c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3b582cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5830:
    // 0x3b5830: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b5830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b5834:
    // 0x3b5834: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5834u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b5838:
    // 0x3b5838: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b5838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b583c:
    // 0x3b583c: 0x8f864568  lw          $a2, 0x4568($gp)
    ctx->pc = 0x3b583cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17768)));
label_3b5840:
    // 0x3b5840: 0x40f809  jalr        $v0
label_3b5844:
    if (ctx->pc == 0x3B5844u) {
        ctx->pc = 0x3B5844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5840u;
        // 0x3b5844: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5848u;
        goto label_3b5848;
    }
    ctx->pc = 0x3B5840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5848u);
        ctx->pc = 0x3B5844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5840u;
        // 0x3b5844: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5840u, 0x3B5848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5848u;
label_3b5848:
    // 0x3b5848: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b5848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b584c:
    // 0x3b584c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3b584cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5850:
    // 0x3b5850: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b5850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b5854:
    // 0x3b5854: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5854u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b5858:
    // 0x3b5858: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b5858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b585c:
    // 0x3b585c: 0x8f864570  lw          $a2, 0x4570($gp)
    ctx->pc = 0x3b585cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17776)));
label_3b5860:
    // 0x3b5860: 0x40f809  jalr        $v0
label_3b5864:
    if (ctx->pc == 0x3B5864u) {
        ctx->pc = 0x3B5864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5860u;
        // 0x3b5864: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5868u;
        goto label_3b5868;
    }
    ctx->pc = 0x3B5860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5868u);
        ctx->pc = 0x3B5864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5860u;
        // 0x3b5864: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5860u, 0x3B5868u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5868u;
label_3b5868:
    // 0x3b5868: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x3b5868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_3b586c:
    // 0x3b586c: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b586cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b5870:
    // 0x3b5870: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b5870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5874:
    // 0x3b5874: 0x8f86456c  lw          $a2, 0x456C($gp)
    ctx->pc = 0x3b5874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
label_3b5878:
    // 0x3b5878: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5878u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b587c:
    // 0x3b587c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b587cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b5880:
    // 0x3b5880: 0x40f809  jalr        $v0
label_3b5884:
    if (ctx->pc == 0x3B5884u) {
        ctx->pc = 0x3B5884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5880u;
        // 0x3b5884: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5888u;
        goto label_3b5888;
    }
    ctx->pc = 0x3B5880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5888u);
        ctx->pc = 0x3B5884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5880u;
        // 0x3b5884: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5880u, 0x3B5888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5888u;
label_3b5888:
    // 0x3b5888: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x3b5888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_3b588c:
    // 0x3b588c: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b588cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b5890:
    // 0x3b5890: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b5890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5894:
    // 0x3b5894: 0x8f864578  lw          $a2, 0x4578($gp)
    ctx->pc = 0x3b5894u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
label_3b5898:
    // 0x3b5898: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5898u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b589c:
    // 0x3b589c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b589cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b58a0:
    // 0x3b58a0: 0x40f809  jalr        $v0
label_3b58a4:
    if (ctx->pc == 0x3B58A4u) {
        ctx->pc = 0x3B58A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B58A0u;
        // 0x3b58a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B58A8u;
        goto label_3b58a8;
    }
    ctx->pc = 0x3B58A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B58A8u);
        ctx->pc = 0x3B58A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B58A0u;
        // 0x3b58a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B58A0u, 0x3B58A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B58A8u;
label_3b58a8:
    // 0x3b58a8: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x3b58a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_3b58ac:
    // 0x3b58ac: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b58acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b58b0:
    // 0x3b58b0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b58b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b58b4:
    // 0x3b58b4: 0x8f86457c  lw          $a2, 0x457C($gp)
    ctx->pc = 0x3b58b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
label_3b58b8:
    // 0x3b58b8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b58b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b58bc:
    // 0x3b58bc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b58bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b58c0:
    // 0x3b58c0: 0x40f809  jalr        $v0
label_3b58c4:
    if (ctx->pc == 0x3B58C4u) {
        ctx->pc = 0x3B58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B58C0u;
        // 0x3b58c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B58C8u;
        goto label_3b58c8;
    }
    ctx->pc = 0x3B58C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B58C8u);
        ctx->pc = 0x3B58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B58C0u;
        // 0x3b58c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B58C0u, 0x3B58C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B58C8u;
label_3b58c8:
    // 0x3b58c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b58c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b58cc:
    // 0x3b58cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b58ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b58d0:
    // 0x3b58d0: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b58d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b58d4:
    // 0x3b58d4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b58d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b58d8:
    // 0x3b58d8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b58d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b58dc:
    // 0x3b58dc: 0x8f864590  lw          $a2, 0x4590($gp)
    ctx->pc = 0x3b58dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
label_3b58e0:
    // 0x3b58e0: 0x40f809  jalr        $v0
label_3b58e4:
    if (ctx->pc == 0x3B58E4u) {
        ctx->pc = 0x3B58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B58E0u;
        // 0x3b58e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B58E8u;
        goto label_3b58e8;
    }
    ctx->pc = 0x3B58E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B58E8u);
        ctx->pc = 0x3B58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B58E0u;
        // 0x3b58e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B58E0u, 0x3B58E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B58E8u;
label_3b58e8:
    // 0x3b58e8: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x3b58e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
label_3b58ec:
    // 0x3b58ec: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b58ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b58f0:
    // 0x3b58f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b58f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b58f4:
    // 0x3b58f4: 0x8f864594  lw          $a2, 0x4594($gp)
    ctx->pc = 0x3b58f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17812)));
label_3b58f8:
    // 0x3b58f8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b58f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b58fc:
    // 0x3b58fc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b58fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b5900:
    // 0x3b5900: 0x40f809  jalr        $v0
label_3b5904:
    if (ctx->pc == 0x3B5904u) {
        ctx->pc = 0x3B5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5900u;
        // 0x3b5904: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5908u;
        goto label_3b5908;
    }
    ctx->pc = 0x3B5900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5908u);
        ctx->pc = 0x3B5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5900u;
        // 0x3b5904: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5900u, 0x3B5908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5908u;
label_3b5908:
    // 0x3b5908: 0xc117a02  jal         func_45E808
label_3b590c:
    if (ctx->pc == 0x3B590Cu) {
        ctx->pc = 0x3B590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5908u;
        // 0x3b590c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5910u;
        goto label_3b5910;
    }
    ctx->pc = 0x3B5908u;
    SET_GPR_U32(ctx, 31, 0x3B5910u);
    ctx->pc = 0x3B590Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5908u;
    // 0x3b590c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B5908u, 0x3B5910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5910u;
label_3b5910:
    // 0x3b5910: 0xc117170  jal         func_45C5C0
label_3b5914:
    if (ctx->pc == 0x3B5914u) {
        ctx->pc = 0x3B5914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5910u;
        // 0x3b5914: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5918u;
        goto label_3b5918;
    }
    ctx->pc = 0x3B5910u;
    SET_GPR_U32(ctx, 31, 0x3B5918u);
    ctx->pc = 0x3B5914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5910u;
    // 0x3b5914: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B5910u, 0x3B5918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5918u;
label_3b5918:
    // 0x3b5918: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b5918u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b591c:
    // 0x3b591c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b591cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5920:
    // 0x3b5920: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b5920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5924:
    // 0x3b5924: 0xc115ce6  jal         func_457398
label_3b5928:
    if (ctx->pc == 0x3B5928u) {
        ctx->pc = 0x3B5928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5924u;
        // 0x3b5928: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B592Cu;
        goto label_3b592c;
    }
    ctx->pc = 0x3B5924u;
    SET_GPR_U32(ctx, 31, 0x3B592Cu);
    ctx->pc = 0x3B5928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5924u;
    // 0x3b5928: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B5924u, 0x3B592Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B592Cu;
label_3b592c:
    // 0x3b592c: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x3b592cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_3b5930:
    // 0x3b5930: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3b5930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3b5934:
    // 0x3b5934: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3b5934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3b5938:
    // 0x3b5938: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3b5938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3b593c:
    // 0x3b593c: 0x40f809  jalr        $v0
label_3b5940:
    if (ctx->pc == 0x3B5940u) {
        ctx->pc = 0x3B5940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B593Cu;
        // 0x3b5940: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5944u;
        goto label_3b5944;
    }
    ctx->pc = 0x3B593Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5944u);
        ctx->pc = 0x3B5940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B593Cu;
        // 0x3b5940: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B593Cu, 0x3B5944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5944u;
label_3b5944:
    // 0x3b5944: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x3b5944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_3b5948:
    // 0x3b5948: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b5948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b594c:
    // 0x3b594c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b594cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b5950:
    // 0x3b5950: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b5950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b5954:
    // 0x3b5954: 0x40f809  jalr        $v0
label_3b5958:
    if (ctx->pc == 0x3B5958u) {
        ctx->pc = 0x3B5958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5954u;
        // 0x3b5958: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B595Cu;
        goto label_3b595c;
    }
    ctx->pc = 0x3B5954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B595Cu);
        ctx->pc = 0x3B5958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5954u;
        // 0x3b5958: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5954u, 0x3B595Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B595Cu;
label_3b595c:
    // 0x3b595c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3b595cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b5960:
    // 0x3b5960: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
label_3b5964:
    if (ctx->pc == 0x3B5964u) {
        ctx->pc = 0x3B5964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5960u;
        // 0x3b5964: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5968u;
        goto label_3b5968;
    }
    ctx->pc = 0x3B5960u;
    {
        const bool branch_taken_0x3b5960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3B5964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5960u;
        // 0x3b5964: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b5960) {
            ctx->pc = 0x3B5984u;
            goto label_3b5984;
        }
    }
    ctx->pc = 0x3B5968u;
label_3b5968:
    // 0x3b5968: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x3b5968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3b596c:
    // 0x3b596c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3b596cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3b5970:
    // 0x3b5970: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3b5970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3b5974:
    // 0x3b5974: 0x40f809  jalr        $v0
label_3b5978:
    if (ctx->pc == 0x3B5978u) {
        ctx->pc = 0x3B5978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5974u;
        // 0x3b5978: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B597Cu;
        goto label_3b597c;
    }
    ctx->pc = 0x3B5974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B597Cu);
        ctx->pc = 0x3B5978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5974u;
        // 0x3b5978: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5974u, 0x3B597Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B597Cu;
label_3b597c:
    // 0x3b597c: 0x10000002  b           . + 4 + (0x2 << 2)
label_3b5980:
    if (ctx->pc == 0x3B5980u) {
        ctx->pc = 0x3B5980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B597Cu;
        // 0x3b5980: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5984u;
        goto label_3b5984;
    }
    ctx->pc = 0x3B597Cu;
    {
        const bool branch_taken_0x3b597c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B5980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B597Cu;
        // 0x3b5980: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b597c) {
            ctx->pc = 0x3B5988u;
            goto label_3b5988;
        }
    }
    ctx->pc = 0x3B5984u;
label_3b5984:
    // 0x3b5984: 0x245e1d48  addiu       $fp, $v0, 0x1D48
    ctx->pc = 0x3b5984u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 7496));
label_3b5988:
    // 0x3b5988: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x3b5988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3b598c:
    // 0x3b598c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b598cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b5990:
    // 0x3b5990: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b5990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b5994:
    // 0x3b5994: 0x40f809  jalr        $v0
label_3b5998:
    if (ctx->pc == 0x3B5998u) {
        ctx->pc = 0x3B5998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5994u;
        // 0x3b5998: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B599Cu;
        goto label_3b599c;
    }
    ctx->pc = 0x3B5994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B599Cu);
        ctx->pc = 0x3B5998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5994u;
        // 0x3b5998: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5994u, 0x3B599Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B599Cu;
label_3b599c:
    // 0x3b599c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3b599cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3b59a0:
    // 0x3b59a0: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x3b59a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_3b59a4:
    // 0x3b59a4: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b59a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b59a8:
    // 0x3b59a8: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b59a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b59ac:
    // 0x3b59ac: 0x40f809  jalr        $v0
label_3b59b0:
    if (ctx->pc == 0x3B59B0u) {
        ctx->pc = 0x3B59B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B59ACu;
        // 0x3b59b0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B59B4u;
        goto label_3b59b4;
    }
    ctx->pc = 0x3B59ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B59B4u);
        ctx->pc = 0x3B59B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B59ACu;
        // 0x3b59b0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B59ACu, 0x3B59B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B59B4u;
label_3b59b4:
    // 0x3b59b4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3b59b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3b59b8:
    // 0x3b59b8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3b59b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b59bc:
    // 0x3b59bc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b59bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b59c0:
    // 0x3b59c0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b59c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b59c4:
    // 0x3b59c4: 0x40f809  jalr        $v0
label_3b59c8:
    if (ctx->pc == 0x3B59C8u) {
        ctx->pc = 0x3B59C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B59C4u;
        // 0x3b59c8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B59CCu;
        goto label_3b59cc;
    }
    ctx->pc = 0x3B59C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B59CCu);
        ctx->pc = 0x3B59C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B59C4u;
        // 0x3b59c8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B59C4u, 0x3B59CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B59CCu;
label_3b59cc:
    // 0x3b59cc: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3b59ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3b59d0:
    // 0x3b59d0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3b59d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b59d4:
    // 0x3b59d4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b59d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b59d8:
    // 0x3b59d8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b59d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b59dc:
    // 0x3b59dc: 0x40f809  jalr        $v0
label_3b59e0:
    if (ctx->pc == 0x3B59E0u) {
        ctx->pc = 0x3B59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B59DCu;
        // 0x3b59e0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B59E4u;
        goto label_3b59e4;
    }
    ctx->pc = 0x3B59DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B59E4u);
        ctx->pc = 0x3B59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B59DCu;
        // 0x3b59e0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B59DCu, 0x3B59E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B59E4u;
label_3b59e4:
    // 0x3b59e4: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x3b59e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_3b59e8:
    // 0x3b59e8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3b59e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b59ec:
    // 0x3b59ec: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3b59ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_3b59f0:
    // 0x3b59f0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b59f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b59f4:
    // 0x3b59f4: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b59f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b59f8:
    // 0x3b59f8: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x3b59f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_3b59fc:
    // 0x3b59fc: 0x40f809  jalr        $v0
label_3b5a00:
    if (ctx->pc == 0x3B5A00u) {
        ctx->pc = 0x3B5A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B59FCu;
        // 0x3b5a00: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5A04u;
        goto label_3b5a04;
    }
    ctx->pc = 0x3B59FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5A04u);
        ctx->pc = 0x3B5A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B59FCu;
        // 0x3b5a00: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B59FCu, 0x3B5A04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5A04u;
label_3b5a04:
    // 0x3b5a04: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x3b5a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3b5a08:
    // 0x3b5a08: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3b5a08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5a0c:
    // 0x3b5a0c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3b5a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_3b5a10:
    // 0x3b5a10: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b5a10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b5a14:
    // 0x3b5a14: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b5a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b5a18:
    // 0x3b5a18: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3b5a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_3b5a1c:
    // 0x3b5a1c: 0x40f809  jalr        $v0
label_3b5a20:
    if (ctx->pc == 0x3B5A20u) {
        ctx->pc = 0x3B5A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5A1Cu;
        // 0x3b5a20: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5A24u;
        goto label_3b5a24;
    }
    ctx->pc = 0x3B5A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5A24u);
        ctx->pc = 0x3B5A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5A1Cu;
        // 0x3b5a20: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5A1Cu, 0x3B5A24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5A24u;
label_3b5a24:
    // 0x3b5a24: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x3b5a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_3b5a28:
    // 0x3b5a28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3b5a28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5a2c:
    // 0x3b5a2c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3b5a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_3b5a30:
    // 0x3b5a30: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b5a30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b5a34:
    // 0x3b5a34: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b5a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b5a38:
    // 0x3b5a38: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x3b5a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_3b5a3c:
    // 0x3b5a3c: 0x40f809  jalr        $v0
label_3b5a40:
    if (ctx->pc == 0x3B5A40u) {
        ctx->pc = 0x3B5A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5A3Cu;
        // 0x3b5a40: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5A44u;
        goto label_3b5a44;
    }
    ctx->pc = 0x3B5A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5A44u);
        ctx->pc = 0x3B5A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5A3Cu;
        // 0x3b5a40: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5A3Cu, 0x3B5A44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5A44u;
label_3b5a44:
    // 0x3b5a44: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x3b5a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_3b5a48:
    // 0x3b5a48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b5a48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5a4c:
    // 0x3b5a4c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3b5a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_3b5a50:
    // 0x3b5a50: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b5a50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b5a54:
    // 0x3b5a54: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b5a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b5a58:
    // 0x3b5a58: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x3b5a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_3b5a5c:
    // 0x3b5a5c: 0x40f809  jalr        $v0
label_3b5a60:
    if (ctx->pc == 0x3B5A60u) {
        ctx->pc = 0x3B5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5A5Cu;
        // 0x3b5a60: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5A64u;
        goto label_3b5a64;
    }
    ctx->pc = 0x3B5A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5A64u);
        ctx->pc = 0x3B5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5A5Cu;
        // 0x3b5a60: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5A5Cu, 0x3B5A64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5A64u;
label_3b5a64:
    // 0x3b5a64: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x3b5a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_3b5a68:
    // 0x3b5a68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b5a68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5a6c:
    // 0x3b5a6c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b5a6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b5a70:
    // 0x3b5a70: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b5a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b5a74:
    // 0x3b5a74: 0x40f809  jalr        $v0
label_3b5a78:
    if (ctx->pc == 0x3B5A78u) {
        ctx->pc = 0x3B5A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5A74u;
        // 0x3b5a78: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5A7Cu;
        goto label_3b5a7c;
    }
    ctx->pc = 0x3B5A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5A7Cu);
        ctx->pc = 0x3B5A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5A74u;
        // 0x3b5a78: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5A74u, 0x3B5A7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5A7Cu;
label_3b5a7c:
    // 0x3b5a7c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x3b5a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_3b5a80:
    // 0x3b5a80: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x3b5a80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3b5a84:
    // 0x3b5a84: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x3b5a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_3b5a88:
    // 0x3b5a88: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x3b5a88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3b5a8c:
    // 0x3b5a8c: 0x24830098  addiu       $v1, $a0, 0x98
    ctx->pc = 0x3b5a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 152));
label_3b5a90:
    // 0x3b5a90: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x3b5a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_3b5a94:
    // 0x3b5a94: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x3b5a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_3b5a98:
    // 0x3b5a98: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x3b5a98u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b5a9c:
    // 0x3b5a9c: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x3b5a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_3b5aa0:
    // 0x3b5aa0: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x3b5aa0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b5aa4:
    // 0x3b5aa4: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x3b5aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_3b5aa8:
    // 0x3b5aa8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x3b5aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3b5aac:
    // 0x3b5aac: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x3b5aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_3b5ab0:
    // 0x3b5ab0: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x3b5ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_3b5ab4:
    // 0x3b5ab4: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x3b5ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_3b5ab8:
    // 0x3b5ab8: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x3b5ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
label_3b5abc:
    // 0x3b5abc: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x3b5abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_3b5ac0:
    // 0x3b5ac0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x3b5ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_3b5ac4:
    // 0x3b5ac4: 0xc0ecf0e  jal         func_3B3C38
label_3b5ac8:
    if (ctx->pc == 0x3B5AC8u) {
        ctx->pc = 0x3B5AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5AC4u;
        // 0x3b5ac8: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5ACCu;
        goto label_3b5acc;
    }
    ctx->pc = 0x3B5AC4u;
    SET_GPR_U32(ctx, 31, 0x3B5ACCu);
    ctx->pc = 0x3B5AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5AC4u;
    // 0x3b5ac8: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B3C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B3C38u, 0x3B5AC4u, 0x3B5ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5ACCu;
label_3b5acc:
    // 0x3b5acc: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x3b5accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_3b5ad0:
    // 0x3b5ad0: 0xc117a4c  jal         func_45E930
label_3b5ad4:
    if (ctx->pc == 0x3B5AD4u) {
        ctx->pc = 0x3B5AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5AD0u;
        // 0x3b5ad4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5AD8u;
        goto label_3b5ad8;
    }
    ctx->pc = 0x3B5AD0u;
    SET_GPR_U32(ctx, 31, 0x3B5AD8u);
    ctx->pc = 0x3B5AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5AD0u;
    // 0x3b5ad4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B5AD0u, 0x3B5AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5AD8u;
label_3b5ad8:
    // 0x3b5ad8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3b5ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b5adc:
    // 0x3b5adc: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3b5adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b5ae0:
    // 0x3b5ae0: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3b5ae0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3b5ae4:
    // 0x3b5ae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b5ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5ae8:
    // 0x3b5ae8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3b5ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3b5aec:
    // 0x3b5aec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b5aecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5af0:
    // 0x3b5af0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b5af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b5af4:
    // 0x3b5af4: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3b5af4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b5af8:
    // 0x3b5af8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3b5af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3b5afc:
    // 0x3b5afc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b5afcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b5b00:
    // 0x3b5b00: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b5b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b5b04:
    // 0x3b5b04: 0x40f809  jalr        $v0
label_3b5b08:
    if (ctx->pc == 0x3B5B08u) {
        ctx->pc = 0x3B5B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5B04u;
        // 0x3b5b08: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5B0Cu;
        goto label_3b5b0c;
    }
    ctx->pc = 0x3B5B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5B0Cu);
        ctx->pc = 0x3B5B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5B04u;
        // 0x3b5b08: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5B04u, 0x3B5B0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5B0Cu;
label_3b5b0c:
    // 0x3b5b0c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3b5b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3b5b10:
    // 0x3b5b10: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3b5b10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3b5b14:
    // 0x3b5b14: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3b5b14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3b5b18:
    // 0x3b5b18: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x3b5b18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3b5b1c:
    // 0x3b5b1c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x3b5b1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3b5b20:
    // 0x3b5b20: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x3b5b20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3b5b24:
    // 0x3b5b24: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x3b5b24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3b5b28:
    // 0x3b5b28: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x3b5b28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3b5b2c:
    // 0x3b5b2c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3b5b2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3b5b30:
    // 0x3b5b30: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3b5b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3b5b34:
    // 0x3b5b34: 0x3e00008  jr          $ra
label_3b5b38:
    if (ctx->pc == 0x3B5B38u) {
        ctx->pc = 0x3B5B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5B34u;
        // 0x3b5b38: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5B3Cu;
        goto label_3b5b3c;
    }
    ctx->pc = 0x3B5B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B5B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5B34u;
        // 0x3b5b38: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B5B3Cu;
label_3b5b3c:
    // 0x3b5b3c: 0x0  nop
    ctx->pc = 0x3b5b3cu;
    // NOP
}
