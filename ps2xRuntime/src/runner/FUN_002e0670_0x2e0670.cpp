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

// Function: FUN_002e0670
// Address: 0x2e0670 - 0x2e09f4
void FUN_002e0670_0x2e0670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e0670_0x2e0670");
#endif

    switch (ctx->pc) {
        case 0x2e0670u: goto label_2e0670;
        case 0x2e0674u: goto label_2e0674;
        case 0x2e0678u: goto label_2e0678;
        case 0x2e067cu: goto label_2e067c;
        case 0x2e0680u: goto label_2e0680;
        case 0x2e0684u: goto label_2e0684;
        case 0x2e0688u: goto label_2e0688;
        case 0x2e068cu: goto label_2e068c;
        case 0x2e0690u: goto label_2e0690;
        case 0x2e0694u: goto label_2e0694;
        case 0x2e0698u: goto label_2e0698;
        case 0x2e069cu: goto label_2e069c;
        case 0x2e06a0u: goto label_2e06a0;
        case 0x2e06a4u: goto label_2e06a4;
        case 0x2e06a8u: goto label_2e06a8;
        case 0x2e06acu: goto label_2e06ac;
        case 0x2e06b0u: goto label_2e06b0;
        case 0x2e06b4u: goto label_2e06b4;
        case 0x2e06b8u: goto label_2e06b8;
        case 0x2e06bcu: goto label_2e06bc;
        case 0x2e06c0u: goto label_2e06c0;
        case 0x2e06c4u: goto label_2e06c4;
        case 0x2e06c8u: goto label_2e06c8;
        case 0x2e06ccu: goto label_2e06cc;
        case 0x2e06d0u: goto label_2e06d0;
        case 0x2e06d4u: goto label_2e06d4;
        case 0x2e06d8u: goto label_2e06d8;
        case 0x2e06dcu: goto label_2e06dc;
        case 0x2e06e0u: goto label_2e06e0;
        case 0x2e06e4u: goto label_2e06e4;
        case 0x2e06e8u: goto label_2e06e8;
        case 0x2e06ecu: goto label_2e06ec;
        case 0x2e06f0u: goto label_2e06f0;
        case 0x2e06f4u: goto label_2e06f4;
        case 0x2e06f8u: goto label_2e06f8;
        case 0x2e06fcu: goto label_2e06fc;
        case 0x2e0700u: goto label_2e0700;
        case 0x2e0704u: goto label_2e0704;
        case 0x2e0708u: goto label_2e0708;
        case 0x2e070cu: goto label_2e070c;
        case 0x2e0710u: goto label_2e0710;
        case 0x2e0714u: goto label_2e0714;
        case 0x2e0718u: goto label_2e0718;
        case 0x2e071cu: goto label_2e071c;
        case 0x2e0720u: goto label_2e0720;
        case 0x2e0724u: goto label_2e0724;
        case 0x2e0728u: goto label_2e0728;
        case 0x2e072cu: goto label_2e072c;
        case 0x2e0730u: goto label_2e0730;
        case 0x2e0734u: goto label_2e0734;
        case 0x2e0738u: goto label_2e0738;
        case 0x2e073cu: goto label_2e073c;
        case 0x2e0740u: goto label_2e0740;
        case 0x2e0744u: goto label_2e0744;
        case 0x2e0748u: goto label_2e0748;
        case 0x2e074cu: goto label_2e074c;
        case 0x2e0750u: goto label_2e0750;
        case 0x2e0754u: goto label_2e0754;
        case 0x2e0758u: goto label_2e0758;
        case 0x2e075cu: goto label_2e075c;
        case 0x2e0760u: goto label_2e0760;
        case 0x2e0764u: goto label_2e0764;
        case 0x2e0768u: goto label_2e0768;
        case 0x2e076cu: goto label_2e076c;
        case 0x2e0770u: goto label_2e0770;
        case 0x2e0774u: goto label_2e0774;
        case 0x2e0778u: goto label_2e0778;
        case 0x2e077cu: goto label_2e077c;
        case 0x2e0780u: goto label_2e0780;
        case 0x2e0784u: goto label_2e0784;
        case 0x2e0788u: goto label_2e0788;
        case 0x2e078cu: goto label_2e078c;
        case 0x2e0790u: goto label_2e0790;
        case 0x2e0794u: goto label_2e0794;
        case 0x2e0798u: goto label_2e0798;
        case 0x2e079cu: goto label_2e079c;
        case 0x2e07a0u: goto label_2e07a0;
        case 0x2e07a4u: goto label_2e07a4;
        case 0x2e07a8u: goto label_2e07a8;
        case 0x2e07acu: goto label_2e07ac;
        case 0x2e07b0u: goto label_2e07b0;
        case 0x2e07b4u: goto label_2e07b4;
        case 0x2e07b8u: goto label_2e07b8;
        case 0x2e07bcu: goto label_2e07bc;
        case 0x2e07c0u: goto label_2e07c0;
        case 0x2e07c4u: goto label_2e07c4;
        case 0x2e07c8u: goto label_2e07c8;
        case 0x2e07ccu: goto label_2e07cc;
        case 0x2e07d0u: goto label_2e07d0;
        case 0x2e07d4u: goto label_2e07d4;
        case 0x2e07d8u: goto label_2e07d8;
        case 0x2e07dcu: goto label_2e07dc;
        case 0x2e07e0u: goto label_2e07e0;
        case 0x2e07e4u: goto label_2e07e4;
        case 0x2e07e8u: goto label_2e07e8;
        case 0x2e07ecu: goto label_2e07ec;
        case 0x2e07f0u: goto label_2e07f0;
        case 0x2e07f4u: goto label_2e07f4;
        case 0x2e07f8u: goto label_2e07f8;
        case 0x2e07fcu: goto label_2e07fc;
        case 0x2e0800u: goto label_2e0800;
        case 0x2e0804u: goto label_2e0804;
        case 0x2e0808u: goto label_2e0808;
        case 0x2e080cu: goto label_2e080c;
        case 0x2e0810u: goto label_2e0810;
        case 0x2e0814u: goto label_2e0814;
        case 0x2e0818u: goto label_2e0818;
        case 0x2e081cu: goto label_2e081c;
        case 0x2e0820u: goto label_2e0820;
        case 0x2e0824u: goto label_2e0824;
        case 0x2e0828u: goto label_2e0828;
        case 0x2e082cu: goto label_2e082c;
        case 0x2e0830u: goto label_2e0830;
        case 0x2e0834u: goto label_2e0834;
        case 0x2e0838u: goto label_2e0838;
        case 0x2e083cu: goto label_2e083c;
        case 0x2e0840u: goto label_2e0840;
        case 0x2e0844u: goto label_2e0844;
        case 0x2e0848u: goto label_2e0848;
        case 0x2e084cu: goto label_2e084c;
        case 0x2e0850u: goto label_2e0850;
        case 0x2e0854u: goto label_2e0854;
        case 0x2e0858u: goto label_2e0858;
        case 0x2e085cu: goto label_2e085c;
        case 0x2e0860u: goto label_2e0860;
        case 0x2e0864u: goto label_2e0864;
        case 0x2e0868u: goto label_2e0868;
        case 0x2e086cu: goto label_2e086c;
        case 0x2e0870u: goto label_2e0870;
        case 0x2e0874u: goto label_2e0874;
        case 0x2e0878u: goto label_2e0878;
        case 0x2e087cu: goto label_2e087c;
        case 0x2e0880u: goto label_2e0880;
        case 0x2e0884u: goto label_2e0884;
        case 0x2e0888u: goto label_2e0888;
        case 0x2e088cu: goto label_2e088c;
        case 0x2e0890u: goto label_2e0890;
        case 0x2e0894u: goto label_2e0894;
        case 0x2e0898u: goto label_2e0898;
        case 0x2e089cu: goto label_2e089c;
        case 0x2e08a0u: goto label_2e08a0;
        case 0x2e08a4u: goto label_2e08a4;
        case 0x2e08a8u: goto label_2e08a8;
        case 0x2e08acu: goto label_2e08ac;
        case 0x2e08b0u: goto label_2e08b0;
        case 0x2e08b4u: goto label_2e08b4;
        case 0x2e08b8u: goto label_2e08b8;
        case 0x2e08bcu: goto label_2e08bc;
        case 0x2e08c0u: goto label_2e08c0;
        case 0x2e08c4u: goto label_2e08c4;
        case 0x2e08c8u: goto label_2e08c8;
        case 0x2e08ccu: goto label_2e08cc;
        case 0x2e08d0u: goto label_2e08d0;
        case 0x2e08d4u: goto label_2e08d4;
        case 0x2e08d8u: goto label_2e08d8;
        case 0x2e08dcu: goto label_2e08dc;
        case 0x2e08e0u: goto label_2e08e0;
        case 0x2e08e4u: goto label_2e08e4;
        case 0x2e08e8u: goto label_2e08e8;
        case 0x2e08ecu: goto label_2e08ec;
        case 0x2e08f0u: goto label_2e08f0;
        case 0x2e08f4u: goto label_2e08f4;
        case 0x2e08f8u: goto label_2e08f8;
        case 0x2e08fcu: goto label_2e08fc;
        case 0x2e0900u: goto label_2e0900;
        case 0x2e0904u: goto label_2e0904;
        case 0x2e0908u: goto label_2e0908;
        case 0x2e090cu: goto label_2e090c;
        case 0x2e0910u: goto label_2e0910;
        case 0x2e0914u: goto label_2e0914;
        case 0x2e0918u: goto label_2e0918;
        case 0x2e091cu: goto label_2e091c;
        case 0x2e0920u: goto label_2e0920;
        case 0x2e0924u: goto label_2e0924;
        case 0x2e0928u: goto label_2e0928;
        case 0x2e092cu: goto label_2e092c;
        case 0x2e0930u: goto label_2e0930;
        case 0x2e0934u: goto label_2e0934;
        case 0x2e0938u: goto label_2e0938;
        case 0x2e093cu: goto label_2e093c;
        case 0x2e0940u: goto label_2e0940;
        case 0x2e0944u: goto label_2e0944;
        case 0x2e0948u: goto label_2e0948;
        case 0x2e094cu: goto label_2e094c;
        case 0x2e0950u: goto label_2e0950;
        case 0x2e0954u: goto label_2e0954;
        case 0x2e0958u: goto label_2e0958;
        case 0x2e095cu: goto label_2e095c;
        case 0x2e0960u: goto label_2e0960;
        case 0x2e0964u: goto label_2e0964;
        case 0x2e0968u: goto label_2e0968;
        case 0x2e096cu: goto label_2e096c;
        case 0x2e0970u: goto label_2e0970;
        case 0x2e0974u: goto label_2e0974;
        case 0x2e0978u: goto label_2e0978;
        case 0x2e097cu: goto label_2e097c;
        case 0x2e0980u: goto label_2e0980;
        case 0x2e0984u: goto label_2e0984;
        case 0x2e0988u: goto label_2e0988;
        case 0x2e098cu: goto label_2e098c;
        case 0x2e0990u: goto label_2e0990;
        case 0x2e0994u: goto label_2e0994;
        case 0x2e0998u: goto label_2e0998;
        case 0x2e099cu: goto label_2e099c;
        case 0x2e09a0u: goto label_2e09a0;
        case 0x2e09a4u: goto label_2e09a4;
        case 0x2e09a8u: goto label_2e09a8;
        case 0x2e09acu: goto label_2e09ac;
        case 0x2e09b0u: goto label_2e09b0;
        case 0x2e09b4u: goto label_2e09b4;
        case 0x2e09b8u: goto label_2e09b8;
        case 0x2e09bcu: goto label_2e09bc;
        case 0x2e09c0u: goto label_2e09c0;
        case 0x2e09c4u: goto label_2e09c4;
        case 0x2e09c8u: goto label_2e09c8;
        case 0x2e09ccu: goto label_2e09cc;
        case 0x2e09d0u: goto label_2e09d0;
        case 0x2e09d4u: goto label_2e09d4;
        case 0x2e09d8u: goto label_2e09d8;
        case 0x2e09dcu: goto label_2e09dc;
        case 0x2e09e0u: goto label_2e09e0;
        case 0x2e09e4u: goto label_2e09e4;
        case 0x2e09e8u: goto label_2e09e8;
        case 0x2e09ecu: goto label_2e09ec;
        case 0x2e09f0u: goto label_2e09f0;
        default: break;
    }

    ctx->pc = 0x2e0670u;

label_2e0670:
    // 0x2e0670: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2e0670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2e0674:
    // 0x2e0674: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2e0674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2e0678:
    // 0x2e0678: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2e0678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2e067c:
    // 0x2e067c: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x2e067cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_2e0680:
    // 0x2e0680: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2e0680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2e0684:
    // 0x2e0684: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2e0684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_2e0688:
    // 0x2e0688: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2e0688u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e068c:
    // 0x2e068c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2e068cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_2e0690:
    // 0x2e0690: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2e0690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2e0694:
    // 0x2e0694: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x2e0694u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e0698:
    // 0x2e0698: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2e0698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2e069c:
    // 0x2e069c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e069cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2e06a0:
    // 0x2e06a0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2e06a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e06a4:
    // 0x2e06a4: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x2e06a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e06a8:
    // 0x2e06a8: 0x2443fffe  addiu       $v1, $v0, -0x2
    ctx->pc = 0x2e06a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e06ac:
    // 0x2e06ac: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x2e06acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e06b0:
    // 0x2e06b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e06b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e06b4:
    // 0x2e06b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e06b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e06b8:
    // 0x2e06b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e06b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e06bc:
    // 0x2e06bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e06bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e06c0:
    // 0x2e06c0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2e06c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2e06c4:
    // 0x2e06c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e06c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e06c8:
    // 0x2e06c8: 0x8ca4fffc  lw          $a0, -0x4($a1)
    ctx->pc = 0x2e06c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_2e06cc:
    // 0x2e06cc: 0x8c72fffc  lw          $s2, -0x4($v1)
    ctx->pc = 0x2e06ccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e06d0:
    // 0x2e06d0: 0xc0c5b7a  jal         func_316DE8
label_2e06d4:
    if (ctx->pc == 0x2E06D4u) {
        ctx->pc = 0x2E06D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E06D0u;
        // 0x2e06d4: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E06D8u;
        goto label_2e06d8;
    }
    ctx->pc = 0x2E06D0u;
    SET_GPR_U32(ctx, 31, 0x2E06D8u);
    ctx->pc = 0x2E06D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E06D0u;
    // 0x2e06d4: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E06D0u, 0x2E06D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E06D8u;
label_2e06d8:
    // 0x2e06d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e06d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e06dc:
    // 0x2e06dc: 0xc0c5b7a  jal         func_316DE8
label_2e06e0:
    if (ctx->pc == 0x2E06E0u) {
        ctx->pc = 0x2E06E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E06DCu;
        // 0x2e06e0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E06E4u;
        goto label_2e06e4;
    }
    ctx->pc = 0x2E06DCu;
    SET_GPR_U32(ctx, 31, 0x2E06E4u);
    ctx->pc = 0x2E06E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E06DCu;
    // 0x2e06e0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E06DCu, 0x2E06E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E06E4u;
label_2e06e4:
    // 0x2e06e4: 0x2453ffff  addiu       $s3, $v0, -0x1
    ctx->pc = 0x2e06e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e06e8:
    // 0x2e06e8: 0x96232cc8  lhu         $v1, 0x2CC8($s1)
    ctx->pc = 0x2e06e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 11464)));
label_2e06ec:
    // 0x2e06ec: 0x26242cc8  addiu       $a0, $s1, 0x2CC8
    ctx->pc = 0x2e06ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 11464));
label_2e06f0:
    // 0x2e06f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2e06f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2e06f4:
    // 0x2e06f4: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x2e06f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2e06f8:
    // 0x2e06f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e06f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e06fc:
    // 0x2e06fc: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2e06fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_2e0700:
    // 0x2e0700: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x2e0700u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_2e0704:
    // 0x2e0704: 0xa6232cc8  sh          $v1, 0x2CC8($s1)
    ctx->pc = 0x2e0704u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2e0708:
    // 0x2e0708: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e0708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e070c:
    // 0x2e070c: 0xc0c5c68  jal         func_3171A0
label_2e0710:
    if (ctx->pc == 0x2E0710u) {
        ctx->pc = 0x2E0710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E070Cu;
        // 0x2e0710: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0714u;
        goto label_2e0714;
    }
    ctx->pc = 0x2E070Cu;
    SET_GPR_U32(ctx, 31, 0x2E0714u);
    ctx->pc = 0x2E0710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E070Cu;
    // 0x2e0710: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E070Cu, 0x2E0714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0714u;
label_2e0714:
    // 0x2e0714: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e0714u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e0718:
    // 0x2e0718: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2e0718u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2e071c:
    // 0x2e071c: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_2e0720:
    if (ctx->pc == 0x2E0720u) {
        ctx->pc = 0x2E0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E071Cu;
        // 0x2e0720: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0724u;
        goto label_2e0724;
    }
    ctx->pc = 0x2E071Cu;
    {
        const bool branch_taken_0x2e071c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E071Cu;
        // 0x2e0720: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e071c) {
            ctx->pc = 0x2E07A4u;
            goto label_2e07a4;
        }
    }
    ctx->pc = 0x2E0724u;
label_2e0724:
    // 0x2e0724: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e0724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0728:
    // 0x2e0728: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2e0728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2e072c:
    // 0x2e072c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e072cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e0730:
    // 0x2e0730: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e0730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e0734:
    // 0x2e0734: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e0734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e0738:
    // 0x2e0738: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2e0738u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2e073c:
    // 0x2e073c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e073cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e0740:
    // 0x2e0740: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e0740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0744:
    // 0x2e0744: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e0744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e0748:
    // 0x2e0748: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e0748u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e074c:
    // 0x2e074c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e0750:
    if (ctx->pc == 0x2E0750u) {
        ctx->pc = 0x2E0750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E074Cu;
        // 0x2e0750: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0754u;
        goto label_2e0754;
    }
    ctx->pc = 0x2E074Cu;
    {
        const bool branch_taken_0x2e074c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e074c) {
            ctx->pc = 0x2E0750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E074Cu;
            // 0x2e0750: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0768u;
            goto label_2e0768;
        }
    }
    ctx->pc = 0x2E0754u;
label_2e0754:
    // 0x2e0754: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e0754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e0758:
    // 0x2e0758: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e0758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e075c:
    // 0x2e075c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e075cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e0760:
    // 0x2e0760: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e0764:
    if (ctx->pc == 0x2E0764u) {
        ctx->pc = 0x2E0764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0760u;
        // 0x2e0764: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0768u;
        goto label_2e0768;
    }
    ctx->pc = 0x2E0760u;
    {
        const bool branch_taken_0x2e0760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0760u;
        // 0x2e0764: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0760) {
            ctx->pc = 0x2E077Cu;
            goto label_2e077c;
        }
    }
    ctx->pc = 0x2E0768u;
label_2e0768:
    // 0x2e0768: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e0768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e076c:
    // 0x2e076c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e076cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e0770:
    // 0x2e0770: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e0770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e0774:
    // 0x2e0774: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e0774u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e0778:
    // 0x2e0778: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e0778u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e077c:
    // 0x2e077c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2e077cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2e0780:
    // 0x2e0780: 0xc0c9d22  jal         func_327488
label_2e0784:
    if (ctx->pc == 0x2E0784u) {
        ctx->pc = 0x2E0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0780u;
        // 0x2e0784: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0788u;
        goto label_2e0788;
    }
    ctx->pc = 0x2E0780u;
    SET_GPR_U32(ctx, 31, 0x2E0788u);
    ctx->pc = 0x2E0784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0780u;
    // 0x2e0784: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2E0780u, 0x2E0788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0788u;
label_2e0788:
    // 0x2e0788: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_2e078c:
    if (ctx->pc == 0x2E078Cu) {
        ctx->pc = 0x2E078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0788u;
        // 0x2e078c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0790u;
        goto label_2e0790;
    }
    ctx->pc = 0x2E0788u;
    {
        const bool branch_taken_0x2e0788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0788) {
            ctx->pc = 0x2E078Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0788u;
            // 0x2e078c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E07C0u;
            goto label_2e07c0;
        }
    }
    ctx->pc = 0x2E0790u;
label_2e0790:
    // 0x2e0790: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e0790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e0794:
    // 0x2e0794: 0xc0c7c90  jal         func_31F240
label_2e0798:
    if (ctx->pc == 0x2E0798u) {
        ctx->pc = 0x2E0798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0794u;
        // 0x2e0798: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E079Cu;
        goto label_2e079c;
    }
    ctx->pc = 0x2E0794u;
    SET_GPR_U32(ctx, 31, 0x2E079Cu);
    ctx->pc = 0x2E0798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0794u;
    // 0x2e0798: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2E0794u, 0x2E079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E079Cu;
label_2e079c:
    // 0x2e079c: 0x10000008  b           . + 4 + (0x8 << 2)
label_2e07a0:
    if (ctx->pc == 0x2E07A0u) {
        ctx->pc = 0x2E07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E079Cu;
        // 0x2e07a0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E07A4u;
        goto label_2e07a4;
    }
    ctx->pc = 0x2E079Cu;
    {
        const bool branch_taken_0x2e079c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E079Cu;
        // 0x2e07a0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e079c) {
            ctx->pc = 0x2E07C0u;
            goto label_2e07c0;
        }
    }
    ctx->pc = 0x2E07A4u;
label_2e07a4:
    // 0x2e07a4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e07a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e07a8:
    // 0x2e07a8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e07a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e07ac:
    // 0x2e07ac: 0x40f809  jalr        $v0
label_2e07b0:
    if (ctx->pc == 0x2E07B0u) {
        ctx->pc = 0x2E07B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E07ACu;
        // 0x2e07b0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E07B4u;
        goto label_2e07b4;
    }
    ctx->pc = 0x2E07ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E07B4u);
        ctx->pc = 0x2E07B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E07ACu;
        // 0x2e07b0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E07ACu, 0x2E07B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E07B4u;
label_2e07b4:
    // 0x2e07b4: 0xc0c4dba  jal         func_3136E8
label_2e07b8:
    if (ctx->pc == 0x2E07B8u) {
        ctx->pc = 0x2E07B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E07B4u;
        // 0x2e07b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E07BCu;
        goto label_2e07bc;
    }
    ctx->pc = 0x2E07B4u;
    SET_GPR_U32(ctx, 31, 0x2E07BCu);
    ctx->pc = 0x2E07B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E07B4u;
    // 0x2e07b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2E07B4u, 0x2E07BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E07BCu;
label_2e07bc:
    // 0x2e07bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2e07bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e07c0:
    // 0x2e07c0: 0x16a00012  bnez        $s5, . + 4 + (0x12 << 2)
label_2e07c4:
    if (ctx->pc == 0x2E07C4u) {
        ctx->pc = 0x2E07C8u;
        goto label_2e07c8;
    }
    ctx->pc = 0x2E07C0u;
    {
        const bool branch_taken_0x2e07c0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e07c0) {
            ctx->pc = 0x2E080Cu;
            goto label_2e080c;
        }
    }
    ctx->pc = 0x2E07C8u;
label_2e07c8:
    // 0x2e07c8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e07c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e07cc:
    // 0x2e07cc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e07ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e07d0:
    // 0x2e07d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e07d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e07d4:
    // 0x2e07d4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e07d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e07d8:
    // 0x2e07d8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e07dc:
    if (ctx->pc == 0x2E07DCu) {
        ctx->pc = 0x2E07DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E07D8u;
        // 0x2e07dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E07E0u;
        goto label_2e07e0;
    }
    ctx->pc = 0x2E07D8u;
    {
        const bool branch_taken_0x2e07d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E07DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E07D8u;
        // 0x2e07dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e07d8) {
            ctx->pc = 0x2E07F4u;
            goto label_2e07f4;
        }
    }
    ctx->pc = 0x2E07E0u;
label_2e07e0:
    // 0x2e07e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e07e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e07e4:
    // 0x2e07e4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e07e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e07e8:
    // 0x2e07e8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e07e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e07ec:
    // 0x2e07ec: 0xa0f809  jalr        $a1
label_2e07f0:
    if (ctx->pc == 0x2E07F0u) {
        ctx->pc = 0x2E07F4u;
        goto label_2e07f4;
    }
    ctx->pc = 0x2E07ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E07F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E07ECu, 0x2E07F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E07F4u;
label_2e07f4:
    // 0x2e07f4: 0x26c32cc8  addiu       $v1, $s6, 0x2CC8
    ctx->pc = 0x2e07f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 11464));
label_2e07f8:
    // 0x2e07f8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x2e07f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_2e07fc:
    // 0x2e07fc: 0x96c22cc8  lhu         $v0, 0x2CC8($s6)
    ctx->pc = 0x2e07fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 11464)));
label_2e0800:
    // 0x2e0800: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e0800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e0804:
    // 0x2e0804: 0x10000044  b           . + 4 + (0x44 << 2)
label_2e0808:
    if (ctx->pc == 0x2E0808u) {
        ctx->pc = 0x2E0808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0804u;
        // 0x2e0808: 0xa6c22cc8  sh          $v0, 0x2CC8($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E080Cu;
        goto label_2e080c;
    }
    ctx->pc = 0x2E0804u;
    {
        const bool branch_taken_0x2e0804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0804u;
        // 0x2e0808: 0xa6c22cc8  sh          $v0, 0x2CC8($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0804) {
            ctx->pc = 0x2E0918u;
            goto label_2e0918;
        }
    }
    ctx->pc = 0x2E080Cu;
label_2e080c:
    // 0x2e080c: 0x6a10022  bgez        $s5, . + 4 + (0x22 << 2)
label_2e0810:
    if (ctx->pc == 0x2E0810u) {
        ctx->pc = 0x2E0810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E080Cu;
        // 0x2e0810: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0814u;
        goto label_2e0814;
    }
    ctx->pc = 0x2E080Cu;
    {
        const bool branch_taken_0x2e080c = (GPR_S32(ctx, 21) >= 0);
        ctx->pc = 0x2E0810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E080Cu;
        // 0x2e0810: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e080c) {
            ctx->pc = 0x2E0898u;
            goto label_2e0898;
        }
    }
    ctx->pc = 0x2E0814u;
label_2e0814:
    // 0x2e0814: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2e0814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e0818:
    // 0x2e0818: 0xc0c7f2e  jal         func_31FCB8
label_2e081c:
    if (ctx->pc == 0x2E081Cu) {
        ctx->pc = 0x2E081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0818u;
        // 0x2e081c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0820u;
        goto label_2e0820;
    }
    ctx->pc = 0x2E0818u;
    SET_GPR_U32(ctx, 31, 0x2E0820u);
    ctx->pc = 0x2E081Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0818u;
    // 0x2e081c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FCB8u, 0x2E0818u, 0x2E0820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0820u;
label_2e0820:
    // 0x2e0820: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2e0820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0824:
    // 0x2e0824: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2e0824u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2e0828:
    // 0x2e0828: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e0828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e082c:
    // 0x2e082c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2e082cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2e0830:
    // 0x2e0830: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e0830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0834:
    // 0x2e0834: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e0834u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e0838:
    // 0x2e0838: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e083c:
    // 0x2e083c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e083cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e0840:
    // 0x2e0840: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e0844:
    if (ctx->pc == 0x2E0844u) {
        ctx->pc = 0x2E0844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0840u;
        // 0x2e0844: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0848u;
        goto label_2e0848;
    }
    ctx->pc = 0x2E0840u;
    {
        const bool branch_taken_0x2e0840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0840u;
        // 0x2e0844: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0840) {
            ctx->pc = 0x2E085Cu;
            goto label_2e085c;
        }
    }
    ctx->pc = 0x2E0848u;
label_2e0848:
    // 0x2e0848: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e084c:
    // 0x2e084c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e084cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e0850:
    // 0x2e0850: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e0850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e0854:
    // 0x2e0854: 0xa0f809  jalr        $a1
label_2e0858:
    if (ctx->pc == 0x2E0858u) {
        ctx->pc = 0x2E085Cu;
        goto label_2e085c;
    }
    ctx->pc = 0x2E0854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E085Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0854u, 0x2E085Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E085Cu;
label_2e085c:
    // 0x2e085c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2e085cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0860:
    // 0x2e0860: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2e0860u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_2e0864:
    // 0x2e0864: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2e0864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0868:
    // 0x2e0868: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e0868u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e086c:
    // 0x2e086c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e086cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0870:
    // 0x2e0870: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e0870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e0874:
    // 0x2e0874: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
label_2e0878:
    if (ctx->pc == 0x2E0878u) {
        ctx->pc = 0x2E0878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0874u;
        // 0x2e0878: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E087Cu;
        goto label_2e087c;
    }
    ctx->pc = 0x2E0874u;
    {
        const bool branch_taken_0x2e0874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0874u;
        // 0x2e0878: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0874) {
            ctx->pc = 0x2E0918u;
            goto label_2e0918;
        }
    }
    ctx->pc = 0x2E087Cu;
label_2e087c:
    // 0x2e087c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e087cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0880:
    // 0x2e0880: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e0880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e0884:
    // 0x2e0884: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e0884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e0888:
    // 0x2e0888: 0xa0f809  jalr        $a1
label_2e088c:
    if (ctx->pc == 0x2E088Cu) {
        ctx->pc = 0x2E0890u;
        goto label_2e0890;
    }
    ctx->pc = 0x2E0888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0890u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0888u, 0x2E0890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0890u;
label_2e0890:
    // 0x2e0890: 0x10000022  b           . + 4 + (0x22 << 2)
label_2e0894:
    if (ctx->pc == 0x2E0894u) {
        ctx->pc = 0x2E0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0890u;
        // 0x2e0894: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0898u;
        goto label_2e0898;
    }
    ctx->pc = 0x2E0890u;
    {
        const bool branch_taken_0x2e0890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0890u;
        // 0x2e0894: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0890) {
            ctx->pc = 0x2E091Cu;
            goto label_2e091c;
        }
    }
    ctx->pc = 0x2E0898u;
label_2e0898:
    // 0x2e0898: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2e0898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e089c:
    // 0x2e089c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x2e089cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2e08a0:
    // 0x2e08a0: 0xc0c7f62  jal         func_31FD88
label_2e08a4:
    if (ctx->pc == 0x2E08A4u) {
        ctx->pc = 0x2E08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E08A0u;
        // 0x2e08a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E08A8u;
        goto label_2e08a8;
    }
    ctx->pc = 0x2E08A0u;
    SET_GPR_U32(ctx, 31, 0x2E08A8u);
    ctx->pc = 0x2E08A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E08A0u;
    // 0x2e08a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FD88u, 0x2E08A0u, 0x2E08A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E08A8u;
label_2e08a8:
    // 0x2e08a8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2e08a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e08ac:
    // 0x2e08ac: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2e08acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2e08b0:
    // 0x2e08b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e08b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e08b4:
    // 0x2e08b4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2e08b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2e08b8:
    // 0x2e08b8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e08b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e08bc:
    // 0x2e08bc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e08bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e08c0:
    // 0x2e08c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e08c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e08c4:
    // 0x2e08c4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e08c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e08c8:
    // 0x2e08c8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e08cc:
    if (ctx->pc == 0x2E08CCu) {
        ctx->pc = 0x2E08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E08C8u;
        // 0x2e08cc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E08D0u;
        goto label_2e08d0;
    }
    ctx->pc = 0x2E08C8u;
    {
        const bool branch_taken_0x2e08c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E08C8u;
        // 0x2e08cc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e08c8) {
            ctx->pc = 0x2E08E4u;
            goto label_2e08e4;
        }
    }
    ctx->pc = 0x2E08D0u;
label_2e08d0:
    // 0x2e08d0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e08d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e08d4:
    // 0x2e08d4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e08d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e08d8:
    // 0x2e08d8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e08d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e08dc:
    // 0x2e08dc: 0xa0f809  jalr        $a1
label_2e08e0:
    if (ctx->pc == 0x2E08E0u) {
        ctx->pc = 0x2E08E4u;
        goto label_2e08e4;
    }
    ctx->pc = 0x2E08DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E08E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E08DCu, 0x2E08E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E08E4u;
label_2e08e4:
    // 0x2e08e4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2e08e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e08e8:
    // 0x2e08e8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2e08e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_2e08ec:
    // 0x2e08ec: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2e08ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e08f0:
    // 0x2e08f0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e08f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e08f4:
    // 0x2e08f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e08f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e08f8:
    // 0x2e08f8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e08f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e08fc:
    // 0x2e08fc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e0900:
    if (ctx->pc == 0x2E0900u) {
        ctx->pc = 0x2E0900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E08FCu;
        // 0x2e0900: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0904u;
        goto label_2e0904;
    }
    ctx->pc = 0x2E08FCu;
    {
        const bool branch_taken_0x2e08fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E08FCu;
        // 0x2e0900: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e08fc) {
            ctx->pc = 0x2E0918u;
            goto label_2e0918;
        }
    }
    ctx->pc = 0x2E0904u;
label_2e0904:
    // 0x2e0904: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0908:
    // 0x2e0908: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e0908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e090c:
    // 0x2e090c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e090cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e0910:
    // 0x2e0910: 0xa0f809  jalr        $a1
label_2e0914:
    if (ctx->pc == 0x2E0914u) {
        ctx->pc = 0x2E0918u;
        goto label_2e0918;
    }
    ctx->pc = 0x2E0910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0918u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0910u, 0x2E0918u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0918u;
label_2e0918:
    // 0x2e0918: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2e0918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e091c:
    // 0x2e091c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x2e091cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_2e0920:
    // 0x2e0920: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2e0924:
    if (ctx->pc == 0x2E0924u) {
        ctx->pc = 0x2E0924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0920u;
        // 0x2e0924: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0928u;
        goto label_2e0928;
    }
    ctx->pc = 0x2E0920u;
    {
        const bool branch_taken_0x2e0920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0920u;
        // 0x2e0924: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0920) {
            ctx->pc = 0x2E0970u;
            goto label_2e0970;
        }
    }
    ctx->pc = 0x2E0928u;
label_2e0928:
    // 0x2e0928: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e0928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e092c:
    // 0x2e092c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2e092cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e0930:
    // 0x2e0930: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2e0930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e0934:
    // 0x2e0934: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e0934u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e0938:
    // 0x2e0938: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e0938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e093c:
    // 0x2e093c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e093cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e0940:
    // 0x2e0940: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0944:
    // 0x2e0944: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e0944u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e0948:
    // 0x2e0948: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e0948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e094c:
    // 0x2e094c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e094cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e0950:
    // 0x2e0950: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e0950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e0954:
    // 0x2e0954: 0xa0f809  jalr        $a1
label_2e0958:
    if (ctx->pc == 0x2E0958u) {
        ctx->pc = 0x2E0958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0954u;
        // 0x2e0958: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E095Cu;
        goto label_2e095c;
    }
    ctx->pc = 0x2E0954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E095Cu);
        ctx->pc = 0x2E0958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0954u;
        // 0x2e0958: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0954u, 0x2E095Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E095Cu;
label_2e095c:
    // 0x2e095c: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e095cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e0960:
    // 0x2e0960: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e0964:
    if (ctx->pc == 0x2E0964u) {
        ctx->pc = 0x2E0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0960u;
        // 0x2e0964: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0968u;
        goto label_2e0968;
    }
    ctx->pc = 0x2E0960u;
    {
        const bool branch_taken_0x2e0960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0960u;
        // 0x2e0964: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0960) {
            ctx->pc = 0x2E0930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e0930;
        }
    }
    ctx->pc = 0x2E0968u;
label_2e0968:
    // 0x2e0968: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x2e0968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_2e096c:
    // 0x2e096c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x2e096cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_2e0970:
    // 0x2e0970: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x2e0970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2e0974:
    // 0x2e0974: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x2e0974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e0978:
    // 0x2e0978: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e0978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e097c:
    // 0x2e097c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e097cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e0980:
    // 0x2e0980: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e0984:
    // 0x2e0984: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2e0984u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2e0988:
    // 0x2e0988: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x2e0988u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_2e098c:
    // 0x2e098c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e098cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e0990:
    // 0x2e0990: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e0990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e0994:
    // 0x2e0994: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e0994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e0998:
    // 0x2e0998: 0x60f809  jalr        $v1
label_2e099c:
    if (ctx->pc == 0x2E099Cu) {
        ctx->pc = 0x2E099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0998u;
        // 0x2e099c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E09A0u;
        goto label_2e09a0;
    }
    ctx->pc = 0x2E0998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E09A0u);
        ctx->pc = 0x2E099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0998u;
        // 0x2e099c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0998u, 0x2E09A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E09A0u;
label_2e09a0:
    // 0x2e09a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e09a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e09a4:
    // 0x2e09a4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e09a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e09a8:
    // 0x2e09a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e09a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e09ac:
    // 0x2e09ac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e09acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e09b0:
    // 0x2e09b0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e09b4:
    if (ctx->pc == 0x2E09B4u) {
        ctx->pc = 0x2E09B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E09B0u;
        // 0x2e09b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E09B8u;
        goto label_2e09b8;
    }
    ctx->pc = 0x2E09B0u;
    {
        const bool branch_taken_0x2e09b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E09B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E09B0u;
        // 0x2e09b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e09b0) {
            ctx->pc = 0x2E09CCu;
            goto label_2e09cc;
        }
    }
    ctx->pc = 0x2E09B8u;
label_2e09b8:
    // 0x2e09b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e09b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e09bc:
    // 0x2e09bc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e09bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e09c0:
    // 0x2e09c0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e09c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e09c4:
    // 0x2e09c4: 0xa0f809  jalr        $a1
label_2e09c8:
    if (ctx->pc == 0x2E09C8u) {
        ctx->pc = 0x2E09CCu;
        goto label_2e09cc;
    }
    ctx->pc = 0x2E09C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E09CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E09C4u, 0x2E09CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E09CCu;
label_2e09cc:
    // 0x2e09cc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2e09ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2e09d0:
    // 0x2e09d0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2e09d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2e09d4:
    // 0x2e09d4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2e09d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2e09d8:
    // 0x2e09d8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2e09d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e09dc:
    // 0x2e09dc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2e09dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e09e0:
    // 0x2e09e0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2e09e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e09e4:
    // 0x2e09e4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2e09e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e09e8:
    // 0x2e09e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e09e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2e09ec:
    // 0x2e09ec: 0x3e00008  jr          $ra
label_2e09f0:
    if (ctx->pc == 0x2E09F0u) {
        ctx->pc = 0x2E09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E09ECu;
        // 0x2e09f0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E09F4u;
        goto label_fallthrough_0x2e09ec;
    }
    ctx->pc = 0x2E09ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E09ECu;
        // 0x2e09f0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E09ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e09ec:
    ctx->pc = 0x2E09F4u;
}
