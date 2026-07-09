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

// Function: sub_005F39E0
// Address: 0x5f39e0 - 0x5f5280
void sub_005F39E0_0x5f39e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F39E0_0x5f39e0");
#endif

    switch (ctx->pc) {
        case 0x5f39f4u: goto label_5f39f4;
        case 0x5f39fcu: goto label_5f39fc;
        case 0x5f3a04u: goto label_5f3a04;
        case 0x5f3a0cu: goto label_5f3a0c;
        case 0x5f3a14u: goto label_5f3a14;
        case 0x5f3a1cu: goto label_5f3a1c;
        case 0x5f3a24u: goto label_5f3a24;
        case 0x5f3a2cu: goto label_5f3a2c;
        case 0x5f3a34u: goto label_5f3a34;
        case 0x5f3a3cu: goto label_5f3a3c;
        case 0x5f3a44u: goto label_5f3a44;
        case 0x5f3a4cu: goto label_5f3a4c;
        case 0x5f3a58u: goto label_5f3a58;
        case 0x5f3a64u: goto label_5f3a64;
        case 0x5f3a6cu: goto label_5f3a6c;
        case 0x5f3a74u: goto label_5f3a74;
        case 0x5f3a7cu: goto label_5f3a7c;
        case 0x5f3a84u: goto label_5f3a84;
        case 0x5f3a90u: goto label_5f3a90;
        case 0x5f3a9cu: goto label_5f3a9c;
        case 0x5f3aacu: goto label_5f3aac;
        case 0x5f3ac8u: goto label_5f3ac8;
        case 0x5f3ad0u: goto label_5f3ad0;
        case 0x5f3adcu: goto label_5f3adc;
        case 0x5f3b2cu: goto label_5f3b2c;
        case 0x5f3b34u: goto label_5f3b34;
        case 0x5f3b44u: goto label_5f3b44;
        case 0x5f3b4cu: goto label_5f3b4c;
        case 0x5f3b58u: goto label_5f3b58;
        case 0x5f3b6cu: goto label_5f3b6c;
        case 0x5f3b78u: goto label_5f3b78;
        case 0x5f3b84u: goto label_5f3b84;
        case 0x5f3b90u: goto label_5f3b90;
        case 0x5f3b98u: goto label_5f3b98;
        case 0x5f3ba0u: goto label_5f3ba0;
        case 0x5f3bb8u: goto label_5f3bb8;
        case 0x5f3bc0u: goto label_5f3bc0;
        case 0x5f3bd0u: goto label_5f3bd0;
        case 0x5f3bd8u: goto label_5f3bd8;
        case 0x5f3becu: goto label_5f3bec;
        case 0x5f3bfcu: goto label_5f3bfc;
        case 0x5f3c04u: goto label_5f3c04;
        case 0x5f3c14u: goto label_5f3c14;
        case 0x5f3c20u: goto label_5f3c20;
        case 0x5f3c34u: goto label_5f3c34;
        case 0x5f3cc8u: goto label_5f3cc8;
        case 0x5f3d1cu: goto label_5f3d1c;
        case 0x5f3d34u: goto label_5f3d34;
        case 0x5f3d5cu: goto label_5f3d5c;
        case 0x5f3d64u: goto label_5f3d64;
        case 0x5f3d70u: goto label_5f3d70;
        case 0x5f3d78u: goto label_5f3d78;
        case 0x5f3d80u: goto label_5f3d80;
        case 0x5f3d88u: goto label_5f3d88;
        case 0x5f3d90u: goto label_5f3d90;
        case 0x5f3db4u: goto label_5f3db4;
        case 0x5f3dd4u: goto label_5f3dd4;
        case 0x5f3df4u: goto label_5f3df4;
        case 0x5f3e00u: goto label_5f3e00;
        case 0x5f3e08u: goto label_5f3e08;
        case 0x5f3e14u: goto label_5f3e14;
        case 0x5f3e20u: goto label_5f3e20;
        case 0x5f3e40u: goto label_5f3e40;
        case 0x5f3e48u: goto label_5f3e48;
        case 0x5f3e50u: goto label_5f3e50;
        case 0x5f3e58u: goto label_5f3e58;
        case 0x5f3e60u: goto label_5f3e60;
        case 0x5f3e68u: goto label_5f3e68;
        case 0x5f3e70u: goto label_5f3e70;
        case 0x5f3e78u: goto label_5f3e78;
        case 0x5f3e80u: goto label_5f3e80;
        case 0x5f3e88u: goto label_5f3e88;
        case 0x5f3e90u: goto label_5f3e90;
        case 0x5f3e98u: goto label_5f3e98;
        case 0x5f3ea0u: goto label_5f3ea0;
        case 0x5f3ea8u: goto label_5f3ea8;
        case 0x5f3eb4u: goto label_5f3eb4;
        case 0x5f3ec0u: goto label_5f3ec0;
        case 0x5f3ec8u: goto label_5f3ec8;
        case 0x5f3ed0u: goto label_5f3ed0;
        case 0x5f3ed8u: goto label_5f3ed8;
        case 0x5f3ee0u: goto label_5f3ee0;
        case 0x5f3ee8u: goto label_5f3ee8;
        case 0x5f3ef8u: goto label_5f3ef8;
        case 0x5f3f14u: goto label_5f3f14;
        case 0x5f3f44u: goto label_5f3f44;
        case 0x5f3f60u: goto label_5f3f60;
        case 0x5f3f98u: goto label_5f3f98;
        case 0x5f3fb0u: goto label_5f3fb0;
        case 0x5f4014u: goto label_5f4014;
        case 0x5f40bcu: goto label_5f40bc;
        case 0x5f40f4u: goto label_5f40f4;
        case 0x5f410cu: goto label_5f410c;
        case 0x5f411cu: goto label_5f411c;
        case 0x5f4144u: goto label_5f4144;
        case 0x5f4164u: goto label_5f4164;
        case 0x5f416cu: goto label_5f416c;
        case 0x5f4174u: goto label_5f4174;
        case 0x5f417cu: goto label_5f417c;
        case 0x5f4184u: goto label_5f4184;
        case 0x5f4198u: goto label_5f4198;
        case 0x5f423cu: goto label_5f423c;
        case 0x5f424cu: goto label_5f424c;
        case 0x5f4270u: goto label_5f4270;
        case 0x5f4294u: goto label_5f4294;
        case 0x5f42b4u: goto label_5f42b4;
        case 0x5f42c4u: goto label_5f42c4;
        case 0x5f42ccu: goto label_5f42cc;
        case 0x5f42dcu: goto label_5f42dc;
        case 0x5f42e4u: goto label_5f42e4;
        case 0x5f42f8u: goto label_5f42f8;
        case 0x5f4304u: goto label_5f4304;
        case 0x5f4318u: goto label_5f4318;
        case 0x5f4330u: goto label_5f4330;
        case 0x5f434cu: goto label_5f434c;
        case 0x5f4388u: goto label_5f4388;
        case 0x5f43b8u: goto label_5f43b8;
        case 0x5f43ccu: goto label_5f43cc;
        case 0x5f43d4u: goto label_5f43d4;
        case 0x5f43dcu: goto label_5f43dc;
        case 0x5f43e4u: goto label_5f43e4;
        case 0x5f4408u: goto label_5f4408;
        case 0x5f4428u: goto label_5f4428;
        case 0x5f4438u: goto label_5f4438;
        case 0x5f4440u: goto label_5f4440;
        case 0x5f44dcu: goto label_5f44dc;
        case 0x5f44e4u: goto label_5f44e4;
        case 0x5f4500u: goto label_5f4500;
        case 0x5f450cu: goto label_5f450c;
        case 0x5f4514u: goto label_5f4514;
        case 0x5f451cu: goto label_5f451c;
        case 0x5f4524u: goto label_5f4524;
        case 0x5f452cu: goto label_5f452c;
        case 0x5f4534u: goto label_5f4534;
        case 0x5f4540u: goto label_5f4540;
        case 0x5f4548u: goto label_5f4548;
        case 0x5f4558u: goto label_5f4558;
        case 0x5f4564u: goto label_5f4564;
        case 0x5f456cu: goto label_5f456c;
        case 0x5f4580u: goto label_5f4580;
        case 0x5f458cu: goto label_5f458c;
        case 0x5f45a0u: goto label_5f45a0;
        case 0x5f45b0u: goto label_5f45b0;
        case 0x5f45c8u: goto label_5f45c8;
        case 0x5f45dcu: goto label_5f45dc;
        case 0x5f45e8u: goto label_5f45e8;
        case 0x5f45fcu: goto label_5f45fc;
        case 0x5f4618u: goto label_5f4618;
        case 0x5f4634u: goto label_5f4634;
        case 0x5f4668u: goto label_5f4668;
        case 0x5f46acu: goto label_5f46ac;
        case 0x5f46b4u: goto label_5f46b4;
        case 0x5f46c4u: goto label_5f46c4;
        case 0x5f46ccu: goto label_5f46cc;
        case 0x5f46dcu: goto label_5f46dc;
        case 0x5f46e4u: goto label_5f46e4;
        case 0x5f4738u: goto label_5f4738;
        case 0x5f474cu: goto label_5f474c;
        case 0x5f4754u: goto label_5f4754;
        case 0x5f475cu: goto label_5f475c;
        case 0x5f4764u: goto label_5f4764;
        case 0x5f4810u: goto label_5f4810;
        case 0x5f4820u: goto label_5f4820;
        case 0x5f4838u: goto label_5f4838;
        case 0x5f4840u: goto label_5f4840;
        case 0x5f4848u: goto label_5f4848;
        case 0x5f4860u: goto label_5f4860;
        case 0x5f4870u: goto label_5f4870;
        case 0x5f488cu: goto label_5f488c;
        case 0x5f4894u: goto label_5f4894;
        case 0x5f489cu: goto label_5f489c;
        case 0x5f48a4u: goto label_5f48a4;
        case 0x5f48c8u: goto label_5f48c8;
        case 0x5f48e8u: goto label_5f48e8;
        case 0x5f48f8u: goto label_5f48f8;
        case 0x5f4918u: goto label_5f4918;
        case 0x5f492cu: goto label_5f492c;
        case 0x5f4960u: goto label_5f4960;
        case 0x5f497cu: goto label_5f497c;
        case 0x5f4984u: goto label_5f4984;
        case 0x5f4994u: goto label_5f4994;
        case 0x5f49b4u: goto label_5f49b4;
        case 0x5f49c8u: goto label_5f49c8;
        case 0x5f4a48u: goto label_5f4a48;
        case 0x5f4a6cu: goto label_5f4a6c;
        case 0x5f4a94u: goto label_5f4a94;
        case 0x5f4a98u: goto label_5f4a98;
        case 0x5f4af4u: goto label_5f4af4;
        case 0x5f4b24u: goto label_5f4b24;
        case 0x5f4b38u: goto label_5f4b38;
        case 0x5f4b44u: goto label_5f4b44;
        case 0x5f4b58u: goto label_5f4b58;
        case 0x5f4b68u: goto label_5f4b68;
        case 0x5f4b7cu: goto label_5f4b7c;
        case 0x5f4b88u: goto label_5f4b88;
        case 0x5f4b9cu: goto label_5f4b9c;
        case 0x5f4ba4u: goto label_5f4ba4;
        case 0x5f4bc0u: goto label_5f4bc0;
        case 0x5f4ca0u: goto label_5f4ca0;
        case 0x5f4cb0u: goto label_5f4cb0;
        case 0x5f4cdcu: goto label_5f4cdc;
        case 0x5f4ce4u: goto label_5f4ce4;
        case 0x5f4cf8u: goto label_5f4cf8;
        case 0x5f4d00u: goto label_5f4d00;
        case 0x5f4d08u: goto label_5f4d08;
        case 0x5f4d10u: goto label_5f4d10;
        case 0x5f4d24u: goto label_5f4d24;
        case 0x5f4dc8u: goto label_5f4dc8;
        case 0x5f4dd8u: goto label_5f4dd8;
        case 0x5f4dfcu: goto label_5f4dfc;
        case 0x5f4e20u: goto label_5f4e20;
        case 0x5f4e40u: goto label_5f4e40;
        case 0x5f4e50u: goto label_5f4e50;
        case 0x5f4e58u: goto label_5f4e58;
        case 0x5f4e68u: goto label_5f4e68;
        case 0x5f4e8cu: goto label_5f4e8c;
        case 0x5f4e9cu: goto label_5f4e9c;
        case 0x5f4eb0u: goto label_5f4eb0;
        case 0x5f4ebcu: goto label_5f4ebc;
        case 0x5f4ed0u: goto label_5f4ed0;
        case 0x5f4ee0u: goto label_5f4ee0;
        case 0x5f4ef4u: goto label_5f4ef4;
        case 0x5f4f00u: goto label_5f4f00;
        case 0x5f4f14u: goto label_5f4f14;
        case 0x5f4f30u: goto label_5f4f30;
        case 0x5f4f44u: goto label_5f4f44;
        case 0x5f4f78u: goto label_5f4f78;
        case 0x5f4f80u: goto label_5f4f80;
        case 0x5f5018u: goto label_5f5018;
        case 0x5f5038u: goto label_5f5038;
        case 0x5f5094u: goto label_5f5094;
        case 0x5f50c8u: goto label_5f50c8;
        case 0x5f511cu: goto label_5f511c;
        case 0x5f5128u: goto label_5f5128;
        case 0x5f5130u: goto label_5f5130;
        case 0x5f513cu: goto label_5f513c;
        case 0x5f5144u: goto label_5f5144;
        case 0x5f5150u: goto label_5f5150;
        case 0x5f515cu: goto label_5f515c;
        case 0x5f516cu: goto label_5f516c;
        case 0x5f5188u: goto label_5f5188;
        case 0x5f5190u: goto label_5f5190;
        case 0x5f5198u: goto label_5f5198;
        case 0x5f51a0u: goto label_5f51a0;
        case 0x5f51a8u: goto label_5f51a8;
        case 0x5f51b0u: goto label_5f51b0;
        case 0x5f51b8u: goto label_5f51b8;
        case 0x5f51c0u: goto label_5f51c0;
        case 0x5f51ccu: goto label_5f51cc;
        case 0x5f51dcu: goto label_5f51dc;
        case 0x5f51f0u: goto label_5f51f0;
        case 0x5f5218u: goto label_5f5218;
        case 0x5f5224u: goto label_5f5224;
        case 0x5f5238u: goto label_5f5238;
        case 0x5f5254u: goto label_5f5254;
        case 0x5f525cu: goto label_5f525c;
        case 0x5f5264u: goto label_5f5264;
        case 0x5f526cu: goto label_5f526c;
        default: break;
    }

    ctx->pc = 0x5f39e0u;

label_5f39e0:
    // 0x5f39e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5f39e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5f39e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f39e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f39e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f39e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f39ec: 0xc17ca26  jal         func_5F2898
    ctx->pc = 0x5F39ECu;
    SET_GPR_U32(ctx, 31, 0x5F39F4u);
    ctx->pc = 0x5F39F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F39ECu;
    // 0x5f39f0: 0x3c100090  lui         $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F2898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F2898u, 0x5F39ECu, 0x5F39F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F39F4u;
label_5f39f4:
    // 0x5f39f4: 0xc15c6d0  jal         func_571B40
    ctx->pc = 0x5F39F4u;
    SET_GPR_U32(ctx, 31, 0x5F39FCu);
    ctx->pc = 0x5F39F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F39F4u;
    // 0x5f39f8: 0x26107218  addiu       $s0, $s0, 0x7218 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B40u, 0x5F39F4u, 0x5F39FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F39FCu;
label_5f39fc:
    // 0x5f39fc: 0xc16855c  jal         func_5A1570
    ctx->pc = 0x5F39FCu;
    SET_GPR_U32(ctx, 31, 0x5F3A04u);
    ctx->pc = 0x5A1570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1570u, 0x5F39FCu, 0x5F3A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A04u;
label_5f3a04:
    // 0x5f3a04: 0xc189aea  jal         func_626BA8
    ctx->pc = 0x5F3A04u;
    SET_GPR_U32(ctx, 31, 0x5F3A0Cu);
    ctx->pc = 0x626BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626BA8u, 0x5F3A04u, 0x5F3A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A0Cu;
label_5f3a0c:
    // 0x5f3a0c: 0xc18346c  jal         func_60D1B0
    ctx->pc = 0x5F3A0Cu;
    SET_GPR_U32(ctx, 31, 0x5F3A14u);
    ctx->pc = 0x60D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D1B0u, 0x5F3A0Cu, 0x5F3A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A14u;
label_5f3a14:
    // 0x5f3a14: 0xc181556  jal         func_605558
    ctx->pc = 0x5F3A14u;
    SET_GPR_U32(ctx, 31, 0x5F3A1Cu);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x5F3A14u, 0x5F3A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A1Cu;
label_5f3a1c:
    // 0x5f3a1c: 0xc172012  jal         func_5C8048
    ctx->pc = 0x5F3A1Cu;
    SET_GPR_U32(ctx, 31, 0x5F3A24u);
    ctx->pc = 0x5C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8048u, 0x5F3A1Cu, 0x5F3A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A24u;
label_5f3a24:
    // 0x5f3a24: 0xc189d52  jal         func_627548
    ctx->pc = 0x5F3A24u;
    SET_GPR_U32(ctx, 31, 0x5F3A2Cu);
    ctx->pc = 0x627548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627548u, 0x5F3A24u, 0x5F3A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A2Cu;
label_5f3a2c:
    // 0x5f3a2c: 0xc171a54  jal         func_5C6950
    ctx->pc = 0x5F3A2Cu;
    SET_GPR_U32(ctx, 31, 0x5F3A34u);
    ctx->pc = 0x5C6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6950u, 0x5F3A2Cu, 0x5F3A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A34u;
label_5f3a34:
    // 0x5f3a34: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x5F3A34u;
    SET_GPR_U32(ctx, 31, 0x5F3A3Cu);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x5F3A34u, 0x5F3A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A3Cu;
label_5f3a3c:
    // 0x5f3a3c: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x5F3A3Cu;
    SET_GPR_U32(ctx, 31, 0x5F3A44u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x5F3A3Cu, 0x5F3A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A44u;
label_5f3a44:
    // 0x5f3a44: 0xc167286  jal         func_59CA18
    ctx->pc = 0x5F3A44u;
    SET_GPR_U32(ctx, 31, 0x5F3A4Cu);
    ctx->pc = 0x59CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA18u, 0x5F3A44u, 0x5F3A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A4Cu;
label_5f3a4c:
    // 0x5f3a4c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5f3a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f3a50: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F3A50u;
    SET_GPR_U32(ctx, 31, 0x5F3A58u);
    ctx->pc = 0x5F3A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3A50u;
    // 0x5f3a54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F3A50u, 0x5F3A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A58u;
label_5f3a58:
    // 0x5f3a58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f3a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3a5c: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F3A5Cu;
    SET_GPR_U32(ctx, 31, 0x5F3A64u);
    ctx->pc = 0x5F3A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3A5Cu;
    // 0x5f3a60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F3A5Cu, 0x5F3A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A64u;
label_5f3a64:
    // 0x5f3a64: 0xc168566  jal         func_5A1598
    ctx->pc = 0x5F3A64u;
    SET_GPR_U32(ctx, 31, 0x5F3A6Cu);
    ctx->pc = 0x5F3A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3A64u;
    // 0x5f3a68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x5F3A64u, 0x5F3A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A6Cu;
label_5f3a6c:
    // 0x5f3a6c: 0xc1837fe  jal         func_60DFF8
    ctx->pc = 0x5F3A6Cu;
    SET_GPR_U32(ctx, 31, 0x5F3A74u);
    ctx->pc = 0x5F3A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3A6Cu;
    // 0x5f3a70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60DFF8u, 0x5F3A6Cu, 0x5F3A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A74u;
label_5f3a74:
    // 0x5f3a74: 0xc154a0a  jal         func_552828
    ctx->pc = 0x5F3A74u;
    SET_GPR_U32(ctx, 31, 0x5F3A7Cu);
    ctx->pc = 0x5F3A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3A74u;
    // 0x5f3a78: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552828u, 0x5F3A74u, 0x5F3A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A7Cu;
label_5f3a7c:
    // 0x5f3a7c: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x5F3A7Cu;
    SET_GPR_U32(ctx, 31, 0x5F3A84u);
    ctx->pc = 0x5F3A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3A7Cu;
    // 0x5f3a80: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x5F3A7Cu, 0x5F3A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A84u;
label_5f3a84:
    // 0x5f3a84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3a88: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F3A88u;
    SET_GPR_U32(ctx, 31, 0x5F3A90u);
    ctx->pc = 0x5F3A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3A88u;
    // 0x5f3a8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F3A88u, 0x5F3A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A90u;
label_5f3a90:
    // 0x5f3a90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3a94: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F3A94u;
    SET_GPR_U32(ctx, 31, 0x5F3A9Cu);
    ctx->pc = 0x5F3A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3A94u;
    // 0x5f3a98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F3A94u, 0x5F3A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3A9Cu;
label_5f3a9c:
    // 0x5f3a9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3aa0: 0x26104640  addiu       $s0, $s0, 0x4640
    ctx->pc = 0x5f3aa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17984));
    // 0x5f3aa4: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F3AA4u;
    SET_GPR_U32(ctx, 31, 0x5F3AACu);
    ctx->pc = 0x5F3AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3AA4u;
    // 0x5f3aa8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F3AA4u, 0x5F3AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3AACu;
label_5f3aac:
    // 0x5f3aac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f3aacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f3ab0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x5f3ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x5f3ab4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5f3ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5f3ab8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f3ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f3abc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f3abcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f3ac0: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F3AC0u;
    SET_GPR_U32(ctx, 31, 0x5F3AC8u);
    ctx->pc = 0x5F3AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3AC0u;
    // 0x5f3ac4: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F3AC0u, 0x5F3AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3AC8u;
label_5f3ac8:
    // 0x5f3ac8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F3AC8u;
    SET_GPR_U32(ctx, 31, 0x5F3AD0u);
    ctx->pc = 0x5F3ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3AC8u;
    // 0x5f3acc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F3AC8u, 0x5F3AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3AD0u;
label_5f3ad0:
    // 0x5f3ad0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3ad4: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x5F3AD4u;
    SET_GPR_U32(ctx, 31, 0x5F3ADCu);
    ctx->pc = 0x5F3AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3AD4u;
    // 0x5f3ad8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x5F3AD4u, 0x5F3ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3ADCu;
label_5f3adc:
    // 0x5f3adc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f3adcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f3ae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f3ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f3ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x5F3AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F3AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3AE4u;
        // 0x5f3ae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F3AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F3AECu;
    // 0x5f3aec: 0x0  nop
    ctx->pc = 0x5f3aecu;
    // NOP
    // 0x5f3af0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5f3af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5f3af4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f3af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3af8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5f3af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5f3afc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5f3afcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f3b00: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5f3b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5f3b04: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x5f3b04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5f3b08: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5f3b08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3b0c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5f3b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5f3b10: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5f3b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5f3b14: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5f3b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5f3b18: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5f3b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5f3b1c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5f3b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5f3b20: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5f3b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5f3b24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F3B24u;
    SET_GPR_U32(ctx, 31, 0x5F3B2Cu);
    ctx->pc = 0x5F3B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3B24u;
    // 0x5f3b28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F3B24u, 0x5F3B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B2Cu;
label_5f3b2c:
    // 0x5f3b2c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F3B2Cu;
    SET_GPR_U32(ctx, 31, 0x5F3B34u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F3B2Cu, 0x5F3B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B34u;
label_5f3b34:
    // 0x5f3b34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f3b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3b38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f3b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3b3c: 0xc147406  jal         func_51D018
    ctx->pc = 0x5F3B3Cu;
    SET_GPR_U32(ctx, 31, 0x5F3B44u);
    ctx->pc = 0x5F3B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3B3Cu;
    // 0x5f3b40: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5F3B3Cu, 0x5F3B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B44u;
label_5f3b44:
    // 0x5f3b44: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F3B44u;
    SET_GPR_U32(ctx, 31, 0x5F3B4Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F3B44u, 0x5F3B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B4Cu;
label_5f3b4c:
    // 0x5f3b4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f3b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3b50: 0xc147514  jal         func_51D450
    ctx->pc = 0x5F3B50u;
    SET_GPR_U32(ctx, 31, 0x5F3B58u);
    ctx->pc = 0x5F3B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3B50u;
    // 0x5f3b54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x5F3B50u, 0x5F3B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B58u;
label_5f3b58:
    // 0x5f3b58: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x5f3b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x5f3b5c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x5f3b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x5f3b60: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x5f3b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x5f3b64: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F3B64u;
    SET_GPR_U32(ctx, 31, 0x5F3B6Cu);
    ctx->pc = 0x5F3B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3B64u;
    // 0x5f3b68: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F3B64u, 0x5F3B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B6Cu;
label_5f3b6c:
    // 0x5f3b6c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x5f3b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5f3b70: 0xc148036  jal         func_5200D8
    ctx->pc = 0x5F3B70u;
    SET_GPR_U32(ctx, 31, 0x5F3B78u);
    ctx->pc = 0x5F3B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3B70u;
    // 0x5f3b74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x5F3B70u, 0x5F3B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B78u;
label_5f3b78:
    // 0x5f3b78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f3b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3b7c: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F3B7Cu;
    SET_GPR_U32(ctx, 31, 0x5F3B84u);
    ctx->pc = 0x5F3B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3B7Cu;
    // 0x5f3b80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F3B7Cu, 0x5F3B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B84u;
label_5f3b84:
    // 0x5f3b84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3b88: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F3B88u;
    SET_GPR_U32(ctx, 31, 0x5F3B90u);
    ctx->pc = 0x5F3B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3B88u;
    // 0x5f3b8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F3B88u, 0x5F3B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B90u;
label_5f3b90:
    // 0x5f3b90: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x5F3B90u;
    SET_GPR_U32(ctx, 31, 0x5F3B98u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x5F3B90u, 0x5F3B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3B98u;
label_5f3b98:
    // 0x5f3b98: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F3B98u;
    SET_GPR_U32(ctx, 31, 0x5F3BA0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F3B98u, 0x5F3BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3BA0u;
label_5f3ba0:
    // 0x5f3ba0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f3ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3ba4: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5f3ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5f3ba8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x5f3ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f3bac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f3bacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3bb0: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5F3BB0u;
    SET_GPR_U32(ctx, 31, 0x5F3BB8u);
    ctx->pc = 0x5F3BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3BB0u;
    // 0x5f3bb4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5F3BB0u, 0x5F3BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3BB8u;
label_5f3bb8:
    // 0x5f3bb8: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F3BB8u;
    SET_GPR_U32(ctx, 31, 0x5F3BC0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F3BB8u, 0x5F3BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3BC0u;
label_5f3bc0:
    // 0x5f3bc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f3bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3bc4: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5f3bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5f3bc8: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x5F3BC8u;
    SET_GPR_U32(ctx, 31, 0x5F3BD0u);
    ctx->pc = 0x5F3BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3BC8u;
    // 0x5f3bcc: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x5F3BC8u, 0x5F3BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3BD0u;
label_5f3bd0:
    // 0x5f3bd0: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F3BD0u;
    SET_GPR_U32(ctx, 31, 0x5F3BD8u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F3BD0u, 0x5F3BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3BD8u;
label_5f3bd8:
    // 0x5f3bd8: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x5F3BD8u;
    {
        const bool branch_taken_0x5f3bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f3bd8) {
            ctx->pc = 0x5F3BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F3BD8u;
            // 0x5f3bdc: 0x8e420088  lw          $v0, 0x88($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3C38u;
            goto label_5f3c38;
        }
    }
    ctx->pc = 0x5F3BE0u;
    // 0x5f3be0: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x5f3be0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x5f3be4: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F3BE4u;
    SET_GPR_U32(ctx, 31, 0x5F3BECu);
    ctx->pc = 0x5F3BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3BE4u;
    // 0x5f3be8: 0x2610da60  addiu       $s0, $s0, -0x25A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F3BE4u, 0x5F3BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3BECu;
label_5f3bec:
    // 0x5f3bec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f3becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3bf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f3bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3bf4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F3BF4u;
    SET_GPR_U32(ctx, 31, 0x5F3BFCu);
    ctx->pc = 0x5F3BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3BF4u;
    // 0x5f3bf8: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F3BF4u, 0x5F3BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3BFCu;
label_5f3bfc:
    // 0x5f3bfc: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F3BFCu;
    SET_GPR_U32(ctx, 31, 0x5F3C04u);
    ctx->pc = 0x5F3C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3BFCu;
    // 0x5f3c00: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F3BFCu, 0x5F3C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3C04u;
label_5f3c04:
    // 0x5f3c04: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f3c04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3c08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3c0c: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F3C0Cu;
    SET_GPR_U32(ctx, 31, 0x5F3C14u);
    ctx->pc = 0x5F3C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3C0Cu;
    // 0x5f3c10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F3C0Cu, 0x5F3C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3C14u;
label_5f3c14:
    // 0x5f3c14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3c18: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F3C18u;
    SET_GPR_U32(ctx, 31, 0x5F3C20u);
    ctx->pc = 0x5F3C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3C18u;
    // 0x5f3c1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F3C18u, 0x5F3C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3C20u;
label_5f3c20:
    // 0x5f3c20: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f3c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f3c24: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f3c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f3c28: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f3c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f3c2c: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F3C2Cu;
    SET_GPR_U32(ctx, 31, 0x5F3C34u);
    ctx->pc = 0x5F3C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3C2Cu;
    // 0x5f3c30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F3C2Cu, 0x5F3C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3C34u;
label_5f3c34:
    // 0x5f3c34: 0x8e420088  lw          $v0, 0x88($s2)
    ctx->pc = 0x5f3c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 136)));
label_5f3c38:
    // 0x5f3c38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f3c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3c3c: 0xae400098  sw          $zero, 0x98($s2)
    ctx->pc = 0x5f3c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 0));
    // 0x5f3c40: 0x26560044  addiu       $s6, $s2, 0x44
    ctx->pc = 0x5f3c40u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
    // 0x5f3c44: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5f3c44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5f3c48: 0x26550064  addiu       $s5, $s2, 0x64
    ctx->pc = 0x5f3c48u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    // 0x5f3c4c: 0x26530078  addiu       $s3, $s2, 0x78
    ctx->pc = 0x5f3c4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    // 0x5f3c50: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x5f3c50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3c54: 0x8e42008c  lw          $v0, 0x8C($s2)
    ctx->pc = 0x5f3c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x5f3c58: 0x240b0037  addiu       $t3, $zero, 0x37
    ctx->pc = 0x5f3c58u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x5f3c5c: 0x264c0074  addiu       $t4, $s2, 0x74
    ctx->pc = 0x5f3c5cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    // 0x5f3c60: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x5f3c60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3c64: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5f3c64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5f3c68: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x5f3c68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3c6c: 0x26470054  addiu       $a3, $s2, 0x54
    ctx->pc = 0x5f3c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
    // 0x5f3c70: 0x26460024  addiu       $a2, $s2, 0x24
    ctx->pc = 0x5f3c70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x5f3c74: 0x8e420090  lw          $v0, 0x90($s2)
    ctx->pc = 0x5f3c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x5f3c78: 0x26450014  addiu       $a1, $s2, 0x14
    ctx->pc = 0x5f3c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x5f3c7c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5f3c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3c80: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5f3c80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5f3c84: 0xa243009c  sb          $v1, 0x9C($s2)
    ctx->pc = 0x5f3c84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 156), (uint8_t)GPR_U32(ctx, 3));
    // 0x5f3c88: 0xa240009d  sb          $zero, 0x9D($s2)
    ctx->pc = 0x5f3c88u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 157), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f3c8c: 0x26430034  addiu       $v1, $s2, 0x34
    ctx->pc = 0x5f3c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x5f3c90: 0xa2400008  sb          $zero, 0x8($s2)
    ctx->pc = 0x5f3c90u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f3c94: 0xae4000a0  sw          $zero, 0xA0($s2)
    ctx->pc = 0x5f3c94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 0));
    // 0x5f3c98: 0xae4000b4  sw          $zero, 0xB4($s2)
    ctx->pc = 0x5f3c98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 180), GPR_U32(ctx, 0));
    // 0x5f3c9c: 0xae4000a4  sw          $zero, 0xA4($s2)
    ctx->pc = 0x5f3c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 164), GPR_U32(ctx, 0));
    // 0x5f3ca0: 0xae4000b0  sw          $zero, 0xB0($s2)
    ctx->pc = 0x5f3ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 176), GPR_U32(ctx, 0));
    // 0x5f3ca4: 0xae4000a8  sw          $zero, 0xA8($s2)
    ctx->pc = 0x5f3ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 168), GPR_U32(ctx, 0));
    // 0x5f3ca8: 0xae4000ac  sw          $zero, 0xAC($s2)
    ctx->pc = 0x5f3ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 172), GPR_U32(ctx, 0));
    // 0x5f3cac: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x5f3cacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
    // 0x5f3cb0: 0xae4000b8  sw          $zero, 0xB8($s2)
    ctx->pc = 0x5f3cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 184), GPR_U32(ctx, 0));
    // 0x5f3cb4: 0xae4000bc  sw          $zero, 0xBC($s2)
    ctx->pc = 0x5f3cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 188), GPR_U32(ctx, 0));
    // 0x5f3cb8: 0xa24000c4  sb          $zero, 0xC4($s2)
    ctx->pc = 0x5f3cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 196), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f3cbc: 0xae4000c0  sw          $zero, 0xC0($s2)
    ctx->pc = 0x5f3cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 0));
    // 0x5f3cc0: 0xa24000c5  sb          $zero, 0xC5($s2)
    ctx->pc = 0x5f3cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 197), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f3cc4: 0x0  nop
    ctx->pc = 0x5f3cc4u;
    // NOP
label_5f3cc8:
    // 0x5f3cc8: 0xac6b0000  sw          $t3, 0x0($v1)
    ctx->pc = 0x5f3cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 11));
    // 0x5f3ccc: 0x18a1021  addu        $v0, $t4, $t2
    ctx->pc = 0x5f3cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
    // 0x5f3cd0: 0xac8b0000  sw          $t3, 0x0($a0)
    ctx->pc = 0x5f3cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 11));
    // 0x5f3cd4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x5f3cd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x5f3cd8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x5f3cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x5f3cdc: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5f3cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5f3ce0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x5f3ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x5f3ce4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x5f3ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x5f3ce8: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x5f3ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x5f3cec: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x5f3cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x5f3cf0: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x5f3cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x5f3cf4: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x5f3cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x5f3cf8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x5f3cf8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f3cfc: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x5f3cfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x5f3d00: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x5f3d00u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x5f3d04: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x5f3d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x5f3d08: 0x2d420004  sltiu       $v0, $t2, 0x4
    ctx->pc = 0x5f3d08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f3d0c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5F3D0Cu;
    {
        const bool branch_taken_0x5f3d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F3D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3D0Cu;
        // 0x5f3d10: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3d0c) {
            ctx->pc = 0x5F3CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3cc8;
        }
    }
    ctx->pc = 0x5F3D14u;
    // 0x5f3d14: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F3D14u;
    SET_GPR_U32(ctx, 31, 0x5F3D1Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F3D14u, 0x5F3D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D1Cu;
label_5f3d1c:
    // 0x5f3d1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f3d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3d20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f3d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f3d24: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5F3D24u;
    {
        const bool branch_taken_0x5f3d24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f3d24) {
            ctx->pc = 0x5F3D54u;
            goto label_5f3d54;
        }
    }
    ctx->pc = 0x5F3D2Cu;
    // 0x5f3d2c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F3D2Cu;
    SET_GPR_U32(ctx, 31, 0x5F3D34u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F3D2Cu, 0x5F3D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D34u;
label_5f3d34:
    // 0x5f3d34: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f3d34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f3d38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F3D38u;
    {
        const bool branch_taken_0x5f3d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3D38u;
        // 0x5f3d3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3d38) {
            ctx->pc = 0x5F3D48u;
            goto label_5f3d48;
        }
    }
    ctx->pc = 0x5F3D40u;
    // 0x5f3d40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5F3D40u;
    {
        const bool branch_taken_0x5f3d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3D40u;
        // 0x5f3d44: 0xae5000b0  sw          $s0, 0xB0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 176), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3d40) {
            ctx->pc = 0x5F3D4Cu;
            goto label_5f3d4c;
        }
    }
    ctx->pc = 0x5F3D48u;
label_5f3d48:
    // 0x5f3d48: 0xae4200b0  sw          $v0, 0xB0($s2)
    ctx->pc = 0x5f3d48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 176), GPR_U32(ctx, 2));
label_5f3d4c:
    // 0x5f3d4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f3d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f3d50: 0xae4200a8  sw          $v0, 0xA8($s2)
    ctx->pc = 0x5f3d50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 168), GPR_U32(ctx, 2));
label_5f3d54:
    // 0x5f3d54: 0xc105eb0  jal         func_417AC0
    ctx->pc = 0x5F3D54u;
    SET_GPR_U32(ctx, 31, 0x5F3D5Cu);
    ctx->pc = 0x5F3D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3D54u;
    // 0x5f3d58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AC0u, 0x5F3D54u, 0x5F3D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D5Cu;
label_5f3d5c:
    // 0x5f3d5c: 0xc17ca26  jal         func_5F2898
    ctx->pc = 0x5F3D5Cu;
    SET_GPR_U32(ctx, 31, 0x5F3D64u);
    ctx->pc = 0x5F3D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3D5Cu;
    // 0x5f3d60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F2898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F2898u, 0x5F3D5Cu, 0x5F3D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D64u;
label_5f3d64:
    // 0x5f3d64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f3d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3d68: 0xc17c9e6  jal         func_5F2798
    ctx->pc = 0x5F3D68u;
    SET_GPR_U32(ctx, 31, 0x5F3D70u);
    ctx->pc = 0x5F3D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3D68u;
    // 0x5f3d6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F2798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F2798u, 0x5F3D68u, 0x5F3D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D70u;
label_5f3d70:
    // 0x5f3d70: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F3D70u;
    SET_GPR_U32(ctx, 31, 0x5F3D78u);
    ctx->pc = 0x5F3D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3D70u;
    // 0x5f3d74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F3D70u, 0x5F3D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D78u;
label_5f3d78:
    // 0x5f3d78: 0xc154a0a  jal         func_552828
    ctx->pc = 0x5F3D78u;
    SET_GPR_U32(ctx, 31, 0x5F3D80u);
    ctx->pc = 0x552828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552828u, 0x5F3D78u, 0x5F3D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D80u;
label_5f3d80:
    // 0x5f3d80: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x5F3D80u;
    SET_GPR_U32(ctx, 31, 0x5F3D88u);
    ctx->pc = 0x5F3D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3D80u;
    // 0x5f3d84: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x5F3D80u, 0x5F3D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D88u;
label_5f3d88:
    // 0x5f3d88: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F3D88u;
    SET_GPR_U32(ctx, 31, 0x5F3D90u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F3D88u, 0x5F3D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3D90u;
label_5f3d90:
    // 0x5f3d90: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x5f3d90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x5f3d94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f3d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3d98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f3d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3d9c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5f3d9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5f3da0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5f3da0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3da4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F3DA4u;
    {
        const bool branch_taken_0x5f3da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F3DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3DA4u;
        // 0x5f3da8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3da4) {
            ctx->pc = 0x5F3DBCu;
            goto label_5f3dbc;
        }
    }
    ctx->pc = 0x5F3DACu;
    // 0x5f3dac: 0xc16aebc  jal         func_5ABAF0
    ctx->pc = 0x5F3DACu;
    SET_GPR_U32(ctx, 31, 0x5F3DB4u);
    ctx->pc = 0x5F3DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3DACu;
    // 0x5f3db0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABAF0u, 0x5F3DACu, 0x5F3DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3DB4u;
label_5f3db4:
    // 0x5f3db4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5F3DB4u;
    {
        const bool branch_taken_0x5f3db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3DB4u;
        // 0x5f3db8: 0x2e020005  sltiu       $v0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3db4) {
            ctx->pc = 0x5F3DDCu;
            goto label_5f3ddc;
        }
    }
    ctx->pc = 0x5F3DBCu;
label_5f3dbc:
    // 0x5f3dbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3dc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f3dc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3dc4: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5f3dc4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5f3dc8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5f3dc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3dcc: 0xc16aebc  jal         func_5ABAF0
    ctx->pc = 0x5F3DCCu;
    SET_GPR_U32(ctx, 31, 0x5F3DD4u);
    ctx->pc = 0x5F3DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3DCCu;
    // 0x5f3dd0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABAF0u, 0x5F3DCCu, 0x5F3DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3DD4u;
label_5f3dd4:
    // 0x5f3dd4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5f3dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5f3dd8: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x5f3dd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_5f3ddc:
    // 0x5f3ddc: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x5F3DDCu;
    {
        const bool branch_taken_0x5f3ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F3DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3DDCu;
        // 0x5f3de0: 0x3c04005f  lui         $a0, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3ddc) {
            ctx->pc = 0x5F3D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3d88;
        }
    }
    ctx->pc = 0x5F3DE4u;
    // 0x5f3de4: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x5f3de4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x5f3de8: 0x24842550  addiu       $a0, $a0, 0x2550
    ctx->pc = 0x5f3de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9552));
    // 0x5f3dec: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x5F3DECu;
    SET_GPR_U32(ctx, 31, 0x5F3DF4u);
    ctx->pc = 0x5F3DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3DECu;
    // 0x5f3df0: 0x26317218  addiu       $s1, $s1, 0x7218 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 29208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x5F3DECu, 0x5F3DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3DF4u;
label_5f3df4:
    // 0x5f3df4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3df8: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F3DF8u;
    SET_GPR_U32(ctx, 31, 0x5F3E00u);
    ctx->pc = 0x5F3DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3DF8u;
    // 0x5f3dfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F3DF8u, 0x5F3E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E00u;
label_5f3e00:
    // 0x5f3e00: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F3E00u;
    SET_GPR_U32(ctx, 31, 0x5F3E08u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F3E00u, 0x5F3E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E08u;
label_5f3e08:
    // 0x5f3e08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f3e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3e0c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F3E0Cu;
    SET_GPR_U32(ctx, 31, 0x5F3E14u);
    ctx->pc = 0x5F3E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3E0Cu;
    // 0x5f3e10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F3E0Cu, 0x5F3E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E14u;
label_5f3e14:
    // 0x5f3e14: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5f3e14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f3e18: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5F3E18u;
    SET_GPR_U32(ctx, 31, 0x5F3E20u);
    ctx->pc = 0x5F3E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3E18u;
    // 0x5f3e1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5F3E18u, 0x5F3E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E20u;
label_5f3e20:
    // 0x5f3e20: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5f3e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x5f3e24: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x5f3e24u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5f3e28: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x5f3e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x5f3e2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f3e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3e30: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x5f3e30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x5f3e34: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f3e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f3e38: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F3E38u;
    SET_GPR_U32(ctx, 31, 0x5F3E40u);
    ctx->pc = 0x5F3E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3E38u;
    // 0x5f3e3c: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F3E38u, 0x5F3E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E40u;
label_5f3e40:
    // 0x5f3e40: 0xc1597ac  jal         func_565EB0
    ctx->pc = 0x5F3E40u;
    SET_GPR_U32(ctx, 31, 0x5F3E48u);
    ctx->pc = 0x565EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565EB0u, 0x5F3E40u, 0x5F3E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E48u;
label_5f3e48:
    // 0x5f3e48: 0xc1598c4  jal         func_566310
    ctx->pc = 0x5F3E48u;
    SET_GPR_U32(ctx, 31, 0x5F3E50u);
    ctx->pc = 0x566310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566310u, 0x5F3E48u, 0x5F3E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E50u;
label_5f3e50:
    // 0x5f3e50: 0xc15c6d0  jal         func_571B40
    ctx->pc = 0x5F3E50u;
    SET_GPR_U32(ctx, 31, 0x5F3E58u);
    ctx->pc = 0x571B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B40u, 0x5F3E50u, 0x5F3E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E58u;
label_5f3e58:
    // 0x5f3e58: 0xc16855c  jal         func_5A1570
    ctx->pc = 0x5F3E58u;
    SET_GPR_U32(ctx, 31, 0x5F3E60u);
    ctx->pc = 0x5A1570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1570u, 0x5F3E58u, 0x5F3E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E60u;
label_5f3e60:
    // 0x5f3e60: 0xc189aea  jal         func_626BA8
    ctx->pc = 0x5F3E60u;
    SET_GPR_U32(ctx, 31, 0x5F3E68u);
    ctx->pc = 0x626BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626BA8u, 0x5F3E60u, 0x5F3E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E68u;
label_5f3e68:
    // 0x5f3e68: 0xc18346c  jal         func_60D1B0
    ctx->pc = 0x5F3E68u;
    SET_GPR_U32(ctx, 31, 0x5F3E70u);
    ctx->pc = 0x60D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D1B0u, 0x5F3E68u, 0x5F3E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E70u;
label_5f3e70:
    // 0x5f3e70: 0xc181556  jal         func_605558
    ctx->pc = 0x5F3E70u;
    SET_GPR_U32(ctx, 31, 0x5F3E78u);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x5F3E70u, 0x5F3E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E78u;
label_5f3e78:
    // 0x5f3e78: 0xc172012  jal         func_5C8048
    ctx->pc = 0x5F3E78u;
    SET_GPR_U32(ctx, 31, 0x5F3E80u);
    ctx->pc = 0x5C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8048u, 0x5F3E78u, 0x5F3E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E80u;
label_5f3e80:
    // 0x5f3e80: 0xc189d52  jal         func_627548
    ctx->pc = 0x5F3E80u;
    SET_GPR_U32(ctx, 31, 0x5F3E88u);
    ctx->pc = 0x627548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627548u, 0x5F3E80u, 0x5F3E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E88u;
label_5f3e88:
    // 0x5f3e88: 0xc171a54  jal         func_5C6950
    ctx->pc = 0x5F3E88u;
    SET_GPR_U32(ctx, 31, 0x5F3E90u);
    ctx->pc = 0x5C6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6950u, 0x5F3E88u, 0x5F3E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E90u;
label_5f3e90:
    // 0x5f3e90: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x5F3E90u;
    SET_GPR_U32(ctx, 31, 0x5F3E98u);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x5F3E90u, 0x5F3E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3E98u;
label_5f3e98:
    // 0x5f3e98: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x5F3E98u;
    SET_GPR_U32(ctx, 31, 0x5F3EA0u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x5F3E98u, 0x5F3EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EA0u;
label_5f3ea0:
    // 0x5f3ea0: 0xc167286  jal         func_59CA18
    ctx->pc = 0x5F3EA0u;
    SET_GPR_U32(ctx, 31, 0x5F3EA8u);
    ctx->pc = 0x59CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA18u, 0x5F3EA0u, 0x5F3EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EA8u;
label_5f3ea8:
    // 0x5f3ea8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5f3ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f3eac: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F3EACu;
    SET_GPR_U32(ctx, 31, 0x5F3EB4u);
    ctx->pc = 0x5F3EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3EACu;
    // 0x5f3eb0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F3EACu, 0x5F3EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EB4u;
label_5f3eb4:
    // 0x5f3eb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f3eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3eb8: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F3EB8u;
    SET_GPR_U32(ctx, 31, 0x5F3EC0u);
    ctx->pc = 0x5F3EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3EB8u;
    // 0x5f3ebc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F3EB8u, 0x5F3EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EC0u;
label_5f3ec0:
    // 0x5f3ec0: 0xc168566  jal         func_5A1598
    ctx->pc = 0x5F3EC0u;
    SET_GPR_U32(ctx, 31, 0x5F3EC8u);
    ctx->pc = 0x5F3EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3EC0u;
    // 0x5f3ec4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x5F3EC0u, 0x5F3EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EC8u;
label_5f3ec8:
    // 0x5f3ec8: 0xc1837fe  jal         func_60DFF8
    ctx->pc = 0x5F3EC8u;
    SET_GPR_U32(ctx, 31, 0x5F3ED0u);
    ctx->pc = 0x5F3ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3EC8u;
    // 0x5f3ecc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60DFF8u, 0x5F3EC8u, 0x5F3ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3ED0u;
label_5f3ed0:
    // 0x5f3ed0: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5F3ED0u;
    SET_GPR_U32(ctx, 31, 0x5F3ED8u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5F3ED0u, 0x5F3ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3ED8u;
label_5f3ed8:
    // 0x5f3ed8: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x5F3ED8u;
    SET_GPR_U32(ctx, 31, 0x5F3EE0u);
    ctx->pc = 0x5F3EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3ED8u;
    // 0x5f3edc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x5F3ED8u, 0x5F3EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EE0u;
label_5f3ee0:
    // 0x5f3ee0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F3EE0u;
    SET_GPR_U32(ctx, 31, 0x5F3EE8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F3EE0u, 0x5F3EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EE8u;
label_5f3ee8:
    // 0x5f3ee8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5F3EE8u;
    {
        const bool branch_taken_0x5f3ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f3ee8) {
            ctx->pc = 0x5F3F3Cu;
            goto label_5f3f3c;
        }
    }
    ctx->pc = 0x5F3EF0u;
    // 0x5f3ef0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F3EF0u;
    SET_GPR_U32(ctx, 31, 0x5F3EF8u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F3EF0u, 0x5F3EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3EF8u;
label_5f3ef8:
    // 0x5f3ef8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F3EF8u;
    {
        const bool branch_taken_0x5f3ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F3EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3EF8u;
        // 0x5f3efc: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3ef8) {
            ctx->pc = 0x5F3F0Cu;
            goto label_5f3f0c;
        }
    }
    ctx->pc = 0x5F3F00u;
    // 0x5f3f00: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x5f3f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x5f3f04: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5F3F04u;
    {
        const bool branch_taken_0x5f3f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3F04u;
        // 0x5f3f08: 0x24426908  addiu       $v0, $v0, 0x6908 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3f04) {
            ctx->pc = 0x5F3F84u;
            goto label_5f3f84;
        }
    }
    ctx->pc = 0x5F3F0Cu;
label_5f3f0c:
    // 0x5f3f0c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F3F0Cu;
    SET_GPR_U32(ctx, 31, 0x5F3F14u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F3F0Cu, 0x5F3F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3F14u;
label_5f3f14:
    // 0x5f3f14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f3f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3f18: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F3F18u;
    {
        const bool branch_taken_0x5f3f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f3f18) {
            ctx->pc = 0x5F3F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F3F18u;
            // 0x5f3f1c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3F30u;
            goto label_5f3f30;
        }
    }
    ctx->pc = 0x5F3F20u;
    // 0x5f3f20: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5f3f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5f3f24: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5f3f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f3f28: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5F3F28u;
    {
        const bool branch_taken_0x5f3f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3F28u;
        // 0x5f3f2c: 0x24427958  addiu       $v0, $v0, 0x7958 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3f28) {
            ctx->pc = 0x5F3F84u;
            goto label_5f3f84;
        }
    }
    ctx->pc = 0x5F3F30u;
label_5f3f30:
    // 0x5f3f30: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5f3f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f3f34: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5F3F34u;
    {
        const bool branch_taken_0x5f3f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3F34u;
        // 0x5f3f38: 0x244282a0  addiu       $v0, $v0, -0x7D60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3f34) {
            ctx->pc = 0x5F3F84u;
            goto label_5f3f84;
        }
    }
    ctx->pc = 0x5F3F3Cu;
label_5f3f3c:
    // 0x5f3f3c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F3F3Cu;
    SET_GPR_U32(ctx, 31, 0x5F3F44u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F3F3Cu, 0x5F3F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3F44u;
label_5f3f44:
    // 0x5f3f44: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F3F44u;
    {
        const bool branch_taken_0x5f3f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F3F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3F44u;
        // 0x5f3f48: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3f44) {
            ctx->pc = 0x5F3F58u;
            goto label_5f3f58;
        }
    }
    ctx->pc = 0x5F3F4Cu;
    // 0x5f3f4c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x5f3f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5f3f50: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5F3F50u;
    {
        const bool branch_taken_0x5f3f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3F50u;
        // 0x5f3f54: 0x24427058  addiu       $v0, $v0, 0x7058 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3f50) {
            ctx->pc = 0x5F3F84u;
            goto label_5f3f84;
        }
    }
    ctx->pc = 0x5F3F58u;
label_5f3f58:
    // 0x5f3f58: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F3F58u;
    SET_GPR_U32(ctx, 31, 0x5F3F60u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F3F58u, 0x5F3F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3F60u;
label_5f3f60:
    // 0x5f3f60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f3f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3f64: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F3F64u;
    {
        const bool branch_taken_0x5f3f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f3f64) {
            ctx->pc = 0x5F3F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F3F64u;
            // 0x5f3f68: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3F7Cu;
            goto label_5f3f7c;
        }
    }
    ctx->pc = 0x5F3F6Cu;
    // 0x5f3f6c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5f3f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5f3f70: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x5f3f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5f3f74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5F3F74u;
    {
        const bool branch_taken_0x5f3f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3F74u;
        // 0x5f3f78: 0x24427be0  addiu       $v0, $v0, 0x7BE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f3f74) {
            ctx->pc = 0x5F3F84u;
            goto label_5f3f84;
        }
    }
    ctx->pc = 0x5F3F7Cu;
label_5f3f7c:
    // 0x5f3f7c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5f3f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f3f80: 0x24428528  addiu       $v0, $v0, -0x7AD8
    ctx->pc = 0x5f3f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935848));
label_5f3f84:
    // 0x5f3f84: 0xae4300b4  sw          $v1, 0xB4($s2)
    ctx->pc = 0x5f3f84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 180), GPR_U32(ctx, 3));
    // 0x5f3f88: 0xae420188  sw          $v0, 0x188($s2)
    ctx->pc = 0x5f3f88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 392), GPR_U32(ctx, 2));
    // 0x5f3f8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f3f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3f90: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F3F90u;
    SET_GPR_U32(ctx, 31, 0x5F3F98u);
    ctx->pc = 0x5F3F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3F90u;
    // 0x5f3f94: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F3F90u, 0x5F3F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3F98u;
label_5f3f98:
    // 0x5f3f98: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x5f3f98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3f9c: 0xae4200a0  sw          $v0, 0xA0($s2)
    ctx->pc = 0x5f3f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 2));
    // 0x5f3fa0: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x5f3fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3fa4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5f3fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3fa8: 0x24150048  addiu       $s5, $zero, 0x48
    ctx->pc = 0x5f3fa8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5f3fac: 0x8e4300a0  lw          $v1, 0xA0($s2)
    ctx->pc = 0x5f3facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
label_5f3fb0:
    // 0x5f3fb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f3fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3fb4: 0x8e450188  lw          $a1, 0x188($s2)
    ctx->pc = 0x5f3fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 392)));
    // 0x5f3fb8: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x5f3fb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f3fbc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5f3fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5f3fc0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f3fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f3fc4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5f3fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5f3fc8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x5f3fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5f3fcc: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x5f3fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x5f3fd0: 0x8e450188  lw          $a1, 0x188($s2)
    ctx->pc = 0x5f3fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 392)));
    // 0x5f3fd4: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x5f3fd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f3fd8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5f3fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5f3fdc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5f3fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5f3fe0: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x5f3fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x5f3fe4: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x5f3fe4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x5f3fe8: 0x8e4300a0  lw          $v1, 0xA0($s2)
    ctx->pc = 0x5f3fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x5f3fec: 0x8e420188  lw          $v0, 0x188($s2)
    ctx->pc = 0x5f3fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 392)));
    // 0x5f3ff0: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x5f3ff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f3ff4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f3ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f3ff8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f3ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f3ffc: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x5f3ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x5f4000: 0x8e4200b0  lw          $v0, 0xB0($s2)
    ctx->pc = 0x5f4000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
    // 0x5f4004: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4004u;
    {
        const bool branch_taken_0x5f4004 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F4008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4004u;
        // 0x5f4008: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4004) {
            ctx->pc = 0x5F401Cu;
            goto label_5f401c;
        }
    }
    ctx->pc = 0x5F400Cu;
    // 0x5f400c: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F400Cu;
    SET_GPR_U32(ctx, 31, 0x5F4014u);
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F400Cu, 0x5F4014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4014u;
label_5f4014:
    // 0x5f4014: 0xae4200a0  sw          $v0, 0xA0($s2)
    ctx->pc = 0x5f4014u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 2));
    // 0x5f4018: 0x8e4200b0  lw          $v0, 0xB0($s2)
    ctx->pc = 0x5f4018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
label_5f401c:
    // 0x5f401c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5f401cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5f4020: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x5f4020u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5f4024: 0x5040ffe2  beql        $v0, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x5F4024u;
    {
        const bool branch_taken_0x5f4024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4024) {
            ctx->pc = 0x5F4028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4024u;
            // 0x5f4028: 0x8e4300a0  lw          $v1, 0xA0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3FB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3fb0;
        }
    }
    ctx->pc = 0x5F402Cu;
    // 0x5f402c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5f402cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5f4030: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5f4030u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5f4034: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5f4034u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5f4038: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5f4038u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5f403c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5f403cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f4040: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5f4040u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f4044: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5f4044u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f4048: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5f4048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f404c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F404Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F4050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F404Cu;
        // 0x5f4050: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F404Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F4054u;
    // 0x5f4054: 0x0  nop
    ctx->pc = 0x5f4054u;
    // NOP
    // 0x5f4058: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5f4058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5f405c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5f405cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5f4060: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x5f4060u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x5f4064: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5f4064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4068: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5f4068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5f406c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5f406cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5f4070: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5f4070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5f4074: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5f4074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5f4078: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5f4078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5f407c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5f407cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5f4080: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5f4080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5f4084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f4084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f4088: 0x9222009c  lbu         $v0, 0x9C($s1)
    ctx->pc = 0x5f4088u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 156)));
    // 0x5f408c: 0x104000a8  beqz        $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x5F408Cu;
    {
        const bool branch_taken_0x5f408c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F408Cu;
        // 0x5f4090: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f408c) {
            ctx->pc = 0x5F4330u;
            goto label_5f4330;
        }
    }
    ctx->pc = 0x5F4094u;
    // 0x5f4094: 0xc6200098  lwc1        $f0, 0x98($s1)
    ctx->pc = 0x5f4094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f4098: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x5f4098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x5f409c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5f409cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5f40a0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5f40a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5f40a4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5f40a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f40a8: 0x0  nop
    ctx->pc = 0x5f40a8u;
    // NOP
    // 0x5f40ac: 0x450000a0  bc1f        . + 4 + (0xA0 << 2)
    ctx->pc = 0x5F40ACu;
    {
        const bool branch_taken_0x5f40ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F40B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F40ACu;
        // 0x5f40b0: 0xe6200098  swc1        $f0, 0x98($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 152), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f40ac) {
            ctx->pc = 0x5F4330u;
            goto label_5f4330;
        }
    }
    ctx->pc = 0x5F40B4u;
    // 0x5f40b4: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F40B4u;
    SET_GPR_U32(ctx, 31, 0x5F40BCu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F40B4u, 0x5F40BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F40BCu;
label_5f40bc:
    // 0x5f40bc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5F40BCu;
    {
        const bool branch_taken_0x5f40bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F40C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F40BCu;
        // 0x5f40c0: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f40bc) {
            ctx->pc = 0x5F40ECu;
            goto label_5f40ec;
        }
    }
    ctx->pc = 0x5F40C4u;
    // 0x5f40c4: 0x8e2300a0  lw          $v1, 0xA0($s1)
    ctx->pc = 0x5f40c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f40c8: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f40c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f40cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f40ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f40d0: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5f40d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f40d4: 0xa22400c4  sb          $a0, 0xC4($s1)
    ctx->pc = 0x5f40d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 4));
    // 0x5f40d8: 0xa22000c5  sb          $zero, 0xC5($s1)
    ctx->pc = 0x5f40d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f40dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f40dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f40e0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f40e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f40e4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5F40E4u;
    {
        const bool branch_taken_0x5f40e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F40E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F40E4u;
        // 0x5f40e8: 0xae2200c0  sw          $v0, 0xC0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f40e4) {
            ctx->pc = 0x5F4158u;
            goto label_5f4158;
        }
    }
    ctx->pc = 0x5F40ECu;
label_5f40ec:
    // 0x5f40ec: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F40ECu;
    SET_GPR_U32(ctx, 31, 0x5F40F4u);
    ctx->pc = 0x5F40F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F40ECu;
    // 0x5f40f0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F40ECu, 0x5F40F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F40F4u;
label_5f40f4:
    // 0x5f40f4: 0x14520007  bne         $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F40F4u;
    {
        const bool branch_taken_0x5f40f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5F40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F40F4u;
        // 0x5f40f8: 0x26300106  addiu       $s0, $s1, 0x106 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 262));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f40f4) {
            ctx->pc = 0x5F4114u;
            goto label_5f4114;
        }
    }
    ctx->pc = 0x5F40FCu;
    // 0x5f40fc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f40fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f4100: 0x24a5ea90  addiu       $a1, $a1, -0x1570
    ctx->pc = 0x5f4100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961808));
    // 0x5f4104: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F4104u;
    SET_GPR_U32(ctx, 31, 0x5F410Cu);
    ctx->pc = 0x5F4108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4104u;
    // 0x5f4108: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F4104u, 0x5F410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F410Cu;
label_5f410c:
    // 0x5f410c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5F410Cu;
    {
        const bool branch_taken_0x5f410c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F410Cu;
        // 0x5f4110: 0xae3000c0  sw          $s0, 0xC0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f410c) {
            ctx->pc = 0x5F4148u;
            goto label_5f4148;
        }
    }
    ctx->pc = 0x5F4114u;
label_5f4114:
    // 0x5f4114: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4114u;
    SET_GPR_U32(ctx, 31, 0x5F411Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4114u, 0x5F411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F411Cu;
label_5f411c:
    // 0x5f411c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f411cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4120: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5F4120u;
    {
        const bool branch_taken_0x5f4120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4120u;
        // 0x5f4124: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4120) {
            ctx->pc = 0x5F4154u;
            goto label_5f4154;
        }
    }
    ctx->pc = 0x5F4128u;
    // 0x5f4128: 0x8e2600b0  lw          $a2, 0xB0($s1)
    ctx->pc = 0x5f4128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f412c: 0x26300146  addiu       $s0, $s1, 0x146
    ctx->pc = 0x5f412cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 326));
    // 0x5f4130: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f4130u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f4134: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f4134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4138: 0x24a5eab0  addiu       $a1, $a1, -0x1550
    ctx->pc = 0x5f4138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961840));
    // 0x5f413c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F413Cu;
    SET_GPR_U32(ctx, 31, 0x5F4144u);
    ctx->pc = 0x5F4140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F413Cu;
    // 0x5f4140: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F413Cu, 0x5F4144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4144u;
label_5f4144:
    // 0x5f4144: 0xae3000c0  sw          $s0, 0xC0($s1)
    ctx->pc = 0x5f4144u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 16));
label_5f4148:
    // 0x5f4148: 0xa23200c4  sb          $s2, 0xC4($s1)
    ctx->pc = 0x5f4148u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 18));
    // 0x5f414c: 0xa22000c5  sb          $zero, 0xC5($s1)
    ctx->pc = 0x5f414cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f4150: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f4150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f4154:
    // 0x5f4154: 0xa222009d  sb          $v0, 0x9D($s1)
    ctx->pc = 0x5f4154u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 157), (uint8_t)GPR_U32(ctx, 2));
label_5f4158:
    // 0x5f4158: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f4158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f415c: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x5F415Cu;
    SET_GPR_U32(ctx, 31, 0x5F4164u);
    ctx->pc = 0x5F4160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F415Cu;
    // 0x5f4160: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x5F415Cu, 0x5F4164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4164u;
label_5f4164:
    // 0x5f4164: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x5F4164u;
    SET_GPR_U32(ctx, 31, 0x5F416Cu);
    ctx->pc = 0x5F4168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4164u;
    // 0x5f4168: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x5F4164u, 0x5F416Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F416Cu;
label_5f416c:
    // 0x5f416c: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5F416Cu;
    SET_GPR_U32(ctx, 31, 0x5F4174u);
    ctx->pc = 0x5F4170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F416Cu;
    // 0x5f4170: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5F416Cu, 0x5F4174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4174u;
label_5f4174:
    // 0x5f4174: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5F4174u;
    SET_GPR_U32(ctx, 31, 0x5F417Cu);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5F4174u, 0x5F417Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F417Cu;
label_5f417c:
    // 0x5f417c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F417Cu;
    SET_GPR_U32(ctx, 31, 0x5F4184u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F417Cu, 0x5F4184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4184u;
label_5f4184:
    // 0x5f4184: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f4184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4188: 0x1443002e  bne         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x5F4188u;
    {
        const bool branch_taken_0x5f4188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f4188) {
            ctx->pc = 0x5F4244u;
            goto label_5f4244;
        }
    }
    ctx->pc = 0x5F4190u;
    // 0x5f4190: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F4190u;
    SET_GPR_U32(ctx, 31, 0x5F4198u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F4190u, 0x5F4198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4198u;
label_5f4198:
    // 0x5f4198: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f4198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f419c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5F419Cu;
    {
        const bool branch_taken_0x5f419c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F41A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F419Cu;
        // 0x5f41a0: 0x8e2200b0  lw          $v0, 0xB0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f419c) {
            ctx->pc = 0x5F41ECu;
            goto label_5f41ec;
        }
    }
    ctx->pc = 0x5F41A4u;
    // 0x5f41a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f41a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f41a8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F41A8u;
    {
        const bool branch_taken_0x5f41a8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5F41ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F41A8u;
        // 0x5f41ac: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f41a8) {
            ctx->pc = 0x5F41C4u;
            goto label_5f41c4;
        }
    }
    ctx->pc = 0x5F41B0u;
    // 0x5f41b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f41b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f41b4: 0x0  nop
    ctx->pc = 0x5f41b4u;
    // NOP
    // 0x5f41b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f41b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f41bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F41BCu;
    {
        const bool branch_taken_0x5f41bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f41bc) {
            ctx->pc = 0x5F41DCu;
            goto label_5f41dc;
        }
    }
    ctx->pc = 0x5F41C4u;
label_5f41c4:
    // 0x5f41c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f41c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f41c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5f41c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5f41cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f41ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f41d0: 0x0  nop
    ctx->pc = 0x5f41d0u;
    // NOP
    // 0x5f41d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f41d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f41d8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5f41d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5f41dc:
    // 0x5f41dc: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5f41dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5f41e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f41e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f41e4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5F41E4u;
    {
        const bool branch_taken_0x5f41e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f41e4) {
            ctx->pc = 0x5F422Cu;
            goto label_5f422c;
        }
    }
    ctx->pc = 0x5F41ECu;
label_5f41ec:
    // 0x5f41ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f41ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f41f0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F41F0u;
    {
        const bool branch_taken_0x5f41f0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5F41F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F41F0u;
        // 0x5f41f4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f41f0) {
            ctx->pc = 0x5F420Cu;
            goto label_5f420c;
        }
    }
    ctx->pc = 0x5F41F8u;
    // 0x5f41f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f41f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f41fc: 0x0  nop
    ctx->pc = 0x5f41fcu;
    // NOP
    // 0x5f4200: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f4200u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f4204: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F4204u;
    {
        const bool branch_taken_0x5f4204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4204) {
            ctx->pc = 0x5F4224u;
            goto label_5f4224;
        }
    }
    ctx->pc = 0x5F420Cu;
label_5f420c:
    // 0x5f420c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f420cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f4210: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5f4210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5f4214: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f4214u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4218: 0x0  nop
    ctx->pc = 0x5f4218u;
    // NOP
    // 0x5f421c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f421cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f4220: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5f4220u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5f4224:
    // 0x5f4224: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5f4224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5f4228: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5f422c:
    // 0x5f422c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f422cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f4230: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f4230u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f4234: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4234u;
    SET_GPR_U32(ctx, 31, 0x5F423Cu);
    ctx->pc = 0x5F4238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4234u;
    // 0x5f4238: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4234u, 0x5F423Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F423Cu;
label_5f423c:
    // 0x5f423c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5F423Cu;
    {
        const bool branch_taken_0x5f423c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F423Cu;
        // 0x5f4240: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f423c) {
            ctx->pc = 0x5F42B8u;
            goto label_5f42b8;
        }
    }
    ctx->pc = 0x5F4244u;
label_5f4244:
    // 0x5f4244: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4244u;
    SET_GPR_U32(ctx, 31, 0x5F424Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4244u, 0x5F424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F424Cu;
label_5f424c:
    // 0x5f424c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f424cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4250: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4250u;
    {
        const bool branch_taken_0x5f4250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f4250) {
            ctx->pc = 0x5F4268u;
            goto label_5f4268;
        }
    }
    ctx->pc = 0x5F4258u;
    // 0x5f4258: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5f4258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5f425c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f425cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f4260: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F4260u;
    {
        const bool branch_taken_0x5f4260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4260) {
            ctx->pc = 0x5F4284u;
            goto label_5f4284;
        }
    }
    ctx->pc = 0x5F4268u;
label_5f4268:
    // 0x5f4268: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F4268u;
    SET_GPR_U32(ctx, 31, 0x5F4270u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F4268u, 0x5F4270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4270u;
label_5f4270:
    // 0x5f4270: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f4270u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f4274: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F4274u;
    {
        const bool branch_taken_0x5f4274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4274) {
            ctx->pc = 0x5F429Cu;
            goto label_5f429c;
        }
    }
    ctx->pc = 0x5F427Cu;
    // 0x5f427c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5f427cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5f4280: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5f4284:
    // 0x5f4284: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f4284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f4288: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f4288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f428c: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F428Cu;
    SET_GPR_U32(ctx, 31, 0x5F4294u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F428Cu, 0x5F4294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4294u;
label_5f4294:
    // 0x5f4294: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F4294u;
    {
        const bool branch_taken_0x5f4294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4294u;
        // 0x5f4298: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4294) {
            ctx->pc = 0x5F42B8u;
            goto label_5f42b8;
        }
    }
    ctx->pc = 0x5F429Cu;
label_5f429c:
    // 0x5f429c: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5f429cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5f42a0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f42a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f42a4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f42a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f42a8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f42a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f42ac: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F42ACu;
    SET_GPR_U32(ctx, 31, 0x5F42B4u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F42ACu, 0x5F42B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F42B4u;
label_5f42b4:
    // 0x5f42b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f42b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f42b8:
    // 0x5f42b8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5f42b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f42bc: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x5F42BCu;
    SET_GPR_U32(ctx, 31, 0x5F42C4u);
    ctx->pc = 0x5F42C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F42BCu;
    // 0x5f42c0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5F42BCu, 0x5F42C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F42C4u;
label_5f42c4:
    // 0x5f42c4: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F42C4u;
    SET_GPR_U32(ctx, 31, 0x5F42CCu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F42C4u, 0x5F42CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F42CCu;
label_5f42cc:
    // 0x5f42cc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5F42CCu;
    {
        const bool branch_taken_0x5f42cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f42cc) {
            ctx->pc = 0x5F4318u;
            goto label_5f4318;
        }
    }
    ctx->pc = 0x5F42D4u;
    // 0x5f42d4: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x5F42D4u;
    SET_GPR_U32(ctx, 31, 0x5F42DCu);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x5F42D4u, 0x5F42DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F42DCu;
label_5f42dc:
    // 0x5f42dc: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F42DCu;
    SET_GPR_U32(ctx, 31, 0x5F42E4u);
    ctx->pc = 0x5F42E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F42DCu;
    // 0x5f42e0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F42DCu, 0x5F42E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F42E4u;
label_5f42e4:
    // 0x5f42e4: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f42e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f42e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f42e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f42ec: 0x24c671e0  addiu       $a2, $a2, 0x71E0
    ctx->pc = 0x5f42ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29152));
    // 0x5f42f0: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F42F0u;
    SET_GPR_U32(ctx, 31, 0x5F42F8u);
    ctx->pc = 0x5F42F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F42F0u;
    // 0x5f42f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F42F0u, 0x5F42F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F42F8u;
label_5f42f8:
    // 0x5f42f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f42f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f42fc: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F42FCu;
    SET_GPR_U32(ctx, 31, 0x5F4304u);
    ctx->pc = 0x5F4300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F42FCu;
    // 0x5f4300: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F42FCu, 0x5F4304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4304u;
label_5f4304:
    // 0x5f4304: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f4304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f4308: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f4308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f430c: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f430cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f4310: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F4310u;
    SET_GPR_U32(ctx, 31, 0x5F4318u);
    ctx->pc = 0x5F4314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4310u;
    // 0x5f4314: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F4310u, 0x5F4318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4318u;
label_5f4318:
    // 0x5f4318: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x5f4318u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x5f431c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f431cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4320: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f4320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4324: 0xa220009c  sb          $zero, 0x9C($s1)
    ctx->pc = 0x5f4324u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 156), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f4328: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x5F4328u;
    SET_GPR_U32(ctx, 31, 0x5F4330u);
    ctx->pc = 0x5F432Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4328u;
    // 0x5f432c: 0xe6200098  swc1        $f0, 0x98($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x5F4328u, 0x5F4330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4330u;
label_5f4330:
    // 0x5f4330: 0x9222009d  lbu         $v0, 0x9D($s1)
    ctx->pc = 0x5f4330u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 157)));
    // 0x5f4334: 0x104000bd  beqz        $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x5F4334u;
    {
        const bool branch_taken_0x5f4334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4334u;
        // 0x5f4338: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4334) {
            ctx->pc = 0x5F462Cu;
            goto label_5f462c;
        }
    }
    ctx->pc = 0x5F433Cu;
    // 0x5f433c: 0xc6200098  lwc1        $f0, 0x98($s1)
    ctx->pc = 0x5f433cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f4340: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5f4340u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5f4344: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F4344u;
    SET_GPR_U32(ctx, 31, 0x5F434Cu);
    ctx->pc = 0x5F4348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4344u;
    // 0x5f4348: 0xe6200098  swc1        $f0, 0x98($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F4344u, 0x5F434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F434Cu;
label_5f434c:
    // 0x5f434c: 0xc6210098  lwc1        $f1, 0x98($s1)
    ctx->pc = 0x5f434cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f4350: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x5f4350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x5f4354: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f4354u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4358: 0x0  nop
    ctx->pc = 0x5f4358u;
    // NOP
    // 0x5f435c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5f435cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f4360: 0x0  nop
    ctx->pc = 0x5f4360u;
    // NOP
    // 0x5f4364: 0x45000096  bc1f        . + 4 + (0x96 << 2)
    ctx->pc = 0x5F4364u;
    {
        const bool branch_taken_0x5f4364 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f4364) {
            ctx->pc = 0x5F45C0u;
            goto label_5f45c0;
        }
    }
    ctx->pc = 0x5F436Cu;
    // 0x5f436c: 0x8e2300b8  lw          $v1, 0xB8($s1)
    ctx->pc = 0x5f436cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x5f4370: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f4370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f4374: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x5f4374u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5f4378: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F4378u;
    {
        const bool branch_taken_0x5f4378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4378) {
            ctx->pc = 0x5F437Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4378u;
            // 0x5f437c: 0x8e2200a8  lw          $v0, 0xA8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4394u;
            goto label_5f4394;
        }
    }
    ctx->pc = 0x5F4380u;
    // 0x5f4380: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4380u;
    SET_GPR_U32(ctx, 31, 0x5F4388u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4380u, 0x5F4388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4388u;
label_5f4388:
    // 0x5f4388: 0x54400087  bnel        $v0, $zero, . + 4 + (0x87 << 2)
    ctx->pc = 0x5F4388u;
    {
        const bool branch_taken_0x5f4388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4388) {
            ctx->pc = 0x5F438Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4388u;
            // 0x5f438c: 0x8e2500b8  lw          $a1, 0xB8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F45A8u;
            goto label_5f45a8;
        }
    }
    ctx->pc = 0x5F4390u;
    // 0x5f4390: 0x8e2200a8  lw          $v0, 0xA8($s1)
    ctx->pc = 0x5f4390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_5f4394:
    // 0x5f4394: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x5f4394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f4398: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4398u;
    {
        const bool branch_taken_0x5f4398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4398u;
        // 0x5f439c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4398) {
            ctx->pc = 0x5F43B0u;
            goto label_5f43b0;
        }
    }
    ctx->pc = 0x5F43A0u;
    // 0x5f43a0: 0x8e230088  lw          $v1, 0x88($s1)
    ctx->pc = 0x5f43a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x5f43a4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5f43a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f43a8: 0x1000024a  b           . + 4 + (0x24A << 2)
    ctx->pc = 0x5F43A8u;
    {
        const bool branch_taken_0x5f43a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F43A8u;
        // 0x5f43ac: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f43a8) {
            ctx->pc = 0x5F4CD4u;
            goto label_5f4cd4;
        }
    }
    ctx->pc = 0x5F43B0u;
label_5f43b0:
    // 0x5f43b0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F43B0u;
    SET_GPR_U32(ctx, 31, 0x5F43B8u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F43B0u, 0x5F43B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F43B8u;
label_5f43b8:
    // 0x5f43b8: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x5F43B8u;
    {
        const bool branch_taken_0x5f43b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f43b8) {
            ctx->pc = 0x5F44D4u;
            goto label_5f44d4;
        }
    }
    ctx->pc = 0x5F43C0u;
    // 0x5f43c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f43c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f43c4: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x5F43C4u;
    SET_GPR_U32(ctx, 31, 0x5F43CCu);
    ctx->pc = 0x5F43C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F43C4u;
    // 0x5f43c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x5F43C4u, 0x5F43CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F43CCu;
label_5f43cc:
    // 0x5f43cc: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5F43CCu;
    SET_GPR_U32(ctx, 31, 0x5F43D4u);
    ctx->pc = 0x5F43D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F43CCu;
    // 0x5f43d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5F43CCu, 0x5F43D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F43D4u;
label_5f43d4:
    // 0x5f43d4: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5F43D4u;
    SET_GPR_U32(ctx, 31, 0x5F43DCu);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5F43D4u, 0x5F43DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F43DCu;
label_5f43dc:
    // 0x5f43dc: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F43DCu;
    SET_GPR_U32(ctx, 31, 0x5F43E4u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F43DCu, 0x5F43E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F43E4u;
label_5f43e4:
    // 0x5f43e4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f43e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f43e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F43E8u;
    {
        const bool branch_taken_0x5f43e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f43e8) {
            ctx->pc = 0x5F4410u;
            goto label_5f4410;
        }
    }
    ctx->pc = 0x5F43F0u;
    // 0x5f43f0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5f43f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5f43f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f43f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f43f8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f43f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f43fc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f43fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f4400: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4400u;
    SET_GPR_U32(ctx, 31, 0x5F4408u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4400u, 0x5F4408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4408u;
label_5f4408:
    // 0x5f4408: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F4408u;
    {
        const bool branch_taken_0x5f4408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4408u;
        // 0x5f440c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4408) {
            ctx->pc = 0x5F442Cu;
            goto label_5f442c;
        }
    }
    ctx->pc = 0x5F4410u;
label_5f4410:
    // 0x5f4410: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5f4410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5f4414: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f4418: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f4418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f441c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f441cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f4420: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4420u;
    SET_GPR_U32(ctx, 31, 0x5F4428u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4420u, 0x5F4428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4428u;
label_5f4428:
    // 0x5f4428: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5f4428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5f442c:
    // 0x5f442c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5f442cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4430: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x5F4430u;
    SET_GPR_U32(ctx, 31, 0x5F4438u);
    ctx->pc = 0x5F4434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4430u;
    // 0x5f4434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5F4430u, 0x5F4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4438u;
label_5f4438:
    // 0x5f4438: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F4438u;
    SET_GPR_U32(ctx, 31, 0x5F4440u);
    ctx->pc = 0x5F443Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4438u;
    // 0x5f443c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F4438u, 0x5F4440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4440u;
label_5f4440:
    // 0x5f4440: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x5f4440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5f4444: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x5f4444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    // 0x5f4448: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x5f4448u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f444c: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x5f444cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4450: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f4450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4454: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5f4454u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4458: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f4458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f445c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5f445cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5f4460: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f4460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f4464: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x5f4464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f4468: 0xac450044  sw          $a1, 0x44($v0)
    ctx->pc = 0x5f4468u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 5));
    // 0x5f446c: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f446cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4470: 0x8e250188  lw          $a1, 0x188($s1)
    ctx->pc = 0x5f4470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4474: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4474u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4478: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f4478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f447c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f447cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f4480: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f4480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f4484: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5f4484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5f4488: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x5f4488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5f448c: 0xac430064  sw          $v1, 0x64($v0)
    ctx->pc = 0x5f448cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 3));
    // 0x5f4490: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4494: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x5f4494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4498: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4498u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f449c: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f449cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f44a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f44a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f44a4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5f44a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5f44a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f44a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f44ac: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f44acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f44b0: 0xac620078  sw          $v0, 0x78($v1)
    ctx->pc = 0x5f44b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 2));
    // 0x5f44b4: 0xa22700c5  sb          $a3, 0xC5($s1)
    ctx->pc = 0x5f44b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 7));
    // 0x5f44b8: 0x8e2300a0  lw          $v1, 0xA0($s1)
    ctx->pc = 0x5f44b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f44bc: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f44bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f44c0: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x5f44c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f44c4: 0xa22700c4  sb          $a3, 0xC4($s1)
    ctx->pc = 0x5f44c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 7));
    // 0x5f44c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f44c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f44cc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f44ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f44d0: 0xae2200c0  sw          $v0, 0xC0($s1)
    ctx->pc = 0x5f44d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
label_5f44d4:
    // 0x5f44d4: 0xc171a8e  jal         func_5C6A38
    ctx->pc = 0x5F44D4u;
    SET_GPR_U32(ctx, 31, 0x5F44DCu);
    ctx->pc = 0x5C6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A38u, 0x5F44D4u, 0x5F44DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F44DCu;
label_5f44dc:
    // 0x5f44dc: 0xc17ce78  jal         func_5F39E0
    ctx->pc = 0x5F44DCu;
    SET_GPR_U32(ctx, 31, 0x5F44E4u);
    ctx->pc = 0x5F44E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F44DCu;
    // 0x5f44e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F39E0u;
    goto label_5f39e0;
    ctx->pc = 0x5F44E4u;
label_5f44e4:
    // 0x5f44e4: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5f44e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5f44e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f44e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f44ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f44ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f44f0: 0xae2000b8  sw          $zero, 0xB8($s1)
    ctx->pc = 0x5f44f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 0));
    // 0x5f44f4: 0xa220009d  sb          $zero, 0x9D($s1)
    ctx->pc = 0x5f44f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 157), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f44f8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F44F8u;
    SET_GPR_U32(ctx, 31, 0x5F4500u);
    ctx->pc = 0x5F44FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F44F8u;
    // 0x5f44fc: 0xe6200098  swc1        $f0, 0x98($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F44F8u, 0x5F4500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4500u;
label_5f4500:
    // 0x5f4500: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f4500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4504: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x5F4504u;
    SET_GPR_U32(ctx, 31, 0x5F450Cu);
    ctx->pc = 0x5F4508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4504u;
    // 0x5f4508: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x5F4504u, 0x5F450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F450Cu;
label_5f450c:
    // 0x5f450c: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5F450Cu;
    SET_GPR_U32(ctx, 31, 0x5F4514u);
    ctx->pc = 0x5F4510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F450Cu;
    // 0x5f4510: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5F450Cu, 0x5F4514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4514u;
label_5f4514:
    // 0x5f4514: 0xc154890  jal         func_552240
    ctx->pc = 0x5F4514u;
    SET_GPR_U32(ctx, 31, 0x5F451Cu);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F4514u, 0x5F451Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F451Cu;
label_5f451c:
    // 0x5f451c: 0xc154994  jal         func_552650
    ctx->pc = 0x5F451Cu;
    SET_GPR_U32(ctx, 31, 0x5F4524u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5F451Cu, 0x5F4524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4524u;
label_5f4524:
    // 0x5f4524: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x5F4524u;
    SET_GPR_U32(ctx, 31, 0x5F452Cu);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x5F4524u, 0x5F452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F452Cu;
label_5f452c:
    // 0x5f452c: 0xc1598c4  jal         func_566310
    ctx->pc = 0x5F452Cu;
    SET_GPR_U32(ctx, 31, 0x5F4534u);
    ctx->pc = 0x566310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566310u, 0x5F452Cu, 0x5F4534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4534u;
label_5f4534:
    // 0x5f4534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4538: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F4538u;
    SET_GPR_U32(ctx, 31, 0x5F4540u);
    ctx->pc = 0x5F453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4538u;
    // 0x5f453c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F4538u, 0x5F4540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4540u;
label_5f4540:
    // 0x5f4540: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F4540u;
    SET_GPR_U32(ctx, 31, 0x5F4548u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F4540u, 0x5F4548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4548u;
label_5f4548:
    // 0x5f4548: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F4548u;
    {
        const bool branch_taken_0x5f4548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4548u;
        // 0x5f454c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4548) {
            ctx->pc = 0x5F4564u;
            goto label_5f4564;
        }
    }
    ctx->pc = 0x5F4550u;
    // 0x5f4550: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F4550u;
    SET_GPR_U32(ctx, 31, 0x5F4558u);
    ctx->pc = 0x5F4554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4550u;
    // 0x5f4554: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F4550u, 0x5F4558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4558u;
label_5f4558:
    // 0x5f4558: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5f4558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f455c: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x5F455Cu;
    SET_GPR_U32(ctx, 31, 0x5F4564u);
    ctx->pc = 0x5F4560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F455Cu;
    // 0x5f4560: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x5F455Cu, 0x5F4564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4564u;
label_5f4564:
    // 0x5f4564: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F4564u;
    SET_GPR_U32(ctx, 31, 0x5F456Cu);
    ctx->pc = 0x5F4568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4564u;
    // 0x5f4568: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F4564u, 0x5F456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F456Cu;
label_5f456c:
    // 0x5f456c: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f456cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f4570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4574: 0x24c671e0  addiu       $a2, $a2, 0x71E0
    ctx->pc = 0x5f4574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29152));
    // 0x5f4578: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F4578u;
    SET_GPR_U32(ctx, 31, 0x5F4580u);
    ctx->pc = 0x5F457Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4578u;
    // 0x5f457c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F4578u, 0x5F4580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4580u;
label_5f4580:
    // 0x5f4580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4584: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F4584u;
    SET_GPR_U32(ctx, 31, 0x5F458Cu);
    ctx->pc = 0x5F4588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4584u;
    // 0x5f4588: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F4584u, 0x5F458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F458Cu;
label_5f458c:
    // 0x5f458c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f458cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f4590: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f4590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f4594: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f4594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f4598: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F4598u;
    SET_GPR_U32(ctx, 31, 0x5F45A0u);
    ctx->pc = 0x5F459Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4598u;
    // 0x5f459c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F4598u, 0x5F45A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F45A0u;
label_5f45a0:
    // 0x5f45a0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5F45A0u;
    {
        const bool branch_taken_0x5f45a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f45a0) {
            ctx->pc = 0x5F462Cu;
            goto label_5f462c;
        }
    }
    ctx->pc = 0x5F45A8u;
label_5f45a8:
    // 0x5f45a8: 0xc17cac2  jal         func_5F2B08
    ctx->pc = 0x5F45A8u;
    SET_GPR_U32(ctx, 31, 0x5F45B0u);
    ctx->pc = 0x5F45ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F45A8u;
    // 0x5f45ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F2B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F2B08u, 0x5F45A8u, 0x5F45B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F45B0u;
label_5f45b0:
    // 0x5f45b0: 0x8e2200b8  lw          $v0, 0xB8($s1)
    ctx->pc = 0x5f45b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x5f45b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f45b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f45b8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5F45B8u;
    {
        const bool branch_taken_0x5f45b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F45BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F45B8u;
        // 0x5f45bc: 0xae2200b8  sw          $v0, 0xB8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f45b8) {
            ctx->pc = 0x5F462Cu;
            goto label_5f462c;
        }
    }
    ctx->pc = 0x5F45C0u;
label_5f45c0:
    // 0x5f45c0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F45C0u;
    SET_GPR_U32(ctx, 31, 0x5F45C8u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F45C0u, 0x5F45C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F45C8u;
label_5f45c8:
    // 0x5f45c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f45c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f45cc: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x5F45CCu;
    {
        const bool branch_taken_0x5f45cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F45D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F45CCu;
        // 0x5f45d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f45cc) {
            ctx->pc = 0x5F462Cu;
            goto label_5f462c;
        }
    }
    ctx->pc = 0x5F45D4u;
    // 0x5f45d4: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5F45D4u;
    SET_GPR_U32(ctx, 31, 0x5F45DCu);
    ctx->pc = 0x5F45D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F45D4u;
    // 0x5f45d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5F45D4u, 0x5F45DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F45DCu;
label_5f45dc:
    // 0x5f45dc: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x5f45dcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x5f45e0: 0x26300024  addiu       $s0, $s1, 0x24
    ctx->pc = 0x5f45e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x5f45e4: 0x0  nop
    ctx->pc = 0x5f45e4u;
    // NOP
label_5f45e8:
    // 0x5f45e8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5f45e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5f45ec: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x5F45ECu;
    {
        const bool branch_taken_0x5f45ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F45F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F45ECu;
        // 0x5f45f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f45ec) {
            ctx->pc = 0x5F4618u;
            goto label_5f4618;
        }
    }
    ctx->pc = 0x5F45F4u;
    // 0x5f45f4: 0xc17cd58  jal         func_5F3560
    ctx->pc = 0x5F45F4u;
    SET_GPR_U32(ctx, 31, 0x5F45FCu);
    ctx->pc = 0x5F45F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F45F4u;
    // 0x5f45f8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3560u, 0x5F45F4u, 0x5F45FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F45FCu;
label_5f45fc:
    // 0x5f45fc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5f45fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5f4600: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f4600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4604: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f4604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4608: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f4608u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f460c: 0xd33024  and         $a2, $a2, $s3
    ctx->pc = 0x5f460cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 19));
    // 0x5f4610: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x5F4610u;
    SET_GPR_U32(ctx, 31, 0x5F4618u);
    ctx->pc = 0x5F4614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4610u;
    // 0x5f4614: 0x63402  srl         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x5F4610u, 0x5F4618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4618u;
label_5f4618:
    // 0x5f4618: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f4618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f461c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5f461cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5f4620: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x5f4620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x5f4624: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x5F4624u;
    {
        const bool branch_taken_0x5f4624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4624u;
        // 0x5f4628: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4624) {
            ctx->pc = 0x5F45E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f45e8;
        }
    }
    ctx->pc = 0x5F462Cu;
label_5f462c:
    // 0x5f462c: 0xc17cd70  jal         func_5F35C0
    ctx->pc = 0x5F462Cu;
    SET_GPR_U32(ctx, 31, 0x5F4634u);
    ctx->pc = 0x5F4630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F462Cu;
    // 0x5f4630: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F35C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F35C0u, 0x5F462Cu, 0x5F4634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4634u;
label_5f4634:
    // 0x5f4634: 0x50400190  beql        $v0, $zero, . + 4 + (0x190 << 2)
    ctx->pc = 0x5F4634u;
    {
        const bool branch_taken_0x5f4634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4634) {
            ctx->pc = 0x5F4638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4634u;
            // 0x5f4638: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4C78u;
            goto label_5f4c78;
        }
    }
    ctx->pc = 0x5F463Cu;
    // 0x5f463c: 0x8e2200a4  lw          $v0, 0xA4($s1)
    ctx->pc = 0x5f463cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
    // 0x5f4640: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x5f4640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4644: 0x8e2400b0  lw          $a0, 0xB0($s1)
    ctx->pc = 0x5f4644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f4648: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f464c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5f464cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5f4650: 0xae2200a4  sw          $v0, 0xA4($s1)
    ctx->pc = 0x5f4650u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 2));
    // 0x5f4654: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x5f4654u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5f4658: 0x10800141  beqz        $a0, . + 4 + (0x141 << 2)
    ctx->pc = 0x5F4658u;
    {
        const bool branch_taken_0x5f4658 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4658u;
        // 0x5f465c: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4658) {
            ctx->pc = 0x5F4B60u;
            goto label_5f4b60;
        }
    }
    ctx->pc = 0x5F4660u;
    // 0x5f4660: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4660u;
    SET_GPR_U32(ctx, 31, 0x5F4668u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4660u, 0x5F4668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4668u;
label_5f4668:
    // 0x5f4668: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5F4668u;
    {
        const bool branch_taken_0x5f4668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4668) {
            ctx->pc = 0x5F46D4u;
            goto label_5f46d4;
        }
    }
    ctx->pc = 0x5F4670u;
    // 0x5f4670: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x5f4670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x5f4674: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x5f4674u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5f4678: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F4678u;
    {
        const bool branch_taken_0x5f4678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4678u;
        // 0x5f467c: 0x2462ffe5  addiu       $v0, $v1, -0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967269));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4678) {
            ctx->pc = 0x5F468Cu;
            goto label_5f468c;
        }
    }
    ctx->pc = 0x5F4680u;
    // 0x5f4680: 0x2c42001c  sltiu       $v0, $v0, 0x1C
    ctx->pc = 0x5f4680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x5f4684: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5F4684u;
    {
        const bool branch_taken_0x5f4684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4684) {
            ctx->pc = 0x5F4688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4684u;
            // 0x5f4688: 0xa220009d  sb          $zero, 0x9D($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 157), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F46DCu;
            goto label_5f46dc;
        }
    }
    ctx->pc = 0x5F468Cu;
label_5f468c:
    // 0x5f468c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5f468cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5f4690: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f4690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f4694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4698: 0xae2000bc  sw          $zero, 0xBC($s1)
    ctx->pc = 0x5f4698u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 0));
    // 0x5f469c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x5f469cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5f46a0: 0xa222009d  sb          $v0, 0x9D($s1)
    ctx->pc = 0x5f46a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 157), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f46a4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F46A4u;
    SET_GPR_U32(ctx, 31, 0x5F46ACu);
    ctx->pc = 0x5F46A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F46A4u;
    // 0x5f46a8: 0xe6200098  swc1        $f0, 0x98($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F46A4u, 0x5F46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F46ACu;
label_5f46ac:
    // 0x5f46ac: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5F46ACu;
    SET_GPR_U32(ctx, 31, 0x5F46B4u);
    ctx->pc = 0x5F46B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F46ACu;
    // 0x5f46b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5F46ACu, 0x5F46B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F46B4u;
label_5f46b4:
    // 0x5f46b4: 0x8e250064  lw          $a1, 0x64($s1)
    ctx->pc = 0x5f46b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x5f46b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f46b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f46bc: 0xc17ccb2  jal         func_5F32C8
    ctx->pc = 0x5F46BCu;
    SET_GPR_U32(ctx, 31, 0x5F46C4u);
    ctx->pc = 0x5F46C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F46BCu;
    // 0x5f46c0: 0x8e260014  lw          $a2, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F32C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F32C8u, 0x5F46BCu, 0x5F46C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F46C4u;
label_5f46c4:
    // 0x5f46c4: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x5F46C4u;
    SET_GPR_U32(ctx, 31, 0x5F46CCu);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x5F46C4u, 0x5F46CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F46CCu;
label_5f46cc:
    // 0x5f46cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5F46CCu;
    {
        const bool branch_taken_0x5f46cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f46cc) {
            ctx->pc = 0x5F46DCu;
            goto label_5f46dc;
        }
    }
    ctx->pc = 0x5F46D4u;
label_5f46d4:
    // 0x5f46d4: 0xc17ce78  jal         func_5F39E0
    ctx->pc = 0x5F46D4u;
    SET_GPR_U32(ctx, 31, 0x5F46DCu);
    ctx->pc = 0x5F46D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F46D4u;
    // 0x5f46d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F39E0u;
    goto label_5f39e0;
    ctx->pc = 0x5F46DCu;
label_5f46dc:
    // 0x5f46dc: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F46DCu;
    SET_GPR_U32(ctx, 31, 0x5F46E4u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F46DCu, 0x5F46E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F46E4u;
label_5f46e4:
    // 0x5f46e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f46e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f46e8: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F46E8u;
    {
        const bool branch_taken_0x5f46e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f46e8) {
            ctx->pc = 0x5F46ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F46E8u;
            // 0x5f46ec: 0x8e2200a8  lw          $v0, 0xA8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4700u;
            goto label_5f4700;
        }
    }
    ctx->pc = 0x5F46F0u;
    // 0x5f46f0: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f46f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f46f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f46f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f46f8: 0xae2200b0  sw          $v0, 0xB0($s1)
    ctx->pc = 0x5f46f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 2));
    // 0x5f46fc: 0x8e2200a8  lw          $v0, 0xA8($s1)
    ctx->pc = 0x5f46fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_5f4700:
    // 0x5f4700: 0xae2000a4  sw          $zero, 0xA4($s1)
    ctx->pc = 0x5f4700u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 0));
    // 0x5f4704: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f4708: 0x2c430004  sltiu       $v1, $v0, 0x4
    ctx->pc = 0x5f4708u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f470c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F470Cu;
    {
        const bool branch_taken_0x5f470c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F4710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F470Cu;
        // 0x5f4710: 0xae2200a8  sw          $v0, 0xA8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f470c) {
            ctx->pc = 0x5F4730u;
            goto label_5f4730;
        }
    }
    ctx->pc = 0x5F4714u;
    // 0x5f4714: 0x9222009d  lbu         $v0, 0x9D($s1)
    ctx->pc = 0x5f4714u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 157)));
    // 0x5f4718: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4718u;
    {
        const bool branch_taken_0x5f4718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4718u;
        // 0x5f471c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4718) {
            ctx->pc = 0x5F4730u;
            goto label_5f4730;
        }
    }
    ctx->pc = 0x5F4720u;
    // 0x5f4720: 0x8e230088  lw          $v1, 0x88($s1)
    ctx->pc = 0x5f4720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x5f4724: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5f4724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f4728: 0x1000016a  b           . + 4 + (0x16A << 2)
    ctx->pc = 0x5F4728u;
    {
        const bool branch_taken_0x5f4728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4728u;
        // 0x5f472c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4728) {
            ctx->pc = 0x5F4CD4u;
            goto label_5f4cd4;
        }
    }
    ctx->pc = 0x5F4730u;
label_5f4730:
    // 0x5f4730: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4730u;
    SET_GPR_U32(ctx, 31, 0x5F4738u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4730u, 0x5F4738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4738u;
label_5f4738:
    // 0x5f4738: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f4738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f473c: 0x14430036  bne         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x5F473Cu;
    {
        const bool branch_taken_0x5f473c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F4740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F473Cu;
        // 0x5f4740: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f473c) {
            ctx->pc = 0x5F4818u;
            goto label_5f4818;
        }
    }
    ctx->pc = 0x5F4744u;
    // 0x5f4744: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x5F4744u;
    SET_GPR_U32(ctx, 31, 0x5F474Cu);
    ctx->pc = 0x5F4748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4744u;
    // 0x5f4748: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x5F4744u, 0x5F474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F474Cu;
label_5f474c:
    // 0x5f474c: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5F474Cu;
    SET_GPR_U32(ctx, 31, 0x5F4754u);
    ctx->pc = 0x5F4750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F474Cu;
    // 0x5f4750: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5F474Cu, 0x5F4754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4754u;
label_5f4754:
    // 0x5f4754: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5F4754u;
    SET_GPR_U32(ctx, 31, 0x5F475Cu);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5F4754u, 0x5F475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F475Cu;
label_5f475c:
    // 0x5f475c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F475Cu;
    SET_GPR_U32(ctx, 31, 0x5F4764u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F475Cu, 0x5F4764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4764u;
label_5f4764:
    // 0x5f4764: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f4764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f4768: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5F4768u;
    {
        const bool branch_taken_0x5f4768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4768u;
        // 0x5f476c: 0x8e2200b0  lw          $v0, 0xB0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4768) {
            ctx->pc = 0x5F47C0u;
            goto label_5f47c0;
        }
    }
    ctx->pc = 0x5F4770u;
    // 0x5f4770: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f4774: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F4774u;
    {
        const bool branch_taken_0x5f4774 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5F4778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4774u;
        // 0x5f4778: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4774) {
            ctx->pc = 0x5F4790u;
            goto label_5f4790;
        }
    }
    ctx->pc = 0x5F477Cu;
    // 0x5f477c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f477cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4780: 0x0  nop
    ctx->pc = 0x5f4780u;
    // NOP
    // 0x5f4784: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f4784u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f4788: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F4788u;
    {
        const bool branch_taken_0x5f4788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4788) {
            ctx->pc = 0x5F47A8u;
            goto label_5f47a8;
        }
    }
    ctx->pc = 0x5F4790u;
label_5f4790:
    // 0x5f4790: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f4790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f4794: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5f4794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5f4798: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f4798u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f479c: 0x0  nop
    ctx->pc = 0x5f479cu;
    // NOP
    // 0x5f47a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f47a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f47a4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5f47a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5f47a8:
    // 0x5f47a8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5f47a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5f47ac: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f47acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f47b0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f47b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f47b4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f47b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f47b8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5F47B8u;
    {
        const bool branch_taken_0x5f47b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F47BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F47B8u;
        // 0x5f47bc: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f47b8) {
            ctx->pc = 0x5F4858u;
            goto label_5f4858;
        }
    }
    ctx->pc = 0x5F47C0u;
label_5f47c0:
    // 0x5f47c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f47c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f47c4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F47C4u;
    {
        const bool branch_taken_0x5f47c4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5F47C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F47C4u;
        // 0x5f47c8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f47c4) {
            ctx->pc = 0x5F47E0u;
            goto label_5f47e0;
        }
    }
    ctx->pc = 0x5F47CCu;
    // 0x5f47cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f47ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f47d0: 0x0  nop
    ctx->pc = 0x5f47d0u;
    // NOP
    // 0x5f47d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f47d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f47d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F47D8u;
    {
        const bool branch_taken_0x5f47d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f47d8) {
            ctx->pc = 0x5F47F8u;
            goto label_5f47f8;
        }
    }
    ctx->pc = 0x5F47E0u;
label_5f47e0:
    // 0x5f47e0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f47e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f47e4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5f47e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5f47e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f47e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f47ec: 0x0  nop
    ctx->pc = 0x5f47ecu;
    // NOP
    // 0x5f47f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f47f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f47f4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5f47f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5f47f8:
    // 0x5f47f8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5f47f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5f47fc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f47fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f4800: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f4800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f4804: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f4804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f4808: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4808u;
    SET_GPR_U32(ctx, 31, 0x5F4810u);
    ctx->pc = 0x5F480Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4808u;
    // 0x5f480c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4808u, 0x5F4810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4810u;
label_5f4810:
    // 0x5f4810: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5F4810u;
    {
        const bool branch_taken_0x5f4810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4810u;
        // 0x5f4814: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4810) {
            ctx->pc = 0x5F4864u;
            goto label_5f4864;
        }
    }
    ctx->pc = 0x5F4818u;
label_5f4818:
    // 0x5f4818: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4818u;
    SET_GPR_U32(ctx, 31, 0x5F4820u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4818u, 0x5F4820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4820u;
label_5f4820:
    // 0x5f4820: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f4820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4824: 0x54430014  bnel        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5F4824u;
    {
        const bool branch_taken_0x5f4824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f4824) {
            ctx->pc = 0x5F4828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4824u;
            // 0x5f4828: 0x9222009d  lbu         $v0, 0x9D($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 157)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4878u;
            goto label_5f4878;
        }
    }
    ctx->pc = 0x5F482Cu;
    // 0x5f482c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f482cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4830: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x5F4830u;
    SET_GPR_U32(ctx, 31, 0x5F4838u);
    ctx->pc = 0x5F4834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4830u;
    // 0x5f4834: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x5F4830u, 0x5F4838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4838u;
label_5f4838:
    // 0x5f4838: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5F4838u;
    SET_GPR_U32(ctx, 31, 0x5F4840u);
    ctx->pc = 0x5F483Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4838u;
    // 0x5f483c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5F4838u, 0x5F4840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4840u;
label_5f4840:
    // 0x5f4840: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5F4840u;
    SET_GPR_U32(ctx, 31, 0x5F4848u);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5F4840u, 0x5F4848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4848u;
label_5f4848:
    // 0x5f4848: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5f4848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5f484c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f484cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f4850: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f4850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f4854: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f4854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_5f4858:
    // 0x5f4858: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4858u;
    SET_GPR_U32(ctx, 31, 0x5F4860u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4858u, 0x5F4860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4860u;
label_5f4860:
    // 0x5f4860: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f4864:
    // 0x5f4864: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5f4864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4868: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x5F4868u;
    SET_GPR_U32(ctx, 31, 0x5F4870u);
    ctx->pc = 0x5F486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4868u;
    // 0x5f486c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5F4868u, 0x5F4870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4870u;
label_5f4870:
    // 0x5f4870: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5F4870u;
    {
        const bool branch_taken_0x5f4870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4870u;
        // 0x5f4874: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4870) {
            ctx->pc = 0x5F48FCu;
            goto label_5f48fc;
        }
    }
    ctx->pc = 0x5F4878u;
label_5f4878:
    // 0x5f4878: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5F4878u;
    {
        const bool branch_taken_0x5f4878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4878u;
        // 0x5f487c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4878) {
            ctx->pc = 0x5F48FCu;
            goto label_5f48fc;
        }
    }
    ctx->pc = 0x5F4880u;
    // 0x5f4880: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f4880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4884: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x5F4884u;
    SET_GPR_U32(ctx, 31, 0x5F488Cu);
    ctx->pc = 0x5F4888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4884u;
    // 0x5f4888: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x5F4884u, 0x5F488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F488Cu;
label_5f488c:
    // 0x5f488c: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5F488Cu;
    SET_GPR_U32(ctx, 31, 0x5F4894u);
    ctx->pc = 0x5F4890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F488Cu;
    // 0x5f4890: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5F488Cu, 0x5F4894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4894u;
label_5f4894:
    // 0x5f4894: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5F4894u;
    SET_GPR_U32(ctx, 31, 0x5F489Cu);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5F4894u, 0x5F489Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F489Cu;
label_5f489c:
    // 0x5f489c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F489Cu;
    SET_GPR_U32(ctx, 31, 0x5F48A4u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F489Cu, 0x5F48A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F48A4u;
label_5f48a4:
    // 0x5f48a4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f48a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f48a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F48A8u;
    {
        const bool branch_taken_0x5f48a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f48a8) {
            ctx->pc = 0x5F48D0u;
            goto label_5f48d0;
        }
    }
    ctx->pc = 0x5F48B0u;
    // 0x5f48b0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5f48b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5f48b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f48b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f48b8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f48b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f48bc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f48bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f48c0: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F48C0u;
    SET_GPR_U32(ctx, 31, 0x5F48C8u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F48C0u, 0x5F48C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F48C8u;
label_5f48c8:
    // 0x5f48c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F48C8u;
    {
        const bool branch_taken_0x5f48c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F48CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F48C8u;
        // 0x5f48cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f48c8) {
            ctx->pc = 0x5F48ECu;
            goto label_5f48ec;
        }
    }
    ctx->pc = 0x5F48D0u;
label_5f48d0:
    // 0x5f48d0: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5f48d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5f48d4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f48d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f48d8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f48d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f48dc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f48dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f48e0: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F48E0u;
    SET_GPR_U32(ctx, 31, 0x5F48E8u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F48E0u, 0x5F48E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F48E8u;
label_5f48e8:
    // 0x5f48e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f48e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f48ec:
    // 0x5f48ec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5f48ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f48f0: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x5F48F0u;
    SET_GPR_U32(ctx, 31, 0x5F48F8u);
    ctx->pc = 0x5F48F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F48F0u;
    // 0x5f48f4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5F48F0u, 0x5F48F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F48F8u;
label_5f48f8:
    // 0x5f48f8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5f48f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f48fc:
    // 0x5f48fc: 0x26350074  addiu       $s5, $s1, 0x74
    ctx->pc = 0x5f48fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    // 0x5f4900: 0x24160037  addiu       $s6, $zero, 0x37
    ctx->pc = 0x5f4900u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x5f4904: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x5f4904u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4908: 0x26300078  addiu       $s0, $s1, 0x78
    ctx->pc = 0x5f4908u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    // 0x5f490c: 0x26330014  addiu       $s3, $s1, 0x14
    ctx->pc = 0x5f490cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x5f4910: 0x26320034  addiu       $s2, $s1, 0x34
    ctx->pc = 0x5f4910u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x5f4914: 0x0  nop
    ctx->pc = 0x5f4914u;
    // NOP
label_5f4918:
    // 0x5f4918: 0xae560000  sw          $s6, 0x0($s2)
    ctx->pc = 0x5f4918u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 22));
    // 0x5f491c: 0x2b41021  addu        $v0, $s5, $s4
    ctx->pc = 0x5f491cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x5f4920: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x5f4920u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x5f4924: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4924u;
    SET_GPR_U32(ctx, 31, 0x5F492Cu);
    ctx->pc = 0x5F4928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4924u;
    // 0x5f4928: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4924u, 0x5F492Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F492Cu;
label_5f492c:
    // 0x5f492c: 0x10570005  beq         $v0, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F492Cu;
    {
        const bool branch_taken_0x5f492c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x5F4930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F492Cu;
        // 0x5f4930: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f492c) {
            ctx->pc = 0x5F4944u;
            goto label_5f4944;
        }
    }
    ctx->pc = 0x5F4934u;
    // 0x5f4934: 0xae16ffcc  sw          $s6, -0x34($s0)
    ctx->pc = 0x5f4934u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967244), GPR_U32(ctx, 22));
    // 0x5f4938: 0xae00ffec  sw          $zero, -0x14($s0)
    ctx->pc = 0x5f4938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967276), GPR_U32(ctx, 0));
    // 0x5f493c: 0xae00ffac  sw          $zero, -0x54($s0)
    ctx->pc = 0x5f493cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967212), GPR_U32(ctx, 0));
    // 0x5f4940: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5f4940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_5f4944:
    // 0x5f4944: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x5f4944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5f4948: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x5f4948u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x5f494c: 0x2e820004  sltiu       $v0, $s4, 0x4
    ctx->pc = 0x5f494cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f4950: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x5F4950u;
    {
        const bool branch_taken_0x5f4950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F4954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4950u;
        // 0x5f4954: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4950) {
            ctx->pc = 0x5F4918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f4918;
        }
    }
    ctx->pc = 0x5F4958u;
    // 0x5f4958: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4958u;
    SET_GPR_U32(ctx, 31, 0x5F4960u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4958u, 0x5F4960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4960u;
label_5f4960:
    // 0x5f4960: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5F4960u;
    {
        const bool branch_taken_0x5f4960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4960) {
            ctx->pc = 0x5F498Cu;
            goto label_5f498c;
        }
    }
    ctx->pc = 0x5F4968u;
    // 0x5f4968: 0x9222009d  lbu         $v0, 0x9D($s1)
    ctx->pc = 0x5f4968u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 157)));
    // 0x5f496c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F496Cu;
    {
        const bool branch_taken_0x5f496c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f496c) {
            ctx->pc = 0x5F498Cu;
            goto label_5f498c;
        }
    }
    ctx->pc = 0x5F4974u;
    // 0x5f4974: 0xc17ce78  jal         func_5F39E0
    ctx->pc = 0x5F4974u;
    SET_GPR_U32(ctx, 31, 0x5F497Cu);
    ctx->pc = 0x5F4978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4974u;
    // 0x5f4978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F39E0u;
    goto label_5f39e0;
    ctx->pc = 0x5F497Cu;
label_5f497c:
    // 0x5f497c: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x5F497Cu;
    SET_GPR_U32(ctx, 31, 0x5F4984u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x5F497Cu, 0x5F4984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4984u;
label_5f4984:
    // 0x5f4984: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x5F4984u;
    {
        const bool branch_taken_0x5f4984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4984) {
            ctx->pc = 0x5F4B1Cu;
            goto label_5f4b1c;
        }
    }
    ctx->pc = 0x5F498Cu;
label_5f498c:
    // 0x5f498c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F498Cu;
    SET_GPR_U32(ctx, 31, 0x5F4994u);
    ctx->pc = 0x5F4990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F498Cu;
    // 0x5f4990: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F498Cu, 0x5F4994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4994u;
label_5f4994:
    // 0x5f4994: 0x1452002a  bne         $v0, $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x5F4994u;
    {
        const bool branch_taken_0x5f4994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5F4998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4994u;
        // 0x5f4998: 0x26300106  addiu       $s0, $s1, 0x106 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 262));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4994) {
            ctx->pc = 0x5F4A40u;
            goto label_5f4a40;
        }
    }
    ctx->pc = 0x5F499Cu;
    // 0x5f499c: 0x8e2600b0  lw          $a2, 0xB0($s1)
    ctx->pc = 0x5f499cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f49a0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f49a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f49a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f49a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f49a8: 0x24a5eac8  addiu       $a1, $a1, -0x1538
    ctx->pc = 0x5f49a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961864));
    // 0x5f49ac: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F49ACu;
    SET_GPR_U32(ctx, 31, 0x5F49B4u);
    ctx->pc = 0x5F49B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F49ACu;
    // 0x5f49b0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F49ACu, 0x5F49B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F49B4u;
label_5f49b4:
    // 0x5f49b4: 0xae3000c0  sw          $s0, 0xC0($s1)
    ctx->pc = 0x5f49b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 16));
    // 0x5f49b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f49b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f49bc: 0xa23200c4  sb          $s2, 0xC4($s1)
    ctx->pc = 0x5f49bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 18));
    // 0x5f49c0: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F49C0u;
    SET_GPR_U32(ctx, 31, 0x5F49C8u);
    ctx->pc = 0x5F49C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F49C0u;
    // 0x5f49c4: 0xa22000c5  sb          $zero, 0xC5($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F49C0u, 0x5F49C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F49C8u;
label_5f49c8:
    // 0x5f49c8: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x5f49c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5f49cc: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x5f49ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    // 0x5f49d0: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x5f49d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f49d4: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x5f49d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f49d8: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f49d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f49dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f49dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f49e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5f49e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5f49e4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f49e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f49e8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x5f49e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f49ec: 0xac450044  sw          $a1, 0x44($v0)
    ctx->pc = 0x5f49ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 5));
    // 0x5f49f0: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f49f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f49f4: 0x8e250188  lw          $a1, 0x188($s1)
    ctx->pc = 0x5f49f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f49f8: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f49f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f49fc: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f49fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f4a00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f4a00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f4a04: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f4a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f4a08: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5f4a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5f4a0c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x5f4a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5f4a10: 0xac430064  sw          $v1, 0x64($v0)
    ctx->pc = 0x5f4a10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 3));
    // 0x5f4a14: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4a18: 0x8e2300b0  lw          $v1, 0xB0($s1)
    ctx->pc = 0x5f4a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f4a1c: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4a1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4a20: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f4a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4a24: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f4a24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f4a28: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5f4a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5f4a2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f4a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f4a30: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f4a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f4a34: 0xac620078  sw          $v0, 0x78($v1)
    ctx->pc = 0x5f4a34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 2));
    // 0x5f4a38: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x5F4A38u;
    {
        const bool branch_taken_0x5f4a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4A38u;
        // 0x5f4a3c: 0xa232009d  sb          $s2, 0x9D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 157), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4a38) {
            ctx->pc = 0x5F4B1Cu;
            goto label_5f4b1c;
        }
    }
    ctx->pc = 0x5F4A40u;
label_5f4a40:
    // 0x5f4a40: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4A40u;
    SET_GPR_U32(ctx, 31, 0x5F4A48u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4A40u, 0x5F4A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4A48u;
label_5f4a48:
    // 0x5f4a48: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f4a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4a4c: 0x14430033  bne         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x5F4A4Cu;
    {
        const bool branch_taken_0x5f4a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F4A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4A4Cu;
        // 0x5f4a50: 0x26300146  addiu       $s0, $s1, 0x146 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 326));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4a4c) {
            ctx->pc = 0x5F4B1Cu;
            goto label_5f4b1c;
        }
    }
    ctx->pc = 0x5F4A54u;
    // 0x5f4a54: 0x8e2600b0  lw          $a2, 0xB0($s1)
    ctx->pc = 0x5f4a54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f4a58: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f4a58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f4a5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f4a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4a60: 0x24a5eab0  addiu       $a1, $a1, -0x1550
    ctx->pc = 0x5f4a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961840));
    // 0x5f4a64: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F4A64u;
    SET_GPR_U32(ctx, 31, 0x5F4A6Cu);
    ctx->pc = 0x5F4A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4A64u;
    // 0x5f4a68: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F4A64u, 0x5F4A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4A6Cu;
label_5f4a6c:
    // 0x5f4a6c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5f4a6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4a70: 0xae3000c0  sw          $s0, 0xC0($s1)
    ctx->pc = 0x5f4a70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 16));
    // 0x5f4a74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f4a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4a78: 0xa23200c4  sb          $s2, 0xC4($s1)
    ctx->pc = 0x5f4a78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 18));
    // 0x5f4a7c: 0x24150048  addiu       $s5, $zero, 0x48
    ctx->pc = 0x5f4a7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5f4a80: 0xa22000c5  sb          $zero, 0xC5($s1)
    ctx->pc = 0x5f4a80u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f4a84: 0x26330078  addiu       $s3, $s1, 0x78
    ctx->pc = 0x5f4a84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    // 0x5f4a88: 0x26320064  addiu       $s2, $s1, 0x64
    ctx->pc = 0x5f4a88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x5f4a8c: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F4A8Cu;
    SET_GPR_U32(ctx, 31, 0x5F4A94u);
    ctx->pc = 0x5F4A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4A8Cu;
    // 0x5f4a90: 0x26300044  addiu       $s0, $s1, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F4A8Cu, 0x5F4A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4A94u;
label_5f4a94:
    // 0x5f4a94: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x5f4a94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
label_5f4a98:
    // 0x5f4a98: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x5f4a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4a9c: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x5f4a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4aa0: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x5f4aa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f4aa4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f4aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f4aa8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f4aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f4aac: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x5f4aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x5f4ab0: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x5f4ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4ab4: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x5f4ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4ab8: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x5f4ab8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f4abc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f4abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f4ac0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5f4ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5f4ac4: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x5f4ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x5f4ac8: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4acc: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f4accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4ad0: 0x952018  mult        $a0, $a0, $s5
    ctx->pc = 0x5f4ad0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4ad4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f4ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f4ad8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f4ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f4adc: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x5f4adcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x5f4ae0: 0x8e2300b0  lw          $v1, 0xB0($s1)
    ctx->pc = 0x5f4ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f4ae4: 0x52830005  beql        $s4, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4AE4u;
    {
        const bool branch_taken_0x5f4ae4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x5f4ae4) {
            ctx->pc = 0x5F4AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4AE4u;
            // 0x5f4ae8: 0x8e2200b0  lw          $v0, 0xB0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4AFCu;
            goto label_5f4afc;
        }
    }
    ctx->pc = 0x5F4AECu;
    // 0x5f4aec: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F4AECu;
    SET_GPR_U32(ctx, 31, 0x5F4AF4u);
    ctx->pc = 0x5F4AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4AECu;
    // 0x5f4af0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F4AECu, 0x5F4AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4AF4u;
label_5f4af4:
    // 0x5f4af4: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x5f4af4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    // 0x5f4af8: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f4af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_5f4afc:
    // 0x5f4afc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x5f4afcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5f4b00: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x5f4b00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x5f4b04: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x5f4b04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x5f4b08: 0x54102b  sltu        $v0, $v0, $s4
    ctx->pc = 0x5f4b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x5f4b0c: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x5F4B0Cu;
    {
        const bool branch_taken_0x5f4b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4B0Cu;
        // 0x5f4b10: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4b0c) {
            ctx->pc = 0x5F4A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f4a98;
        }
    }
    ctx->pc = 0x5F4B14u;
    // 0x5f4b14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f4b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4b18: 0xa222009d  sb          $v0, 0x9D($s1)
    ctx->pc = 0x5f4b18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 157), (uint8_t)GPR_U32(ctx, 2));
label_5f4b1c:
    // 0x5f4b1c: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F4B1Cu;
    SET_GPR_U32(ctx, 31, 0x5F4B24u);
    ctx->pc = 0x5F4B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B1Cu;
    // 0x5f4b20: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F4B1Cu, 0x5F4B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B24u;
label_5f4b24:
    // 0x5f4b24: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f4b24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f4b28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4b2c: 0x24c67288  addiu       $a2, $a2, 0x7288
    ctx->pc = 0x5f4b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29320));
    // 0x5f4b30: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F4B30u;
    SET_GPR_U32(ctx, 31, 0x5F4B38u);
    ctx->pc = 0x5F4B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B30u;
    // 0x5f4b34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F4B30u, 0x5F4B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B38u;
label_5f4b38:
    // 0x5f4b38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4b3c: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F4B3Cu;
    SET_GPR_U32(ctx, 31, 0x5F4B44u);
    ctx->pc = 0x5F4B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B3Cu;
    // 0x5f4b40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F4B3Cu, 0x5F4B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B44u;
label_5f4b44:
    // 0x5f4b44: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f4b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f4b48: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f4b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f4b4c: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f4b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f4b50: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F4B50u;
    SET_GPR_U32(ctx, 31, 0x5F4B58u);
    ctx->pc = 0x5F4B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B50u;
    // 0x5f4b54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F4B50u, 0x5F4B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B58u;
label_5f4b58:
    // 0x5f4b58: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5F4B58u;
    {
        const bool branch_taken_0x5f4b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4B58u;
        // 0x5f4b5c: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4b58) {
            ctx->pc = 0x5F4B9Cu;
            goto label_5f4b9c;
        }
    }
    ctx->pc = 0x5F4B60u;
label_5f4b60:
    // 0x5f4b60: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F4B60u;
    SET_GPR_U32(ctx, 31, 0x5F4B68u);
    ctx->pc = 0x5F4B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B60u;
    // 0x5f4b64: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F4B60u, 0x5F4B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B68u;
label_5f4b68:
    // 0x5f4b68: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f4b68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f4b6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4b70: 0x24c67288  addiu       $a2, $a2, 0x7288
    ctx->pc = 0x5f4b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29320));
    // 0x5f4b74: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F4B74u;
    SET_GPR_U32(ctx, 31, 0x5F4B7Cu);
    ctx->pc = 0x5F4B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B74u;
    // 0x5f4b78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F4B74u, 0x5F4B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B7Cu;
label_5f4b7c:
    // 0x5f4b7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4b80: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F4B80u;
    SET_GPR_U32(ctx, 31, 0x5F4B88u);
    ctx->pc = 0x5F4B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B80u;
    // 0x5f4b84: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F4B80u, 0x5F4B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B88u;
label_5f4b88:
    // 0x5f4b88: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f4b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f4b8c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f4b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f4b90: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f4b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f4b94: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F4B94u;
    SET_GPR_U32(ctx, 31, 0x5F4B9Cu);
    ctx->pc = 0x5F4B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4B94u;
    // 0x5f4b98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F4B94u, 0x5F4B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4B9Cu;
label_5f4b9c:
    // 0x5f4b9c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4B9Cu;
    SET_GPR_U32(ctx, 31, 0x5F4BA4u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4B9Cu, 0x5F4BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4BA4u;
label_5f4ba4:
    // 0x5f4ba4: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x5F4BA4u;
    {
        const bool branch_taken_0x5f4ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4ba4) {
            ctx->pc = 0x5F4BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4BA4u;
            // 0x5f4ba8: 0x8e23008c  lw          $v1, 0x8C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4C58u;
            goto label_5f4c58;
        }
    }
    ctx->pc = 0x5F4BACu;
    // 0x5f4bac: 0x9222009d  lbu         $v0, 0x9D($s1)
    ctx->pc = 0x5f4bacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 157)));
    // 0x5f4bb0: 0x54400029  bnel        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x5F4BB0u;
    {
        const bool branch_taken_0x5f4bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4bb0) {
            ctx->pc = 0x5F4BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4BB0u;
            // 0x5f4bb4: 0x8e23008c  lw          $v1, 0x8C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4C58u;
            goto label_5f4c58;
        }
    }
    ctx->pc = 0x5F4BB8u;
    // 0x5f4bb8: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F4BB8u;
    SET_GPR_U32(ctx, 31, 0x5F4BC0u);
    ctx->pc = 0x5F4BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4BB8u;
    // 0x5f4bbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F4BB8u, 0x5F4BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4BC0u;
label_5f4bc0:
    // 0x5f4bc0: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x5f4bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5f4bc4: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x5f4bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    // 0x5f4bc8: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x5f4bc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f4bcc: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x5f4bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4bd0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f4bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4bd4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5f4bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4bd8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f4bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f4bdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5f4bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5f4be0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f4be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f4be4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x5f4be4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f4be8: 0xac450044  sw          $a1, 0x44($v0)
    ctx->pc = 0x5f4be8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 5));
    // 0x5f4bec: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4bf0: 0x8e250188  lw          $a1, 0x188($s1)
    ctx->pc = 0x5f4bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4bf4: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4bf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4bf8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f4bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4bfc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f4bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f4c00: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f4c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f4c04: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5f4c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5f4c08: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x5f4c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5f4c0c: 0xac430064  sw          $v1, 0x64($v0)
    ctx->pc = 0x5f4c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 3));
    // 0x5f4c10: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4c14: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x5f4c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4c18: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4c18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4c1c: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f4c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4c20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f4c20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f4c24: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5f4c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5f4c28: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f4c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f4c2c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f4c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f4c30: 0xac620078  sw          $v0, 0x78($v1)
    ctx->pc = 0x5f4c30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 2));
    // 0x5f4c34: 0xa22700c5  sb          $a3, 0xC5($s1)
    ctx->pc = 0x5f4c34u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 7));
    // 0x5f4c38: 0x8e2300a0  lw          $v1, 0xA0($s1)
    ctx->pc = 0x5f4c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4c3c: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f4c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4c40: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x5f4c40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f4c44: 0xa22700c4  sb          $a3, 0xC4($s1)
    ctx->pc = 0x5f4c44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 7));
    // 0x5f4c48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f4c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f4c4c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f4c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f4c50: 0xae2200c0  sw          $v0, 0xC0($s1)
    ctx->pc = 0x5f4c50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
    // 0x5f4c54: 0x8e23008c  lw          $v1, 0x8C($s1)
    ctx->pc = 0x5f4c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_5f4c58:
    // 0x5f4c58: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f4c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f4c5c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f4c60: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5f4c60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x5f4c64: 0x8e240090  lw          $a0, 0x90($s1)
    ctx->pc = 0x5f4c64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x5f4c68: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5f4c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5f4c6c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f4c70: 0x10000119  b           . + 4 + (0x119 << 2)
    ctx->pc = 0x5F4C70u;
    {
        const bool branch_taken_0x5f4c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4C70u;
        // 0x5f4c74: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4c70) {
            ctx->pc = 0x5F50D8u;
            goto label_5f50d8;
        }
    }
    ctx->pc = 0x5F4C78u;
label_5f4c78:
    // 0x5f4c78: 0x26220034  addiu       $v0, $s1, 0x34
    ctx->pc = 0x5f4c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x5f4c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f4c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4c80: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x5f4c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x5f4c84: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x5f4c84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5f4c88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f4c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f4c8c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f4c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f4c90: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4C90u;
    {
        const bool branch_taken_0x5f4c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x5f4c90) {
            ctx->pc = 0x5F4CA8u;
            goto label_5f4ca8;
        }
    }
    ctx->pc = 0x5F4C98u;
    // 0x5f4c98: 0xc17cd70  jal         func_5F35C0
    ctx->pc = 0x5F4C98u;
    SET_GPR_U32(ctx, 31, 0x5F4CA0u);
    ctx->pc = 0x5F4C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4C98u;
    // 0x5f4c9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F35C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F35C0u, 0x5F4C98u, 0x5F4CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4CA0u;
label_5f4ca0:
    // 0x5f4ca0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F4CA0u;
    {
        const bool branch_taken_0x5f4ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4ca0) {
            ctx->pc = 0x5F4CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4CA0u;
            // 0x5f4ca4: 0x8e2200ac  lw          $v0, 0xAC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4CBCu;
            goto label_5f4cbc;
        }
    }
    ctx->pc = 0x5F4CA8u;
label_5f4ca8:
    // 0x5f4ca8: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x5F4CA8u;
    SET_GPR_U32(ctx, 31, 0x5F4CB0u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x5F4CA8u, 0x5F4CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4CB0u;
label_5f4cb0:
    // 0x5f4cb0: 0x5440010a  bnel        $v0, $zero, . + 4 + (0x10A << 2)
    ctx->pc = 0x5F4CB0u;
    {
        const bool branch_taken_0x5f4cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4cb0) {
            ctx->pc = 0x5F4CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4CB0u;
            // 0x5f4cb4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F50DCu;
            goto label_5f50dc;
        }
    }
    ctx->pc = 0x5F4CB8u;
    // 0x5f4cb8: 0x8e2200ac  lw          $v0, 0xAC($s1)
    ctx->pc = 0x5f4cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
label_5f4cbc:
    // 0x5f4cbc: 0xae2000a4  sw          $zero, 0xA4($s1)
    ctx->pc = 0x5f4cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 0));
    // 0x5f4cc0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f4cc4: 0x2c430003  sltiu       $v1, $v0, 0x3
    ctx->pc = 0x5f4cc4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5f4cc8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F4CC8u;
    {
        const bool branch_taken_0x5f4cc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F4CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4CC8u;
        // 0x5f4ccc: 0xae2200ac  sw          $v0, 0xAC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4cc8) {
            ctx->pc = 0x5F4CECu;
            goto label_5f4cec;
        }
    }
    ctx->pc = 0x5F4CD0u;
    // 0x5f4cd0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5f4cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_5f4cd4:
    // 0x5f4cd4: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F4CD4u;
    SET_GPR_U32(ctx, 31, 0x5F4CDCu);
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F4CD4u, 0x5F4CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4CDCu;
label_5f4cdc:
    // 0x5f4cdc: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x5F4CDCu;
    SET_GPR_U32(ctx, 31, 0x5F4CE4u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x5F4CDCu, 0x5F4CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4CE4u;
label_5f4ce4:
    // 0x5f4ce4: 0x100000fd  b           . + 4 + (0xFD << 2)
    ctx->pc = 0x5F4CE4u;
    {
        const bool branch_taken_0x5f4ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4CE4u;
        // 0x5f4ce8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4ce4) {
            ctx->pc = 0x5F50DCu;
            goto label_5f50dc;
        }
    }
    ctx->pc = 0x5F4CECu;
label_5f4cec:
    // 0x5f4cec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f4cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4cf0: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x5F4CF0u;
    SET_GPR_U32(ctx, 31, 0x5F4CF8u);
    ctx->pc = 0x5F4CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4CF0u;
    // 0x5f4cf4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x5F4CF0u, 0x5F4CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4CF8u;
label_5f4cf8:
    // 0x5f4cf8: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5F4CF8u;
    SET_GPR_U32(ctx, 31, 0x5F4D00u);
    ctx->pc = 0x5F4CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4CF8u;
    // 0x5f4cfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5F4CF8u, 0x5F4D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4D00u;
label_5f4d00:
    // 0x5f4d00: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5F4D00u;
    SET_GPR_U32(ctx, 31, 0x5F4D08u);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5F4D00u, 0x5F4D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4D08u;
label_5f4d08:
    // 0x5f4d08: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4D08u;
    SET_GPR_U32(ctx, 31, 0x5F4D10u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4D08u, 0x5F4D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4D10u;
label_5f4d10:
    // 0x5f4d10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f4d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4d14: 0x1443002e  bne         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x5F4D14u;
    {
        const bool branch_taken_0x5f4d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f4d14) {
            ctx->pc = 0x5F4DD0u;
            goto label_5f4dd0;
        }
    }
    ctx->pc = 0x5F4D1Cu;
    // 0x5f4d1c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F4D1Cu;
    SET_GPR_U32(ctx, 31, 0x5F4D24u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F4D1Cu, 0x5F4D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4D24u;
label_5f4d24:
    // 0x5f4d24: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f4d24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f4d28: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5F4D28u;
    {
        const bool branch_taken_0x5f4d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4D28u;
        // 0x5f4d2c: 0x8e2200b0  lw          $v0, 0xB0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4d28) {
            ctx->pc = 0x5F4D78u;
            goto label_5f4d78;
        }
    }
    ctx->pc = 0x5F4D30u;
    // 0x5f4d30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f4d34: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F4D34u;
    {
        const bool branch_taken_0x5f4d34 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5F4D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4D34u;
        // 0x5f4d38: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4d34) {
            ctx->pc = 0x5F4D50u;
            goto label_5f4d50;
        }
    }
    ctx->pc = 0x5F4D3Cu;
    // 0x5f4d3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f4d3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4d40: 0x0  nop
    ctx->pc = 0x5f4d40u;
    // NOP
    // 0x5f4d44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f4d44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f4d48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F4D48u;
    {
        const bool branch_taken_0x5f4d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4d48) {
            ctx->pc = 0x5F4D68u;
            goto label_5f4d68;
        }
    }
    ctx->pc = 0x5F4D50u;
label_5f4d50:
    // 0x5f4d50: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f4d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f4d54: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5f4d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5f4d58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f4d58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4d5c: 0x0  nop
    ctx->pc = 0x5f4d5cu;
    // NOP
    // 0x5f4d60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f4d60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f4d64: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5f4d64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5f4d68:
    // 0x5f4d68: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5f4d68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5f4d6c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4d6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f4d70: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5F4D70u;
    {
        const bool branch_taken_0x5f4d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4d70) {
            ctx->pc = 0x5F4DB8u;
            goto label_5f4db8;
        }
    }
    ctx->pc = 0x5F4D78u;
label_5f4d78:
    // 0x5f4d78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f4d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f4d7c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F4D7Cu;
    {
        const bool branch_taken_0x5f4d7c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5F4D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4D7Cu;
        // 0x5f4d80: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4d7c) {
            ctx->pc = 0x5F4D98u;
            goto label_5f4d98;
        }
    }
    ctx->pc = 0x5F4D84u;
    // 0x5f4d84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f4d84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4d88: 0x0  nop
    ctx->pc = 0x5f4d88u;
    // NOP
    // 0x5f4d8c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f4d8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f4d90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F4D90u;
    {
        const bool branch_taken_0x5f4d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4d90) {
            ctx->pc = 0x5F4DB0u;
            goto label_5f4db0;
        }
    }
    ctx->pc = 0x5F4D98u;
label_5f4d98:
    // 0x5f4d98: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f4d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f4d9c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5f4d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5f4da0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5f4da0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f4da4: 0x0  nop
    ctx->pc = 0x5f4da4u;
    // NOP
    // 0x5f4da8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5f4da8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5f4dac: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5f4dacu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5f4db0:
    // 0x5f4db0: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5f4db0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5f4db4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4db4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5f4db8:
    // 0x5f4db8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f4db8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f4dbc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f4dbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f4dc0: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4DC0u;
    SET_GPR_U32(ctx, 31, 0x5F4DC8u);
    ctx->pc = 0x5F4DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4DC0u;
    // 0x5f4dc4: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4DC0u, 0x5F4DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4DC8u;
label_5f4dc8:
    // 0x5f4dc8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5F4DC8u;
    {
        const bool branch_taken_0x5f4dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4DC8u;
        // 0x5f4dcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4dc8) {
            ctx->pc = 0x5F4E44u;
            goto label_5f4e44;
        }
    }
    ctx->pc = 0x5F4DD0u;
label_5f4dd0:
    // 0x5f4dd0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4DD0u;
    SET_GPR_U32(ctx, 31, 0x5F4DD8u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4DD0u, 0x5F4DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4DD8u;
label_5f4dd8:
    // 0x5f4dd8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f4dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4ddc: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4DDCu;
    {
        const bool branch_taken_0x5f4ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f4ddc) {
            ctx->pc = 0x5F4DF4u;
            goto label_5f4df4;
        }
    }
    ctx->pc = 0x5F4DE4u;
    // 0x5f4de4: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5f4de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5f4de8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4de8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f4dec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F4DECu;
    {
        const bool branch_taken_0x5f4dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4dec) {
            ctx->pc = 0x5F4E10u;
            goto label_5f4e10;
        }
    }
    ctx->pc = 0x5F4DF4u;
label_5f4df4:
    // 0x5f4df4: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F4DF4u;
    SET_GPR_U32(ctx, 31, 0x5F4DFCu);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F4DF4u, 0x5F4DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4DFCu;
label_5f4dfc:
    // 0x5f4dfc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5f4dfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f4e00: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F4E00u;
    {
        const bool branch_taken_0x5f4e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f4e00) {
            ctx->pc = 0x5F4E28u;
            goto label_5f4e28;
        }
    }
    ctx->pc = 0x5F4E08u;
    // 0x5f4e08: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5f4e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5f4e0c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4e0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5f4e10:
    // 0x5f4e10: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f4e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f4e14: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f4e14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f4e18: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4E18u;
    SET_GPR_U32(ctx, 31, 0x5F4E20u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4E18u, 0x5F4E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4E20u;
label_5f4e20:
    // 0x5f4e20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F4E20u;
    {
        const bool branch_taken_0x5f4e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4E20u;
        // 0x5f4e24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4e20) {
            ctx->pc = 0x5F4E44u;
            goto label_5f4e44;
        }
    }
    ctx->pc = 0x5F4E28u;
label_5f4e28:
    // 0x5f4e28: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5f4e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5f4e2c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f4e2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f4e30: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5f4e30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5f4e34: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5f4e34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5f4e38: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x5F4E38u;
    SET_GPR_U32(ctx, 31, 0x5F4E40u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x5F4E38u, 0x5F4E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4E40u;
label_5f4e40:
    // 0x5f4e40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f4e44:
    // 0x5f4e44: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5f4e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f4e48: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x5F4E48u;
    SET_GPR_U32(ctx, 31, 0x5F4E50u);
    ctx->pc = 0x5F4E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4E48u;
    // 0x5f4e4c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x5F4E48u, 0x5F4E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4E50u;
label_5f4e50:
    // 0x5f4e50: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4E50u;
    SET_GPR_U32(ctx, 31, 0x5F4E58u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4E50u, 0x5F4E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4E58u;
label_5f4e58:
    // 0x5f4e58: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F4E58u;
    {
        const bool branch_taken_0x5f4e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4e58) {
            ctx->pc = 0x5F4E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F4E58u;
            // 0x5f4e5c: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F4E6Cu;
            goto label_5f4e6c;
        }
    }
    ctx->pc = 0x5F4E60u;
    // 0x5f4e60: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x5F4E60u;
    SET_GPR_U32(ctx, 31, 0x5F4E68u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x5F4E60u, 0x5F4E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4E68u;
label_5f4e68:
    // 0x5f4e68: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f4e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_5f4e6c:
    // 0x5f4e6c: 0x24040037  addiu       $a0, $zero, 0x37
    ctx->pc = 0x5f4e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x5f4e70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f4e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f4e74: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5f4e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5f4e78: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f4e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f4e7c: 0x10640016  beq         $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5F4E7Cu;
    {
        const bool branch_taken_0x5f4e7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x5f4e7c) {
            ctx->pc = 0x5F4ED8u;
            goto label_5f4ed8;
        }
    }
    ctx->pc = 0x5F4E84u;
    // 0x5f4e84: 0xc17cd70  jal         func_5F35C0
    ctx->pc = 0x5F4E84u;
    SET_GPR_U32(ctx, 31, 0x5F4E8Cu);
    ctx->pc = 0x5F4E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4E84u;
    // 0x5f4e88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F35C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F35C0u, 0x5F4E84u, 0x5F4E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4E8Cu;
label_5f4e8c:
    // 0x5f4e8c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5F4E8Cu;
    {
        const bool branch_taken_0x5f4e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f4e8c) {
            ctx->pc = 0x5F4ED8u;
            goto label_5f4ed8;
        }
    }
    ctx->pc = 0x5F4E94u;
    // 0x5f4e94: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F4E94u;
    SET_GPR_U32(ctx, 31, 0x5F4E9Cu);
    ctx->pc = 0x5F4E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4E94u;
    // 0x5f4e98: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F4E94u, 0x5F4E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4E9Cu;
label_5f4e9c:
    // 0x5f4e9c: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f4e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f4ea0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4ea4: 0x24c67290  addiu       $a2, $a2, 0x7290
    ctx->pc = 0x5f4ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29328));
    // 0x5f4ea8: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F4EA8u;
    SET_GPR_U32(ctx, 31, 0x5F4EB0u);
    ctx->pc = 0x5F4EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4EA8u;
    // 0x5f4eac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F4EA8u, 0x5F4EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4EB0u;
label_5f4eb0:
    // 0x5f4eb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4eb4: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F4EB4u;
    SET_GPR_U32(ctx, 31, 0x5F4EBCu);
    ctx->pc = 0x5F4EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4EB4u;
    // 0x5f4eb8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F4EB4u, 0x5F4EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4EBCu;
label_5f4ebc:
    // 0x5f4ebc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f4ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f4ec0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f4ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f4ec4: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f4ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f4ec8: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F4EC8u;
    SET_GPR_U32(ctx, 31, 0x5F4ED0u);
    ctx->pc = 0x5F4ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4EC8u;
    // 0x5f4ecc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F4EC8u, 0x5F4ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4ED0u;
label_5f4ed0:
    // 0x5f4ed0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5F4ED0u;
    {
        const bool branch_taken_0x5f4ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F4ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4ED0u;
        // 0x5f4ed4: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4ed0) {
            ctx->pc = 0x5F4F18u;
            goto label_5f4f18;
        }
    }
    ctx->pc = 0x5F4ED8u;
label_5f4ed8:
    // 0x5f4ed8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F4ED8u;
    SET_GPR_U32(ctx, 31, 0x5F4EE0u);
    ctx->pc = 0x5F4EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4ED8u;
    // 0x5f4edc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F4ED8u, 0x5F4EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4EE0u;
label_5f4ee0:
    // 0x5f4ee0: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5f4ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5f4ee4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4ee8: 0x24c6eae0  addiu       $a2, $a2, -0x1520
    ctx->pc = 0x5f4ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961888));
    // 0x5f4eec: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F4EECu;
    SET_GPR_U32(ctx, 31, 0x5F4EF4u);
    ctx->pc = 0x5F4EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4EECu;
    // 0x5f4ef0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F4EECu, 0x5F4EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4EF4u;
label_5f4ef4:
    // 0x5f4ef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f4ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4ef8: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F4EF8u;
    SET_GPR_U32(ctx, 31, 0x5F4F00u);
    ctx->pc = 0x5F4EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4EF8u;
    // 0x5f4efc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F4EF8u, 0x5F4F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4F00u;
label_5f4f00:
    // 0x5f4f00: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f4f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f4f04: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f4f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f4f08: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f4f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f4f0c: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F4F0Cu;
    SET_GPR_U32(ctx, 31, 0x5F4F14u);
    ctx->pc = 0x5F4F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4F0Cu;
    // 0x5f4f10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F4F0Cu, 0x5F4F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4F14u;
label_5f4f14:
    // 0x5f4f14: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x5f4f14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5f4f18:
    // 0x5f4f18: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5f4f18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f4f1c: 0x26350074  addiu       $s5, $s1, 0x74
    ctx->pc = 0x5f4f1cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    // 0x5f4f20: 0x24160037  addiu       $s6, $zero, 0x37
    ctx->pc = 0x5f4f20u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x5f4f24: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x5f4f24u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4f28: 0x26300078  addiu       $s0, $s1, 0x78
    ctx->pc = 0x5f4f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    // 0x5f4f2c: 0x26320014  addiu       $s2, $s1, 0x14
    ctx->pc = 0x5f4f2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_5f4f30:
    // 0x5f4f30: 0xae960000  sw          $s6, 0x0($s4)
    ctx->pc = 0x5f4f30u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
    // 0x5f4f34: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x5f4f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x5f4f38: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x5f4f38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x5f4f3c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4F3Cu;
    SET_GPR_U32(ctx, 31, 0x5F4F44u);
    ctx->pc = 0x5F4F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4F3Cu;
    // 0x5f4f40: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4F3Cu, 0x5F4F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4F44u;
label_5f4f44:
    // 0x5f4f44: 0x10570005  beq         $v0, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F4F44u;
    {
        const bool branch_taken_0x5f4f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x5F4F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4F44u;
        // 0x5f4f48: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4f44) {
            ctx->pc = 0x5F4F5Cu;
            goto label_5f4f5c;
        }
    }
    ctx->pc = 0x5F4F4Cu;
    // 0x5f4f4c: 0xae16ffcc  sw          $s6, -0x34($s0)
    ctx->pc = 0x5f4f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967244), GPR_U32(ctx, 22));
    // 0x5f4f50: 0xae00ffec  sw          $zero, -0x14($s0)
    ctx->pc = 0x5f4f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967276), GPR_U32(ctx, 0));
    // 0x5f4f54: 0xae00ffac  sw          $zero, -0x54($s0)
    ctx->pc = 0x5f4f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967212), GPR_U32(ctx, 0));
    // 0x5f4f58: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5f4f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_5f4f5c:
    // 0x5f4f5c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x5f4f5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5f4f60: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x5f4f60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x5f4f64: 0x2e620004  sltiu       $v0, $s3, 0x4
    ctx->pc = 0x5f4f64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f4f68: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x5F4F68u;
    {
        const bool branch_taken_0x5f4f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F4F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4F68u;
        // 0x5f4f6c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4f68) {
            ctx->pc = 0x5F4F30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f4f30;
        }
    }
    ctx->pc = 0x5F4F70u;
    // 0x5f4f70: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F4F70u;
    SET_GPR_U32(ctx, 31, 0x5F4F78u);
    ctx->pc = 0x5F4F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4F70u;
    // 0x5f4f74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F4F70u, 0x5F4F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4F78u;
label_5f4f78:
    // 0x5f4f78: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F4F78u;
    SET_GPR_U32(ctx, 31, 0x5F4F80u);
    ctx->pc = 0x5F4F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F4F78u;
    // 0x5f4f7c: 0xae2200a0  sw          $v0, 0xA0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F4F78u, 0x5F4F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F4F80u;
label_5f4f80:
    // 0x5f4f80: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5F4F80u;
    {
        const bool branch_taken_0x5f4f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F4F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F4F80u;
        // 0x5f4f84: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f4f80) {
            ctx->pc = 0x5F5010u;
            goto label_5f5010;
        }
    }
    ctx->pc = 0x5F4F88u;
    // 0x5f4f88: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4f8c: 0x8e250188  lw          $a1, 0x188($s1)
    ctx->pc = 0x5f4f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4f90: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5f4f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5f4f94: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4f94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4f98: 0xa22200c5  sb          $v0, 0xC5($s1)
    ctx->pc = 0x5f4f98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 197), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f4f9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f4f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f4fa0: 0xa22300c4  sb          $v1, 0xC4($s1)
    ctx->pc = 0x5f4fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 196), (uint8_t)GPR_U32(ctx, 3));
    // 0x5f4fa4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x5f4fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4fa8: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x5f4fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5f4fac: 0x24a20008  addiu       $v0, $a1, 0x8
    ctx->pc = 0x5f4facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x5f4fb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f4fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f4fb4: 0xae2200c0  sw          $v0, 0xC0($s1)
    ctx->pc = 0x5f4fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
    // 0x5f4fb8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5f4fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5f4fbc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5f4fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5f4fc0: 0xac620044  sw          $v0, 0x44($v1)
    ctx->pc = 0x5f4fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
    // 0x5f4fc4: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4fc8: 0x8e250188  lw          $a1, 0x188($s1)
    ctx->pc = 0x5f4fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4fcc: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4fccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4fd0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f4fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4fd4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f4fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f4fd8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f4fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f4fdc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5f4fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5f4fe0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x5f4fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5f4fe4: 0xac430064  sw          $v1, 0x64($v0)
    ctx->pc = 0x5f4fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 3));
    // 0x5f4fe8: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f4fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f4fec: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x5f4fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f4ff0: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x5f4ff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f4ff4: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f4ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f4ff8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f4ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f4ffc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5f4ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5f5000: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f5000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f5004: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f5004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f5008: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x5F5008u;
    {
        const bool branch_taken_0x5f5008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5008u;
        // 0x5f500c: 0xac620078  sw          $v0, 0x78($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5008) {
            ctx->pc = 0x5F50BCu;
            goto label_5f50bc;
        }
    }
    ctx->pc = 0x5F5010u;
label_5f5010:
    // 0x5f5010: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F5010u;
    SET_GPR_U32(ctx, 31, 0x5F5018u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F5010u, 0x5F5018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5018u;
label_5f5018:
    // 0x5f5018: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f5018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f501c: 0x14430026  bne         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x5F501Cu;
    {
        const bool branch_taken_0x5f501c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F5020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F501Cu;
        // 0x5f5020: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f501c) {
            ctx->pc = 0x5F50B8u;
            goto label_5f50b8;
        }
    }
    ctx->pc = 0x5F5024u;
    // 0x5f5024: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5f5024u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5028: 0x24150048  addiu       $s5, $zero, 0x48
    ctx->pc = 0x5f5028u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5f502c: 0x26330078  addiu       $s3, $s1, 0x78
    ctx->pc = 0x5f502cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    // 0x5f5030: 0x26320064  addiu       $s2, $s1, 0x64
    ctx->pc = 0x5f5030u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x5f5034: 0x26300044  addiu       $s0, $s1, 0x44
    ctx->pc = 0x5f5034u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
label_5f5038:
    // 0x5f5038: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x5f5038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f503c: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x5f503cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f5040: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x5f5040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f5044: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f5044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f5048: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f5048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f504c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x5f504cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x5f5050: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x5f5050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f5054: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x5f5054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f5058: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x5f5058u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f505c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f505cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f5060: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5f5060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5f5064: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x5f5064u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x5f5068: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x5f5068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5f506c: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x5f506cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x5f5070: 0x952018  mult        $a0, $a0, $s5
    ctx->pc = 0x5f5070u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5f5074: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f5074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f5078: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5f5078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5f507c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x5f507cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x5f5080: 0x8e2300b0  lw          $v1, 0xB0($s1)
    ctx->pc = 0x5f5080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x5f5084: 0x52830005  beql        $s4, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F5084u;
    {
        const bool branch_taken_0x5f5084 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x5f5084) {
            ctx->pc = 0x5F5088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F5084u;
            // 0x5f5088: 0x8e2200b0  lw          $v0, 0xB0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F509Cu;
            goto label_5f509c;
        }
    }
    ctx->pc = 0x5F508Cu;
    // 0x5f508c: 0xc17cdca  jal         func_5F3728
    ctx->pc = 0x5F508Cu;
    SET_GPR_U32(ctx, 31, 0x5F5094u);
    ctx->pc = 0x5F5090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F508Cu;
    // 0x5f5090: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F3728u, 0x5F508Cu, 0x5F5094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5094u;
label_5f5094:
    // 0x5f5094: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x5f5094u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    // 0x5f5098: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x5f5098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_5f509c:
    // 0x5f509c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x5f509cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5f50a0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x5f50a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x5f50a4: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x5f50a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x5f50a8: 0x54102b  sltu        $v0, $v0, $s4
    ctx->pc = 0x5f50a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x5f50ac: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x5F50ACu;
    {
        const bool branch_taken_0x5f50ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F50B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F50ACu;
        // 0x5f50b0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f50ac) {
            ctx->pc = 0x5F5038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f5038;
        }
    }
    ctx->pc = 0x5F50B4u;
    // 0x5f50b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f50b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f50b8:
    // 0x5f50b8: 0xa222009d  sb          $v0, 0x9D($s1)
    ctx->pc = 0x5f50b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 157), (uint8_t)GPR_U32(ctx, 2));
label_5f50bc:
    // 0x5f50bc: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x5f50bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x5f50c0: 0xc17ce78  jal         func_5F39E0
    ctx->pc = 0x5F50C0u;
    SET_GPR_U32(ctx, 31, 0x5F50C8u);
    ctx->pc = 0x5F50C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F50C0u;
    // 0x5f50c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F39E0u;
    goto label_5f39e0;
    ctx->pc = 0x5F50C8u;
label_5f50c8:
    // 0x5f50c8: 0x8e230090  lw          $v1, 0x90($s1)
    ctx->pc = 0x5f50c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x5f50cc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f50ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f50d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f50d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f50d4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5f50d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_5f50d8:
    // 0x5f50d8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5f50d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5f50dc:
    // 0x5f50dc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5f50dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f50e0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5f50e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f50e4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5f50e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f50e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5f50e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f50ec: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5f50ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f50f0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5f50f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f50f4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5f50f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f50f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f50f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f50fc: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5f50fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f5100: 0x3e00008  jr          $ra
    ctx->pc = 0x5F5100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5100u;
        // 0x5f5104: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5108u;
    // 0x5f5108: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5f5108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5f510c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f510cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f5110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f5110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f5114: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5F5114u;
    SET_GPR_U32(ctx, 31, 0x5F511Cu);
    ctx->pc = 0x5F5118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5114u;
    // 0x5f5118: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5F5114u, 0x5F511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F511Cu;
label_5f511c:
    // 0x5f511c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f511cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5120: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x5F5120u;
    SET_GPR_U32(ctx, 31, 0x5F5128u);
    ctx->pc = 0x5F5124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5120u;
    // 0x5f5124: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x5F5120u, 0x5F5128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5128u;
label_5f5128:
    // 0x5f5128: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F5128u;
    SET_GPR_U32(ctx, 31, 0x5F5130u);
    ctx->pc = 0x5F512Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5128u;
    // 0x5f512c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F5128u, 0x5F5130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5130u;
label_5f5130:
    // 0x5f5130: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x5f5130u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x5f5134: 0xc15480a  jal         func_552028
    ctx->pc = 0x5F5134u;
    SET_GPR_U32(ctx, 31, 0x5F513Cu);
    ctx->pc = 0x5F5138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5134u;
    // 0x5f5138: 0x24842550  addiu       $a0, $a0, 0x2550 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x5F5134u, 0x5F513Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F513Cu;
label_5f513c:
    // 0x5f513c: 0xc11ad34  jal         func_46B4D0
    ctx->pc = 0x5F513Cu;
    SET_GPR_U32(ctx, 31, 0x5F5144u);
    ctx->pc = 0x5F5140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F513Cu;
    // 0x5f5140: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B4D0u, 0x5F513Cu, 0x5F5144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5144u;
label_5f5144:
    // 0x5f5144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5148: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F5148u;
    SET_GPR_U32(ctx, 31, 0x5F5150u);
    ctx->pc = 0x5F514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5148u;
    // 0x5f514c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F5148u, 0x5F5150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5150u;
label_5f5150:
    // 0x5f5150: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5154: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F5154u;
    SET_GPR_U32(ctx, 31, 0x5F515Cu);
    ctx->pc = 0x5F5158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5154u;
    // 0x5f5158: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F5154u, 0x5F515Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F515Cu;
label_5f515c:
    // 0x5f515c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f515cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5160: 0x26104640  addiu       $s0, $s0, 0x4640
    ctx->pc = 0x5f5160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17984));
    // 0x5f5164: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F5164u;
    SET_GPR_U32(ctx, 31, 0x5F516Cu);
    ctx->pc = 0x5F5168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5164u;
    // 0x5f5168: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F5164u, 0x5F516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F516Cu;
label_5f516c:
    // 0x5f516c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f516cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f5170: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x5f5170u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x5f5174: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5f5174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5f5178: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f5178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f517c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f517cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f5180: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F5180u;
    SET_GPR_U32(ctx, 31, 0x5F5188u);
    ctx->pc = 0x5F5184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5180u;
    // 0x5f5184: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F5180u, 0x5F5188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5188u;
label_5f5188:
    // 0x5f5188: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F5188u;
    SET_GPR_U32(ctx, 31, 0x5F5190u);
    ctx->pc = 0x5F518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5188u;
    // 0x5f518c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F5188u, 0x5F5190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5190u;
label_5f5190:
    // 0x5f5190: 0xc159932  jal         func_5664C8
    ctx->pc = 0x5F5190u;
    SET_GPR_U32(ctx, 31, 0x5F5198u);
    ctx->pc = 0x5664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5664C8u, 0x5F5190u, 0x5F5198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5198u;
label_5f5198:
    // 0x5f5198: 0xc159850  jal         func_566140
    ctx->pc = 0x5F5198u;
    SET_GPR_U32(ctx, 31, 0x5F51A0u);
    ctx->pc = 0x566140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566140u, 0x5F5198u, 0x5F51A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51A0u;
label_5f51a0:
    // 0x5f51a0: 0xc154890  jal         func_552240
    ctx->pc = 0x5F51A0u;
    SET_GPR_U32(ctx, 31, 0x5F51A8u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F51A0u, 0x5F51A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51A8u;
label_5f51a8:
    // 0x5f51a8: 0xc154994  jal         func_552650
    ctx->pc = 0x5F51A8u;
    SET_GPR_U32(ctx, 31, 0x5F51B0u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5F51A8u, 0x5F51B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51B0u;
label_5f51b0:
    // 0x5f51b0: 0xc167286  jal         func_59CA18
    ctx->pc = 0x5F51B0u;
    SET_GPR_U32(ctx, 31, 0x5F51B8u);
    ctx->pc = 0x59CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA18u, 0x5F51B0u, 0x5F51B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51B8u;
label_5f51b8:
    // 0x5f51b8: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x5F51B8u;
    SET_GPR_U32(ctx, 31, 0x5F51C0u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x5F51B8u, 0x5F51C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51C0u;
label_5f51c0:
    // 0x5f51c0: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x5f51c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5f51c4: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x5F51C4u;
    SET_GPR_U32(ctx, 31, 0x5F51CCu);
    ctx->pc = 0x5F51C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F51C4u;
    // 0x5f51c8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x5F51C4u, 0x5F51CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51CCu;
label_5f51cc:
    // 0x5f51cc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F51CCu;
    {
        const bool branch_taken_0x5f51cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F51D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F51CCu;
        // 0x5f51d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f51cc) {
            ctx->pc = 0x5F51F4u;
            goto label_5f51f4;
        }
    }
    ctx->pc = 0x5F51D4u;
    // 0x5f51d4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F51D4u;
    SET_GPR_U32(ctx, 31, 0x5F51DCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F51D4u, 0x5F51DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51DCu;
label_5f51dc:
    // 0x5f51dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f51dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f51e0: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5f51e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5f51e4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x5f51e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f51e8: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5F51E8u;
    SET_GPR_U32(ctx, 31, 0x5F51F0u);
    ctx->pc = 0x5F51ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F51E8u;
    // 0x5f51ec: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5F51E8u, 0x5F51F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F51F0u;
label_5f51f0:
    // 0x5f51f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f51f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5f51f4:
    // 0x5f51f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f51f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f51f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5F51F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F51FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F51F8u;
        // 0x5f51fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F51F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5200u;
    // 0x5f5200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5f5200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5f5204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5208: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f5208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f520c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f520cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f5210: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F5210u;
    SET_GPR_U32(ctx, 31, 0x5F5218u);
    ctx->pc = 0x5F5214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5210u;
    // 0x5f5214: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F5210u, 0x5F5218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5218u;
label_5f5218:
    // 0x5f5218: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f521c: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F521Cu;
    SET_GPR_U32(ctx, 31, 0x5F5224u);
    ctx->pc = 0x5F5220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F521Cu;
    // 0x5f5220: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F521Cu, 0x5F5224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5224u;
label_5f5224:
    // 0x5f5224: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x5f5224u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x5f5228: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f522c: 0x26104640  addiu       $s0, $s0, 0x4640
    ctx->pc = 0x5f522cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17984));
    // 0x5f5230: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F5230u;
    SET_GPR_U32(ctx, 31, 0x5F5238u);
    ctx->pc = 0x5F5234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5230u;
    // 0x5f5234: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F5230u, 0x5F5238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5238u;
label_5f5238:
    // 0x5f5238: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f5238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f523c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x5f523cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x5f5240: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5f5240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5f5244: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f5244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f5248: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f5248u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f524c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F524Cu;
    SET_GPR_U32(ctx, 31, 0x5F5254u);
    ctx->pc = 0x5F5250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F524Cu;
    // 0x5f5250: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F524Cu, 0x5F5254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5254u;
label_5f5254:
    // 0x5f5254: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F5254u;
    SET_GPR_U32(ctx, 31, 0x5F525Cu);
    ctx->pc = 0x5F5258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5254u;
    // 0x5f5258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F5254u, 0x5F525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F525Cu;
label_5f525c:
    // 0x5f525c: 0xc154890  jal         func_552240
    ctx->pc = 0x5F525Cu;
    SET_GPR_U32(ctx, 31, 0x5F5264u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F525Cu, 0x5F5264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5264u;
label_5f5264:
    // 0x5f5264: 0xc154994  jal         func_552650
    ctx->pc = 0x5F5264u;
    SET_GPR_U32(ctx, 31, 0x5F526Cu);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5F5264u, 0x5F526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F526Cu;
label_5f526c:
    // 0x5f526c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f526cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f5270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f5274: 0x3e00008  jr          $ra
    ctx->pc = 0x5F5274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5274u;
        // 0x5f5278: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F527Cu;
    // 0x5f527c: 0x0  nop
    ctx->pc = 0x5f527cu;
    // NOP
}
