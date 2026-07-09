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

// Function: sub_003BA778
// Address: 0x3ba778 - 0x3baa78
void sub_003BA778_0x3ba778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BA778_0x3ba778");
#endif

    switch (ctx->pc) {
        case 0x3ba778u: goto label_3ba778;
        case 0x3ba77cu: goto label_3ba77c;
        case 0x3ba780u: goto label_3ba780;
        case 0x3ba784u: goto label_3ba784;
        case 0x3ba788u: goto label_3ba788;
        case 0x3ba78cu: goto label_3ba78c;
        case 0x3ba790u: goto label_3ba790;
        case 0x3ba794u: goto label_3ba794;
        case 0x3ba798u: goto label_3ba798;
        case 0x3ba79cu: goto label_3ba79c;
        case 0x3ba7a0u: goto label_3ba7a0;
        case 0x3ba7a4u: goto label_3ba7a4;
        case 0x3ba7a8u: goto label_3ba7a8;
        case 0x3ba7acu: goto label_3ba7ac;
        case 0x3ba7b0u: goto label_3ba7b0;
        case 0x3ba7b4u: goto label_3ba7b4;
        case 0x3ba7b8u: goto label_3ba7b8;
        case 0x3ba7bcu: goto label_3ba7bc;
        case 0x3ba7c0u: goto label_3ba7c0;
        case 0x3ba7c4u: goto label_3ba7c4;
        case 0x3ba7c8u: goto label_3ba7c8;
        case 0x3ba7ccu: goto label_3ba7cc;
        case 0x3ba7d0u: goto label_3ba7d0;
        case 0x3ba7d4u: goto label_3ba7d4;
        case 0x3ba7d8u: goto label_3ba7d8;
        case 0x3ba7dcu: goto label_3ba7dc;
        case 0x3ba7e0u: goto label_3ba7e0;
        case 0x3ba7e4u: goto label_3ba7e4;
        case 0x3ba7e8u: goto label_3ba7e8;
        case 0x3ba7ecu: goto label_3ba7ec;
        case 0x3ba7f0u: goto label_3ba7f0;
        case 0x3ba7f4u: goto label_3ba7f4;
        case 0x3ba7f8u: goto label_3ba7f8;
        case 0x3ba7fcu: goto label_3ba7fc;
        case 0x3ba800u: goto label_3ba800;
        case 0x3ba804u: goto label_3ba804;
        case 0x3ba808u: goto label_3ba808;
        case 0x3ba80cu: goto label_3ba80c;
        case 0x3ba810u: goto label_3ba810;
        case 0x3ba814u: goto label_3ba814;
        case 0x3ba818u: goto label_3ba818;
        case 0x3ba81cu: goto label_3ba81c;
        case 0x3ba820u: goto label_3ba820;
        case 0x3ba824u: goto label_3ba824;
        case 0x3ba828u: goto label_3ba828;
        case 0x3ba82cu: goto label_3ba82c;
        case 0x3ba830u: goto label_3ba830;
        case 0x3ba834u: goto label_3ba834;
        case 0x3ba838u: goto label_3ba838;
        case 0x3ba83cu: goto label_3ba83c;
        case 0x3ba840u: goto label_3ba840;
        case 0x3ba844u: goto label_3ba844;
        case 0x3ba848u: goto label_3ba848;
        case 0x3ba84cu: goto label_3ba84c;
        case 0x3ba850u: goto label_3ba850;
        case 0x3ba854u: goto label_3ba854;
        case 0x3ba858u: goto label_3ba858;
        case 0x3ba85cu: goto label_3ba85c;
        case 0x3ba860u: goto label_3ba860;
        case 0x3ba864u: goto label_3ba864;
        case 0x3ba868u: goto label_3ba868;
        case 0x3ba86cu: goto label_3ba86c;
        case 0x3ba870u: goto label_3ba870;
        case 0x3ba874u: goto label_3ba874;
        case 0x3ba878u: goto label_3ba878;
        case 0x3ba87cu: goto label_3ba87c;
        case 0x3ba880u: goto label_3ba880;
        case 0x3ba884u: goto label_3ba884;
        case 0x3ba888u: goto label_3ba888;
        case 0x3ba88cu: goto label_3ba88c;
        case 0x3ba890u: goto label_3ba890;
        case 0x3ba894u: goto label_3ba894;
        case 0x3ba898u: goto label_3ba898;
        case 0x3ba89cu: goto label_3ba89c;
        case 0x3ba8a0u: goto label_3ba8a0;
        case 0x3ba8a4u: goto label_3ba8a4;
        case 0x3ba8a8u: goto label_3ba8a8;
        case 0x3ba8acu: goto label_3ba8ac;
        case 0x3ba8b0u: goto label_3ba8b0;
        case 0x3ba8b4u: goto label_3ba8b4;
        case 0x3ba8b8u: goto label_3ba8b8;
        case 0x3ba8bcu: goto label_3ba8bc;
        case 0x3ba8c0u: goto label_3ba8c0;
        case 0x3ba8c4u: goto label_3ba8c4;
        case 0x3ba8c8u: goto label_3ba8c8;
        case 0x3ba8ccu: goto label_3ba8cc;
        case 0x3ba8d0u: goto label_3ba8d0;
        case 0x3ba8d4u: goto label_3ba8d4;
        case 0x3ba8d8u: goto label_3ba8d8;
        case 0x3ba8dcu: goto label_3ba8dc;
        case 0x3ba8e0u: goto label_3ba8e0;
        case 0x3ba8e4u: goto label_3ba8e4;
        case 0x3ba8e8u: goto label_3ba8e8;
        case 0x3ba8ecu: goto label_3ba8ec;
        case 0x3ba8f0u: goto label_3ba8f0;
        case 0x3ba8f4u: goto label_3ba8f4;
        case 0x3ba8f8u: goto label_3ba8f8;
        case 0x3ba8fcu: goto label_3ba8fc;
        case 0x3ba900u: goto label_3ba900;
        case 0x3ba904u: goto label_3ba904;
        case 0x3ba908u: goto label_3ba908;
        case 0x3ba90cu: goto label_3ba90c;
        case 0x3ba910u: goto label_3ba910;
        case 0x3ba914u: goto label_3ba914;
        case 0x3ba918u: goto label_3ba918;
        case 0x3ba91cu: goto label_3ba91c;
        case 0x3ba920u: goto label_3ba920;
        case 0x3ba924u: goto label_3ba924;
        case 0x3ba928u: goto label_3ba928;
        case 0x3ba92cu: goto label_3ba92c;
        case 0x3ba930u: goto label_3ba930;
        case 0x3ba934u: goto label_3ba934;
        case 0x3ba938u: goto label_3ba938;
        case 0x3ba93cu: goto label_3ba93c;
        case 0x3ba940u: goto label_3ba940;
        case 0x3ba944u: goto label_3ba944;
        case 0x3ba948u: goto label_3ba948;
        case 0x3ba94cu: goto label_3ba94c;
        case 0x3ba950u: goto label_3ba950;
        case 0x3ba954u: goto label_3ba954;
        case 0x3ba958u: goto label_3ba958;
        case 0x3ba95cu: goto label_3ba95c;
        case 0x3ba960u: goto label_3ba960;
        case 0x3ba964u: goto label_3ba964;
        case 0x3ba968u: goto label_3ba968;
        case 0x3ba96cu: goto label_3ba96c;
        case 0x3ba970u: goto label_3ba970;
        case 0x3ba974u: goto label_3ba974;
        case 0x3ba978u: goto label_3ba978;
        case 0x3ba97cu: goto label_3ba97c;
        case 0x3ba980u: goto label_3ba980;
        case 0x3ba984u: goto label_3ba984;
        case 0x3ba988u: goto label_3ba988;
        case 0x3ba98cu: goto label_3ba98c;
        case 0x3ba990u: goto label_3ba990;
        case 0x3ba994u: goto label_3ba994;
        case 0x3ba998u: goto label_3ba998;
        case 0x3ba99cu: goto label_3ba99c;
        case 0x3ba9a0u: goto label_3ba9a0;
        case 0x3ba9a4u: goto label_3ba9a4;
        case 0x3ba9a8u: goto label_3ba9a8;
        case 0x3ba9acu: goto label_3ba9ac;
        case 0x3ba9b0u: goto label_3ba9b0;
        case 0x3ba9b4u: goto label_3ba9b4;
        case 0x3ba9b8u: goto label_3ba9b8;
        case 0x3ba9bcu: goto label_3ba9bc;
        case 0x3ba9c0u: goto label_3ba9c0;
        case 0x3ba9c4u: goto label_3ba9c4;
        case 0x3ba9c8u: goto label_3ba9c8;
        case 0x3ba9ccu: goto label_3ba9cc;
        case 0x3ba9d0u: goto label_3ba9d0;
        case 0x3ba9d4u: goto label_3ba9d4;
        case 0x3ba9d8u: goto label_3ba9d8;
        case 0x3ba9dcu: goto label_3ba9dc;
        case 0x3ba9e0u: goto label_3ba9e0;
        case 0x3ba9e4u: goto label_3ba9e4;
        case 0x3ba9e8u: goto label_3ba9e8;
        case 0x3ba9ecu: goto label_3ba9ec;
        case 0x3ba9f0u: goto label_3ba9f0;
        case 0x3ba9f4u: goto label_3ba9f4;
        case 0x3ba9f8u: goto label_3ba9f8;
        case 0x3ba9fcu: goto label_3ba9fc;
        case 0x3baa00u: goto label_3baa00;
        case 0x3baa04u: goto label_3baa04;
        case 0x3baa08u: goto label_3baa08;
        case 0x3baa0cu: goto label_3baa0c;
        case 0x3baa10u: goto label_3baa10;
        case 0x3baa14u: goto label_3baa14;
        case 0x3baa18u: goto label_3baa18;
        case 0x3baa1cu: goto label_3baa1c;
        case 0x3baa20u: goto label_3baa20;
        case 0x3baa24u: goto label_3baa24;
        case 0x3baa28u: goto label_3baa28;
        case 0x3baa2cu: goto label_3baa2c;
        case 0x3baa30u: goto label_3baa30;
        case 0x3baa34u: goto label_3baa34;
        case 0x3baa38u: goto label_3baa38;
        case 0x3baa3cu: goto label_3baa3c;
        case 0x3baa40u: goto label_3baa40;
        case 0x3baa44u: goto label_3baa44;
        case 0x3baa48u: goto label_3baa48;
        case 0x3baa4cu: goto label_3baa4c;
        case 0x3baa50u: goto label_3baa50;
        case 0x3baa54u: goto label_3baa54;
        case 0x3baa58u: goto label_3baa58;
        case 0x3baa5cu: goto label_3baa5c;
        case 0x3baa60u: goto label_3baa60;
        case 0x3baa64u: goto label_3baa64;
        case 0x3baa68u: goto label_3baa68;
        case 0x3baa6cu: goto label_3baa6c;
        case 0x3baa70u: goto label_3baa70;
        case 0x3baa74u: goto label_3baa74;
        default: break;
    }

    ctx->pc = 0x3ba778u;

label_3ba778:
    // 0x3ba778: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3ba778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3ba77c:
    // 0x3ba77c: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3ba77cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3ba780:
    // 0x3ba780: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3ba780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3ba784:
    // 0x3ba784: 0x24c69198  addiu       $a2, $a2, -0x6E68
    ctx->pc = 0x3ba784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939032));
label_3ba788:
    // 0x3ba788: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ba788u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ba78c:
    // 0x3ba78c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3ba78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3ba790:
    // 0x3ba790: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3ba790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3ba794:
    // 0x3ba794: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3ba794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3ba798:
    // 0x3ba798: 0xc0e3caa  jal         func_38F2A8
label_3ba79c:
    if (ctx->pc == 0x3BA79Cu) {
        ctx->pc = 0x3BA79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA798u;
        // 0x3ba79c: 0x26300024  addiu       $s0, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA7A0u;
        goto label_3ba7a0;
    }
    ctx->pc = 0x3BA798u;
    SET_GPR_U32(ctx, 31, 0x3BA7A0u);
    ctx->pc = 0x3BA79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA798u;
    // 0x3ba79c: 0x26300024  addiu       $s0, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3BA798u, 0x3BA7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA7A0u;
label_3ba7a0:
    // 0x3ba7a0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ba7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ba7a4:
    // 0x3ba7a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ba7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ba7a8:
    // 0x3ba7a8: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3ba7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3ba7ac:
    // 0x3ba7ac: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3ba7acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3ba7b0:
    // 0x3ba7b0: 0x24631780  addiu       $v1, $v1, 0x1780
    ctx->pc = 0x3ba7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6016));
label_3ba7b4:
    // 0x3ba7b4: 0x24a51c10  addiu       $a1, $a1, 0x1C10
    ctx->pc = 0x3ba7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7184));
label_3ba7b8:
    // 0x3ba7b8: 0x24c61bf0  addiu       $a2, $a2, 0x1BF0
    ctx->pc = 0x3ba7b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7152));
label_3ba7bc:
    // 0x3ba7bc: 0x24422428  addiu       $v0, $v0, 0x2428
    ctx->pc = 0x3ba7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9256));
label_3ba7c0:
    // 0x3ba7c0: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x3ba7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_3ba7c4:
    // 0x3ba7c4: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x3ba7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_3ba7c8:
    // 0x3ba7c8: 0xae250020  sw          $a1, 0x20($s1)
    ctx->pc = 0x3ba7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 5));
label_3ba7cc:
    // 0x3ba7cc: 0xae260024  sw          $a2, 0x24($s1)
    ctx->pc = 0x3ba7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 6));
label_3ba7d0:
    // 0x3ba7d0: 0xc0de5d0  jal         func_379740
label_3ba7d4:
    if (ctx->pc == 0x3BA7D4u) {
        ctx->pc = 0x3BA7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA7D0u;
        // 0x3ba7d4: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA7D8u;
        goto label_3ba7d8;
    }
    ctx->pc = 0x3BA7D0u;
    SET_GPR_U32(ctx, 31, 0x3BA7D8u);
    ctx->pc = 0x3BA7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA7D0u;
    // 0x3ba7d4: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379740u, 0x3BA7D0u, 0x3BA7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA7D8u;
label_3ba7d8:
    // 0x3ba7d8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ba7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ba7dc:
    // 0x3ba7dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ba7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ba7e0:
    // 0x3ba7e0: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3ba7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3ba7e4:
    // 0x3ba7e4: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3ba7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3ba7e8:
    // 0x3ba7e8: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3ba7e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3ba7ec:
    // 0x3ba7ec: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3ba7ecu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_3ba7f0:
    // 0x3ba7f0: 0x244223c0  addiu       $v0, $v0, 0x23C0
    ctx->pc = 0x3ba7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9152));
label_3ba7f4:
    // 0x3ba7f4: 0x24842398  addiu       $a0, $a0, 0x2398
    ctx->pc = 0x3ba7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9112));
label_3ba7f8:
    // 0x3ba7f8: 0x246323e8  addiu       $v1, $v1, 0x23E8
    ctx->pc = 0x3ba7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9192));
label_3ba7fc:
    // 0x3ba7fc: 0x24c62378  addiu       $a2, $a2, 0x2378
    ctx->pc = 0x3ba7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9080));
label_3ba800:
    // 0x3ba800: 0x24e72350  addiu       $a3, $a3, 0x2350
    ctx->pc = 0x3ba800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9040));
label_3ba804:
    // 0x3ba804: 0x25082410  addiu       $t0, $t0, 0x2410
    ctx->pc = 0x3ba804u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 9232));
label_3ba808:
    // 0x3ba808: 0xae240020  sw          $a0, 0x20($s1)
    ctx->pc = 0x3ba808u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 4));
label_3ba80c:
    // 0x3ba80c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ba80cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ba810:
    // 0x3ba810: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x3ba810u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_3ba814:
    // 0x3ba814: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x3ba814u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
label_3ba818:
    // 0x3ba818: 0xae260024  sw          $a2, 0x24($s1)
    ctx->pc = 0x3ba818u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 6));
label_3ba81c:
    // 0x3ba81c: 0xae270028  sw          $a3, 0x28($s1)
    ctx->pc = 0x3ba81cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 7));
label_3ba820:
    // 0x3ba820: 0xae280004  sw          $t0, 0x4($s1)
    ctx->pc = 0x3ba820u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 8));
label_3ba824:
    // 0x3ba824: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x3ba824u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_3ba828:
    // 0x3ba828: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x3ba828u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_3ba82c:
    // 0x3ba82c: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x3ba82cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_3ba830:
    // 0x3ba830: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x3ba830u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
label_3ba834:
    // 0x3ba834: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x3ba834u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
label_3ba838:
    // 0x3ba838: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3ba838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3ba83c:
    // 0x3ba83c: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x3ba83cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ba840:
    // 0x3ba840: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x3ba840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_3ba844:
    // 0x3ba844: 0xc117028  jal         func_45C0A0
label_3ba848:
    if (ctx->pc == 0x3BA848u) {
        ctx->pc = 0x3BA848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA844u;
        // 0x3ba848: 0x26440018  addiu       $a0, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA84Cu;
        goto label_3ba84c;
    }
    ctx->pc = 0x3BA844u;
    SET_GPR_U32(ctx, 31, 0x3BA84Cu);
    ctx->pc = 0x3BA848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA844u;
    // 0x3ba848: 0x26440018  addiu       $a0, $s2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x3BA844u, 0x3BA84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA84Cu;
label_3ba84c:
    // 0x3ba84c: 0xc0ec162  jal         func_3B0588
label_3ba850:
    if (ctx->pc == 0x3BA850u) {
        ctx->pc = 0x3BA850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA84Cu;
        // 0x3ba850: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA854u;
        goto label_3ba854;
    }
    ctx->pc = 0x3BA84Cu;
    SET_GPR_U32(ctx, 31, 0x3BA854u);
    ctx->pc = 0x3BA850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA84Cu;
    // 0x3ba850: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3BA84Cu, 0x3BA854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA854u;
label_3ba854:
    // 0x3ba854: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3ba858:
    if (ctx->pc == 0x3BA858u) {
        ctx->pc = 0x3BA858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA854u;
        // 0x3ba858: 0x8f8245c8  lw          $v0, 0x45C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA85Cu;
        goto label_3ba85c;
    }
    ctx->pc = 0x3BA854u;
    {
        const bool branch_taken_0x3ba854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BA858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA854u;
        // 0x3ba858: 0x8f8245c8  lw          $v0, 0x45C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba854) {
            ctx->pc = 0x3BA87Cu;
            goto label_3ba87c;
        }
    }
    ctx->pc = 0x3BA85Cu;
label_3ba85c:
    // 0x3ba85c: 0xc0ec162  jal         func_3B0588
label_3ba860:
    if (ctx->pc == 0x3BA860u) {
        ctx->pc = 0x3BA860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA85Cu;
        // 0x3ba860: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA864u;
        goto label_3ba864;
    }
    ctx->pc = 0x3BA85Cu;
    SET_GPR_U32(ctx, 31, 0x3BA864u);
    ctx->pc = 0x3BA860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA85Cu;
    // 0x3ba860: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3BA85Cu, 0x3BA864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA864u;
label_3ba864:
    // 0x3ba864: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ba864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ba868:
    // 0x3ba868: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x3ba868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3ba86c:
    // 0x3ba86c: 0xc115d5a  jal         func_457568
label_3ba870:
    if (ctx->pc == 0x3BA870u) {
        ctx->pc = 0x3BA870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA86Cu;
        // 0x3ba870: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA874u;
        goto label_3ba874;
    }
    ctx->pc = 0x3BA86Cu;
    SET_GPR_U32(ctx, 31, 0x3BA874u);
    ctx->pc = 0x3BA870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA86Cu;
    // 0x3ba870: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA86Cu, 0x3BA874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA874u;
label_3ba874:
    // 0x3ba874: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x3ba874u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
label_3ba878:
    // 0x3ba878: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3ba878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
label_3ba87c:
    // 0x3ba87c: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x3ba87cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3ba880:
    // 0x3ba880: 0xc0edb82  jal         func_3B6E08
label_3ba884:
    if (ctx->pc == 0x3BA884u) {
        ctx->pc = 0x3BA884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA880u;
        // 0x3ba884: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA888u;
        goto label_3ba888;
    }
    ctx->pc = 0x3BA880u;
    SET_GPR_U32(ctx, 31, 0x3BA888u);
    ctx->pc = 0x3BA884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA880u;
    // 0x3ba884: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6E08u, 0x3BA880u, 0x3BA888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA888u;
label_3ba888:
    // 0x3ba888: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3ba888u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ba88c:
    // 0x3ba88c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3ba88cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ba890:
    // 0x3ba890: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3ba890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ba894:
    // 0x3ba894: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3ba894u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ba898:
    // 0x3ba898: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3ba898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3ba89c:
    // 0x3ba89c: 0x3e00008  jr          $ra
label_3ba8a0:
    if (ctx->pc == 0x3BA8A0u) {
        ctx->pc = 0x3BA8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA89Cu;
        // 0x3ba8a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA8A4u;
        goto label_3ba8a4;
    }
    ctx->pc = 0x3BA89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA89Cu;
        // 0x3ba8a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA8A4u;
label_3ba8a4:
    // 0x3ba8a4: 0x0  nop
    ctx->pc = 0x3ba8a4u;
    // NOP
label_3ba8a8:
    // 0x3ba8a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ba8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3ba8ac:
    // 0x3ba8ac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ba8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ba8b0:
    // 0x3ba8b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ba8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3ba8b4:
    // 0x3ba8b4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ba8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ba8b8:
    // 0x3ba8b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ba8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3ba8bc:
    // 0x3ba8bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba8bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ba8c0:
    // 0x3ba8c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3ba8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3ba8c4:
    // 0x3ba8c4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3ba8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3ba8c8:
    // 0x3ba8c8: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3ba8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3ba8cc:
    // 0x3ba8cc: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3ba8ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3ba8d0:
    // 0x3ba8d0: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3ba8d0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_3ba8d4:
    // 0x3ba8d4: 0x244223e8  addiu       $v0, $v0, 0x23E8
    ctx->pc = 0x3ba8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9192));
label_3ba8d8:
    // 0x3ba8d8: 0x246323c0  addiu       $v1, $v1, 0x23C0
    ctx->pc = 0x3ba8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9152));
label_3ba8dc:
    // 0x3ba8dc: 0x24842398  addiu       $a0, $a0, 0x2398
    ctx->pc = 0x3ba8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9112));
label_3ba8e0:
    // 0x3ba8e0: 0x24c62378  addiu       $a2, $a2, 0x2378
    ctx->pc = 0x3ba8e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9080));
label_3ba8e4:
    // 0x3ba8e4: 0x24e72350  addiu       $a3, $a3, 0x2350
    ctx->pc = 0x3ba8e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9040));
label_3ba8e8:
    // 0x3ba8e8: 0x25082410  addiu       $t0, $t0, 0x2410
    ctx->pc = 0x3ba8e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 9232));
label_3ba8ec:
    // 0x3ba8ec: 0x8e090030  lw          $t1, 0x30($s0)
    ctx->pc = 0x3ba8ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3ba8f0:
    // 0x3ba8f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ba8f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ba8f4:
    // 0x3ba8f4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3ba8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3ba8f8:
    // 0x3ba8f8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3ba8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3ba8fc:
    // 0x3ba8fc: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x3ba8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_3ba900:
    // 0x3ba900: 0xae060024  sw          $a2, 0x24($s0)
    ctx->pc = 0x3ba900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 6));
label_3ba904:
    // 0x3ba904: 0xae070028  sw          $a3, 0x28($s0)
    ctx->pc = 0x3ba904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
label_3ba908:
    // 0x3ba908: 0x11200006  beqz        $t1, . + 4 + (0x6 << 2)
label_3ba90c:
    if (ctx->pc == 0x3BA90Cu) {
        ctx->pc = 0x3BA90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA908u;
        // 0x3ba90c: 0xae080004  sw          $t0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA910u;
        goto label_3ba910;
    }
    ctx->pc = 0x3BA908u;
    {
        const bool branch_taken_0x3ba908 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BA90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA908u;
        // 0x3ba90c: 0xae080004  sw          $t0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba908) {
            ctx->pc = 0x3BA924u;
            goto label_3ba924;
        }
    }
    ctx->pc = 0x3BA910u;
label_3ba910:
    // 0x3ba910: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x3ba910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_3ba914:
    // 0x3ba914: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3ba914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3ba918:
    // 0x3ba918: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3ba918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3ba91c:
    // 0x3ba91c: 0x60f809  jalr        $v1
label_3ba920:
    if (ctx->pc == 0x3BA920u) {
        ctx->pc = 0x3BA920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA91Cu;
        // 0x3ba920: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA924u;
        goto label_3ba924;
    }
    ctx->pc = 0x3BA91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BA924u);
        ctx->pc = 0x3BA920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA91Cu;
        // 0x3ba920: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA91Cu, 0x3BA924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BA924u;
label_3ba924:
    // 0x3ba924: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x3ba924u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3ba928:
    // 0x3ba928: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3ba92c:
    if (ctx->pc == 0x3BA92Cu) {
        ctx->pc = 0x3BA92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA928u;
        // 0x3ba92c: 0x8e050038  lw          $a1, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA930u;
        goto label_3ba930;
    }
    ctx->pc = 0x3BA928u;
    {
        const bool branch_taken_0x3ba928 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ba928) {
            ctx->pc = 0x3BA92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BA928u;
            // 0x3ba92c: 0x8e050038  lw          $a1, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BA948u;
            goto label_3ba948;
        }
    }
    ctx->pc = 0x3BA930u;
label_3ba930:
    // 0x3ba930: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3ba930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3ba934:
    // 0x3ba934: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3ba934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3ba938:
    // 0x3ba938: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3ba938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3ba93c:
    // 0x3ba93c: 0x60f809  jalr        $v1
label_3ba940:
    if (ctx->pc == 0x3BA940u) {
        ctx->pc = 0x3BA940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA93Cu;
        // 0x3ba940: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA944u;
        goto label_3ba944;
    }
    ctx->pc = 0x3BA93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BA944u);
        ctx->pc = 0x3BA940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA93Cu;
        // 0x3ba940: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA93Cu, 0x3BA944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BA944u;
label_3ba944:
    // 0x3ba944: 0x8e050038  lw          $a1, 0x38($s0)
    ctx->pc = 0x3ba944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3ba948:
    // 0x3ba948: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3ba94c:
    if (ctx->pc == 0x3BA94Cu) {
        ctx->pc = 0x3BA94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA948u;
        // 0x3ba94c: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA950u;
        goto label_3ba950;
    }
    ctx->pc = 0x3BA948u;
    {
        const bool branch_taken_0x3ba948 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ba948) {
            ctx->pc = 0x3BA94Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BA948u;
            // 0x3ba94c: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BA968u;
            goto label_3ba968;
        }
    }
    ctx->pc = 0x3BA950u;
label_3ba950:
    // 0x3ba950: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3ba950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3ba954:
    // 0x3ba954: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3ba954u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3ba958:
    // 0x3ba958: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3ba958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3ba95c:
    // 0x3ba95c: 0x60f809  jalr        $v1
label_3ba960:
    if (ctx->pc == 0x3BA960u) {
        ctx->pc = 0x3BA960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA95Cu;
        // 0x3ba960: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA964u;
        goto label_3ba964;
    }
    ctx->pc = 0x3BA95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BA964u);
        ctx->pc = 0x3BA960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA95Cu;
        // 0x3ba960: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA95Cu, 0x3BA964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BA964u;
label_3ba964:
    // 0x3ba964: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x3ba964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3ba968:
    // 0x3ba968: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_3ba96c:
    if (ctx->pc == 0x3BA96Cu) {
        ctx->pc = 0x3BA96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA968u;
        // 0x3ba96c: 0x8f8243a0  lw          $v0, 0x43A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA970u;
        goto label_3ba970;
    }
    ctx->pc = 0x3BA968u;
    {
        const bool branch_taken_0x3ba968 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BA96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA968u;
        // 0x3ba96c: 0x8f8243a0  lw          $v0, 0x43A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba968) {
            ctx->pc = 0x3BA988u;
            goto label_3ba988;
        }
    }
    ctx->pc = 0x3BA970u;
label_3ba970:
    // 0x3ba970: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3ba970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3ba974:
    // 0x3ba974: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3ba974u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3ba978:
    // 0x3ba978: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3ba978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3ba97c:
    // 0x3ba97c: 0x60f809  jalr        $v1
label_3ba980:
    if (ctx->pc == 0x3BA980u) {
        ctx->pc = 0x3BA980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA97Cu;
        // 0x3ba980: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA984u;
        goto label_3ba984;
    }
    ctx->pc = 0x3BA97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BA984u);
        ctx->pc = 0x3BA980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA97Cu;
        // 0x3ba980: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA97Cu, 0x3BA984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BA984u;
label_3ba984:
    // 0x3ba984: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3ba984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3ba988:
    // 0x3ba988: 0x26030024  addiu       $v1, $s0, 0x24
    ctx->pc = 0x3ba988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_3ba98c:
    // 0x3ba98c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ba98cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ba990:
    // 0x3ba990: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3ba990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ba994:
    // 0x3ba994: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3ba994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_3ba998:
    // 0x3ba998: 0xc11703a  jal         func_45C0E8
label_3ba99c:
    if (ctx->pc == 0x3BA99Cu) {
        ctx->pc = 0x3BA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA998u;
        // 0x3ba99c: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA9A0u;
        goto label_3ba9a0;
    }
    ctx->pc = 0x3BA998u;
    SET_GPR_U32(ctx, 31, 0x3BA9A0u);
    ctx->pc = 0x3BA99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA998u;
    // 0x3ba99c: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x3BA998u, 0x3BA9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA9A0u;
label_3ba9a0:
    // 0x3ba9a0: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x3ba9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3ba9a4:
    // 0x3ba9a4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3ba9a8:
    if (ctx->pc == 0x3BA9A8u) {
        ctx->pc = 0x3BA9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA9A4u;
        // 0x3ba9a8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA9ACu;
        goto label_3ba9ac;
    }
    ctx->pc = 0x3BA9A4u;
    {
        const bool branch_taken_0x3ba9a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ba9a4) {
            ctx->pc = 0x3BA9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BA9A4u;
            // 0x3ba9a8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BA9B8u;
            goto label_3ba9b8;
        }
    }
    ctx->pc = 0x3BA9ACu;
label_3ba9ac:
    // 0x3ba9ac: 0xc115d3c  jal         func_4574F0
label_3ba9b0:
    if (ctx->pc == 0x3BA9B0u) {
        ctx->pc = 0x3BA9B4u;
        goto label_3ba9b4;
    }
    ctx->pc = 0x3BA9ACu;
    SET_GPR_U32(ctx, 31, 0x3BA9B4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BA9ACu, 0x3BA9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA9B4u;
label_3ba9b4:
    // 0x3ba9b4: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x3ba9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3ba9b8:
    // 0x3ba9b8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3ba9bc:
    if (ctx->pc == 0x3BA9BCu) {
        ctx->pc = 0x3BA9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA9B8u;
        // 0x3ba9bc: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA9C0u;
        goto label_3ba9c0;
    }
    ctx->pc = 0x3BA9B8u;
    {
        const bool branch_taken_0x3ba9b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ba9b8) {
            ctx->pc = 0x3BA9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BA9B8u;
            // 0x3ba9bc: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BA9CCu;
            goto label_3ba9cc;
        }
    }
    ctx->pc = 0x3BA9C0u;
label_3ba9c0:
    // 0x3ba9c0: 0xc115d3c  jal         func_4574F0
label_3ba9c4:
    if (ctx->pc == 0x3BA9C4u) {
        ctx->pc = 0x3BA9C8u;
        goto label_3ba9c8;
    }
    ctx->pc = 0x3BA9C0u;
    SET_GPR_U32(ctx, 31, 0x3BA9C8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BA9C0u, 0x3BA9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA9C8u;
label_3ba9c8:
    // 0x3ba9c8: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x3ba9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3ba9cc:
    // 0x3ba9cc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3ba9d0:
    if (ctx->pc == 0x3BA9D0u) {
        ctx->pc = 0x3BA9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA9CCu;
        // 0x3ba9d0: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA9D4u;
        goto label_3ba9d4;
    }
    ctx->pc = 0x3BA9CCu;
    {
        const bool branch_taken_0x3ba9cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ba9cc) {
            ctx->pc = 0x3BA9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BA9CCu;
            // 0x3ba9d0: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BA9E0u;
            goto label_3ba9e0;
        }
    }
    ctx->pc = 0x3BA9D4u;
label_3ba9d4:
    // 0x3ba9d4: 0xc115d3c  jal         func_4574F0
label_3ba9d8:
    if (ctx->pc == 0x3BA9D8u) {
        ctx->pc = 0x3BA9DCu;
        goto label_3ba9dc;
    }
    ctx->pc = 0x3BA9D4u;
    SET_GPR_U32(ctx, 31, 0x3BA9DCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BA9D4u, 0x3BA9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA9DCu;
label_3ba9dc:
    // 0x3ba9dc: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x3ba9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3ba9e0:
    // 0x3ba9e0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3ba9e4:
    if (ctx->pc == 0x3BA9E4u) {
        ctx->pc = 0x3BA9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA9E0u;
        // 0x3ba9e4: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA9E8u;
        goto label_3ba9e8;
    }
    ctx->pc = 0x3BA9E0u;
    {
        const bool branch_taken_0x3ba9e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ba9e0) {
            ctx->pc = 0x3BA9E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BA9E0u;
            // 0x3ba9e4: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BA9F4u;
            goto label_3ba9f4;
        }
    }
    ctx->pc = 0x3BA9E8u;
label_3ba9e8:
    // 0x3ba9e8: 0xc115d3c  jal         func_4574F0
label_3ba9ec:
    if (ctx->pc == 0x3BA9ECu) {
        ctx->pc = 0x3BA9F0u;
        goto label_3ba9f0;
    }
    ctx->pc = 0x3BA9E8u;
    SET_GPR_U32(ctx, 31, 0x3BA9F0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BA9E8u, 0x3BA9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA9F0u;
label_3ba9f0:
    // 0x3ba9f0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3ba9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3ba9f4:
    // 0x3ba9f4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3ba9f8:
    if (ctx->pc == 0x3BA9F8u) {
        ctx->pc = 0x3BA9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA9F4u;
        // 0x3ba9f8: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA9FCu;
        goto label_3ba9fc;
    }
    ctx->pc = 0x3BA9F4u;
    {
        const bool branch_taken_0x3ba9f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ba9f4) {
            ctx->pc = 0x3BA9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BA9F4u;
            // 0x3ba9f8: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BAA08u;
            goto label_3baa08;
        }
    }
    ctx->pc = 0x3BA9FCu;
label_3ba9fc:
    // 0x3ba9fc: 0xc115d3c  jal         func_4574F0
label_3baa00:
    if (ctx->pc == 0x3BAA00u) {
        ctx->pc = 0x3BAA04u;
        goto label_3baa04;
    }
    ctx->pc = 0x3BA9FCu;
    SET_GPR_U32(ctx, 31, 0x3BAA04u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BA9FCu, 0x3BAA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAA04u;
label_3baa04:
    // 0x3baa04: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x3baa04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_3baa08:
    // 0x3baa08: 0xc0de5d6  jal         func_379758
label_3baa0c:
    if (ctx->pc == 0x3BAA0Cu) {
        ctx->pc = 0x3BAA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAA08u;
        // 0x3baa0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAA10u;
        goto label_3baa10;
    }
    ctx->pc = 0x3BAA08u;
    SET_GPR_U32(ctx, 31, 0x3BAA10u);
    ctx->pc = 0x3BAA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAA08u;
    // 0x3baa0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379758u, 0x3BAA08u, 0x3BAA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAA10u;
label_3baa10:
    // 0x3baa10: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3baa10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3baa14:
    // 0x3baa14: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3baa14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3baa18:
    // 0x3baa18: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3baa18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3baa1c:
    // 0x3baa1c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3baa1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3baa20:
    // 0x3baa20: 0x24421bf0  addiu       $v0, $v0, 0x1BF0
    ctx->pc = 0x3baa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7152));
label_3baa24:
    // 0x3baa24: 0x24631c10  addiu       $v1, $v1, 0x1C10
    ctx->pc = 0x3baa24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7184));
label_3baa28:
    // 0x3baa28: 0x24c62428  addiu       $a2, $a2, 0x2428
    ctx->pc = 0x3baa28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9256));
label_3baa2c:
    // 0x3baa2c: 0x24e71780  addiu       $a3, $a3, 0x1780
    ctx->pc = 0x3baa2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6016));
label_3baa30:
    // 0x3baa30: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x3baa30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_3baa34:
    // 0x3baa34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3baa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3baa38:
    // 0x3baa38: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x3baa38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_3baa3c:
    // 0x3baa3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3baa3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3baa40:
    // 0x3baa40: 0xae06001c  sw          $a2, 0x1C($s0)
    ctx->pc = 0x3baa40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 6));
label_3baa44:
    // 0x3baa44: 0xc0e3ccc  jal         func_38F330
label_3baa48:
    if (ctx->pc == 0x3BAA48u) {
        ctx->pc = 0x3BAA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAA44u;
        // 0x3baa48: 0xae070018  sw          $a3, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAA4Cu;
        goto label_3baa4c;
    }
    ctx->pc = 0x3BAA44u;
    SET_GPR_U32(ctx, 31, 0x3BAA4Cu);
    ctx->pc = 0x3BAA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAA44u;
    // 0x3baa48: 0xae070018  sw          $a3, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3BAA44u, 0x3BAA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAA4Cu;
label_3baa4c:
    // 0x3baa4c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3baa4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3baa50:
    // 0x3baa50: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3baa54:
    if (ctx->pc == 0x3BAA54u) {
        ctx->pc = 0x3BAA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAA50u;
        // 0x3baa54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAA58u;
        goto label_3baa58;
    }
    ctx->pc = 0x3BAA50u;
    {
        const bool branch_taken_0x3baa50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3baa50) {
            ctx->pc = 0x3BAA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BAA50u;
            // 0x3baa54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BAA64u;
            goto label_3baa64;
        }
    }
    ctx->pc = 0x3BAA58u;
label_3baa58:
    // 0x3baa58: 0xc115cfa  jal         func_4573E8
label_3baa5c:
    if (ctx->pc == 0x3BAA5Cu) {
        ctx->pc = 0x3BAA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAA58u;
        // 0x3baa5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAA60u;
        goto label_3baa60;
    }
    ctx->pc = 0x3BAA58u;
    SET_GPR_U32(ctx, 31, 0x3BAA60u);
    ctx->pc = 0x3BAA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAA58u;
    // 0x3baa5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BAA58u, 0x3BAA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAA60u;
label_3baa60:
    // 0x3baa60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3baa60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3baa64:
    // 0x3baa64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3baa64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3baa68:
    // 0x3baa68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3baa68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3baa6c:
    // 0x3baa6c: 0x3e00008  jr          $ra
label_3baa70:
    if (ctx->pc == 0x3BAA70u) {
        ctx->pc = 0x3BAA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAA6Cu;
        // 0x3baa70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAA74u;
        goto label_3baa74;
    }
    ctx->pc = 0x3BAA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BAA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAA6Cu;
        // 0x3baa70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BAA74u;
label_3baa74:
    // 0x3baa74: 0x0  nop
    ctx->pc = 0x3baa74u;
    // NOP
}
