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

// Function: sub_005F9690
// Address: 0x5f9690 - 0x5f99d0
void sub_005F9690_0x5f9690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F9690_0x5f9690");
#endif

    switch (ctx->pc) {
        case 0x5f9690u: goto label_5f9690;
        case 0x5f9694u: goto label_5f9694;
        case 0x5f9698u: goto label_5f9698;
        case 0x5f969cu: goto label_5f969c;
        case 0x5f96a0u: goto label_5f96a0;
        case 0x5f96a4u: goto label_5f96a4;
        case 0x5f96a8u: goto label_5f96a8;
        case 0x5f96acu: goto label_5f96ac;
        case 0x5f96b0u: goto label_5f96b0;
        case 0x5f96b4u: goto label_5f96b4;
        case 0x5f96b8u: goto label_5f96b8;
        case 0x5f96bcu: goto label_5f96bc;
        case 0x5f96c0u: goto label_5f96c0;
        case 0x5f96c4u: goto label_5f96c4;
        case 0x5f96c8u: goto label_5f96c8;
        case 0x5f96ccu: goto label_5f96cc;
        case 0x5f96d0u: goto label_5f96d0;
        case 0x5f96d4u: goto label_5f96d4;
        case 0x5f96d8u: goto label_5f96d8;
        case 0x5f96dcu: goto label_5f96dc;
        case 0x5f96e0u: goto label_5f96e0;
        case 0x5f96e4u: goto label_5f96e4;
        case 0x5f96e8u: goto label_5f96e8;
        case 0x5f96ecu: goto label_5f96ec;
        case 0x5f96f0u: goto label_5f96f0;
        case 0x5f96f4u: goto label_5f96f4;
        case 0x5f96f8u: goto label_5f96f8;
        case 0x5f96fcu: goto label_5f96fc;
        case 0x5f9700u: goto label_5f9700;
        case 0x5f9704u: goto label_5f9704;
        case 0x5f9708u: goto label_5f9708;
        case 0x5f970cu: goto label_5f970c;
        case 0x5f9710u: goto label_5f9710;
        case 0x5f9714u: goto label_5f9714;
        case 0x5f9718u: goto label_5f9718;
        case 0x5f971cu: goto label_5f971c;
        case 0x5f9720u: goto label_5f9720;
        case 0x5f9724u: goto label_5f9724;
        case 0x5f9728u: goto label_5f9728;
        case 0x5f972cu: goto label_5f972c;
        case 0x5f9730u: goto label_5f9730;
        case 0x5f9734u: goto label_5f9734;
        case 0x5f9738u: goto label_5f9738;
        case 0x5f973cu: goto label_5f973c;
        case 0x5f9740u: goto label_5f9740;
        case 0x5f9744u: goto label_5f9744;
        case 0x5f9748u: goto label_5f9748;
        case 0x5f974cu: goto label_5f974c;
        case 0x5f9750u: goto label_5f9750;
        case 0x5f9754u: goto label_5f9754;
        case 0x5f9758u: goto label_5f9758;
        case 0x5f975cu: goto label_5f975c;
        case 0x5f9760u: goto label_5f9760;
        case 0x5f9764u: goto label_5f9764;
        case 0x5f9768u: goto label_5f9768;
        case 0x5f976cu: goto label_5f976c;
        case 0x5f9770u: goto label_5f9770;
        case 0x5f9774u: goto label_5f9774;
        case 0x5f9778u: goto label_5f9778;
        case 0x5f977cu: goto label_5f977c;
        case 0x5f9780u: goto label_5f9780;
        case 0x5f9784u: goto label_5f9784;
        case 0x5f9788u: goto label_5f9788;
        case 0x5f978cu: goto label_5f978c;
        case 0x5f9790u: goto label_5f9790;
        case 0x5f9794u: goto label_5f9794;
        case 0x5f9798u: goto label_5f9798;
        case 0x5f979cu: goto label_5f979c;
        case 0x5f97a0u: goto label_5f97a0;
        case 0x5f97a4u: goto label_5f97a4;
        case 0x5f97a8u: goto label_5f97a8;
        case 0x5f97acu: goto label_5f97ac;
        case 0x5f97b0u: goto label_5f97b0;
        case 0x5f97b4u: goto label_5f97b4;
        case 0x5f97b8u: goto label_5f97b8;
        case 0x5f97bcu: goto label_5f97bc;
        case 0x5f97c0u: goto label_5f97c0;
        case 0x5f97c4u: goto label_5f97c4;
        case 0x5f97c8u: goto label_5f97c8;
        case 0x5f97ccu: goto label_5f97cc;
        case 0x5f97d0u: goto label_5f97d0;
        case 0x5f97d4u: goto label_5f97d4;
        case 0x5f97d8u: goto label_5f97d8;
        case 0x5f97dcu: goto label_5f97dc;
        case 0x5f97e0u: goto label_5f97e0;
        case 0x5f97e4u: goto label_5f97e4;
        case 0x5f97e8u: goto label_5f97e8;
        case 0x5f97ecu: goto label_5f97ec;
        case 0x5f97f0u: goto label_5f97f0;
        case 0x5f97f4u: goto label_5f97f4;
        case 0x5f97f8u: goto label_5f97f8;
        case 0x5f97fcu: goto label_5f97fc;
        case 0x5f9800u: goto label_5f9800;
        case 0x5f9804u: goto label_5f9804;
        case 0x5f9808u: goto label_5f9808;
        case 0x5f980cu: goto label_5f980c;
        case 0x5f9810u: goto label_5f9810;
        case 0x5f9814u: goto label_5f9814;
        case 0x5f9818u: goto label_5f9818;
        case 0x5f981cu: goto label_5f981c;
        case 0x5f9820u: goto label_5f9820;
        case 0x5f9824u: goto label_5f9824;
        case 0x5f9828u: goto label_5f9828;
        case 0x5f982cu: goto label_5f982c;
        case 0x5f9830u: goto label_5f9830;
        case 0x5f9834u: goto label_5f9834;
        case 0x5f9838u: goto label_5f9838;
        case 0x5f983cu: goto label_5f983c;
        case 0x5f9840u: goto label_5f9840;
        case 0x5f9844u: goto label_5f9844;
        case 0x5f9848u: goto label_5f9848;
        case 0x5f984cu: goto label_5f984c;
        case 0x5f9850u: goto label_5f9850;
        case 0x5f9854u: goto label_5f9854;
        case 0x5f9858u: goto label_5f9858;
        case 0x5f985cu: goto label_5f985c;
        case 0x5f9860u: goto label_5f9860;
        case 0x5f9864u: goto label_5f9864;
        case 0x5f9868u: goto label_5f9868;
        case 0x5f986cu: goto label_5f986c;
        case 0x5f9870u: goto label_5f9870;
        case 0x5f9874u: goto label_5f9874;
        case 0x5f9878u: goto label_5f9878;
        case 0x5f987cu: goto label_5f987c;
        case 0x5f9880u: goto label_5f9880;
        case 0x5f9884u: goto label_5f9884;
        case 0x5f9888u: goto label_5f9888;
        case 0x5f988cu: goto label_5f988c;
        case 0x5f9890u: goto label_5f9890;
        case 0x5f9894u: goto label_5f9894;
        case 0x5f9898u: goto label_5f9898;
        case 0x5f989cu: goto label_5f989c;
        case 0x5f98a0u: goto label_5f98a0;
        case 0x5f98a4u: goto label_5f98a4;
        case 0x5f98a8u: goto label_5f98a8;
        case 0x5f98acu: goto label_5f98ac;
        case 0x5f98b0u: goto label_5f98b0;
        case 0x5f98b4u: goto label_5f98b4;
        case 0x5f98b8u: goto label_5f98b8;
        case 0x5f98bcu: goto label_5f98bc;
        case 0x5f98c0u: goto label_5f98c0;
        case 0x5f98c4u: goto label_5f98c4;
        case 0x5f98c8u: goto label_5f98c8;
        case 0x5f98ccu: goto label_5f98cc;
        case 0x5f98d0u: goto label_5f98d0;
        case 0x5f98d4u: goto label_5f98d4;
        case 0x5f98d8u: goto label_5f98d8;
        case 0x5f98dcu: goto label_5f98dc;
        case 0x5f98e0u: goto label_5f98e0;
        case 0x5f98e4u: goto label_5f98e4;
        case 0x5f98e8u: goto label_5f98e8;
        case 0x5f98ecu: goto label_5f98ec;
        case 0x5f98f0u: goto label_5f98f0;
        case 0x5f98f4u: goto label_5f98f4;
        case 0x5f98f8u: goto label_5f98f8;
        case 0x5f98fcu: goto label_5f98fc;
        case 0x5f9900u: goto label_5f9900;
        case 0x5f9904u: goto label_5f9904;
        case 0x5f9908u: goto label_5f9908;
        case 0x5f990cu: goto label_5f990c;
        case 0x5f9910u: goto label_5f9910;
        case 0x5f9914u: goto label_5f9914;
        case 0x5f9918u: goto label_5f9918;
        case 0x5f991cu: goto label_5f991c;
        case 0x5f9920u: goto label_5f9920;
        case 0x5f9924u: goto label_5f9924;
        case 0x5f9928u: goto label_5f9928;
        case 0x5f992cu: goto label_5f992c;
        case 0x5f9930u: goto label_5f9930;
        case 0x5f9934u: goto label_5f9934;
        case 0x5f9938u: goto label_5f9938;
        case 0x5f993cu: goto label_5f993c;
        case 0x5f9940u: goto label_5f9940;
        case 0x5f9944u: goto label_5f9944;
        case 0x5f9948u: goto label_5f9948;
        case 0x5f994cu: goto label_5f994c;
        case 0x5f9950u: goto label_5f9950;
        case 0x5f9954u: goto label_5f9954;
        case 0x5f9958u: goto label_5f9958;
        case 0x5f995cu: goto label_5f995c;
        case 0x5f9960u: goto label_5f9960;
        case 0x5f9964u: goto label_5f9964;
        case 0x5f9968u: goto label_5f9968;
        case 0x5f996cu: goto label_5f996c;
        case 0x5f9970u: goto label_5f9970;
        case 0x5f9974u: goto label_5f9974;
        case 0x5f9978u: goto label_5f9978;
        case 0x5f997cu: goto label_5f997c;
        case 0x5f9980u: goto label_5f9980;
        case 0x5f9984u: goto label_5f9984;
        case 0x5f9988u: goto label_5f9988;
        case 0x5f998cu: goto label_5f998c;
        case 0x5f9990u: goto label_5f9990;
        case 0x5f9994u: goto label_5f9994;
        case 0x5f9998u: goto label_5f9998;
        case 0x5f999cu: goto label_5f999c;
        case 0x5f99a0u: goto label_5f99a0;
        case 0x5f99a4u: goto label_5f99a4;
        case 0x5f99a8u: goto label_5f99a8;
        case 0x5f99acu: goto label_5f99ac;
        case 0x5f99b0u: goto label_5f99b0;
        case 0x5f99b4u: goto label_5f99b4;
        case 0x5f99b8u: goto label_5f99b8;
        case 0x5f99bcu: goto label_5f99bc;
        case 0x5f99c0u: goto label_5f99c0;
        case 0x5f99c4u: goto label_5f99c4;
        case 0x5f99c8u: goto label_5f99c8;
        case 0x5f99ccu: goto label_5f99cc;
        default: break;
    }

    ctx->pc = 0x5f9690u;

label_5f9690:
    // 0x5f9690: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5f9690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_5f9694:
    // 0x5f9694: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5f9698:
    // 0x5f9698: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5f9698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_5f969c:
    // 0x5f969c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f969cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5f96a0:
    // 0x5f96a0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5f96a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_5f96a4:
    // 0x5f96a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f96a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5f96a8:
    // 0x5f96a8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5f96a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_5f96ac:
    // 0x5f96ac: 0x2442f5e8  addiu       $v0, $v0, -0xA18
    ctx->pc = 0x5f96acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964712));
label_5f96b0:
    // 0x5f96b0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5f96b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_5f96b4:
    // 0x5f96b4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5f96b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_5f96b8:
    // 0x5f96b8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5f96b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_5f96bc:
    // 0x5f96bc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5f96bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_5f96c0:
    // 0x5f96c0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5f96c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_5f96c4:
    // 0x5f96c4: 0x26160024  addiu       $s6, $s0, 0x24
    ctx->pc = 0x5f96c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_5f96c8:
    // 0x5f96c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f96c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5f96cc:
    // 0x5f96cc: 0x2617001c  addiu       $s7, $s0, 0x1C
    ctx->pc = 0x5f96ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_5f96d0:
    // 0x5f96d0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x5f96d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_5f96d4:
    // 0x5f96d4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x5f96d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_5f96d8:
    // 0x5f96d8: 0xa2000029  sb          $zero, 0x29($s0)
    ctx->pc = 0x5f96d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 41), (uint8_t)GPR_U32(ctx, 0));
label_5f96dc:
    // 0x5f96dc: 0xa200002a  sb          $zero, 0x2A($s0)
    ctx->pc = 0x5f96dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 0));
label_5f96e0:
    // 0x5f96e0: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x5f96e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_5f96e4:
    // 0x5f96e4: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x5f96e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_5f96e8:
    // 0x5f96e8: 0xa2060028  sb          $a2, 0x28($s0)
    ctx->pc = 0x5f96e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 6));
label_5f96ec:
    // 0x5f96ec: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x5f96ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_5f96f0:
    // 0x5f96f0: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x5f96f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
label_5f96f4:
    // 0x5f96f4: 0xc17e69a  jal         func_5F9A68
label_5f96f8:
    if (ctx->pc == 0x5F96F8u) {
        ctx->pc = 0x5F96F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F96F4u;
        // 0x5f96f8: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F96FCu;
        goto label_5f96fc;
    }
    ctx->pc = 0x5F96F4u;
    SET_GPR_U32(ctx, 31, 0x5F96FCu);
    ctx->pc = 0x5F96F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F96F4u;
    // 0x5f96f8: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9A68u, 0x5F96F4u, 0x5F96FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F96FCu;
label_5f96fc:
    // 0x5f96fc: 0xc17e68e  jal         func_5F9A38
label_5f9700:
    if (ctx->pc == 0x5F9700u) {
        ctx->pc = 0x5F9700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F96FCu;
        // 0x5f9700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9704u;
        goto label_5f9704;
    }
    ctx->pc = 0x5F96FCu;
    SET_GPR_U32(ctx, 31, 0x5F9704u);
    ctx->pc = 0x5F9700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F96FCu;
    // 0x5f9700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9A38u, 0x5F96FCu, 0x5F9704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9704u;
label_5f9704:
    // 0x5f9704: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5f9708:
    // 0x5f9708: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5f9708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5f970c:
    // 0x5f970c: 0x2442f5d0  addiu       $v0, $v0, -0xA30
    ctx->pc = 0x5f970cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964688));
label_5f9710:
    // 0x5f9710: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f9710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f9714:
    // 0x5f9714: 0xc1f2012  jal         func_7C8048
label_5f9718:
    if (ctx->pc == 0x5F9718u) {
        ctx->pc = 0x5F9718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9714u;
        // 0x5f9718: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F971Cu;
        goto label_5f971c;
    }
    ctx->pc = 0x5F9714u;
    SET_GPR_U32(ctx, 31, 0x5F971Cu);
    ctx->pc = 0x5F9718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9714u;
    // 0x5f9718: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5F9714u, 0x5F971Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F971Cu;
label_5f971c:
    // 0x5f971c: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5f971cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5f9720:
    // 0x5f9720: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5f9720u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f9724:
    // 0x5f9724: 0x2463f248  addiu       $v1, $v1, -0xDB8
    ctx->pc = 0x5f9724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963784));
label_5f9728:
    // 0x5f9728: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x5f9728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_5f972c:
    // 0x5f972c: 0xaea30004  sw          $v1, 0x4($s5)
    ctx->pc = 0x5f972cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 3));
label_5f9730:
    // 0x5f9730: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f9730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f9734:
    // 0x5f9734: 0xc1f2012  jal         func_7C8048
label_5f9738:
    if (ctx->pc == 0x5F9738u) {
        ctx->pc = 0x5F9738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9734u;
        // 0x5f9738: 0xa2a00000  sb          $zero, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F973Cu;
        goto label_5f973c;
    }
    ctx->pc = 0x5F9734u;
    SET_GPR_U32(ctx, 31, 0x5F973Cu);
    ctx->pc = 0x5F9738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9734u;
    // 0x5f9738: 0xa2a00000  sb          $zero, 0x0($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5F9734u, 0x5F973Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F973Cu;
label_5f973c:
    // 0x5f973c: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5f973cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5f9740:
    // 0x5f9740: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5f9740u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f9744:
    // 0x5f9744: 0x2463f208  addiu       $v1, $v1, -0xDF8
    ctx->pc = 0x5f9744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963720));
label_5f9748:
    // 0x5f9748: 0x2404005c  addiu       $a0, $zero, 0x5C
    ctx->pc = 0x5f9748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_5f974c:
    // 0x5f974c: 0xae830004  sw          $v1, 0x4($s4)
    ctx->pc = 0x5f974cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
label_5f9750:
    // 0x5f9750: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f9750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f9754:
    // 0x5f9754: 0xc1f2012  jal         func_7C8048
label_5f9758:
    if (ctx->pc == 0x5F9758u) {
        ctx->pc = 0x5F9758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9754u;
        // 0x5f9758: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F975Cu;
        goto label_5f975c;
    }
    ctx->pc = 0x5F9754u;
    SET_GPR_U32(ctx, 31, 0x5F975Cu);
    ctx->pc = 0x5F9758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9754u;
    // 0x5f9758: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5F9754u, 0x5F975Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F975Cu;
label_5f975c:
    // 0x5f975c: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5f975cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5f9760:
    // 0x5f9760: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5f9760u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f9764:
    // 0x5f9764: 0x2463f1c8  addiu       $v1, $v1, -0xE38
    ctx->pc = 0x5f9764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963656));
label_5f9768:
    // 0x5f9768: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x5f9768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_5f976c:
    // 0x5f976c: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x5f976cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
label_5f9770:
    // 0x5f9770: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f9770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f9774:
    // 0x5f9774: 0xc1f2012  jal         func_7C8048
label_5f9778:
    if (ctx->pc == 0x5F9778u) {
        ctx->pc = 0x5F9778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9774u;
        // 0x5f9778: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F977Cu;
        goto label_5f977c;
    }
    ctx->pc = 0x5F9774u;
    SET_GPR_U32(ctx, 31, 0x5F977Cu);
    ctx->pc = 0x5F9778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9774u;
    // 0x5f9778: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5F9774u, 0x5F977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F977Cu;
label_5f977c:
    // 0x5f977c: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5f977cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_5f9780:
    // 0x5f9780: 0x3c11008c  lui         $s1, 0x8C
    ctx->pc = 0x5f9780u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)140 << 16));
label_5f9784:
    // 0x5f9784: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5f9784u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f9788:
    // 0x5f9788: 0x2463f188  addiu       $v1, $v1, -0xE78
    ctx->pc = 0x5f9788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963592));
label_5f978c:
    // 0x5f978c: 0x2631f160  addiu       $s1, $s1, -0xEA0
    ctx->pc = 0x5f978cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963552));
label_5f9790:
    // 0x5f9790: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x5f9790u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_5f9794:
    // 0x5f9794: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x5f9794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5f9798:
    // 0x5f9798: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5f9798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5f979c:
    // 0x5f979c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f979cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5f97a0:
    // 0x5f97a0: 0xc17da86  jal         func_5F6A18
label_5f97a4:
    if (ctx->pc == 0x5F97A4u) {
        ctx->pc = 0x5F97A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F97A0u;
        // 0x5f97a4: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F97A8u;
        goto label_5f97a8;
    }
    ctx->pc = 0x5F97A0u;
    SET_GPR_U32(ctx, 31, 0x5F97A8u);
    ctx->pc = 0x5F97A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F97A0u;
    // 0x5f97a4: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F6A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F6A18u, 0x5F97A0u, 0x5F97A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F97A8u;
label_5f97a8:
    // 0x5f97a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5f97a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5f97ac:
    // 0x5f97ac: 0xc17da8a  jal         func_5F6A28
label_5f97b0:
    if (ctx->pc == 0x5F97B0u) {
        ctx->pc = 0x5F97B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F97ACu;
        // 0x5f97b0: 0x26050044  addiu       $a1, $s0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F97B4u;
        goto label_5f97b4;
    }
    ctx->pc = 0x5F97ACu;
    SET_GPR_U32(ctx, 31, 0x5F97B4u);
    ctx->pc = 0x5F97B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F97ACu;
    // 0x5f97b0: 0x26050044  addiu       $a1, $s0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F6A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F6A28u, 0x5F97ACu, 0x5F97B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F97B4u;
label_5f97b4:
    // 0x5f97b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5f97b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5f97b8:
    // 0x5f97b8: 0xc17da8c  jal         func_5F6A30
label_5f97bc:
    if (ctx->pc == 0x5F97BCu) {
        ctx->pc = 0x5F97BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F97B8u;
        // 0x5f97bc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F97C0u;
        goto label_5f97c0;
    }
    ctx->pc = 0x5F97B8u;
    SET_GPR_U32(ctx, 31, 0x5F97C0u);
    ctx->pc = 0x5F97BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F97B8u;
    // 0x5f97bc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F6A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F6A30u, 0x5F97B8u, 0x5F97C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F97C0u;
label_5f97c0:
    // 0x5f97c0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x5f97c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5f97c4:
    // 0x5f97c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f97c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5f97c8:
    // 0x5f97c8: 0xc17e386  jal         func_5F8E18
label_5f97cc:
    if (ctx->pc == 0x5F97CCu) {
        ctx->pc = 0x5F97CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F97C8u;
        // 0x5f97cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F97D0u;
        goto label_5f97d0;
    }
    ctx->pc = 0x5F97C8u;
    SET_GPR_U32(ctx, 31, 0x5F97D0u);
    ctx->pc = 0x5F97CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F97C8u;
    // 0x5f97cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F8E18u, 0x5F97C8u, 0x5F97D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F97D0u;
label_5f97d0:
    // 0x5f97d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5f97d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5f97d4:
    // 0x5f97d4: 0xc17e388  jal         func_5F8E20
label_5f97d8:
    if (ctx->pc == 0x5F97D8u) {
        ctx->pc = 0x5F97D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F97D4u;
        // 0x5f97d8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F97DCu;
        goto label_5f97dc;
    }
    ctx->pc = 0x5F97D4u;
    SET_GPR_U32(ctx, 31, 0x5F97DCu);
    ctx->pc = 0x5F97D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F97D4u;
    // 0x5f97d8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F8E20u, 0x5F97D4u, 0x5F97DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F97DCu;
label_5f97dc:
    // 0x5f97dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5f97dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5f97e0:
    // 0x5f97e0: 0xc17e38a  jal         func_5F8E28
label_5f97e4:
    if (ctx->pc == 0x5F97E4u) {
        ctx->pc = 0x5F97E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F97E0u;
        // 0x5f97e4: 0x2605002a  addiu       $a1, $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 42));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F97E8u;
        goto label_5f97e8;
    }
    ctx->pc = 0x5F97E0u;
    SET_GPR_U32(ctx, 31, 0x5F97E8u);
    ctx->pc = 0x5F97E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F97E0u;
    // 0x5f97e4: 0x2605002a  addiu       $a1, $s0, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F8E28u, 0x5F97E0u, 0x5F97E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F97E8u;
label_5f97e8:
    // 0x5f97e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5f97e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5f97ec:
    // 0x5f97ec: 0xc17e38c  jal         func_5F8E30
label_5f97f0:
    if (ctx->pc == 0x5F97F0u) {
        ctx->pc = 0x5F97F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F97ECu;
        // 0x5f97f0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F97F4u;
        goto label_5f97f4;
    }
    ctx->pc = 0x5F97ECu;
    SET_GPR_U32(ctx, 31, 0x5F97F4u);
    ctx->pc = 0x5F97F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F97ECu;
    // 0x5f97f0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F8E30u, 0x5F97ECu, 0x5F97F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F97F4u;
label_5f97f4:
    // 0x5f97f4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5f97f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_5f97f8:
    // 0x5f97f8: 0xc17e59c  jal         func_5F9670
label_5f97fc:
    if (ctx->pc == 0x5F97FCu) {
        ctx->pc = 0x5F97FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F97F8u;
        // 0x5f97fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9800u;
        goto label_5f9800;
    }
    ctx->pc = 0x5F97F8u;
    SET_GPR_U32(ctx, 31, 0x5F9800u);
    ctx->pc = 0x5F97FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F97F8u;
    // 0x5f97fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9670u, 0x5F97F8u, 0x5F9800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9800u;
label_5f9800:
    // 0x5f9800: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f9800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5f9804:
    // 0x5f9804: 0xc17e59e  jal         func_5F9678
label_5f9808:
    if (ctx->pc == 0x5F9808u) {
        ctx->pc = 0x5F9808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9804u;
        // 0x5f9808: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F980Cu;
        goto label_5f980c;
    }
    ctx->pc = 0x5F9804u;
    SET_GPR_U32(ctx, 31, 0x5F980Cu);
    ctx->pc = 0x5F9808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9804u;
    // 0x5f9808: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9678u, 0x5F9804u, 0x5F980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F980Cu;
label_5f980c:
    // 0x5f980c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f980cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5f9810:
    // 0x5f9810: 0xc17e5a0  jal         func_5F9680
label_5f9814:
    if (ctx->pc == 0x5F9814u) {
        ctx->pc = 0x5F9814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9810u;
        // 0x5f9814: 0x26050029  addiu       $a1, $s0, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 41));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9818u;
        goto label_5f9818;
    }
    ctx->pc = 0x5F9810u;
    SET_GPR_U32(ctx, 31, 0x5F9818u);
    ctx->pc = 0x5F9814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9810u;
    // 0x5f9814: 0x26050029  addiu       $a1, $s0, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9680u, 0x5F9810u, 0x5F9818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9818u;
label_5f9818:
    // 0x5f9818: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5f9818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5f981c:
    // 0x5f981c: 0xc17e5a2  jal         func_5F9688
label_5f9820:
    if (ctx->pc == 0x5F9820u) {
        ctx->pc = 0x5F9820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F981Cu;
        // 0x5f9820: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9824u;
        goto label_5f9824;
    }
    ctx->pc = 0x5F981Cu;
    SET_GPR_U32(ctx, 31, 0x5F9824u);
    ctx->pc = 0x5F9820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F981Cu;
    // 0x5f9820: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9688u, 0x5F981Cu, 0x5F9824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9824u;
label_5f9824:
    // 0x5f9824: 0xae150000  sw          $s5, 0x0($s0)
    ctx->pc = 0x5f9824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 21));
label_5f9828:
    // 0x5f9828: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f9828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f982c:
    // 0x5f982c: 0xae140004  sw          $s4, 0x4($s0)
    ctx->pc = 0x5f982cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
label_5f9830:
    // 0x5f9830: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5f9830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_5f9834:
    // 0x5f9834: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x5f9834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_5f9838:
    // 0x5f9838: 0xc123e88  jal         func_48FA20
label_5f983c:
    if (ctx->pc == 0x5F983Cu) {
        ctx->pc = 0x5F983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9838u;
        // 0x5f983c: 0xae12000c  sw          $s2, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9840u;
        goto label_5f9840;
    }
    ctx->pc = 0x5F9838u;
    SET_GPR_U32(ctx, 31, 0x5F9840u);
    ctx->pc = 0x5F983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9838u;
    // 0x5f983c: 0xae12000c  sw          $s2, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F9838u, 0x5F9840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9840u;
label_5f9840:
    // 0x5f9840: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x5f9840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
label_5f9844:
    // 0x5f9844: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f9844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f9848:
    // 0x5f9848: 0xc123e88  jal         func_48FA20
label_5f984c:
    if (ctx->pc == 0x5F984Cu) {
        ctx->pc = 0x5F984Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9848u;
        // 0x5f984c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9850u;
        goto label_5f9850;
    }
    ctx->pc = 0x5F9848u;
    SET_GPR_U32(ctx, 31, 0x5F9850u);
    ctx->pc = 0x5F984Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9848u;
    // 0x5f984c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F9848u, 0x5F9850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9850u;
label_5f9850:
    // 0x5f9850: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x5f9850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_5f9854:
    // 0x5f9854: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f9854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f9858:
    // 0x5f9858: 0xc123e88  jal         func_48FA20
label_5f985c:
    if (ctx->pc == 0x5F985Cu) {
        ctx->pc = 0x5F985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9858u;
        // 0x5f985c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9860u;
        goto label_5f9860;
    }
    ctx->pc = 0x5F9858u;
    SET_GPR_U32(ctx, 31, 0x5F9860u);
    ctx->pc = 0x5F985Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9858u;
    // 0x5f985c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F9858u, 0x5F9860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9860u;
label_5f9860:
    // 0x5f9860: 0xa2020040  sb          $v0, 0x40($s0)
    ctx->pc = 0x5f9860u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 64), (uint8_t)GPR_U32(ctx, 2));
label_5f9864:
    // 0x5f9864: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f9864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f9868:
    // 0x5f9868: 0xc123e88  jal         func_48FA20
label_5f986c:
    if (ctx->pc == 0x5F986Cu) {
        ctx->pc = 0x5F986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9868u;
        // 0x5f986c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9870u;
        goto label_5f9870;
    }
    ctx->pc = 0x5F9868u;
    SET_GPR_U32(ctx, 31, 0x5F9870u);
    ctx->pc = 0x5F986Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9868u;
    // 0x5f986c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F9868u, 0x5F9870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9870u;
label_5f9870:
    // 0x5f9870: 0xa2020041  sb          $v0, 0x41($s0)
    ctx->pc = 0x5f9870u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 65), (uint8_t)GPR_U32(ctx, 2));
label_5f9874:
    // 0x5f9874: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5f9874u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5f9878:
    // 0x5f9878: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5f9878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5f987c:
    // 0x5f987c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5f987cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5f9880:
    // 0x5f9880: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5f9880u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5f9884:
    // 0x5f9884: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5f9884u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5f9888:
    // 0x5f9888: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5f9888u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5f988c:
    // 0x5f988c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5f988cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5f9890:
    // 0x5f9890: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5f9890u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5f9894:
    // 0x5f9894: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5f9894u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5f9898:
    // 0x5f9898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5f989c:
    // 0x5f989c: 0x3e00008  jr          $ra
label_5f98a0:
    if (ctx->pc == 0x5F98A0u) {
        ctx->pc = 0x5F98A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F989Cu;
        // 0x5f98a0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F98A4u;
        goto label_5f98a4;
    }
    ctx->pc = 0x5F989Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F98A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F989Cu;
        // 0x5f98a0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F989Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F98A4u;
label_5f98a4:
    // 0x5f98a4: 0x0  nop
    ctx->pc = 0x5f98a4u;
    // NOP
label_5f98a8:
    // 0x5f98a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5f98a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5f98ac:
    // 0x5f98ac: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f98acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5f98b0:
    // 0x5f98b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5f98b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5f98b4:
    // 0x5f98b4: 0x2442f5d0  addiu       $v0, $v0, -0xA30
    ctx->pc = 0x5f98b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964688));
label_5f98b8:
    // 0x5f98b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5f98b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5f98bc:
    // 0x5f98bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f98bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5f98c0:
    // 0x5f98c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f98c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5f98c4:
    // 0x5f98c4: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x5f98c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_5f98c8:
    // 0x5f98c8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x5f98c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5f98cc:
    // 0x5f98cc: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_5f98d0:
    if (ctx->pc == 0x5F98D0u) {
        ctx->pc = 0x5F98D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F98CCu;
        // 0x5f98d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F98D4u;
        goto label_5f98d4;
    }
    ctx->pc = 0x5F98CCu;
    {
        const bool branch_taken_0x5f98cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F98D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F98CCu;
        // 0x5f98d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f98cc) {
            ctx->pc = 0x5F98ECu;
            goto label_5f98ec;
        }
    }
    ctx->pc = 0x5F98D4u;
label_5f98d4:
    // 0x5f98d4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f98d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f98d8:
    // 0x5f98d8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f98d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5f98dc:
    // 0x5f98dc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f98dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f98e0:
    // 0x5f98e0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f98e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f98e4:
    // 0x5f98e4: 0x60f809  jalr        $v1
label_5f98e8:
    if (ctx->pc == 0x5F98E8u) {
        ctx->pc = 0x5F98E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F98E4u;
        // 0x5f98e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F98ECu;
        goto label_5f98ec;
    }
    ctx->pc = 0x5F98E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F98ECu);
        ctx->pc = 0x5F98E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F98E4u;
        // 0x5f98e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F98E4u, 0x5F98ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F98ECu;
label_5f98ec:
    // 0x5f98ec: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x5f98ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_5f98f0:
    // 0x5f98f0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5f98f4:
    if (ctx->pc == 0x5F98F4u) {
        ctx->pc = 0x5F98F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F98F0u;
        // 0x5f98f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F98F8u;
        goto label_5f98f8;
    }
    ctx->pc = 0x5F98F0u;
    {
        const bool branch_taken_0x5f98f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F98F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F98F0u;
        // 0x5f98f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f98f0) {
            ctx->pc = 0x5F990Cu;
            goto label_5f990c;
        }
    }
    ctx->pc = 0x5F98F8u;
label_5f98f8:
    // 0x5f98f8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f98f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f98fc:
    // 0x5f98fc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f98fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f9900:
    // 0x5f9900: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f9900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f9904:
    // 0x5f9904: 0x60f809  jalr        $v1
label_5f9908:
    if (ctx->pc == 0x5F9908u) {
        ctx->pc = 0x5F9908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9904u;
        // 0x5f9908: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F990Cu;
        goto label_5f990c;
    }
    ctx->pc = 0x5F9904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F990Cu);
        ctx->pc = 0x5F9908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9904u;
        // 0x5f9908: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9904u, 0x5F990Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F990Cu;
label_5f990c:
    // 0x5f990c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x5f990cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5f9910:
    // 0x5f9910: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5f9914:
    if (ctx->pc == 0x5F9914u) {
        ctx->pc = 0x5F9914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9910u;
        // 0x5f9914: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9918u;
        goto label_5f9918;
    }
    ctx->pc = 0x5F9910u;
    {
        const bool branch_taken_0x5f9910 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9910u;
        // 0x5f9914: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9910) {
            ctx->pc = 0x5F992Cu;
            goto label_5f992c;
        }
    }
    ctx->pc = 0x5F9918u;
label_5f9918:
    // 0x5f9918: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f9918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f991c:
    // 0x5f991c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f991cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f9920:
    // 0x5f9920: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f9920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f9924:
    // 0x5f9924: 0x60f809  jalr        $v1
label_5f9928:
    if (ctx->pc == 0x5F9928u) {
        ctx->pc = 0x5F9928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9924u;
        // 0x5f9928: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F992Cu;
        goto label_5f992c;
    }
    ctx->pc = 0x5F9924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F992Cu);
        ctx->pc = 0x5F9928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9924u;
        // 0x5f9928: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9924u, 0x5F992Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F992Cu;
label_5f992c:
    // 0x5f992c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5f992cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5f9930:
    // 0x5f9930: 0x50c00008  beql        $a2, $zero, . + 4 + (0x8 << 2)
label_5f9934:
    if (ctx->pc == 0x5F9934u) {
        ctx->pc = 0x5F9934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9930u;
        // 0x5f9934: 0x96060038  lhu         $a2, 0x38($s0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9938u;
        goto label_5f9938;
    }
    ctx->pc = 0x5F9930u;
    {
        const bool branch_taken_0x5f9930 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9930) {
            ctx->pc = 0x5F9934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9930u;
            // 0x5f9934: 0x96060038  lhu         $a2, 0x38($s0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F9954u;
            goto label_5f9954;
        }
    }
    ctx->pc = 0x5F9938u;
label_5f9938:
    // 0x5f9938: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f9938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f993c:
    // 0x5f993c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f993cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5f9940:
    // 0x5f9940: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f9940u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f9944:
    // 0x5f9944: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f9944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f9948:
    // 0x5f9948: 0x60f809  jalr        $v1
label_5f994c:
    if (ctx->pc == 0x5F994Cu) {
        ctx->pc = 0x5F994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9948u;
        // 0x5f994c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9950u;
        goto label_5f9950;
    }
    ctx->pc = 0x5F9948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F9950u);
        ctx->pc = 0x5F994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9948u;
        // 0x5f994c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9948u, 0x5F9950u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F9950u;
label_5f9950:
    // 0x5f9950: 0x96060038  lhu         $a2, 0x38($s0)
    ctx->pc = 0x5f9950u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_5f9954:
    // 0x5f9954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f9954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f9958:
    // 0x5f9958: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5f9958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_5f995c:
    // 0x5f995c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5f995cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_5f9960:
    // 0x5f9960: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x5f9960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_5f9964:
    // 0x5f9964: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x5f9964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_5f9968:
    // 0x5f9968: 0xc123e92  jal         func_48FA48
label_5f996c:
    if (ctx->pc == 0x5F996Cu) {
        ctx->pc = 0x5F996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9968u;
        // 0x5f996c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9970u;
        goto label_5f9970;
    }
    ctx->pc = 0x5F9968u;
    SET_GPR_U32(ctx, 31, 0x5F9970u);
    ctx->pc = 0x5F996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9968u;
    // 0x5f996c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F9968u, 0x5F9970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9970u;
label_5f9970:
    // 0x5f9970: 0x9606003c  lhu         $a2, 0x3C($s0)
    ctx->pc = 0x5f9970u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 60)));
label_5f9974:
    // 0x5f9974: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f9974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f9978:
    // 0x5f9978: 0xc123e92  jal         func_48FA48
label_5f997c:
    if (ctx->pc == 0x5F997Cu) {
        ctx->pc = 0x5F997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9978u;
        // 0x5f997c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9980u;
        goto label_5f9980;
    }
    ctx->pc = 0x5F9978u;
    SET_GPR_U32(ctx, 31, 0x5F9980u);
    ctx->pc = 0x5F997Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9978u;
    // 0x5f997c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F9978u, 0x5F9980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9980u;
label_5f9980:
    // 0x5f9980: 0x92060040  lbu         $a2, 0x40($s0)
    ctx->pc = 0x5f9980u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 64)));
label_5f9984:
    // 0x5f9984: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f9984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f9988:
    // 0x5f9988: 0xc123e92  jal         func_48FA48
label_5f998c:
    if (ctx->pc == 0x5F998Cu) {
        ctx->pc = 0x5F998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9988u;
        // 0x5f998c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F9990u;
        goto label_5f9990;
    }
    ctx->pc = 0x5F9988u;
    SET_GPR_U32(ctx, 31, 0x5F9990u);
    ctx->pc = 0x5F998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9988u;
    // 0x5f998c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F9988u, 0x5F9990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9990u;
label_5f9990:
    // 0x5f9990: 0x92060041  lbu         $a2, 0x41($s0)
    ctx->pc = 0x5f9990u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 65)));
label_5f9994:
    // 0x5f9994: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f9994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f9998:
    // 0x5f9998: 0xc123e92  jal         func_48FA48
label_5f999c:
    if (ctx->pc == 0x5F999Cu) {
        ctx->pc = 0x5F999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9998u;
        // 0x5f999c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F99A0u;
        goto label_5f99a0;
    }
    ctx->pc = 0x5F9998u;
    SET_GPR_U32(ctx, 31, 0x5F99A0u);
    ctx->pc = 0x5F999Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9998u;
    // 0x5f999c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5F9998u, 0x5F99A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F99A0u;
label_5f99a0:
    // 0x5f99a0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f99a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5f99a4:
    // 0x5f99a4: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x5f99a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_5f99a8:
    // 0x5f99a8: 0x2442f5e8  addiu       $v0, $v0, -0xA18
    ctx->pc = 0x5f99a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964712));
label_5f99ac:
    // 0x5f99ac: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_5f99b0:
    if (ctx->pc == 0x5F99B0u) {
        ctx->pc = 0x5F99B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F99ACu;
        // 0x5f99b0: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F99B4u;
        goto label_5f99b4;
    }
    ctx->pc = 0x5F99ACu;
    {
        const bool branch_taken_0x5f99ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F99B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F99ACu;
        // 0x5f99b0: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f99ac) {
            ctx->pc = 0x5F99BCu;
            goto label_5f99bc;
        }
    }
    ctx->pc = 0x5F99B4u;
label_5f99b4:
    // 0x5f99b4: 0xc1f203e  jal         func_7C80F8
label_5f99b8:
    if (ctx->pc == 0x5F99B8u) {
        ctx->pc = 0x5F99B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F99B4u;
        // 0x5f99b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F99BCu;
        goto label_5f99bc;
    }
    ctx->pc = 0x5F99B4u;
    SET_GPR_U32(ctx, 31, 0x5F99BCu);
    ctx->pc = 0x5F99B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F99B4u;
    // 0x5f99b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F99B4u, 0x5F99BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F99BCu;
label_5f99bc:
    // 0x5f99bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5f99bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5f99c0:
    // 0x5f99c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5f99c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5f99c4:
    // 0x5f99c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f99c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5f99c8:
    // 0x5f99c8: 0x3e00008  jr          $ra
label_5f99cc:
    if (ctx->pc == 0x5F99CCu) {
        ctx->pc = 0x5F99CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F99C8u;
        // 0x5f99cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F99D0u;
        goto label_fallthrough_0x5f99c8;
    }
    ctx->pc = 0x5F99C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F99CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F99C8u;
        // 0x5f99cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F99C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5f99c8:
    ctx->pc = 0x5F99D0u;
}
